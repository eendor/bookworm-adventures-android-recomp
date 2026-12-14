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
u32 a2_f5fa510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6268176u:goto L5fa510;
case 6268204u:goto L5fa52c;
case 6268217u:goto L5fa539;
case 6268229u:goto L5fa545;
case 6268251u:goto L5fa55b;
case 6268257u:goto L5fa561;
case 6268278u:goto L5fa576;
case 6268288u:goto L5fa580;
case 6268298u:goto L5fa58a;
case 6268308u:goto L5fa594;
case 6268319u:goto L5fa59f;
case 6268330u:goto L5fa5aa;
case 6268341u:goto L5fa5b5;
case 6268352u:goto L5fa5c0;
case 6268363u:goto L5fa5cb;
case 6268380u:goto L5fa5dc;
case 6268392u:goto L5fa5e8;
case 6268396u:goto L5fa5ec;
case 6268416u:goto L5fa600;
case 6268420u:goto L5fa604;
case 6268432u:goto L5fa610;
case 6268436u:goto L5fa614;
case 6268448u:goto L5fa620;
case 6268452u:goto L5fa624;
case 6268464u:goto L5fa630;
case 6268468u:goto L5fa634;
case 6268499u:goto L5fa653;
case 6268510u:goto L5fa65e;
case 6268519u:goto L5fa667;
default:goto out_flags;}
L5fa510:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(200u+r7),6268179u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6268186u);r4=p;}
r6=LD(u32,4,(392u+r7),6268187u);
ST(u8,1,(7u+r4),0u,6268193u);
if(zf)goto L5fa667;
L5fa52c:steps+=2;
{u32 x=LD(u32,4,(140u+r7),6268204u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa667;
L5fa539:steps+=4;
{u32 x=LD(u32,4,(112u+r6),6268217u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6268221u);r4=p;}
r3=1u;
if(!zf)goto L5fa561;
L5fa545:steps+=11;
r0=LD(u32,4,(36u+r7),6268229u);
r1=LD(u32,4,(4u+r7),6268232u);
r2=(0u+r0+(r0<<1));
r0=LD(u32,4,(0u+r1),6268238u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6268246u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6268247u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6268248u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6268251u,6268249u);r4=p;pc=t;goto out;}
L5fa55b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(112u+r6),r0,6268254u);
L5fa561:steps+=6;
r2=LD(u32,4,(112u+r6),6268257u);
r0=LD(u32,4,(196u+r7),6268260u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(36u+r7),6268268u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6268271u);r4=p;}
if(((sf^of)|zf))goto L5fa653;
L5fa576:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6268283u);

L5fa580:steps+=3;
r0=LD(u32,4,(0u+r0),6268288u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa65e;
L5fa58a:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6268298u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa65e;
L5fa594:steps+=2;
{u32 x=LD(u16,2,(2u+r0),6268308u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa65e;
L5fa59f:steps+=2;
{u32 x=LD(u16,2,(16u+r0),6268319u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa65e;
L5fa5aa:steps+=2;
{u32 x=LD(u16,2,(32u+r0),6268330u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa65e;
L5fa5b5:steps+=2;
{u32 x=LD(u16,2,(18u+r0),6268341u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa65e;
L5fa5c0:steps+=2;
{u32 x=LD(u16,2,(4u+r0),6268352u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa65e;
L5fa5cb:steps+=4;
r0=LD(u32,4,(140u+r7),6268363u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6268371u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fa65e;
L5fa5dc:steps+=4;
r1=LD(u32,4,(4u+r0),6268380u);
ST(u32,4,(4u+r2),r1,6268383u);
{u32 x=LD(u32,4,(4u+r0),6268386u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa5ec;
L5fa5e8:steps+=1;
ST(u8,1,(15u+r4),((r3>>0)&255u),6268392u);
L5fa5ec:steps+=6;
r1=8u;
r3=LD(u32,4,(0u+r1+(r0<<0)),6268401u);
ST(u32,4,(0u+r1+(r2<<0)),r3,6268404u);
{u32 x=LD(u32,4,(0u+r1+(r0<<0)),6268407u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4294967289u+r1);
if(zf)goto L5fa604;
L5fa600:steps+=1;
ST(u8,1,(15u+r4),((r3>>0)&255u),6268416u);
L5fa604:steps+=4;
r1=LD(u32,4,(12u+r0),6268420u);
ST(u32,4,(12u+r2),r1,6268423u);
{u32 x=LD(u32,4,(12u+r0),6268426u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa614;
L5fa610:steps+=1;
ST(u8,1,(15u+r4),((r3>>0)&255u),6268432u);
L5fa614:steps+=4;
r1=LD(u32,4,(16u+r0),6268436u);
ST(u32,4,(16u+r2),r1,6268439u);
{u32 x=LD(u32,4,(16u+r0),6268442u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa624;
L5fa620:steps+=1;
ST(u8,1,(15u+r4),((r3>>0)&255u),6268448u);
L5fa624:steps+=4;
r1=LD(u32,4,(20u+r0),6268452u);
ST(u32,4,(20u+r2),r1,6268455u);
{u32 x=LD(u32,4,(20u+r0),6268458u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa634;
L5fa630:steps+=1;
ST(u8,1,(15u+r4),((r3>>0)&255u),6268464u);
L5fa634:steps+=8;
r0=LD(u32,4,(16u+r4),6268468u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(36u+r7),6268486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6268489u);
if((sf^of)){if(steps>=X->end){pc=6268288u;goto out_flags;}goto L5fa580;}
L5fa653:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(15u+r4),6268499u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6268503u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6268504u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6268505u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6268509u);r4+=4;goto out;}
L5fa65e:steps+=6;
{u32 x=LD(u32,4,r4,6268510u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6268511u);r4+=4;r3=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6268514u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6268518u);r4+=4;goto out;}
L5fa667:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6268521u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6268525u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fa670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6268528u:goto L5fa670;
case 6268608u:goto L5fa6c0;
case 6268620u:goto L5fa6cc;
case 6268631u:goto L5fa6d7;
case 6268656u:goto L5fa6f0;
case 6268661u:goto L5fa6f5;
case 6268672u:goto L5fa700;
case 6268683u:goto L5fa70b;
case 6268712u:goto L5fa728;
case 6268752u:goto L5fa750;
case 6268762u:goto L5fa75a;
case 6268784u:goto L5fa770;
case 6268799u:goto L5fa77f;
case 6268816u:goto L5fa790;
case 6268823u:goto L5fa797;
case 6268840u:goto L5fa7a8;
case 6268846u:goto L5fa7ae;
case 6268851u:goto L5fa7b3;
case 6268861u:goto L5fa7bd;
case 6268887u:goto L5fa7d7;
case 6268900u:goto L5fa7e4;
case 6268919u:goto L5fa7f7;
case 6268924u:goto L5fa7fc;
case 6269066u:goto L5fa88a;
case 6269072u:goto L5fa890;
case 6269094u:goto L5fa8a6;
case 6269100u:goto L5fa8ac;
case 6269104u:goto L5fa8b0;
case 6269111u:goto L5fa8b7;
case 6269124u:goto L5fa8c4;
case 6269128u:goto L5fa8c8;
case 6269216u:goto L5fa920;
case 6269232u:goto L5fa930;
case 6269242u:goto L5fa93a;
case 6269275u:goto L5fa95b;
case 6269286u:goto L5fa966;
case 6269297u:goto L5fa971;
case 6269329u:goto L5fa991;
case 6269338u:goto L5fa99a;
case 6269349u:goto L5fa9a5;
case 6269354u:goto L5fa9aa;
case 6269363u:goto L5fa9b3;
case 6269374u:goto L5fa9be;
case 6269377u:goto L5fa9c1;
case 6269379u:goto L5fa9c3;
case 6269391u:goto L5fa9cf;
case 6269402u:goto L5fa9da;
case 6269413u:goto L5fa9e5;
case 6269450u:goto L5faa0a;
case 6269459u:goto L5faa13;
case 6269470u:goto L5faa1e;
case 6269475u:goto L5faa23;
case 6269484u:goto L5faa2c;
case 6269495u:goto L5faa37;
case 6269498u:goto L5faa3a;
case 6269500u:goto L5faa3c;
case 6269512u:goto L5faa48;
case 6269527u:goto L5faa57;
case 6269538u:goto L5faa62;
case 6269582u:goto L5faa8e;
case 6269591u:goto L5faa97;
case 6269602u:goto L5faaa2;
case 6269607u:goto L5faaa7;
case 6269616u:goto L5faab0;
case 6269627u:goto L5faabb;
case 6269630u:goto L5faabe;
case 6269632u:goto L5faac0;
case 6269644u:goto L5faacc;
case 6269655u:goto L5faad7;
case 6269666u:goto L5faae2;
case 6269702u:goto L5fab06;
case 6269711u:goto L5fab0f;
case 6269722u:goto L5fab1a;
case 6269727u:goto L5fab1f;
case 6269736u:goto L5fab28;
case 6269747u:goto L5fab33;
case 6269750u:goto L5fab36;
case 6269752u:goto L5fab38;
case 6269760u:goto L5fab40;
case 6269771u:goto L5fab4b;
case 6269782u:goto L5fab56;
case 6269823u:goto L5fab7f;
case 6269832u:goto L5fab88;
case 6269843u:goto L5fab93;
case 6269848u:goto L5fab98;
case 6269857u:goto L5faba1;
case 6269868u:goto L5fabac;
case 6269871u:goto L5fabaf;
case 6269873u:goto L5fabb1;
case 6269881u:goto L5fabb9;
case 6269912u:goto L5fabd8;
case 6269996u:goto L5fac2c;
case 6270030u:goto L5fac4e;
case 6270071u:goto L5fac77;
case 6270073u:goto L5fac79;
case 6270117u:goto L5faca5;
default:goto out_flags;}
L5fa670:steps+=17;
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6268534u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(264u+r4),r0,6268541u);
r0=LD(u32,4,(276u+r4),6268548u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6268555u);r4=p;}
r6=LD(u32,4,(276u+r4),6268556u);
r2=LD(u32,4,(124u+r6),6268563u);
r1=LD(u32,4,(392u+r6),6268566u);
ST(u32,4,(128u+r4),r0,6268572u);
r0=LD(u32,4,(284u+r6),6268579u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(LD(u32,4,(132u+r6),6268588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r6,6268594u);
ST(u32,4,(112u+r4),r1,6268598u);
ST(u32,4,(124u+r4),r0,6268602u);
if(!((sf^of)|zf))goto L5fa70b;
L5fa6c0:steps+=3;
r0=LD(u32,4,(400u+r6),6268608u);
{u32 x=LD(u8,1,(17u+r0),6268614u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fa70b;
L5fa6cc:steps+=3;
r1=LD(u32,4,(124u+r6),6268620u);
{u32 x=r1,y=(LD(u32,4,(132u+r6),6268623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fa6f0;
L5fa6d7:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(364u+r6),6268633u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,y=(LD(u32,4,(136u+r6),6268642u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(128u+r6),6268648u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5fa70b;
L5fa6f0:steps+=3;
r0=LD(u32,4,(0u+r0),6268656u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6268658u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6268661u,6268659u);r4=p;pc=t;goto out;}
L5fa6f5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa77f;
L5fa700:steps+=3;
r1=LD(u32,4,(124u+r6),6268672u);
{u32 x=r1,y=(LD(u32,4,(132u+r6),6268675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6268608u;goto out_flags;}goto L5fa6c0;}
L5fa70b:steps+=6;
{u32 x=LD(u32,4,(36u+r6),6268683u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6268687u);r4=p;}
r3=LD(u32,4,(196u+r6),6268688u);
ST(u32,4,(84u+r4),0u,6268694u);
ST(u32,4,(48u+r4),r3,6268702u);
if(((sf^of)|zf))goto L5fac79;
L5fa728:steps+=10;
r1=LD(u32,4,(116u+r4),6268712u);
r0=4294967224u;
r2=(72u+r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6268726u);r4=p;}
ST(u32,4,(96u+r4),0u,6268727u);
ST(u32,4,(44u+r4),r2,6268735u);
ST(u32,4,(144u+r4),r0,6268739u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6268746u);r4=p;}
goto L5fa750;
L5fa750:steps+=2;
{u32 x=LD(u8,1,(48u+r3),6268752u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fac4e;
L5fa75a:steps+=5;
r0=LD(u32,4,(20u+r4),6268762u);
r6=LD(u32,4,(136u+r0),6268766u);
{u32 x=r6,y=(LD(u32,4,(136u+r4),6268772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r3),6268779u);
if(!cf)goto L5fa797;
L5fa770:steps+=5;
r0=r1;
ST(u32,4,(36u+r4),r0,6268786u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(18u+r4),0u,6268792u);
goto L5fa7b3;
L5fa77f:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6268801u);r4+=4;r6=x;}
r1=LD(u32,4,(264u+r4),6268802u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6268816u,6268811u);r4=p;pc=t;goto out;}
L5fa790:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6268822u);r4+=4;goto out;}
L5fa797:steps+=7;
r0=LD(u32,4,(32u+r3),6268823u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6268828u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6268828u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6268834u);
if(!zf)goto L5fa7ae;
L5fa7a8:steps+=2;
r0=r1;
ST(u32,4,(36u+r4),r1,6268842u);
L5fa7ae:steps+=1;
ST(u8,1,(18u+r4),1u,6268846u);
L5fa7b3:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r4),6268853u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6268857u);r4=p;}
if((cf|zf))goto L5fa7e4;
L5fa7bd:steps+=12;
r2=LD(u32,4,(4u+r7),6268861u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r2),6268872u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6268875u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6268876u);r4=p;}
r6=LD(u32,4,(60u+r4),6268877u);
r0=LD(u32,4,(0u+r6),6268881u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6268883u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6268884u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6268887u,6268885u);r4=p;pc=t;goto out;}
L5fa7d7:steps+=4;
r2=LD(u32,4,(12u+r3),6268887u);
r0=(0u+r0+(r2<<2));
ST(u8,1,(39u+r4),0u,6268893u);
goto L5fa7fc;
L5fa7e4:steps+=9;
r6=LD(u32,4,(52u+r4),6268900u);
r2=LD(u32,4,(0u+r6),6268904u);
r1=LD(u32,4,(4u+r7),6268906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6268909u);r4=p;}
r0=LD(u32,4,(32u+r1),6268910u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6268913u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6268915u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6268916u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6268919u,6268917u);r4=p;pc=t;goto out;}
L5fa7f7:steps+=1;
ST(u8,1,(39u+r4),1u,6268919u);
L5fa7fc:steps+=30;
r1=LD(u32,4,(144u+r4),6268924u);
ST(u32,4,(124u+r4),r0,6268931u);
r0=LD(u32,4,(112u+r1),6268935u);
{u32 x=r0,y=(LD(u32,4,(120u+r4),6268938u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,6268945u);
r0=LD(u32,4,(76u+r3),6268949u);
r2=LD(u16,2,(0u+r0),6268952u);
r1=LD(u16,2,(2u+r0),6268955u);
ST(u32,4,(32u+r4),r2,6268959u);
r2=LD(u16,2,(16u+r0),6268963u);
ST(u32,4,(116u+r4),r1,6268967u);
r1=LD(u16,2,(32u+r0),6268971u);
ST(u32,4,(132u+r4),r2,6268975u);
r2=LD(u16,2,(18u+r0),6268982u);
r0=LD(u16,2,(4u+r0),6268986u);
ST(u32,4,(128u+r4),r1,6268990u);
r1=LD(u32,4,(412u+r7),6268997u);
{u32 x=r1,y=(LD(u32,4,(148u+r4),6269003u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r4),6269010u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r2,6269015u);
r2=LD(u32,4,(4u+r1+(r6<<0)),6269019u);
r1=LD(u32,4,(92u+r4),6269023u);
ST(u32,4,(108u+r4),r0,6269027u);
r0=LD(u32,4,(140u+r4),6269031u);
ST(u32,4,(144u+r4),r2,6269038u);
r2=LD(u32,4,(0u+r0+(r1<<2)),6269045u);
ST(u32,4,(76u+r4),r2,6269048u);
ST(u32,4,(84u+r4),0u,6269052u);
if(((sf^of)|zf))goto L5fac4e;
L5fa88a:steps+=1;
r3=(0u+r3);
L5fa890:steps+=6;
{u32 x=LD(u8,1,(19u+r4),6269072u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(104u+r4),6269077u);
r2=LD(u32,4,(84u+r4),6269081u);
r7=LD(u32,4,(0u+r6+(r2<<2)),6269085u);
ST(u32,4,(24u+r4),r7,6269088u);
if(zf)goto L5fa8ac;
L5fa8a6:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(zf)goto L5fa8b0;
L5fa8ac:steps+=1;
r1=LD(u32,4,(4294967292u+r6+(r2<<2)),6269100u);
L5fa8b0:steps+=2;
{u32 x=LD(u8,1,(18u+r4),6269104u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa8c4;
L5fa8b7:steps+=5;
r0=LD(u32,4,(36u+r4),6269111u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(zf)goto L5fa8c8;
L5fa8c4:steps+=1;
r0=LD(u32,4,(4u+r6+(r2<<2)),6269124u);
L5fa8c8:steps+=20;
r2=LD(u32,4,(24u+r4),6269128u);
r6=(u32)(i32)(i16)(LD(u16,2,(0u+r2),6269132u));
r7=(u32)(i32)(i16)(LD(u16,2,(0u+r1),6269135u));
r5=(u32)(i32)(i16)(LD(u16,2,(0u+r0),6269138u));
r2=LD(u32,4,(28u+r3),6269141u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r7,6269158u);
ST(u32,4,(40u+r4),r7,6269162u);
ST(u32,4,(52u+r4),r6,6269166u);
ST(u32,4,(96u+r4),r6,6269170u);
ST(u32,4,(72u+r4),r5,6269174u);
ST(u32,4,(44u+r4),r5,6269178u);
ST(u32,4,(60u+r4),0u,6269182u);
ST(u32,4,(112u+r4),r2,6269190u);
ST(u32,4,(68u+r4),0u,6269194u);
ST(u32,4,(80u+r4),r0,6269202u);
ST(u32,4,(88u+r4),r1,6269206u);
r3=(0u+r3);
L5fa920:steps+=3;
r0=LD(u32,4,(24u+r4),6269216u);
r1=(152u+r4);
{u32 t=6189728u,p=r4-4;ST(u32,4,p,6269232u,6269227u);r4=p;pc=t;goto out;}
L5fa930:steps+=3;
r0=LD(u32,4,(112u+r4),6269232u);
{u32 x=LD(u32,4,(68u+r4),6269236u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fa95b;
L5fa93a:steps+=8;
r1=LD(u32,4,(88u+r4),6269242u);
r2=(u32)(i32)(i16)(LD(u16,2,(0u+r1),6269246u));
r1=LD(u32,4,(80u+r4),6269249u);
r0=LD(u32,4,(24u+r4),6269253u);
r6=(u32)(i32)(i16)(LD(u16,2,(128u+r0),6269257u));
ST(u32,4,(64u+r4),r2,6269264u);
r2=(u32)(i32)(i16)(LD(u16,2,(0u+r1),6269268u));
ST(u32,4,(72u+r4),r2,6269271u);
L5fa95b:steps+=4;
r0=LD(u32,4,(28u+r4),6269275u);
r1=LD(u32,4,(4u+r0),6269279u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fa9cf;
L5fa966:steps+=2;
{u32 x=LD(u16,2,(154u+r4),6269286u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fa9cf;
L5fa971:steps+=11;
r0=LD(u32,4,(96u+r4),6269297u);
r3=LD(u32,4,(116u+r4),6269301u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6269307u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(0u+r0+(r0<<3));
r0=r3;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(sf)goto L5fa9aa;
L5fa991:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6269332u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6269332u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fa9c3;
L5fa99a:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fa9c3;
L5fa9a5:steps+=2;
r0=(4294967295u+r2);
goto L5fa9c3;
L5fa9aa:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6269357u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6269357u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fa9c1;
L5fa9b3:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fa9c1;
L5fa9be:steps+=1;
r0=(4294967295u+r2);
L5fa9c1:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5fa9c3:steps+=2;
r3=LD(u32,4,(56u+r4),6269379u);
ST(u16,2,(154u+r4),((r0>>0)&65535u),6269383u);
L5fa9cf:steps+=4;
r1=LD(u32,4,(28u+r4),6269391u);
r1=LD(u32,4,(8u+r1),6269395u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5faa48;
L5fa9da:steps+=2;
{u32 x=LD(u16,2,(168u+r4),6269402u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5faa48;
L5fa9e5:steps+=11;
r0=LD(u32,4,(40u+r4),6269413u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),6269417u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(132u+r4),6269421u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6269428u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(0u+r0+(r0<<3));
r0=r3;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(sf)goto L5faa23;
L5faa0a:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6269453u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6269453u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5faa3c;
L5faa13:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5faa3c;
L5faa1e:steps+=2;
r0=(4294967295u+r2);
goto L5faa3c;
L5faa23:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6269478u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6269478u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5faa3a;
L5faa2c:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5faa3a;
L5faa37:steps+=1;
r0=(4294967295u+r2);
L5faa3a:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5faa3c:steps+=2;
r3=LD(u32,4,(56u+r4),6269500u);
ST(u16,2,(168u+r4),((r0>>0)&65535u),6269504u);
L5faa48:steps+=4;
r2=LD(u32,4,(28u+r4),6269512u);
r1=LD(u32,4,(12u+r2),6269516u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5faacc;
L5faa57:steps+=2;
{u32 x=LD(u16,2,(184u+r4),6269527u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5faacc;
L5faa62:steps+=13;
r0=LD(u32,4,(52u+r4),6269538u);
r3=LD(u32,4,(128u+r4),6269542u);
r2=(0u+r0+(r0<<0));
r0=LD(u32,4,(44u+r4),6269552u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r4),6269558u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6269562u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(0u+r0+(r0<<3));
r0=r3;
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5faaa7;
L5faa8e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6269585u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6269585u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5faac0;
L5faa97:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5faac0;
L5faaa2:steps+=2;
r0=(4294967295u+r2);
goto L5faac0;
L5faaa7:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6269610u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6269610u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5faabe;
L5faab0:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5faabe;
L5faabb:steps+=1;
r0=(4294967295u+r2);
L5faabe:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5faac0:steps+=2;
r3=LD(u32,4,(56u+r4),6269632u);
ST(u16,2,(184u+r4),((r0>>0)&65535u),6269636u);
L5faacc:steps+=4;
r0=LD(u32,4,(28u+r4),6269644u);
r1=LD(u32,4,(16u+r0),6269648u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fab40;
L5faad7:steps+=2;
{u32 x=LD(u16,2,(170u+r4),6269655u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fab40;
L5faae2:steps+=12;
r0=LD(u32,4,(72u+r4),6269666u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(64u+r4),6269672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6269678u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(120u+r4),6269683u);
r2=(0u+r0+(r0<<2));
r0=r7;
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fab1f;
L5fab06:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6269705u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6269705u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fab38;
L5fab0f:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fab38;
L5fab1a:steps+=2;
r0=(4294967295u+r2);
goto L5fab38;
L5fab1f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6269730u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6269730u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fab36;
L5fab28:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fab36;
L5fab33:steps+=1;
r0=(4294967295u+r2);
L5fab36:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5fab38:steps+=1;
ST(u16,2,(170u+r4),((r0>>0)&65535u),6269752u);
L5fab40:steps+=4;
r1=LD(u32,4,(28u+r4),6269760u);
r1=LD(u32,4,(20u+r1),6269764u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fabb9;
L5fab4b:steps+=2;
{u32 x=LD(u16,2,(156u+r4),6269771u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fabb9;
L5fab56:steps+=14;
r2=LD(u32,4,(52u+r4),6269782u);
r7=LD(u32,4,(108u+r4),6269786u);
r0=(0u+r2+(r2<<0));
r2=r0;
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(96u+r4),6269799u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r4),6269803u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(0u+r0+(r0<<3));
r0=r7;
{u32 k=(7u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fab98;
L5fab7f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6269826u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6269826u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fabb1;
L5fab88:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fabb1;
L5fab93:steps+=2;
r0=(4294967295u+r2);
goto L5fabb1;
L5fab98:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6269851u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6269851u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fabaf;
L5faba1:steps+=4;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fabaf;
L5fabac:steps+=1;
r0=(4294967295u+r2);
L5fabaf:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5fabb1:steps+=1;
ST(u16,2,(156u+r4),((r0>>0)&65535u),6269873u);
L5fabb9:steps+=10;
r0=LD(u32,4,(60u+r4),6269881u);
r1=LD(u32,4,(76u+r4),6269885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6269889u);r4=p;}
r0=LD(u32,4,(24u+r4),6269890u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6269894u);r4=p;}
r2=(160u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6269902u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6269903u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6269904u);r4=p;}
{u32 t=LD(u32,4,(164u+r4),6269905u),p=r4-4;ST(u32,4,p,6269912u,6269905u);r4=p;pc=t;goto out;}
L5fabd8:steps+=21;
r0=LD(u32,4,(92u+r4),6269912u);
r5=LD(u32,4,(64u+r4),6269916u);
r1=LD(u32,4,(84u+r4),6269920u);
r7=LD(u32,4,(60u+r4),6269924u);
r2=LD(u32,4,(72u+r4),6269928u);
ST(u32,4,(64u+r4),r0,6269932u);
r0=128u;
{u32 x=LD(u32,4,(44u+r4),6269941u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6269941u);}
{u32 x=LD(u32,4,(108u+r4),6269945u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6269945u);}
{u32 x=LD(u32,4,(100u+r4),6269949u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6269949u);}
r0=LD(u32,4,(88u+r4),6269953u);
ST(u32,4,(60u+r4),r1,6269957u);
r1=LD(u32,4,(36u+r3),6269961u);
{u32 x=LD(u32,4,(80u+r4),6269964u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6269964u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(112u+r4),6269974u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r2,6269978u);
ST(u32,4,(52u+r4),r6,6269982u);
ST(u32,4,(68u+r4),r0,6269986u);
if((cf|zf)){if(steps>=X->end){pc=6269216u;goto out_flags;}goto L5fa920;}
L5fac2c:steps+=9;
r0=LD(u32,4,(76u+r4),6269996u);
r2=r1;
r1=(0u+r0+(r2<<2));
r0=LD(u32,4,(84u+r4),6270005u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),6270012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r1,6270016u);
ST(u32,4,(84u+r4),r0,6270020u);
if((sf^of)){if(steps>=X->end){pc=6269072u;goto out_flags;}goto L5fa890;}
L5fac4e:steps+=10;
r0=LD(u32,4,(92u+r4),6270030u);
r2=LD(u32,4,(20u+r4),6270034u);
{u32 x=LD(u32,4,(100u+r4),6270038u),y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6270038u);}
{u32 x=LD(u32,4,(48u+r4),6270043u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6270043u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r2),6270054u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,6270057u);
ST(u32,4,(56u+r4),r3,6270061u);
if((sf^of)){if(steps>=X->end){pc=6268752u;goto out_flags;}goto L5fa750;}
L5fac77:steps+=2;
{u32 x=LD(u32,4,r4,6270071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6270072u);r4+=4;r5=x;}
L5fac79:steps+=11;
r1=LD(u32,4,(12u+r4),6270073u);
{u32 x=LD(u32,4,(136u+r1),6270077u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r1),z,6270077u);}
r0=LD(u32,4,(136u+r1),6270084u);
{u32 x=r0,y=(LD(u32,4,(284u+r1),6270090u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(272u+r4),6270096u);
{u32 x=LD(u32,4,r4,6270103u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6270106u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6270117u,6270112u);r4=p;pc=t;goto out;}
L5faca5:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6270123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5facb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6270128u:goto L5facb0;
case 6270145u:goto L5facc1;
case 6270185u:goto L5face9;
case 6270200u:goto L5facf8;
case 6270211u:goto L5fad03;
case 6270225u:goto L5fad11;
case 6270228u:goto L5fad14;
case 6270237u:goto L5fad1d;
case 6270249u:goto L5fad29;
case 6270263u:goto L5fad37;
case 6270298u:goto L5fad5a;
case 6270299u:goto L5fad5b;
case 6270325u:goto L5fad75;
case 6270341u:goto L5fad85;
default:goto out_flags;}
L5facb0:steps+=9;
r0=LD(u32,4,(4u+r7),6270128u);
r1=LD(u32,4,(0u+r0),6270131u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6270136u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6270137u);r4=p;}
{u32 x=116u,p=r4-4;ST(u32,4,p,x,6270138u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6270140u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6270142u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6270145u,6270143u);r4=p;pc=t;goto out;}
L5facc1:steps+=9;
r3=r0;
ST(u32,4,(392u+r7),r3,6270147u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(20u+r4),6270158u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),6266592u,6270163u);
ST(u32,4,(8u+r3),6266624u,6270169u);
ST(u32,4,(112u+r3),r6,6270176u);
if(zf)goto L5fad75;
L5face9:steps+=4;
{u32 x=LD(u32,4,(36u+r7),6270185u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(196u+r7),6270188u);
ST(u32,4,(20u+r4),r6,6270194u);
if(((sf^of)|zf))goto L5fad5b;
L5facf8:steps+=4;
r2=(72u+r3);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6270203u);r4=p;}
r5=(12u+r0);
ST(u32,4,(12u+r4),r2,6270207u);
L5fad03:steps+=4;
{u32 x=LD(u8,1,(200u+r7),6270211u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r5),6270218u);
r0=r6;
if(zf)goto L5fad14;
L5fad11:steps+=1;
r0=(0u+r0+(r0<<1));
L5fad14:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6270228u);r4=p;}
r0=LD(u32,4,(20u+r5),6270229u);
{u32 t=6189632u,p=r4-4;ST(u32,4,p,6270237u,6270232u);r4=p;pc=t;goto out;}
L5fad1d:steps+=4;
r6=LD(u32,4,(4294967292u+r5),6270237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6270240u);r4=p;}
r0=LD(u32,4,(16u+r5),6270241u);
{u32 t=6189632u,p=r4-4;ST(u32,4,p,6270249u,6270244u);r4=p;pc=t;goto out;}
L5fad29:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6270249u);r4=p;}
r0=LD(u32,4,(4u+r7),6270250u);
r0=LD(u32,4,(20u+r0),6270253u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6270256u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6270258u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6270260u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6270263u,6270261u);r4=p;pc=t;goto out;}
L5fad37:steps+=11;
r1=LD(u32,4,(36u+r4),6270263u);
ST(u32,4,(0u+r1),r0,6270267u);
r0=LD(u32,4,(48u+r4),6270269u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r7),6270285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6270288u);
ST(u32,4,(12u+r4),r1,6270292u);
if((sf^of)){if(steps>=X->end){pc=6270211u;goto out_flags;}goto L5fad03;}
L5fad5a:steps+=1;
{u32 x=LD(u32,4,r4,6270298u);r4+=4;r5=x;}
L5fad5b:steps+=8;
r1=(72u+r3);
{u32 x=LD(u32,4,r4,6270302u);r4+=4;r6=x;}
ST(u32,4,(4u+r3),6267280u,6270303u);
ST(u32,4,(12u+r3),6267776u,6270310u);
ST(u32,4,(16u+r3),r1,6270317u);
{u32 x=LD(u32,4,r4,6270320u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6270324u);r4+=4;goto out;}
L5fad75:steps+=6;
r2=LD(u32,4,(4u+r7),6270325u);
r0=LD(u32,4,(4u+r2),6270328u);
{u32 x=1280u,p=r4-4;ST(u32,4,p,x,6270331u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6270336u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6270338u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6270341u,6270339u);r4=p;pc=t;goto out;}
L5fad85:steps+=27;
r1=(128u+r0);
ST(u32,4,(36u+r3),r1,6270347u);
r2=(256u+r0);
ST(u32,4,(40u+r3),r2,6270356u);
r1=(384u+r0);
ST(u32,4,(44u+r3),r1,6270365u);
r2=(512u+r0);
ST(u32,4,(48u+r3),r2,6270374u);
r1=(640u+r0);
ST(u32,4,(52u+r3),r1,6270383u);
r2=(768u+r0);
ST(u32,4,(56u+r3),r2,6270392u);
ST(u32,4,(32u+r3),r0,6270395u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(896u+r0);
r2=(1024u+r0);
ST(u32,4,(60u+r3),r1,6270413u);
ST(u32,4,(64u+r3),r2,6270416u);
{u32 x=r0,y=(1152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r3),r0,6270424u);
ST(u32,4,(16u+r3),r6,6270427u);
{u32 x=LD(u32,4,r4,6270430u);r4+=4;r6=x;}
ST(u32,4,(4u+r3),5379792u,6270431u);
ST(u32,4,(12u+r3),6266704u,6270438u);
{u32 x=LD(u32,4,r4,6270445u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6270449u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fae00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6270464u:goto L5fae00;
case 6270491u:goto L5fae1b;
case 6270496u:goto L5fae20;
case 6270509u:goto L5fae2d;
case 6270512u:goto L5fae30;
case 6270556u:goto L5fae5c;
case 6270562u:goto L5fae62;
case 6270570u:goto L5fae6a;
case 6270579u:goto L5fae73;
case 6270580u:goto L5fae74;
default:goto out_flags;}
L5fae00:steps+=10;
r0=LD(u32,4,(4u+r4),6270464u);
r1=LD(u32,4,(424u+r0),6270468u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6270474u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6270475u);r4=p;}
r5=LD(u32,4,(92u+r0),6270476u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(24u+r4),6270481u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6270485u);r4=p;}
r7=LD(u32,4,(24u+r1),6270486u);
if(((sf^of)|zf))goto L5fae74;
L5fae1b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6270491u);r4=p;}
r4=(0u+r4);
L5fae20:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(24u+r4),6270498u);
r1=LD(u32,4,(0u+r2+(r3<<2)),6270502u);
r6=r5;
if((cf|zf))goto L5fae6a;
L5fae2d:steps+=1;
r1=(0u+r1);
L5fae30:steps+=14;
r0=LD(u8,1,(1u+r1),6270512u);
r2=LD(u8,1,(2u+r1),6270516u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(0u+r1),6270531u);
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(0u+r7+(r2<<2)),6270537u);
{u32 x=LD(u16,2,(0u+r2+(r0<<1)),6270540u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r2+(r0<<1)),z,6270540u);}
r0=(0u+r2+(r0<<1));
r2=LD(u16,2,(0u+r0),6270548u);
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5fae62;
L5fae5c:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r0),((r2>>0)&65535u),6270559u);
L5fae62:steps+=3;
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6270512u;goto out_flags;}goto L5fae30;}
L5fae6a:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(32u+r4),6270573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6270496u;goto out_flags;}goto L5fae20;}
L5fae73:steps+=1;
{u32 x=LD(u32,4,r4,6270579u);r4+=4;r6=x;}
L5fae74:steps+=4;
{u32 x=LD(u32,4,r4,6270580u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6270581u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6270582u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6270583u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fae80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6270592u:goto L5fae80;
case 6270601u:goto L5fae89;
case 6270608u:goto L5fae90;
case 6270614u:goto L5fae96;
case 6270620u:goto L5fae9c;
case 6270625u:goto L5faea1;
case 6270633u:goto L5faea9;
case 6270634u:goto L5faeaa;
default:goto out_flags;}
L5fae80:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6270592u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5faeaa;
L5fae89:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6270601u);r4=p;}
{u32 x=r1,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r2;

L5fae90:steps+=3;
r2=LD(u32,4,(0u+r1),6270608u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5faea1;
L5fae96:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r1),6270614u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5faea1;
L5fae9c:steps+=2;
r0=(4294967268u+r1);
r6=r2;
L5faea1:steps+=3;
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6270608u;goto out_flags;}goto L5fae90;}
L5faea9:steps+=1;
{u32 x=LD(u32,4,r4,6270633u);r4+=4;r7=x;}
L5faeaa:steps+=2;
{u32 x=LD(u32,4,r4,6270634u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6270635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5faeb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6270640u:goto L5faeb0;
case 6270649u:goto L5faeb9;
case 6270656u:goto L5faec0;
case 6270662u:goto L5faec6;
case 6270667u:goto L5faecb;
case 6270675u:goto L5faed3;
case 6270676u:goto L5faed4;
default:goto out_flags;}
L5faeb0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6270640u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5faed4;
L5faeb9:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6270649u);r4=p;}
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r2;

L5faec0:steps+=3;
r2=LD(u32,4,(0u+r1),6270656u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5faecb;
L5faec6:steps+=2;
r0=(4294967272u+r1);
r6=r2;
L5faecb:steps+=3;
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6270656u;goto out_flags;}goto L5faec0;}
L5faed3:steps+=1;
{u32 x=LD(u32,4,r4,6270675u);r4+=4;r7=x;}
L5faed4:steps+=2;
{u32 x=LD(u32,4,r4,6270676u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6270677u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5faee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6270688u:goto L5faee0;
case 6270761u:goto L5faf29;
case 6270768u:goto L5faf30;
case 6270778u:goto L5faf3a;
case 6270800u:goto L5faf50;
case 6270810u:goto L5faf5a;
case 6270816u:goto L5faf60;
case 6270827u:goto L5faf6b;
case 6270834u:goto L5faf72;
case 6270850u:goto L5faf82;
case 6270859u:goto L5faf8b;
case 6270861u:goto L5faf8d;
case 6270875u:goto L5faf9b;
case 6270891u:goto L5fafab;
case 6270896u:goto L5fafb0;
case 6270902u:goto L5fafb6;
case 6270919u:goto L5fafc7;
case 6270927u:goto L5fafcf;
case 6270928u:goto L5fafd0;
case 6270939u:goto L5fafdb;
case 6270946u:goto L5fafe2;
case 6270958u:goto L5fafee;
case 6270962u:goto L5faff2;
case 6270981u:goto L5fb005;
case 6270983u:goto L5fb007;
case 6271006u:goto L5fb01e;
case 6271018u:goto L5fb02a;
case 6271029u:goto L5fb035;
case 6271035u:goto L5fb03b;
case 6271040u:goto L5fb040;
case 6271055u:goto L5fb04f;
case 6271056u:goto L5fb050;
case 6271067u:goto L5fb05b;
case 6271074u:goto L5fb062;
case 6271083u:goto L5fb06b;
case 6271107u:goto L5fb083;
case 6271109u:goto L5fb085;
case 6271128u:goto L5fb098;
case 6271140u:goto L5fb0a4;
case 6271155u:goto L5fb0b3;
case 6271159u:goto L5fb0b7;
case 6271165u:goto L5fb0bd;
case 6271168u:goto L5fb0c0;
case 6271183u:goto L5fb0cf;
case 6271184u:goto L5fb0d0;
case 6271195u:goto L5fb0db;
case 6271202u:goto L5fb0e2;
case 6271211u:goto L5fb0eb;
case 6271231u:goto L5fb0ff;
case 6271233u:goto L5fb101;
case 6271248u:goto L5fb110;
case 6271256u:goto L5fb118;
case 6271264u:goto L5fb120;
case 6271274u:goto L5fb12a;
case 6271296u:goto L5fb140;
case 6271311u:goto L5fb14f;
case 6271312u:goto L5fb150;
case 6271318u:goto L5fb156;
case 6271328u:goto L5fb160;
case 6271337u:goto L5fb169;
case 6271345u:goto L5fb171;
case 6271356u:goto L5fb17c;
case 6271358u:goto L5fb17e;
case 6271373u:goto L5fb18d;
case 6271381u:goto L5fb195;
case 6271392u:goto L5fb1a0;
case 6271402u:goto L5fb1aa;
case 6271424u:goto L5fb1c0;
case 6271439u:goto L5fb1cf;
case 6271440u:goto L5fb1d0;
case 6271446u:goto L5fb1d6;
case 6271456u:goto L5fb1e0;
case 6271465u:goto L5fb1e9;
case 6271473u:goto L5fb1f1;
case 6271484u:goto L5fb1fc;
case 6271486u:goto L5fb1fe;
case 6271501u:goto L5fb20d;
case 6271584u:goto L5fb260;
case 6271594u:goto L5fb26a;
case 6271622u:goto L5fb286;
case 6271630u:goto L5fb28e;
case 6271633u:goto L5fb291;
case 6271639u:goto L5fb297;
case 6271642u:goto L5fb29a;
case 6271650u:goto L5fb2a2;
case 6271660u:goto L5fb2ac;
case 6271677u:goto L5fb2bd;
case 6271692u:goto L5fb2cc;
default:goto out_flags;}
L5faee0:steps+=23;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(32u+r4),6270691u);
r2=LD(u32,4,(424u+r1),6270695u);
r1=LD(u32,4,(24u+r2),6270701u);
r2=LD(u32,4,(0u+r0),6270704u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6270706u);r4=p;}
r3=LD(u32,4,(16u+r0),6270707u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6270710u);r4=p;}
r5=LD(u32,4,(20u+r0),6270711u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6270714u);r4=p;}
r6=LD(u32,4,(8u+r0),6270715u);
ST(u32,4,(32u+r4),r1,6270718u);
r1=LD(u32,4,(4u+r0),6270722u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6270727u);r4=p;}
r7=LD(u32,4,(12u+r0),6270728u);
ST(u32,4,(24u+r4),r2,6270731u);
ST(u32,4,(20u+r4),r1,6270735u);
ST(u32,4,(16u+r4),r6,6270739u);
ST(u32,4,(28u+r4),r7,6270743u);
ST(u32,4,(32u+r4),r3,6270747u);
ST(u32,4,(40u+r4),r5,6270751u);
if(!(sf^of))goto L5fb01e;
L5faf29:steps+=2;
r7=r2;
goto L5faf30;
L5faf30:steps+=3;
r6=LD(u32,4,(16u+r4),6270768u);
{u32 x=r6,y=(LD(u32,4,(28u+r4),6270772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5faf82;
L5faf3a:steps+=7;
r0=LD(u32,4,(36u+r4),6270778u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6270782u);
r2=r6;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(0u+r1+(r2<<1));
goto L5faf50;
L5faf50:steps+=4;
{u32 x=LD(u32,4,(32u+r4),6270800u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
r0=r3;
if(!((sf^of)|zf))goto L5faf72;
L5faf5a:steps+=1;
r3=(0u+r3);
L5faf60:steps+=4;
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(0u+r1),6270816u)))<<0)&65535u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r3>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5faf8d;
L5faf6b:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6270816u;goto out_flags;}goto L5faf60;}
L5faf72:steps+=5;
r3=LD(u32,4,(32u+r4),6270834u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(28u+r4),6270844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6270800u;goto out_flags;}goto L5faf50;}
L5faf82:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6270853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6270768u;goto out_flags;}goto L5faf30;}
L5faf8b:steps+=1;
goto L5faf9b;
L5faf8d:steps+=4;
r2=LD(u32,4,(48u+r4),6270861u);
r3=LD(u32,4,(32u+r4),6270865u);
ST(u32,4,(24u+r4),r7,6270869u);
ST(u32,4,(0u+r2),r7,6270873u);
L5faf9b:steps+=5;
r2=LD(u32,4,(24u+r4),6270875u);
r0=LD(u32,4,(20u+r4),6270879u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),6270885u);
if(((sf^of)|zf))goto L5fb01e;
L5fafab:steps+=2;
ST(u32,4,(32u+r4),r0,6270891u);

L5fafb0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),6270896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5faff2;
L5fafb6:steps+=6;
r2=LD(u32,4,(36u+r4),6270902u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6270906u);
r1=r6;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<1));
L5fafc7:steps+=4;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r2;
r0=r3;
if(!((sf^of)|zf))goto L5fafe2;
L5fafcf:steps+=1;

L5fafd0:steps+=4;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r1),6270928u)))<<0)&65535u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fb007;
L5fafdb:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6270928u;goto out_flags;}goto L5fafd0;}
L5fafe2:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(28u+r4),6270952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6270919u;goto out_flags;}goto L5fafc7;}
L5fafee:steps+=1;
r0=LD(u32,4,(32u+r4),6270958u);
L5faff2:steps+=6;
r2=LD(u32,4,(24u+r4),6270962u);
r6=LD(u32,4,(16u+r4),6270966u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6270975u);
if(!(sf^of)){if(steps>=X->end){pc=6270896u;goto out_flags;}goto L5fafb0;}
L5fb005:steps+=1;
goto L5fb01e;
L5fb007:steps+=6;
r0=LD(u32,4,(32u+r4),6270983u);
r1=LD(u32,4,(48u+r4),6270987u);
r2=LD(u32,4,(24u+r4),6270991u);
r6=LD(u32,4,(16u+r4),6270995u);
ST(u32,4,(20u+r4),r0,6270999u);
ST(u32,4,(4u+r1),r0,6271003u);
L5fb01e:steps+=3;
r0=LD(u32,4,(28u+r4),6271006u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fb110;
L5fb02a:steps+=4;
ST(u32,4,(32u+r4),r6,6271018u);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5fb035:steps+=2;
{u32 x=r2,y=(LD(u32,4,(20u+r4),6271029u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5fb06b;
L5fb03b:steps+=1;
goto L5fb040;
L5fb040:steps+=6;
r0=LD(u32,4,(36u+r4),6271040u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6271044u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!((sf^of)|zf))goto L5fb062;
L5fb04f:steps+=1;

L5fb050:steps+=4;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r0),6271056u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fb085;
L5fb05b:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6271056u;goto out_flags;}goto L5fb050;}
L5fb062:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),6271077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6271040u;goto out_flags;}goto L5fb040;}
L5fb06b:steps+=7;
r0=LD(u32,4,(32u+r4),6271083u);
r2=LD(u32,4,(24u+r4),6271087u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),6271097u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6271101u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6271029u;goto out_flags;}goto L5fb035;}
L5fb083:steps+=1;
goto L5fb098;
L5fb085:steps+=5;
r0=LD(u32,4,(32u+r4),6271109u);
r1=LD(u32,4,(48u+r4),6271113u);
r2=LD(u32,4,(24u+r4),6271117u);
ST(u32,4,(16u+r4),r0,6271121u);
ST(u32,4,(8u+r1),r0,6271125u);
L5fb098:steps+=4;
r6=LD(u32,4,(16u+r4),6271128u);
r0=LD(u32,4,(28u+r4),6271132u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fb110;
L5fb0a4:steps+=6;
r6=r0;
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r0,6271147u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5fb0b7;
L5fb0b3:steps+=1;
r2=LD(u32,4,(24u+r4),6271155u);
L5fb0b7:steps+=2;
{u32 x=r2,y=(LD(u32,4,(20u+r4),6271159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5fb0eb;
L5fb0bd:steps+=1;
r1=(0u+r1);
L5fb0c0:steps+=6;
r0=LD(u32,4,(36u+r4),6271168u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6271172u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!((sf^of)|zf))goto L5fb0e2;
L5fb0cf:steps+=1;

L5fb0d0:steps+=4;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(0u+r0),6271184u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fb101;
L5fb0db:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6271184u;goto out_flags;}goto L5fb0d0;}
L5fb0e2:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),6271205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6271168u;goto out_flags;}goto L5fb0c0;}
L5fb0eb:steps+=6;
r0=LD(u32,4,(32u+r4),6271211u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6271221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6271225u);
if(!(sf^of)){if(steps>=X->end){pc=6271155u;goto out_flags;}goto L5fb0b3;}
L5fb0ff:steps+=1;
goto L5fb110;
L5fb101:steps+=4;
r0=LD(u32,4,(32u+r4),6271233u);
r1=LD(u32,4,(48u+r4),6271237u);
ST(u32,4,(28u+r4),r0,6271241u);
ST(u32,4,(12u+r1),r0,6271245u);
L5fb110:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fb20d;
L5fb118:steps+=3;
r0=r3;
ST(u32,4,(32u+r4),r3,6271258u);
r7=r7;
L5fb120:steps+=3;
r2=LD(u32,4,(24u+r4),6271264u);
{u32 x=r2,y=(LD(u32,4,(20u+r4),6271268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5fb171;
L5fb12a:steps+=7;
r6=LD(u32,4,(16u+r4),6271274u);
r7=LD(u32,4,(28u+r4),6271278u);
r5=LD(u32,4,(16u+r4),6271282u);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r1);
L5fb140:steps+=6;
r0=LD(u32,4,(36u+r4),6271296u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6271300u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(!((sf^of)|zf))goto L5fb160;
L5fb14f:steps+=1;

L5fb150:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6271312u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fb17e;
L5fb156:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6271312u;goto out_flags;}goto L5fb150;}
L5fb160:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),6271331u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6271296u;goto out_flags;}goto L5fb140;}
L5fb169:steps+=2;
r5=LD(u32,4,(40u+r4),6271337u);
r0=LD(u32,4,(32u+r4),6271341u);
L5fb171:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6271350u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6271264u;goto out_flags;}goto L5fb120;}
L5fb17c:steps+=1;
goto L5fb18d;
L5fb17e:steps+=4;
r3=LD(u32,4,(32u+r4),6271358u);
r1=LD(u32,4,(48u+r4),6271362u);
r5=LD(u32,4,(40u+r4),6271366u);
ST(u32,4,(16u+r1),r3,6271370u);
L5fb18d:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fb20d;
L5fb195:steps+=3;
r0=r5;
ST(u32,4,(32u+r4),r5,6271383u);
goto L5fb1a0;
L5fb1a0:steps+=3;
r2=LD(u32,4,(24u+r4),6271392u);
{u32 x=r2,y=(LD(u32,4,(20u+r4),6271396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5fb1f1;
L5fb1aa:steps+=7;
r6=LD(u32,4,(16u+r4),6271402u);
r5=LD(u32,4,(16u+r4),6271406u);
r7=LD(u32,4,(28u+r4),6271410u);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(0u+r1);
L5fb1c0:steps+=6;
r0=LD(u32,4,(36u+r4),6271424u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6271428u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(!((sf^of)|zf))goto L5fb1e0;
L5fb1cf:steps+=1;

L5fb1d0:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6271440u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fb1fe;
L5fb1d6:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6271440u;goto out_flags;}goto L5fb1d0;}
L5fb1e0:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(20u+r4),6271459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6271424u;goto out_flags;}goto L5fb1c0;}
L5fb1e9:steps+=2;
r5=LD(u32,4,(40u+r4),6271465u);
r0=LD(u32,4,(32u+r4),6271469u);
L5fb1f1:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6271478u);
if(!(sf^of)){if(steps>=X->end){pc=6271392u;goto out_flags;}goto L5fb1a0;}
L5fb1fc:steps+=1;
goto L5fb20d;
L5fb1fe:steps+=4;
r5=LD(u32,4,(32u+r4),6271486u);
r1=LD(u32,4,(48u+r4),6271490u);
ST(u32,4,(40u+r4),r5,6271494u);
ST(u32,4,(20u+r1),r5,6271498u);
L5fb20d:steps+=26;
r6=LD(u32,4,(28u+r4),6271501u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6271505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r4),6271509u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),6271513u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+(r7<<3));
r1=(0u+r6+(r6<<1));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r2;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(24u+r4),6271553u);
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=LD(u32,4,(48u+r4),6271559u);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r2),r5,6271565u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6271570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6271574u);
if(!((sf^of)|zf))goto L5fb2cc;
L5fb260:steps+=3;
r0=LD(u32,4,(16u+r4),6271584u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),6271588u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5fb2ac;
L5fb26a:steps+=9;
r2=LD(u32,4,(36u+r4),6271594u);
r1=r0;
r0=LD(u32,4,(32u+r4),6271600u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6271604u);
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(1u+r6);
r2=(0u+r2+(r1<<1));
ST(u32,4,(24u+r4),r0,6271618u);
L5fb286:steps+=3;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6271622u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!((sf^of)|zf))goto L5fb2a2;
L5fb28e:steps+=1;
r1=(1u+r7);
L5fb291:steps+=2;
{u32 x=LD(u16,2,(0u+r0),6271633u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fb29a;
L5fb297:steps+=1;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5fb29a:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6271633u;goto out_flags;}goto L5fb291;}
L5fb2a2:steps+=3;
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(24u+r4),6271653u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6271653u);}
if(!zf){if(steps>=X->end){pc=6271622u;goto out_flags;}goto L5fb286;}
L5fb2ac:steps+=5;
r0=LD(u32,4,(32u+r4),6271660u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6271667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6271671u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6271584u;goto out_flags;}goto L5fb260;}
L5fb2bd:steps+=8;
r1=LD(u32,4,(48u+r4),6271677u);
{u32 x=LD(u32,4,r4,6271681u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6271682u);r4+=4;r6=x;}
ST(u32,4,(28u+r1),r5,6271683u);
{u32 x=LD(u32,4,r4,6271686u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6271687u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6271691u);r4+=4;goto out;}
L5fb2cc:steps+=7;
{u32 x=LD(u32,4,r4,6271692u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6271693u);r4+=4;r6=x;}
ST(u32,4,(28u+r2),r5,6271694u);
{u32 x=LD(u32,4,r4,6271697u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6271698u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6271702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fb2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6271712u:goto L5fb2e0;
case 6271741u:goto L5fb2fd;
case 6271760u:goto L5fb310;
case 6271764u:goto L5fb314;
case 6271772u:goto L5fb31c;
case 6271777u:goto L5fb321;
case 6271779u:goto L5fb323;
case 6271784u:goto L5fb328;
case 6271794u:goto L5fb332;
case 6271879u:goto L5fb387;
case 6271883u:goto L5fb38b;
case 6271887u:goto L5fb38f;
case 6271892u:goto L5fb394;
case 6271897u:goto L5fb399;
case 6271902u:goto L5fb39e;
case 6271907u:goto L5fb3a3;
case 6271931u:goto L5fb3bb;
case 6271955u:goto L5fb3d3;
case 6271975u:goto L5fb3e7;
case 6271987u:goto L5fb3f3;
case 6271995u:goto L5fb3fb;
case 6272029u:goto L5fb41d;
case 6272039u:goto L5fb427;
default:goto out_flags;}
L5fb2e0:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(20u+r4),6271715u);
r1=LD(u32,4,(16u+r4),6271719u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6271723u);r4=p;}
r7=1u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r7,6271731u);
if(((sf^of)|zf))goto L5fb427;
L5fb2fd:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6271741u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6271742u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6271743u);r4=p;}
ST(u32,4,(16u+r4),2u,6271744u);
r6=(44u+r1);
goto L5fb314;
L5fb310:steps+=1;
r1=LD(u32,4,(32u+r4),6271760u);
L5fb314:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6271764u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r7;
if(!((sf^of)|zf))goto L5fb323;
L5fb31c:steps+=1;
{u32 t=6270592u,p=r4-4;ST(u32,4,p,6271777u,6271772u);r4=p;pc=t;goto out;}
L5fb321:steps+=1;
goto L5fb328;
L5fb323:steps+=1;
{u32 t=6270640u,p=r4-4;ST(u32,4,p,6271784u,6271779u);r4=p;pc=t;goto out;}
L5fb328:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fb41d;
L5fb332:steps+=32;
r0=LD(u32,4,(4u+r1),6271794u);
ST(u32,4,(4294967288u+r6),r0,6271797u);
r2=LD(u32,4,(12u+r1),6271800u);
ST(u32,4,(0u+r6),r2,6271803u);
r0=LD(u32,4,(20u+r1),6271805u);
ST(u32,4,(8u+r6),r0,6271808u);
r2=LD(u32,4,(0u+r1),6271811u);
ST(u32,4,(4294967284u+r6),r2,6271813u);
r0=LD(u32,4,(8u+r1),6271816u);
ST(u32,4,(4294967292u+r6),r0,6271819u);
r2=LD(u32,4,(16u+r1),6271822u);
ST(u32,4,(4u+r6),r2,6271825u);
r2=LD(u32,4,(0u+r1),6271828u);
r0=LD(u32,4,(4u+r1),6271830u);
r7=LD(u32,4,(20u+r1),6271833u);
r5=LD(u32,4,(8u+r1),6271836u);
r3=(4294967284u+r6);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r1),6271844u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(12u+r1),6271849u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(0u+r2+(r2<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=1u;
if(((sf^of)|zf))goto L5fb38b;
L5fb387:steps+=2;
r2=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5fb38b:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fb394;
L5fb38f:steps+=1;
r5=2u;
L5fb394:steps+=2;
{u32 x=r5,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(zf)goto L5fb3d3;
L5fb399:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(zf)goto L5fb3bb;
L5fb39e:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf)goto L5fb3e7;
L5fb3a3:steps+=10;
r0=LD(u32,4,(20u+r1),6271907u);
r2=LD(u32,4,(16u+r1),6271910u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r1),r0,6271920u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r6),r0,6271926u);
goto L5fb3e7;
L5fb3bb:steps+=10;
r0=LD(u32,4,(12u+r1),6271931u);
r2=LD(u32,4,(8u+r1),6271934u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(12u+r1),r0,6271944u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r6),r0,6271950u);
goto L5fb3e7;
L5fb3d3:steps+=9;
r0=LD(u32,4,(4u+r1),6271955u);
r2=LD(u32,4,(0u+r1),6271958u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4u+r1),r0,6271967u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,6271973u);
L5fb3e7:steps+=4;
r7=LD(u32,4,(28u+r4),6271975u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6271979u);r4=p;}
r1=r7;
{u32 t=6270688u,p=r4-4;ST(u32,4,p,6271987u,6271982u);r4=p;pc=t;goto out;}
L5fb3f3:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6271987u);r4=p;}
r1=r7;
{u32 t=6270688u,p=r4-4;ST(u32,4,p,6271995u,6271990u);r4=p;pc=t;goto out;}
L5fb3fb:steps+=9;
r7=LD(u32,4,(28u+r4),6271995u);
r0=LD(u32,4,(44u+r4),6271999u);
{u32 x=LD(u32,4,(24u+r4),6272003u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6272003u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6272019u);
if((sf^of)){if(steps>=X->end){pc=6271760u;goto out_flags;}goto L5fb310;}
L5fb41d:steps+=7;
{u32 x=LD(u32,4,r4,6272029u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6272030u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6272031u);r4+=4;r3=x;}
r0=r7;
{u32 x=LD(u32,4,r4,6272034u);r4+=4;r7=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6272038u);r4+=4;goto out;}
L5fb427:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,6272041u);r4+=4;r7=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6272045u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fb430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6272048u:goto L5fb430;
case 6272135u:goto L5fb487;
case 6272146u:goto L5fb492;
case 6272156u:goto L5fb49c;
case 6272208u:goto L5fb4d0;
case 6272212u:goto L5fb4d4;
case 6272224u:goto L5fb4e0;
case 6272239u:goto L5fb4ef;
case 6272274u:goto L5fb512;
case 6272282u:goto L5fb51a;
case 6272294u:goto L5fb526;
case 6272317u:goto L5fb53d;
case 6272329u:goto L5fb549;
case 6272349u:goto L5fb55d;
default:goto out_flags;}
L5fb430:steps+=27;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6272051u);r4=p;}
r3=LD(u32,4,(12u+r0),6272052u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6272055u);r4=p;}
r5=LD(u32,4,(20u+r0),6272056u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6272059u);r4=p;}
r6=LD(u32,4,(72u+r4),6272060u);
r1=LD(u32,4,(424u+r6),6272064u);
r2=LD(u32,4,(24u+r1),6272070u);
r1=LD(u32,4,(8u+r0),6272073u);
ST(u32,4,(48u+r4),r2,6272076u);
r2=LD(u32,4,(4u+r0),6272080u);
ST(u32,4,(28u+r4),r3,6272083u);
r3=LD(u32,4,(16u+r0),6272087u);
r0=LD(u32,4,(0u+r0),6272090u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6272092u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6272097u);
ST(u32,4,(24u+r4),r7,6272101u);
ST(u32,4,(28u+r4),r7,6272105u);
ST(u32,4,(68u+r4),r2,6272109u);
ST(u32,4,(64u+r4),r1,6272113u);
ST(u32,4,(56u+r4),r3,6272117u);
ST(u32,4,(36u+r4),r5,6272121u);
ST(u32,4,(48u+r4),r0,6272125u);
if(!((sf^of)|zf))goto L5fb55d;
L5fb487:steps+=2;
r5=(4u+(r0<<3));
ST(u32,4,(16u+r4),r5,6272142u);
L5fb492:steps+=2;
{u32 x=r1,y=(LD(u32,4,(32u+r4),6272146u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5fb549;
L5fb49c:steps+=14;
r5=LD(u32,4,(52u+r4),6272156u);
r0=LD(u32,4,(0u+r5+(r0<<2)),6272160u);
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=(0u+r0+(r2<<1));
r0=LD(u32,4,(32u+r4),6272174u);
r2=LD(u32,4,(36u+r4),6272178u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(2u+(r1<<2));
ST(u32,4,(40u+r4),r5,6272194u);
ST(u32,4,(44u+r4),r0,6272198u);
r3=(0u+r3);
L5fb4d0:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5fb526;
L5fb4d4:steps+=3;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(4u+(r3<<3));
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5fb4e0:steps+=5;
r0=LD(u16,2,(0u+r5),6272224u);
{u32 x=r5,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r5,6272233u);
if(zf)goto L5fb512;
L5fb4ef:steps+=11;
r3=LD(u32,4,(16u+r4),6272239u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(20u+r4),6272246u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6272246u);}
r3=r6;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=LD(u32,4,(24u+r4),6272255u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6272255u);}
r3=r1;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(28u+r4),6272266u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6272266u);}
r3=LD(u32,4,(56u+r4),6272270u);
L5fb512:steps+=3;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6272224u;goto out_flags;}goto L5fb4e0;}
L5fb51a:steps+=3;
r1=LD(u32,4,(64u+r4),6272282u);
r2=LD(u32,4,(36u+r4),6272286u);
r0=LD(u32,4,(44u+r4),6272290u);
L5fb526:steps+=7;
r5=LD(u32,4,(40u+r4),6272294u);
{u32 x=r5,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r5,6272307u);
ST(u32,4,(44u+r4),r0,6272311u);
if(!zf){if(steps>=X->end){pc=6272208u;goto out_flags;}goto L5fb4d0;}
L5fb53d:steps+=3;
r6=LD(u32,4,(76u+r4),6272317u);
r2=LD(u32,4,(68u+r4),6272321u);
r0=LD(u32,4,(48u+r4),6272325u);
L5fb549:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6272329u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6272329u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6272339u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6272146u;goto out_flags;}goto L5fb492;}
L5fb55d:steps+=30;
r2=LD(u32,4,(20u+r4),6272349u);
r1=r7;
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(0u+r1+(r2<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6272361u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6272361u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(116u+r6),6272363u);
r2=LD(u32,4,(0u+r2),6272366u);
r3=LD(u32,4,(80u+r4),6272368u);
ST(u8,1,(0u+r3+(r2<<0)),((r0>>0)&255u),6272372u);
r0=LD(u32,4,(24u+r4),6272375u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6272382u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6272382u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(116u+r6),6272384u);
r2=LD(u32,4,(4u+r2),6272387u);
ST(u8,1,(0u+r3+(r2<<0)),((r0>>0)&255u),6272390u);
r0=LD(u32,4,(28u+r4),6272393u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6272400u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6272400u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(116u+r6),6272402u);
r2=LD(u32,4,(8u+r1),6272405u);
{u32 x=LD(u32,4,r4,6272408u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6272409u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6272410u);r4+=4;r5=x;}
ST(u8,1,(0u+r3+(r2<<0)),((r0>>0)&255u),6272411u);
{u32 x=LD(u32,4,r4,6272414u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6272418u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fb5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6272432u:goto L5fb5b0;
case 6272455u:goto L5fb5c7;
case 6272493u:goto L5fb5ed;
case 6272501u:goto L5fb5f5;
case 6272510u:goto L5fb5fe;
case 6272512u:goto L5fb600;
case 6272521u:goto L5fb609;
case 6272534u:goto L5fb616;
case 6272561u:goto L5fb631;
default:goto out_flags;}
L5fb5b0:steps+=12;
r0=LD(u32,4,(4u+r7),6272432u);
r2=LD(u32,4,(0u+r0),6272435u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6272437u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6272438u);r4=p;}
r5=LD(u32,4,(12u+r4),6272439u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6272443u);r4=p;}
r1=r5;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6272449u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6272450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6272452u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6272455u,6272453u);r4=p;pc=t;goto out;}
L5fb5c7:steps+=12;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=31u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6272464u);r4=p;}
r1=r7;
ST(u32,4,(0u+r6),r3,6272467u);
ST(u32,4,(4u+r6),r0,6272469u);
ST(u32,4,(8u+r6),r3,6272472u);
ST(u32,4,(12u+r6),63u,6272475u);
ST(u32,4,(16u+r6),r3,6272482u);
ST(u32,4,(20u+r6),r0,6272485u);
{u32 t=6270688u,p=r4-4;ST(u32,4,p,6272493u,6272488u);r4=p;pc=t;goto out;}
L5fb5ed:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6272493u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6272494u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6272495u);r4=p;}
{u32 t=6271712u,p=r4-4;ST(u32,4,p,6272501u,6272496u);r4=p;pc=t;goto out;}
L5fb5f5:steps+=4;
r5=r0;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fb616;
L5fb5fe:steps+=1;
r7=r7;
L5fb600:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6272512u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6272513u);r4=p;}
r0=r6;
{u32 t=6272048u,p=r4-4;ST(u32,4,p,6272521u,6272516u);r4=p;pc=t;goto out;}
L5fb609:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6272512u;goto out_flags;}goto L5fb600;}
L5fb616:steps+=10;
r0=LD(u32,4,(0u+r7),6272534u);
ST(u32,4,(112u+r7),r5,6272536u);
ST(u32,4,(20u+r0),96u,6272539u);
r1=LD(u32,4,(0u+r7),6272546u);
ST(u32,4,(24u+r1),r5,6272548u);
r2=LD(u32,4,(0u+r7),6272551u);
r0=LD(u32,4,(4u+r2),6272553u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6272556u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6272558u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6272561u,6272559u);r4=p;pc=t;goto out;}
L5fb631:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6272564u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6272565u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6272566u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6272567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fb640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6272576u:goto L5fb640;
case 6272665u:goto L5fb699;
case 6272688u:goto L5fb6b0;
case 6272704u:goto L5fb6c0;
case 6272716u:goto L5fb6cc;
case 6272718u:goto L5fb6ce;
case 6272739u:goto L5fb6e3;
case 6272764u:goto L5fb6fc;
case 6272771u:goto L5fb703;
case 6272782u:goto L5fb70e;
case 6272790u:goto L5fb716;
case 6272794u:goto L5fb71a;
case 6272798u:goto L5fb71e;
case 6272819u:goto L5fb733;
case 6272821u:goto L5fb735;
case 6272847u:goto L5fb74f;
case 6272872u:goto L5fb768;
case 6272878u:goto L5fb76e;
case 6272882u:goto L5fb772;
case 6272893u:goto L5fb77d;
case 6272913u:goto L5fb791;
case 6272915u:goto L5fb793;
case 6272945u:goto L5fb7b1;
case 6272951u:goto L5fb7b7;
case 6272970u:goto L5fb7ca;
case 6272972u:goto L5fb7cc;
case 6272978u:goto L5fb7d2;
case 6272982u:goto L5fb7d6;
case 6272986u:goto L5fb7da;
case 6272994u:goto L5fb7e2;
case 6273000u:goto L5fb7e8;
case 6273013u:goto L5fb7f5;
case 6273020u:goto L5fb7fc;
default:goto out_flags;}
L5fb640:steps+=24;
{u32 x=r4,y=(1064u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6272582u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6272583u);r4=p;}
r5=LD(u32,4,(1080u+r4),6272584u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6272591u);r4=p;}
r6=LD(u32,4,(112u+r0),6272592u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6272595u);r4=p;}
r7=r1;
r1=LD(u32,4,(1084u+r4),6272598u);
r2=(24u+r1+(r1<<0));
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(44u+r4),r2,6272611u);
r3=(28u+r7);
r2=(0u+r3+(r7<<0));
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(24u+r4),r2,6272623u);
r2=(24u+r5+(r5<<0));
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,6272635u);
ST(u32,4,(40u+r4),r2,6272639u);
ST(u32,4,(20u+r4),2147483647u,6272643u);
ST(u32,4,(16u+r4),0u,6272651u);
if(((sf^of)|zf))goto L5fb7d6;
L5fb699:steps+=7;
r0=LD(u32,4,(116u+r0),6272665u);
r2=LD(u32,4,(0u+r0),6272668u);
ST(u32,4,(52u+r4),r2,6272670u);
r2=LD(u32,4,(4u+r0),6272674u);
r0=LD(u32,4,(8u+r0),6272677u);
ST(u32,4,(36u+r4),r2,6272680u);
ST(u32,4,(28u+r4),r0,6272684u);
L5fb6b0:steps+=5;
r2=LD(u32,4,(52u+r4),6272688u);
r0=LD(u32,4,(16u+r4),6272692u);
r0=LD(u8,1,(0u+r2+(r0<<0)),6272696u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fb6fc;
L5fb6c0:steps+=5;
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5fb6cc:steps+=1;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5fb6ce:steps+=7;
r1=LD(u32,4,(16u+r4),6272718u);
r6=LD(u32,4,(36u+r4),6272722u);
r1=LD(u8,1,(0u+r6+(r1<<0)),6272726u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fb71a;
L5fb6e3:steps+=9;
r6=r1;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=(0u+r6+(r6<<1));
r5=r6;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(1088u+r4),6272753u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5fb735;
L5fb6fc:steps+=3;
r6=(24u+r1);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fb70e;
L5fb703:steps+=5;
r2=r0;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{if(steps>=X->end){pc=6272716u;goto out_flags;}goto L5fb6cc;}
L5fb70e:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),6272784u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6272716u;goto out_flags;}goto L5fb6cc;}
L5fb716:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6272718u;goto out_flags;}goto L5fb6ce;}
L5fb71a:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fb768;
L5fb71e:steps+=7;
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=(0u+r6+(r6<<1));
r5=r6;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(1088u+r4),6272812u);
L5fb733:steps+=1;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5fb735:steps+=9;
r1=(0u+r1+(r1<<1));
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(28u+r4),6272829u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(16u+r4),6272835u);
r1=LD(u8,1,(0u+r1+(r6<<0)),6272839u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fb772;
L5fb74f:steps+=9;
r6=r1;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r6;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(1088u+r4),6272858u);
r6=(24u+r5);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5fb793;
L5fb768:steps+=2;
{u32 x=r1,y=(LD(u32,4,(24u+r4),6272872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6272819u;goto out_flags;}goto L5fb733;}
L5fb76e:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=6272821u;goto out_flags;}goto L5fb735;}
L5fb772:steps+=4;
r6=(24u+r5);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,6272887u);
if(((sf^of)|zf))goto L5fb7cc;
L5fb77d:steps+=6;
r6=r1;
{u32 x=r6,y=(LD(u32,4,(32u+r4),6272895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r6;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(1088u+r4),6272906u);
L5fb791:steps+=1;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5fb793:steps+=9;
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=LD(u32,4,(1084u+r4),6272920u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(16u+r4),6272929u);
ST(u32,4,(56u+r4+(r6<<2)),r2,6272933u);
r2=LD(u32,4,(20u+r4),6272937u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fb7b7;
L5fb7b1:steps+=2;
r2=r0;
ST(u32,4,(20u+r4),r2,6272947u);
L5fb7b7:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6272951u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6272951u);}
r6=LD(u32,4,(48u+r4),6272956u);
{u32 x=LD(u32,4,(16u+r4),6272960u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6272688u;goto out_flags;}goto L5fb6b0;}
L5fb7ca:steps+=1;
goto L5fb7da;
L5fb7cc:steps+=2;
{u32 x=r1,y=(LD(u32,4,(40u+r4),6272972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6272913u;goto out_flags;}goto L5fb791;}
L5fb7d2:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=6272915u;goto out_flags;}goto L5fb793;}
L5fb7d6:steps+=1;
r2=LD(u32,4,(20u+r4),6272982u);
L5fb7da:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fb7fc;
L5fb7e2:steps+=2;
{u32 x=LD(u32,4,(56u+r4+(r1<<2)),6272994u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5fb7f5;
L5fb7e8:steps+=3;
r7=LD(u32,4,(1092u+r4),6273000u);
ST(u8,1,(0u+r0+(r7<<0)),((r1>>0)&255u),6273007u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5fb7f5:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6272994u;goto out_flags;}goto L5fb7e2;}
L5fb7fc:steps+=6;
{u32 x=LD(u32,4,r4,6273020u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6273021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6273022u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6273023u);r4+=4;r3=x;}
{u32 x=r4,y=(1064u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6273030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fb810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6273040u:goto L5fb810;
case 6273082u:goto L5fb83a;
case 6273088u:goto L5fb840;
case 6273232u:goto L5fb8d0;
case 6273236u:goto L5fb8d4;
case 6273254u:goto L5fb8e6;
case 6273258u:goto L5fb8ea;
case 6273262u:goto L5fb8ee;
case 6273269u:goto L5fb8f5;
case 6273275u:goto L5fb8fb;
case 6273288u:goto L5fb908;
case 6273294u:goto L5fb90e;
case 6273307u:goto L5fb91b;
case 6273313u:goto L5fb921;
case 6273350u:goto L5fb946;
case 6273376u:goto L5fb960;
case 6273400u:goto L5fb978;
case 6273403u:goto L5fb97b;
default:goto out_flags;}
L5fb810:steps+=10;
{u32 x=r4,y=(540u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6273046u);r4=p;}
r0=2147483647u;
r1=128u;
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6273061u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6273061u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(564u+r4),6273065u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6273072u);
if(((sf^of)|zf))goto L5fb97b;
L5fb83a:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6273082u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6273083u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6273084u);r4=p;}
r1=(0u+r1);
L5fb840:steps+=40;
r1=LD(u32,4,(580u+r4),6273088u);
r3=LD(u8,1,(0u+r0+(r1<<0)),6273095u);
r2=LD(u32,4,(560u+r4),6273099u);
r6=LD(u32,4,(116u+r2),6273106u);
r0=LD(u32,4,(0u+r6),6273109u);
r1=LD(u8,1,(0u+r3+(r0<<0)),6273111u);
r2=LD(u32,4,(4u+r6),6273115u);
r2=LD(u8,1,(0u+r2+(r3<<0)),6273118u);
r0=LD(u32,4,(564u+r4),6273122u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(568u+r4),6273131u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r1+(r1<<1));
r1=LD(u32,4,(8u+r6),6273143u);
r6=LD(u8,1,(0u+r1+(r3<<0)),6273146u);
r1=LD(u32,4,(572u+r4),6273150u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r2;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r5=(18u+r2+(r2<<1));
r2=LD(u32,4,(584u+r4),6273182u);
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(4u+r1);
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(40u+r4),r5,6273209u);
r1=(44u+r4);
ST(u32,4,(16u+r4),r0,6273217u);
ST(u32,4,(20u+r4),3u,6273221u);
goto L5fb8d4;
L5fb8d0:steps+=1;
r5=LD(u32,4,(40u+r4),6273232u);
L5fb8d4:steps+=4;
r0=r6;
ST(u32,4,(32u+r4),r0,6273238u);
ST(u32,4,(24u+r4),r5,6273242u);
ST(u32,4,(36u+r4),7u,6273246u);
L5fb8e6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r1),6273254u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fb8ee;
L5fb8ea:steps+=2;
ST(u32,4,(0u+r1),r0,6273258u);
ST(u8,1,(0u+r2),((r3>>0)&255u),6273260u);
L5fb8ee:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r1),6273264u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fb8fb;
L5fb8f5:steps+=2;
ST(u32,4,(4u+r1),r0,6273269u);
ST(u8,1,(1u+r2),((r3>>0)&255u),6273272u);
L5fb8fb:steps+=4;
r5=(128u+r7);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6273283u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fb90e;
L5fb908:steps+=2;
ST(u32,4,(8u+r1),r0,6273288u);
ST(u8,1,(2u+r2),((r3>>0)&255u),6273291u);
L5fb90e:steps+=4;
r5=(256u+r7);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r1),6273302u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fb921;
L5fb91b:steps+=2;
ST(u32,4,(12u+r1),r0,6273307u);
ST(u8,1,(3u+r2),((r3>>0)&255u),6273310u);
L5fb921:steps+=10;
r5=LD(u32,4,(24u+r4),6273313u);
r0=LD(u32,4,(32u+r4),6273317u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r4),6273335u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6273335u);}
ST(u32,4,(32u+r4),r0,6273340u);
ST(u32,4,(24u+r4),r5,6273344u);
if(!sf){if(steps>=X->end){pc=6273254u;goto out_flags;}goto L5fb8e6;}
L5fb946:steps+=6;
r0=LD(u32,4,(16u+r4),6273350u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6273361u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6273361u);}
ST(u32,4,(16u+r4),r0,6273366u);
if(!sf){if(steps>=X->end){pc=6273232u;goto out_flags;}goto L5fb8d0;}
L5fb960:steps+=5;
r0=LD(u32,4,(28u+r4),6273376u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(576u+r4),6273383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6273390u);
if((sf^of)){if(steps>=X->end){pc=6273088u;goto out_flags;}goto L5fb840;}
L5fb978:steps+=3;
{u32 x=LD(u32,4,r4,6273400u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6273401u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6273402u);r4+=4;r3=x;}
L5fb97b:steps+=3;
{u32 x=LD(u32,4,r4,6273403u);r4+=4;r7=x;}
{u32 x=r4,y=(540u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6273410u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fb990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6273424u:goto L5fb990;
case 6273548u:goto L5fba0c;
case 6273575u:goto L5fba27;
case 6273633u:goto L5fba61;
case 6273648u:goto L5fba70;
case 6273709u:goto L5fbaad;
case 6273717u:goto L5fbab5;
case 6273735u:goto L5fbac7;
default:goto out_flags;}
L5fb990:steps+=34;
{u32 x=r4,y=(396u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6273430u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(392u+r4),r0,6273437u);
r0=LD(u32,4,(400u+r4),6273444u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6273451u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6273452u);r4=p;}
r5=LD(u32,4,(416u+r4),6273453u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6273460u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6273461u);r4=p;}
r7=LD(u32,4,(420u+r4),6273462u);
r6=r1;
r1=LD(u32,4,(424u+r0),6273471u);
r2=LD(u32,4,(24u+r1),6273477u);
{u32 k=(2u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(3u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(424u+r4),r5,6273489u);
r1=(152u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6273503u);r4=p;}
ST(u32,4,(424u+r4),r7,6273504u);
r3=r6;
{u32 k=(5u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(5u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6273531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6273532u);r4=p;}
r1=r3;
ST(u32,4,(28u+r4),r0,6273535u);
ST(u32,4,(32u+r4),r2,6273539u);
{u32 t=6272576u,p=r4-4;ST(u32,4,p,6273548u,6273543u);r4=p;pc=t;goto out;}
L5fba0c:steps+=11;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6273552u);r4=p;}
r2=LD(u32,4,(32u+r4),6273553u);
r1=(168u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6273564u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6273565u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6273566u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6273567u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6273568u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6273569u);r4=p;}
{u32 t=6273040u,p=r4-4;ST(u32,4,p,6273575u,6273570u);r4=p;pc=t;goto out;}
L5fba27:steps+=18;
r0=LD(u32,4,(464u+r4),6273575u);
r2=LD(u32,4,(460u+r4),6273582u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(60u+r4),6273606u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
ST(u32,4,(16u+r4),r6,6273621u);
r7=(0u+r0+(r2<<2));
r5=4u;
L5fba61:steps+=3;
r2=LD(u32,4,(16u+r4),6273633u);
r3=8u;
r3=(0u+r3);
L5fba70:steps+=18;
r0=LD(u32,4,(0u+r7),6273648u);
r6=LD(u8,1,(0u+r1),6273650u);
{u32 x=((r6>>0)&65535u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0),((r6>>0)&65535u),6273659u);
r6=LD(u8,1,(1u+r1),6273662u);
{u32 x=((r6>>0)&65535u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(2u+r0),((r6>>0)&65535u),6273670u);
r6=LD(u8,1,(2u+r1),6273674u);
{u32 x=((r6>>0)&65535u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(4u+r0),((r6>>0)&65535u),6273682u);
r6=LD(u8,1,(3u+r1),6273686u);
{u32 x=((r6>>0)&65535u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u16,2,(6u+r0),((r6>>0)&65535u),6273703u);
if(!zf){if(steps>=X->end){pc=6273648u;goto out_flags;}goto L5fba70;}
L5fbaad:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6273633u;goto out_flags;}goto L5fba61;}
L5fbab5:steps+=7;
r1=LD(u32,4,(408u+r4),6273717u);
{u32 x=LD(u32,4,r4,6273724u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6273725u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6273726u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6273727u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6273735u,6273730u);r4=p;pc=t;goto out;}
L5fbac7:steps+=2;
{u32 x=r4,y=(396u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6273741u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fbad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6273744u:goto L5fbad0;
case 6273784u:goto L5fbaf8;
case 6273809u:goto L5fbb11;
case 6273822u:goto L5fbb1e;
case 6273824u:goto L5fbb20;
case 6273878u:goto L5fbb56;
case 6273890u:goto L5fbb62;
case 6273893u:goto L5fbb65;
case 6273910u:goto L5fbb76;
case 6273922u:goto L5fbb82;
case 6273936u:goto L5fbb90;
case 6273939u:goto L5fbb93;
default:goto out_flags;}
L5fbad0:steps+=11;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(24u+r4),6273747u);
r1=LD(u32,4,(424u+r0),6273751u);
r2=LD(u32,4,(24u+r1),6273757u);
r1=LD(u32,4,(92u+r0),6273760u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6273763u);r4=p;}
r6=LD(u32,4,(40u+r4),6273764u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,6273770u);
ST(u32,4,(16u+r4),r1,6273774u);
if(((sf^of)|zf))goto L5fbb93;
L5fbaf8:steps+=9;
r0=LD(u32,4,(36u+r4),6273784u);
r2=LD(u32,4,(32u+r4),6273788u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6273792u);r4=p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6273795u);r4=p;}
ST(u32,4,(12u+r4),r0,6273796u);
ST(u32,4,(28u+r4),r2,6273800u);
ST(u32,4,(16u+r4),r6,6273804u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6273808u);r4=p;}
L5fbb11:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r2+(r0<<0)),6273811u);
r3=LD(u32,4,(0u+r0),6273814u);
ST(u32,4,(52u+r4),r1,6273816u);
if((cf|zf))goto L5fbb82;
L5fbb1e:steps+=1;
r7=r7;
L5fbb20:steps+=17;
r0=LD(u8,1,(0u+r6),6273824u);
r1=LD(u8,1,(1u+r6),6273827u);
r5=LD(u32,4,(24u+r4),6273831u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u8,1,(1u+r6),6273838u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r1;
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=LD(u32,4,(0u+r5+(r0<<2)),6273856u);
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=(0u+r5+(r7<<1));
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u16,2,(0u+r7),6273872u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fbb65;
L5fbb56:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6273878u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6273879u);r4=p;}
r0=LD(u32,4,(48u+r4),6273880u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6273884u);r4=p;}
{u32 t=6273424u,p=r4-4;ST(u32,4,p,6273890u,6273885u);r4=p;pc=t;goto out;}
L5fbb62:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fbb65:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6273893u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r3),((r1>>0)&255u),6273898u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(52u+r4),6273903u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6273903u);}
if(!zf){if(steps>=X->end){pc=6273824u;goto out_flags;}goto L5fbb20;}
L5fbb76:steps+=3;
r1=LD(u32,4,(28u+r4),6273910u);
r0=LD(u32,4,(16u+r4),6273914u);
r2=LD(u32,4,(32u+r4),6273918u);
L5fbb82:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6273925u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6273925u);}
ST(u32,4,(16u+r4),r0,6273930u);
if(!zf){if(steps>=X->end){pc=6273809u;goto out_flags;}goto L5fbb11;}
L5fbb90:steps+=3;
{u32 x=LD(u32,4,r4,6273936u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6273937u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6273938u);r4+=4;r3=x;}
L5fbb93:steps+=3;
{u32 x=LD(u32,4,r4,6273939u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6273943u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fbba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6273952u:goto L5fbba0;
case 6274039u:goto L5fbbf7;
case 6274065u:goto L5fbc11;
case 6274069u:goto L5fbc15;
case 6274092u:goto L5fbc2c;
case 6274149u:goto L5fbc65;
case 6274175u:goto L5fbc7f;
case 6274219u:goto L5fbcab;
case 6274224u:goto L5fbcb0;
case 6274228u:goto L5fbcb4;
case 6274383u:goto L5fbd4f;
case 6274403u:goto L5fbd63;
case 6274410u:goto L5fbd6a;
case 6274594u:goto L5fbe22;
case 6274598u:goto L5fbe26;
case 6274646u:goto L5fbe56;
case 6274648u:goto L5fbe58;
default:goto out_flags;}
L5fbba0:steps+=25;
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(100u+r4),6273955u);
r2=LD(u32,4,(92u+r0),6273959u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6273962u);r4=p;}
r6=LD(u32,4,(424u+r0),6273963u);
r1=LD(u32,4,(24u+r6),6273969u);
ST(u32,4,(72u+r4),r1,6273972u);
r1=LD(u32,4,(288u+r0),6273976u);
r0=LD(u32,4,(116u+r0),6273982u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6273985u);r4=p;}
r7=LD(u32,4,(0u+r0),6273986u);
ST(u32,4,(92u+r4),r7,6273988u);
r7=LD(u32,4,(4u+r0),6273992u);
r0=LD(u32,4,(8u+r0),6273995u);
ST(u32,4,(96u+r4),r7,6273998u);
ST(u32,4,(100u+r4),r0,6274002u);
r0=LD(u32,4,(120u+r4),6274006u);
ST(u32,4,(16u+r4),r1,6274010u);
r1=LD(u32,4,(40u+r6),6274014u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,6274021u);
ST(u32,4,(56u+r4),r2,6274025u);
ST(u32,4,(60u+r4),r1,6274029u);
if(((sf^of)|zf))goto L5fbe58;
L5fbbf7:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6274039u);r4=p;}
r3=LD(u32,4,(120u+r4),6274040u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6274044u);r4=p;}
r5=LD(u32,4,(120u+r4),6274045u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(40u+r4),r3,6274051u);
ST(u32,4,(80u+r4),r5,6274055u);
ST(u32,4,(76u+r4),r0,6274059u);
goto L5fbc15;
L5fbc11:steps+=1;
r5=LD(u32,4,(80u+r4),6274065u);
L5fbc15:steps+=7;
{u32 x=LD(u8,1,(36u+r6),6274069u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(40u+r4),6274073u);
r0=LD(u32,4,(0u+r3+(r5<<0)),6274077u);
r3=LD(u32,4,(0u+r3),6274080u);
ST(u32,4,(16u+r4),r0,6274082u);
ST(u32,4,(20u+r4),r3,6274086u);
if(zf)goto L5fbc65;
L5fbc2c:steps+=13;
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(4294967293u+r0+(r2<<1));
ST(u32,4,(16u+r4),r0,6274098u);
r0=(4294967295u+r3+(r2<<0));
ST(u32,4,(20u+r4),r0,6274106u);
r0=LD(u32,4,(32u+r6),6274110u);
r2=(3u+r2+(r2<<1));
r3=(0u+r0+(r2<<1));
r0=LD(u32,4,(16u+r4),6274120u);
ST(u32,4,(56u+r4),4294967295u,6274124u);
ST(u32,4,(128u+r4),4294967293u,6274132u);
ST(u8,1,(36u+r6),0u,6274143u);
goto L5fbc7f;
L5fbc65:steps+=4;
r3=LD(u32,4,(32u+r6),6274149u);
ST(u32,4,(56u+r4),1u,6274152u);
ST(u32,4,(128u+r4),3u,6274160u);
ST(u8,1,(36u+r6),1u,6274171u);
L5fbc7f:steps+=12;
r2=LD(u32,4,(64u+r4),6274175u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,6274185u);
ST(u32,4,(48u+r4),r7,6274189u);
ST(u32,4,(44u+r4),r7,6274193u);
ST(u32,4,(36u+r4),r6,6274197u);
ST(u32,4,(32u+r4),r6,6274201u);
ST(u32,4,(28u+r4),r6,6274205u);
ST(u32,4,(60u+r4),r2,6274209u);
if((cf|zf))goto L5fbe26;
L5fbcab:steps+=1;
goto L5fbcb4;
L5fbcb0:steps+=1;
r0=LD(u32,4,(16u+r4),6274224u);
L5fbcb4:steps+=43;
r2=LD(u32,4,(128u+r4),6274228u);
r2=(u32)(i32)(i16)(LD(u16,2,(0u+r3+(r2<<1)),6274235u));
r2=(8u+r2+(r6<<0));
r6=LD(u8,1,(0u+r0),6274243u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(0u+r1+(r2<<2)),6274249u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(24u+r4),6274254u);
r6=LD(u8,1,(0u+r2+(r6<<0)),6274258u);
r2=LD(u32,4,(128u+r4),6274262u);
r2=(u32)(i32)(i16)(LD(u16,2,(2u+r3+(r2<<1)),6274269u));
r2=(8u+r2+(r7<<0));
r7=LD(u8,1,(1u+r0),6274278u);
r0=LD(u8,1,(2u+r0),6274282u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=LD(u32,4,(0u+r1+(r2<<2)),6274289u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6274294u);
r7=LD(u8,1,(0u+r2+(r7<<0)),6274298u);
r2=LD(u32,4,(128u+r4),6274302u);
r2=(u32)(i32)(i16)(LD(u16,2,(4u+r3+(r2<<1)),6274309u));
r2=(8u+r2+(r5<<0));
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(0u+r1+(r2<<2)),6274321u);
r2=LD(u32,4,(24u+r4),6274324u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u8,1,(0u+r1+(r2<<0)),6274330u);
r1=r7;
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,6274339u);
r2=r5;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(88u+r4),r2,6274353u);
r2=LD(u32,4,(84u+r4),6274357u);
r0=r6;
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(0u+r2+(r0<<2)),6274366u);
{u32 x=LD(u16,2,(0u+r2+(r1<<1)),6274369u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<1));
ST(u32,4,(96u+r4),r1,6274377u);
if(!zf)goto L5fbd6a;
L5fbd4f:steps+=7;
r1=LD(u32,4,(88u+r4),6274383u);
r2=LD(u32,4,(116u+r4),6274387u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6274391u);r4=p;}
r1=LD(u32,4,(96u+r4),6274392u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6274396u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6274397u);r4=p;}
{u32 t=6273424u,p=r4-4;ST(u32,4,p,6274403u,6274398u);r4=p;pc=t;goto out;}
L5fbd63:steps+=2;
r1=LD(u32,4,(108u+r4),6274403u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fbd6a:steps+=57;
r0=LD(u16,2,(0u+r1),6274410u);
r1=LD(u32,4,(20u+r4),6274413u);
r2=LD(u32,4,(100u+r4),6274417u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r1),((r0>>0)&255u),6274424u);
r1=LD(u8,1,(0u+r0+(r2<<0)),6274426u);
r2=LD(u32,4,(104u+r4),6274430u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u8,1,(0u+r0+(r2<<0)),6274436u);
r2=LD(u32,4,(108u+r4),6274440u);
r0=LD(u8,1,(0u+r0+(r2<<0)),6274444u);
r2=LD(u32,4,(28u+r4),6274448u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r6;
r0=(0u+r6+(r6<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(0u+r3),((r2>>0)&65535u),6274465u);
r2=LD(u32,4,(44u+r4),6274468u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,6274476u);
r2=LD(u32,4,(32u+r4),6274480u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r1,6274486u);
r1=r7;
r0=(0u+r7+(r7<<0));
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(2u+r3),((r2>>0)&65535u),6274499u);
r2=LD(u32,4,(48u+r4),6274503u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(0u+r5+(r5<<0));
ST(u32,4,(32u+r4),r2,6274517u);
r2=LD(u32,4,(36u+r4),6274521u);
ST(u32,4,(48u+r4),r1,6274525u);
r1=r5;
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u16,2,(4u+r3),((r2>>0)&65535u),6274535u);
r2=LD(u32,4,(52u+r4),6274539u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(52u+r4),r1,6274547u);
r1=LD(u32,4,(56u+r4),6274551u);
{u32 x=LD(u32,4,(20u+r4),6274555u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6274555u);}
r1=LD(u32,4,(68u+r4),6274559u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(128u+r4),6274565u);
{u32 x=LD(u32,4,(16u+r4),6274572u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6274572u);}
{u32 x=LD(u32,4,(60u+r4),6274576u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6274576u);}
ST(u32,4,(36u+r4),r2,6274581u);
r3=(0u+r3+(r0<<1));
if(!zf){if(steps>=X->end){pc=6274224u;goto out_flags;}goto L5fbcb0;}
L5fbe22:steps+=1;
r2=LD(u32,4,(64u+r4),6274594u);
L5fbe26:steps+=11;
r0=LD(u16,2,(28u+r4),6274598u);
{u32 x=LD(u32,4,(40u+r4),6274603u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6274603u);}
r6=LD(u32,4,(72u+r4),6274608u);
ST(u16,2,(0u+r3),((r0>>0)&65535u),6274612u);
r0=LD(u16,2,(32u+r4),6274615u);
ST(u16,2,(2u+r3),((r0>>0)&65535u),6274620u);
r0=LD(u16,2,(36u+r4),6274624u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(76u+r4),6274631u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6274631u);}
ST(u16,2,(4u+r3),((r0>>0)&65535u),6274636u);
if(!zf){if(steps>=X->end){pc=6274065u;goto out_flags;}goto L5fbc11;}
L5fbe56:steps+=2;
{u32 x=LD(u32,4,r4,6274646u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6274647u);r4+=4;r3=x;}
L5fbe58:steps+=4;
{u32 x=LD(u32,4,r4,6274648u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6274649u);r4+=4;r6=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6274653u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fbe60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6274656u:goto L5fbe60;
case 6274679u:goto L5fbe77;
case 6274704u:goto L5fbe90;
case 6274726u:goto L5fbea6;
case 6274731u:goto L5fbeab;
case 6274744u:goto L5fbeb8;
case 6274773u:goto L5fbed5;
case 6274781u:goto L5fbedd;
case 6274800u:goto L5fbef0;
case 6274819u:goto L5fbf03;
default:goto out_flags;}
L5fbe60:steps+=9;
r1=LD(u32,4,(4u+r0),6274656u);
r2=LD(u32,4,(0u+r1),6274659u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6274661u);r4=p;}
r6=LD(u32,4,(424u+r0),6274662u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6274668u);r4=p;}
{u32 x=2044u,p=r4-4;ST(u32,4,p,x,6274669u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6274674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6274676u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6274679u,6274677u);r4=p;pc=t;goto out;}
L5fbe77:steps+=8;
{u32 x=r0,y=(1020u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r6),r0,6274687u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r0;
r3=(0u+r3);
L5fbe90:steps+=8;
ST(u32,4,(0u+r0+(r1<<2)),r2,6274704u);
ST(u32,4,(0u+r6),r7,6274707u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6274704u;goto out_flags;}goto L5fbe90;}
L5fbea6:steps+=2;
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fbed5;
L5fbeab:steps+=4;
r6=(0u+(r1<<2));
r7=r6;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5fbeb8:steps+=12;
r7=r2;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0+(r1<<2)),r2,6274748u);
ST(u32,4,(0u+r6),r7,6274751u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
r7=~(r7);
{u32 x=r7,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6274744u;goto out_flags;}goto L5fbeb8;}
L5fbed5:steps+=2;
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5fbf03;
L5fbedd:steps+=8;
r6=(0u+(r1<<2));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6274788u);r4=p;}
r3=r6;
r7=r2;
r6=r0;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,6274799u);r4+=4;r3=x;}
L5fbef0:steps+=6;
ST(u32,4,(0u+r0+(r1<<2)),r2,6274800u);
ST(u32,4,(0u+r6),r7,6274803u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6274800u;goto out_flags;}goto L5fbef0;}
L5fbf03:steps+=3;
{u32 x=LD(u32,4,r4,6274819u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6274820u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6274821u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fbf10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6274832u:goto L5fbf10;
case 6274859u:goto L5fbf2b;
case 6274867u:goto L5fbf33;
default:goto out_flags;}
L5fbf10:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6274832u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6274833u);r4=p;}
r7=LD(u32,4,(12u+r4),6274834u);
r6=LD(u32,4,(424u+r7),6274838u);
r0=LD(u32,4,(16u+r6),6274844u);
ST(u32,4,(116u+r7),r0,6274847u);
r1=LD(u32,4,(20u+r6),6274850u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6274853u);r4=p;}
{u32 t=6272432u,p=r4-4;ST(u32,4,p,6274859u,6274854u);r4=p;pc=t;goto out;}
L5fbf2b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6274862u);r4+=4;r7=x;}
ST(u8,1,(28u+r6),1u,6274863u);
L5fbf33:steps+=2;
{u32 x=LD(u32,4,r4,6274867u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6274868u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fbf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6274880u:goto L5fbf40;
case 6274905u:goto L5fbf59;
case 6274912u:goto L5fbf60;
case 6274919u:goto L5fbf67;
case 6274942u:goto L5fbf7e;
case 6274948u:goto L5fbf84;
case 6274957u:goto L5fbf8d;
case 6274964u:goto L5fbf94;
case 6274980u:goto L5fbfa4;
case 6275005u:goto L5fbfbd;
case 6275008u:goto L5fbfc0;
case 6275016u:goto L5fbfc8;
case 6275041u:goto L5fbfe1;
case 6275044u:goto L5fbfe4;
case 6275050u:goto L5fbfea;
case 6275067u:goto L5fbffb;
case 6275079u:goto L5fc007;
case 6275085u:goto L5fc00d;
case 6275095u:goto L5fc017;
case 6275101u:goto L5fc01d;
case 6275108u:goto L5fc024;
case 6275112u:goto L5fc028;
case 6275113u:goto L5fc029;
case 6275119u:goto L5fc02f;
case 6275121u:goto L5fc031;
case 6275138u:goto L5fc042;
case 6275146u:goto L5fc04a;
case 6275150u:goto L5fc04e;
default:goto out_flags;}
L5fbf40:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6274880u);r4=p;}
r6=LD(u32,4,(8u+r4),6274881u);
{u32 x=LD(u32,4,(76u+r6),6274885u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6274889u);r4=p;}
r7=LD(u32,4,(424u+r6),6274890u);
r0=LD(u32,4,(24u+r7),6274896u);
ST(u32,4,(12u+r4),r0,6274899u);
if(zf)goto L5fbf60;
L5fbf59:steps+=1;
ST(u32,4,(76u+r6),2u,6274905u);
L5fbf60:steps+=2;
{u32 x=LD(u8,1,(16u+r4),6274912u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fbf7e;
L5fbf67:steps+=4;
ST(u32,4,(4u+r7),6270464u,6274919u);
ST(u32,4,(8u+r7),6274832u,6274926u);
ST(u8,1,(28u+r7),1u,6274933u);
goto L5fc029;
L5fbf7e:steps+=2;
{u32 x=LD(u32,4,(76u+r6),6274942u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fbf8d;
L5fbf84:steps+=2;
ST(u32,4,(4u+r7),6273952u,6274948u);
goto L5fbf94;
L5fbf8d:steps+=1;
ST(u32,4,(4u+r7),6273744u,6274957u);
L5fbf94:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6274964u);r4=p;}
ST(u32,4,(8u+r7),6463024u,6274965u);
r5=LD(u32,4,(112u+r6),6274972u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fbfc0;
L5fbfa4:steps+=8;
r1=LD(u32,4,(0u+r6),6274980u);
ST(u32,4,(20u+r1),56u,6274982u);
r2=LD(u32,4,(0u+r6),6274989u);
ST(u32,4,(24u+r2),1u,6274991u);
r0=LD(u32,4,(0u+r6),6274998u);
r1=LD(u32,4,(0u+r0),6275000u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275002u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6275005u,6275003u);r4=p;pc=t;goto out;}
L5fbfbd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fbfc0:steps+=2;
{u32 x=r5,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fbfe4;
L5fbfc8:steps+=8;
r2=LD(u32,4,(0u+r6),6275016u);
ST(u32,4,(20u+r2),57u,6275018u);
r0=LD(u32,4,(0u+r6),6275025u);
ST(u32,4,(24u+r0),256u,6275027u);
r1=LD(u32,4,(0u+r6),6275034u);
r2=LD(u32,4,(0u+r1),6275036u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275038u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6275041u,6275039u);r4=p;pc=t;goto out;}
L5fbfe1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fbfe4:steps+=2;
{u32 x=LD(u32,4,(76u+r6),6275044u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fc028;
L5fbfea:steps+=6;
r0=LD(u32,4,(92u+r6),6275050u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=(0u+r0+(r0<<1));
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(32u+r7),6275061u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fc00d;
L5fbffb:steps+=6;
r0=LD(u32,4,(4u+r6),6275067u);
r1=LD(u32,4,(4u+r0),6275070u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6275073u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6275074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275076u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6275079u,6275077u);r4=p;pc=t;goto out;}
L5fc007:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r7),r0,6275082u);
L5fc00d:steps+=3;
r1=LD(u32,4,(32u+r7),6275085u);
r0=r5;
{u32 t=6189744u,p=r4-4;ST(u32,4,p,6275095u,6275090u);r4=p;pc=t;goto out;}
L5fc017:steps+=2;
{u32 x=LD(u32,4,(40u+r7),6275095u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fc024;
L5fc01d:steps+=2;
r0=r6;
{u32 t=6274656u,p=r4-4;ST(u32,4,p,6275108u,6275103u);r4=p;pc=t;goto out;}
L5fc024:steps+=1;
ST(u8,1,(36u+r7),0u,6275108u);
L5fc028:steps+=1;
{u32 x=LD(u32,4,r4,6275112u);r4+=4;r5=x;}
L5fc029:steps+=2;
{u32 x=LD(u8,1,(28u+r7),6275113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fc04e;
L5fc02f:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5fc031:steps+=4;
r2=LD(u32,4,(12u+r4),6275121u);
r1=LD(u32,4,(0u+r2+(r6<<2)),6275125u);
r0=4096u;
{u32 t=6189744u,p=r4-4;ST(u32,4,p,6275138u,6275133u);r4=p;pc=t;goto out;}
L5fc042:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6275121u;goto out_flags;}goto L5fc031;}
L5fc04a:steps+=1;
ST(u8,1,(28u+r7),0u,6275146u);
L5fc04e:steps+=3;
{u32 x=LD(u32,4,r4,6275150u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6275151u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6275152u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fc060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6275168u:goto L5fc060;
default:goto out_flags;}
L5fc060:steps+=4;
r0=LD(u32,4,(4u+r4),6275168u);
r1=LD(u32,4,(424u+r0),6275172u);
ST(u8,1,(28u+r1),1u,6275178u);
{pc=LD(u32,4,r4,6275182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fc070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6275184u:goto L5fc070;
case 6275197u:goto L5fc07d;
case 6275241u:goto L5fc0a9;
case 6275257u:goto L5fc0b9;
case 6275260u:goto L5fc0bc;
case 6275276u:goto L5fc0cc;
case 6275284u:goto L5fc0d4;
case 6275300u:goto L5fc0e4;
case 6275320u:goto L5fc0f8;
case 6275330u:goto L5fc102;
case 6275338u:goto L5fc10a;
case 6275363u:goto L5fc123;
case 6275366u:goto L5fc126;
case 6275374u:goto L5fc12e;
case 6275399u:goto L5fc147;
case 6275402u:goto L5fc14a;
case 6275416u:goto L5fc158;
case 6275427u:goto L5fc163;
case 6275434u:goto L5fc16a;
case 6275446u:goto L5fc176;
case 6275449u:goto L5fc179;
case 6275454u:goto L5fc17e;
case 6275476u:goto L5fc194;
case 6275490u:goto L5fc1a2;
default:goto out_flags;}
L5fc070:steps+=7;
r0=LD(u32,4,(4u+r6),6275184u);
r1=LD(u32,4,(0u+r0),6275187u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275189u);r4=p;}
{u32 x=44u,p=r4-4;ST(u32,4,p,x,6275190u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6275192u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275194u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6275197u,6275195u);r4=p;pc=t;goto out;}
L5fc07d:steps+=9;
r7=r0;
ST(u32,4,(424u+r6),r7,6275199u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),6274880u,6275208u);
ST(u32,4,(12u+r7),6275168u,6275214u);
ST(u32,4,(32u+r7),0u,6275221u);
ST(u32,4,(40u+r7),0u,6275228u);
{u32 x=LD(u32,4,(100u+r6),6275235u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fc0bc;
L5fc0a9:steps+=6;
r2=LD(u32,4,(0u+r6),6275241u);
ST(u32,4,(20u+r2),47u,6275243u);
r0=LD(u32,4,(0u+r6),6275250u);
r1=LD(u32,4,(0u+r0),6275252u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275254u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6275257u,6275255u);r4=p;pc=t;goto out;}
L5fc0b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fc0bc:steps+=7;
r2=LD(u32,4,(4u+r6),6275260u);
r0=LD(u32,4,(0u+r2),6275263u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6275265u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6275266u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6275271u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275273u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6275276u,6275274u);r4=p;pc=t;goto out;}
L5fc0cc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r7),r0,6275279u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5fc0d4:steps+=6;
r1=LD(u32,4,(4u+r6),6275284u);
r2=LD(u32,4,(4u+r1),6275287u);
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6275290u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6275295u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275297u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6275300u,6275298u);r4=p;pc=t;goto out;}
L5fc0e4:steps+=6;
r1=LD(u32,4,(24u+r7),6275300u);
ST(u32,4,(0u+r1+(r5<<0)),r0,6275303u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6275284u;goto out_flags;}goto L5fc0d4;}
L5fc0f8:steps+=3;
ST(u8,1,(28u+r7),1u,6275320u);
{u32 x=LD(u8,1,(90u+r6),6275324u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fc163;
L5fc102:steps+=3;
r5=LD(u32,4,(84u+r6),6275330u);
{u32 x=r5,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fc126;
L5fc10a:steps+=8;
r2=LD(u32,4,(0u+r6),6275338u);
ST(u32,4,(20u+r2),56u,6275340u);
r0=LD(u32,4,(0u+r6),6275347u);
ST(u32,4,(24u+r0),8u,6275349u);
r1=LD(u32,4,(0u+r6),6275356u);
r2=LD(u32,4,(0u+r1),6275358u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275360u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6275363u,6275361u);r4=p;pc=t;goto out;}
L5fc123:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fc126:steps+=2;
{u32 x=r5,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fc14a;
L5fc12e:steps+=8;
r0=LD(u32,4,(0u+r6),6275374u);
ST(u32,4,(20u+r0),57u,6275376u);
r1=LD(u32,4,(0u+r6),6275383u);
ST(u32,4,(24u+r1),256u,6275385u);
r2=LD(u32,4,(0u+r6),6275392u);
r0=LD(u32,4,(0u+r2),6275394u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275396u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6275399u,6275397u);r4=p;pc=t;goto out;}
L5fc147:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fc14a:steps+=7;
r1=LD(u32,4,(4u+r6),6275402u);
r2=LD(u32,4,(8u+r1),6275405u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6275408u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6275410u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6275411u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275413u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6275416u,6275414u);r4=p;pc=t;goto out;}
L5fc158:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r7),r0,6275419u);
ST(u32,4,(20u+r7),r5,6275422u);
goto L5fc16a;
L5fc163:steps+=1;
ST(u32,4,(16u+r7),0u,6275427u);
L5fc16a:steps+=4;
{u32 x=LD(u32,4,(76u+r6),6275434u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=2u;
{u32 x=LD(u32,4,r4,6275443u);r4+=4;r5=x;}
if(zf)goto L5fc179;
L5fc176:steps+=1;
ST(u32,4,(76u+r6),r1,6275446u);
L5fc179:steps+=2;
{u32 x=LD(u32,4,(76u+r6),6275449u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fc1a2;
L5fc17e:steps+=10;
r0=LD(u32,4,(92u+r6),6275454u);
r2=LD(u32,4,(4u+r6),6275457u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r2),6275462u);
r0=(0u+r0+(r0<<1));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275470u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6275471u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275473u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6275476u,6275474u);r4=p;pc=t;goto out;}
L5fc194:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r7),r0,6275479u);
r0=r6;
{u32 x=LD(u32,4,r4,6275484u);r4+=4;r7=x;}
{pc=6274656u;goto out_flags;}
L5fc1a2:steps+=2;
{u32 x=LD(u32,4,r4,6275490u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6275491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fc1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6275504u:goto L5fc1b0;
case 6275532u:goto L5fc1cc;
case 6275550u:goto L5fc1de;
case 6275568u:goto L5fc1f0;
case 6275586u:goto L5fc202;
case 6275617u:goto L5fc221;
case 6275694u:goto L5fc26e;
default:goto out_flags;}
L5fc1b0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275504u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6275505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6275506u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275507u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275508u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6275511u);
r1=LD(u32,4,(0u+r0),6275514u);
r6=LD(u32,4,(416u+r7),6275516u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6275522u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6275527u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275529u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6275532u,6275530u);r4=p;pc=t;goto out;}
L5fc1cc:steps+=7;
ST(u32,4,(16u+r6),r0,6275532u);
r2=LD(u32,4,(4u+r7),6275535u);
r0=LD(u32,4,(0u+r2),6275538u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6275540u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6275545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275547u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6275550u,6275548u);r4=p;pc=t;goto out;}
L5fc1de:steps+=7;
ST(u32,4,(20u+r6),r0,6275550u);
r1=LD(u32,4,(4u+r7),6275553u);
r2=LD(u32,4,(0u+r1),6275556u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6275558u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6275563u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275565u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6275568u,6275566u);r4=p;pc=t;goto out;}
L5fc1f0:steps+=7;
ST(u32,4,(24u+r6),r0,6275568u);
r0=LD(u32,4,(4u+r7),6275571u);
r1=LD(u32,4,(0u+r0),6275574u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,6275576u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6275581u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275583u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6275586u,6275584u);r4=p;pc=t;goto out;}
L5fc202:steps+=7;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r6),r0,6275589u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),5990656u,6275594u);
r7=4280135424u;
r2=4283239296u;
r1=2919680u;
L5fc221:steps+=21;
r5=LD(u32,4,(16u+r6),6275617u);
r3=r2;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r0+(r5<<0)),r3,6275625u);
r5=LD(u32,4,(20u+r6),6275628u);
r3=r7;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(0u+r0+(r5<<0)),r3,6275636u);
r5=LD(u32,4,(24u+r6),6275639u);
r3=LD(u32,4,(16u+r4),6275642u);
ST(u32,4,(0u+r0+(r5<<0)),r3,6275646u);
r5=LD(u32,4,(28u+r6),6275649u);
ST(u32,4,(0u+r0+(r5<<0)),r1,6275652u);
{u32 x=r3,y=(46802u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(22554u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(91881u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(116130u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4292135706u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6275688u);
if(!(sf^of)){if(steps>=X->end){pc=6275617u;goto out_flags;}goto L5fc221;}
L5fc26e:steps+=6;
{u32 x=LD(u32,4,r4,6275694u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6275695u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6275696u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6275697u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6275698u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6275699u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fc280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6275712u:goto L5fc280;
default:goto out_flags;}
L5fc280:steps+=6;
r1=LD(u32,4,(4u+r4),6275712u);
r0=LD(u32,4,(416u+r1),6275716u);
ST(u8,1,(36u+r0),0u,6275722u);
r1=LD(u32,4,(96u+r1),6275726u);
ST(u32,4,(44u+r0),r1,6275729u);
{pc=LD(u32,4,r4,6275732u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fc2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6275744u:goto L5fc2a0;
case 6275771u:goto L5fc2bb;
case 6275803u:goto L5fc2db;
case 6275817u:goto L5fc2e9;
case 6275829u:goto L5fc2f5;
case 6275831u:goto L5fc2f7;
case 6275847u:goto L5fc307;
case 6275849u:goto L5fc309;
case 6275865u:goto L5fc319;
case 6275875u:goto L5fc323;
case 6275886u:goto L5fc32e;
case 6275910u:goto L5fc346;
case 6275913u:goto L5fc349;
case 6275924u:goto L5fc354;
case 6275928u:goto L5fc358;
default:goto out_flags;}
L5fc2a0:steps+=10;
r2=LD(u32,4,(4u+r4),6275744u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6275751u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6275752u);r4=p;}
r5=LD(u32,4,(28u+r4),6275753u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275757u);r4=p;}
r6=LD(u32,4,(416u+r2),6275758u);
{u32 x=LD(u8,1,(36u+r6),6275764u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275768u);r4=p;}
if(zf)goto L5fc2e9;
L5fc2bb:steps+=12;
r0=LD(u32,4,(40u+r6),6275771u);
r3=LD(u32,4,(48u+r4),6275774u);
r1=LD(u32,4,(0u+r3),6275778u);
r2=LD(u32,4,(44u+r4),6275780u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275784u);r4=p;}
r0=(0u+r2+(r1<<2));
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6275788u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275790u);r4=p;}
r1=(32u+r6);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6189648u,p=r4-4;ST(u32,4,p,6275803u,6275798u);r4=p;pc=t;goto out;}
L5fc2db:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=1u;
ST(u8,1,(36u+r6),0u,6275811u);
goto L5fc349;
L5fc2e9:steps+=4;
r0=LD(u32,4,(44u+r6),6275817u);
r7=2u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fc2f7;
L5fc2f5:steps+=1;
r7=r0;
L5fc2f7:steps+=6;
r3=LD(u32,4,(48u+r4),6275831u);
r0=LD(u32,4,(0u+r3),6275835u);
r1=LD(u32,4,(52u+r4),6275837u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5fc309;
L5fc307:steps+=1;
r7=r1;
L5fc309:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(44u+r4),6275852u);
r5=LD(u32,4,(0u+r1+(r0<<2)),6275856u);
ST(u32,4,(16u+r4),r5,6275859u);
if((cf|zf))goto L5fc323;
L5fc319:steps+=3;
r1=LD(u32,4,(4u+r1+(r0<<2)),6275865u);
ST(u32,4,(20u+r4),r1,6275869u);
goto L5fc32e;
L5fc323:steps+=3;
r0=LD(u32,4,(32u+r6),6275875u);
ST(u32,4,(20u+r4),r0,6275878u);
ST(u8,1,(36u+r6),1u,6275882u);
L5fc32e:steps+=10;
r5=LD(u32,4,(36u+r4),6275886u);
r0=LD(u32,4,(0u+r5),6275890u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275897u);r4=p;}
r1=LD(u32,4,(36u+r4),6275898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275902u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6275903u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275904u);r4=p;}
r2=LD(u32,4,(12u+r6),6275905u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6275910u,6275908u);r4=p;pc=t;goto out;}
L5fc346:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fc349:steps+=4;
{u32 x=LD(u32,4,(0u+r3),6275913u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6275913u);}
{u32 x=LD(u32,4,(44u+r6),6275915u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r6),z,6275915u);}
{u32 x=LD(u8,1,(36u+r6),6275918u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fc358;
L5fc354:steps+=1;
{u32 x=LD(u32,4,(0u+r5),6275924u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r5),z,6275924u);}
L5fc358:steps+=6;
{u32 x=LD(u32,4,r4,6275928u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6275929u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6275930u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6275931u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6275935u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fc360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6275936u:goto L5fc360;
case 6275980u:goto L5fc38c;
default:goto out_flags;}
L5fc360:steps+=17;
r0=LD(u32,4,(4u+r4),6275936u);
r1=LD(u32,4,(416u+r0),6275940u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6275946u);r4=p;}
r6=LD(u32,4,(28u+r4),6275947u);
r2=LD(u32,4,(0u+r6),6275951u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6275953u);r4=p;}
r7=LD(u32,4,(28u+r4),6275954u);
r2=(0u+r7+(r2<<2));
r7=LD(u32,4,(20u+r4),6275961u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275965u);r4=p;}
r2=LD(u32,4,(0u+r7),6275966u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275968u);r4=p;}
r2=LD(u32,4,(24u+r4),6275969u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6275973u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6275974u);r4=p;}
r0=LD(u32,4,(12u+r1),6275975u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6275980u,6275978u);r4=p;pc=t;goto out;}
L5fc38c:steps+=6;
{u32 x=LD(u32,4,(0u+r6),6275980u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6275980u);}
{u32 x=LD(u32,4,(0u+r7),6275983u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6275983u);}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6275989u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6275990u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6275991u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fc3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6276000u:goto L5fc3a0;
case 6276097u:goto L5fc401;
case 6276250u:goto L5fc49a;
case 6276254u:goto L5fc49e;
case 6276260u:goto L5fc4a4;
case 6276328u:goto L5fc4e8;
default:goto out_flags;}
L5fc3a0:steps+=30;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(24u+r4),6276003u);
r0=LD(u32,4,(416u+r2),6276007u);
r1=LD(u32,4,(288u+r2),6276013u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6276019u);r4=p;}
r3=LD(u32,4,(32u+r4),6276020u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6276024u);r4=p;}
r5=LD(u32,4,(92u+r2),6276025u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6276028u);r4=p;}
r6=LD(u32,4,(16u+r0),6276029u);
ST(u32,4,(28u+r4),r6,6276032u);
r6=LD(u32,4,(20u+r0),6276036u);
ST(u32,4,(24u+r4),r6,6276039u);
r6=LD(u32,4,(24u+r0),6276043u);
r0=LD(u32,4,(28u+r0),6276046u);
ST(u32,4,(20u+r4),r6,6276049u);
r6=LD(u32,4,(0u+r3),6276053u);
ST(u32,4,(16u+r4),r0,6276055u);
r0=LD(u32,4,(44u+r4),6276059u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6276063u);r4=p;}
r7=LD(u32,4,(0u+r6+(r0<<2)),6276064u);
r6=LD(u32,4,(4u+r3),6276067u);
r3=LD(u32,4,(8u+r3),6276070u);
r6=LD(u32,4,(0u+r6+(r0<<2)),6276073u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6276076u);
r0=LD(u32,4,(52u+r4),6276079u);
r0=LD(u32,4,(0u+r0),6276083u);
{u32 k=(1u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
ST(u32,4,(44u+r4),r5,6276087u);
if(zf)goto L5fc49e;
L5fc401:steps+=46;
r5=LD(u8,1,(0u+r3),6276097u);
r2=LD(u8,1,(0u+r6),6276100u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r6,6276109u);
r6=LD(u32,4,(32u+r4),6276113u);
r6=LD(u32,4,(0u+r6+(r5<<2)),6276117u);
ST(u32,4,(16u+r4),r3,6276120u);
r3=LD(u32,4,(24u+r4),6276124u);
ST(u32,4,(48u+r4),r6,6276128u);
r6=LD(u32,4,(20u+r4),6276132u);
r6=LD(u32,4,(0u+r6+(r2<<2)),6276136u);
{u32 x=r6,y=(LD(u32,4,(0u+r3+(r5<<2)),6276139u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=LD(u8,1,(0u+r7),6276142u);
r3=LD(u32,4,(28u+r4),6276145u);
r2=LD(u32,4,(0u+r3+(r2<<2)),6276149u);
r3=LD(u32,4,(48u+r4),6276152u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r1<<0)),6276158u);
ST(u8,1,(0u+r0),((r3>>0)&255u),6276162u);
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r3=(0u+r6+(r5<<0));
r3=LD(u8,1,(0u+r3+(r1<<0)),6276170u);
ST(u8,1,(1u+r0),((r3>>0)&255u),6276174u);
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u8,1,(0u+r1+(r5<<0)),6276179u);
ST(u8,1,(2u+r0),((r3>>0)&255u),6276183u);
r5=LD(u8,1,(1u+r7),6276186u);
r3=LD(u32,4,(48u+r4),6276190u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r1<<0)),6276199u);
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6276208u);
r3=LD(u8,1,(0u+r6+(r1<<0)),6276210u);
r6=LD(u32,4,(52u+r4),6276214u);
ST(u8,1,(1u+r0),((r3>>0)&255u),6276218u);
r3=LD(u32,4,(16u+r4),6276221u);
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r5<<0)),6276227u)))<<0)&255u);
ST(u8,1,(2u+r0),((r2>>0)&255u),6276230u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),6276239u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6276239u);}
if(!zf){if(steps>=X->end){pc=6276097u;goto out_flags;}goto L5fc401;}
L5fc49a:steps+=1;
r2=LD(u32,4,(40u+r4),6276250u);
L5fc49e:steps+=2;
{u32 x=LD(u8,1,(92u+r2),6276254u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fc4e8;
L5fc4a4:steps+=21;
r2=LD(u8,1,(0u+r6),6276260u);
r3=LD(u8,1,(0u+r3),6276263u);
r6=LD(u32,4,(20u+r4),6276266u);
r6=LD(u32,4,(0u+r6+(r2<<2)),6276270u);
r5=LD(u32,4,(24u+r4),6276273u);
{u32 x=r6,y=(LD(u32,4,(0u+r5+(r3<<2)),6276277u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u8,1,(0u+r7),6276281u);
r5=LD(u32,4,(28u+r4),6276284u);
r5=LD(u32,4,(0u+r5+(r2<<2)),6276288u);
r2=LD(u32,4,(32u+r4),6276292u);
r2=LD(u32,4,(0u+r2+(r3<<2)),6276296u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u8,1,(0u+r2+(r1<<0)),6276301u);
{u32 k=(16u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u8,1,(0u+r0),((r2>>0)&255u),6276308u);
r2=(0u+r7+(r6<<0));
r2=LD(u8,1,(0u+r2+(r1<<0)),6276313u);
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(1u+r0),((r2>>0)&255u),6276319u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r1<<0)),6276322u)))<<0)&255u);
ST(u8,1,(2u+r0),((r1>>0)&255u),6276325u);
L5fc4e8:steps+=6;
{u32 x=LD(u32,4,r4,6276328u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6276329u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6276330u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6276331u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6276335u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fc4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6276336u:goto L5fc4f0;
case 6276449u:goto L5fc561;
case 6276665u:goto L5fc639;
case 6276740u:goto L5fc684;
case 6276744u:goto L5fc688;
case 6276750u:goto L5fc68e;
case 6276866u:goto L5fc702;
default:goto out_flags;}
L5fc4f0:steps+=35;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6276339u);r4=p;}
r3=LD(u32,4,(36u+r4),6276340u);
r1=LD(u32,4,(416u+r3),6276344u);
r2=LD(u32,4,(16u+r1),6276350u);
r0=LD(u32,4,(288u+r3),6276353u);
ST(u32,4,(16u+r4),r2,6276359u);
r2=LD(u32,4,(20u+r1),6276363u);
ST(u32,4,(28u+r4),r2,6276366u);
r2=LD(u32,4,(24u+r1),6276370u);
r1=LD(u32,4,(28u+r1),6276373u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6276376u);r4=p;}
r5=LD(u32,4,(92u+r3),6276377u);
ST(u32,4,(28u+r4),r2,6276380u);
ST(u32,4,(24u+r4),r1,6276384u);
r1=LD(u32,4,(44u+r4),6276388u);
r2=LD(u32,4,(0u+r1),6276392u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6276394u);r4=p;}
r6=LD(u32,4,(52u+r4),6276395u);
r2=(0u+r2+(r6<<3));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6276402u);r4=p;}
r7=LD(u32,4,(0u+r2),6276403u);
r2=LD(u32,4,(4u+r2),6276405u);
ST(u32,4,(16u+r4),r2,6276408u);
r2=LD(u32,4,(4u+r1),6276412u);
r1=LD(u32,4,(8u+r1),6276415u);
r2=LD(u32,4,(0u+r2+(r6<<2)),6276418u);
ST(u32,4,(56u+r4),r7,6276421u);
r7=LD(u32,4,(0u+r1+(r6<<2)),6276425u);
r6=LD(u32,4,(60u+r4),6276428u);
r1=LD(u32,4,(0u+r6),6276432u);
r6=LD(u32,4,(4u+r6),6276434u);
{u32 k=(1u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
ST(u32,4,(60u+r4),r5,6276439u);
if(zf)goto L5fc688;
L5fc561:steps+=64;
r3=LD(u8,1,(0u+r2),6276449u);
ST(u32,4,(52u+r4),r3,6276452u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r2,6276462u);
r2=LD(u8,1,(4294967295u+r7),6276466u);
ST(u32,4,(24u+r4),r7,6276470u);
r7=LD(u32,4,(28u+r4),6276474u);
r5=LD(u32,4,(0u+r7+(r2<<2)),6276478u);
r7=LD(u32,4,(32u+r4),6276481u);
r7=LD(u32,4,(0u+r7+(r3<<2)),6276485u);
r3=LD(u32,4,(36u+r4),6276488u);
{u32 x=r7,y=(LD(u32,4,(0u+r3+(r2<<2)),6276492u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(52u+r4),6276495u);
r2=LD(u32,4,(40u+r4),6276499u);
r2=LD(u32,4,(0u+r2+(r3<<2)),6276503u);
r3=LD(u32,4,(56u+r4),6276506u);
r3=LD(u8,1,(0u+r3),6276510u);
ST(u32,4,(52u+r4),r3,6276513u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6276519u);
ST(u8,1,(0u+r1),((r3>>0)&255u),6276523u);
r3=LD(u32,4,(52u+r4),6276525u);
{u32 x=LD(u32,4,(56u+r4),6276529u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6276529u);}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6276539u);
ST(u8,1,(1u+r1),((r3>>0)&255u),6276543u);
r3=LD(u32,4,(52u+r4),6276546u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6276552u);
ST(u8,1,(2u+r1),((r3>>0)&255u),6276556u);
r3=LD(u32,4,(56u+r4),6276559u);
r3=LD(u8,1,(0u+r3),6276563u);
ST(u32,4,(52u+r4),r3,6276566u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6276572u);
ST(u8,1,(3u+r1),((r3>>0)&255u),6276576u);
r3=LD(u32,4,(52u+r4),6276579u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6276585u);
ST(u8,1,(4u+r1),((r3>>0)&255u),6276589u);
r3=LD(u32,4,(52u+r4),6276592u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6276598u);
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(2u+r1),((r3>>0)&255u),6276605u);
r3=LD(u32,4,(16u+r4),6276608u);
r3=LD(u8,1,(0u+r3),6276612u);
ST(u32,4,(52u+r4),r3,6276615u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6276621u);
ST(u8,1,(0u+r6),((r3>>0)&255u),6276625u);
r3=LD(u32,4,(52u+r4),6276627u);
{u32 x=LD(u32,4,(16u+r4),6276631u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6276631u);}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6276638u);
ST(u8,1,(1u+r6),((r3>>0)&255u),6276642u);
r3=LD(u32,4,(52u+r4),6276645u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6276651u);
ST(u8,1,(2u+r6),((r3>>0)&255u),6276655u);
r3=LD(u32,4,(16u+r4),6276658u);
r3=LD(u8,1,(0u+r3),6276662u);
L5fc639:steps+=21;
{u32 x=LD(u32,4,(56u+r4),6276665u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6276665u);}
{u32 x=LD(u32,4,(16u+r4),6276670u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6276670u);}
ST(u32,4,(52u+r4),r3,6276675u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6276681u);
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r3>>0)&255u),6276688u);
r3=LD(u32,4,(52u+r4),6276690u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6276696u);
r7=LD(u32,4,(52u+r4),6276700u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(1u+r6),((r3>>0)&255u),6276706u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r0<<0)),6276709u)))<<0)&255u);
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(2u+r6),((r2>>0)&255u),6276715u);
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(60u+r4),6276721u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6276721u);}
r2=LD(u32,4,(20u+r4),6276726u);
r7=LD(u32,4,(24u+r4),6276730u);
if(!zf){if(steps>=X->end){pc=6276449u;goto out_flags;}goto L5fc561;}
L5fc684:steps+=1;
r3=LD(u32,4,(48u+r4),6276740u);
L5fc688:steps+=2;
{u32 x=LD(u8,1,(92u+r3),6276744u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fc702;
L5fc68e:steps+=36;
r3=LD(u8,1,(0u+r7),6276750u);
r2=LD(u8,1,(0u+r2),6276753u);
r7=LD(u32,4,(28u+r4),6276756u);
r7=LD(u32,4,(0u+r7+(r3<<2)),6276760u);
r5=LD(u32,4,(36u+r4),6276763u);
ST(u32,4,(48u+r4),r7,6276767u);
r7=LD(u32,4,(32u+r4),6276771u);
r7=LD(u32,4,(0u+r7+(r2<<2)),6276775u);
{u32 x=r7,y=(LD(u32,4,(0u+r5+(r3<<2)),6276778u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(40u+r4),6276782u);
r2=LD(u32,4,(0u+r3+(r2<<2)),6276786u);
r3=LD(u32,4,(56u+r4),6276789u);
r5=LD(u8,1,(0u+r3),6276793u);
r3=LD(u32,4,(48u+r4),6276796u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6276802u);
ST(u8,1,(0u+r1),((r3>>0)&255u),6276806u);
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=(0u+r7+(r5<<0));
r3=LD(u8,1,(0u+r3+(r0<<0)),6276814u);
ST(u8,1,(1u+r1),((r3>>0)&255u),6276818u);
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u8,1,(0u+r0+(r5<<0)),6276823u);
ST(u8,1,(2u+r1),((r3>>0)&255u),6276827u);
r1=LD(u32,4,(16u+r4),6276830u);
r1=LD(u8,1,(0u+r1),6276834u);
r3=LD(u32,4,(48u+r4),6276837u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=LD(u8,1,(0u+r3+(r0<<0)),6276843u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r6),((r3>>0)&255u),6276849u);
r3=LD(u8,1,(0u+r7+(r0<<0)),6276851u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(1u+r6),((r3>>0)&255u),6276857u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r0<<0)),6276860u)))<<0)&255u);
ST(u8,1,(2u+r6),((r2>>0)&255u),6276863u);
L5fc702:steps+=6;
{u32 x=LD(u32,4,r4,6276866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6276867u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6276868u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6276869u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6276873u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fc710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6276880u:goto L5fc710;
case 6276893u:goto L5fc71d;
case 6276934u:goto L5fc746;
case 6276962u:goto L5fc762;
case 6276976u:goto L5fc770;
default:goto out_flags;}
L5fc710:steps+=7;
r0=LD(u32,4,(4u+r7),6276880u);
r1=LD(u32,4,(0u+r0),6276883u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6276885u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6276886u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6276888u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6276890u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6276893u,6276891u);r4=p;pc=t;goto out;}
L5fc71d:steps+=11;
r6=r0;
ST(u32,4,(416u+r7),r6,6276895u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),6275712u,6276903u);
ST(u8,1,(8u+r6),((r0>>0)&255u),6276909u);
r2=LD(u32,4,(100u+r7),6276912u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r7),6276915u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r6),r2,6276922u);
{u32 x=LD(u32,4,(276u+r7),6276925u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fc770;
L5fc746:steps+=9;
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6276936u);r4=p;}
ST(u32,4,(4u+r6),6275744u,6276937u);
ST(u32,4,(12u+r6),6276336u,6276944u);
r0=LD(u32,4,(4u+r7),6276951u);
r2=LD(u32,4,(4u+r0),6276954u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6276957u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6276959u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6276962u,6276960u);r4=p;pc=t;goto out;}
L5fc762:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r6),r0,6276965u);
r0=r7;
{u32 x=LD(u32,4,r4,6276970u);r4+=4;r6=x;}
{pc=6275504u;goto out_flags;}
L5fc770:steps+=6;
ST(u32,4,(32u+r6),r0,6276976u);
ST(u32,4,(4u+r6),6275936u,6276979u);
ST(u32,4,(12u+r6),6276000u,6276986u);
r0=r7;
{u32 x=LD(u32,4,r4,6276995u);r4+=4;r6=x;}
{pc=6275504u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fc790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6277008u:goto L5fc790;
case 6277050u:goto L5fc7ba;
case 6277078u:goto L5fc7d6;
case 6277088u:goto L5fc7e0;
case 6277131u:goto L5fc80b;
case 6277171u:goto L5fc833;
default:goto out_flags;}
L5fc790:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(36u+r6),6277011u);
r0=LD(u32,4,(4u+r6),6277014u);
r2=LD(u32,4,(0u+r0),6277017u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6277019u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6277020u);r4=p;}
r5=LD(u32,4,(280u+r6),6277021u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6277029u);r4=p;}
r7=LD(u32,4,(388u+r6),6277030u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6277040u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6277041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6277043u);r4=p;}
ST(u32,4,(32u+r4),r7,6277044u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6277050u,6277048u);r4=p;pc=t;goto out;}
L5fc7ba:steps+=9;
ST(u32,4,(56u+r7),r0,6277050u);
r1=LD(u32,4,(36u+r6),6277053u);
r2=(0u+r0+(r1<<2));
ST(u32,4,(60u+r7),r2,6277059u);
r0=LD(u32,4,(196u+r6),6277062u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(36u+r6),6277073u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fc833;
L5fc7d6:steps+=3;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(12u+r4),r5,6277081u);
r5=(12u+r0);
L5fc7e0:steps+=14;
r0=LD(u32,4,(24u+r5),6277088u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(0u+r5),6277091u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6277096u;if(X->exec(X->cpu,21,67697274519832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6277096u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(12u+r4),6277102u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=(0u+(r7<<3));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6277116u);r4=p;}
ST(u32,4,(20u+r4),r0,6277117u);
r0=LD(u32,4,(4u+r6),6277121u);
r2=LD(u32,4,(0u+r0),6277124u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6277126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6277128u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6277131u,6277129u);r4=p;pc=t;goto out;}
L5fc80b:steps+=13;
r1=LD(u32,4,(28u+r4),6277131u);
r0=(0u+r0+(r1<<2));
r1=LD(u32,4,(32u+r4),6277138u);
r2=LD(u32,4,(56u+r1),6277142u);
ST(u32,4,(0u+r2+(r3<<2)),r0,6277145u);
r1=LD(u32,4,(60u+r1),6277148u);
r0=(0u+r0+(r7<<2));
ST(u32,4,(0u+r1+(r3<<2)),r0,6277154u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r6),6277166u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6277088u;goto out_flags;}goto L5fc7e0;}
L5fc833:steps+=5;
{u32 x=LD(u32,4,r4,6277171u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6277172u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6277173u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6277177u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fc840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6277184u:goto L5fc840;
case 6277234u:goto L5fc872;
case 6277252u:goto L5fc884;
case 6277260u:goto L5fc88c;
case 6277309u:goto L5fc8bd;
case 6277328u:goto L5fc8d0;
case 6277350u:goto L5fc8e6;
case 6277362u:goto L5fc8f2;
case 6277369u:goto L5fc8f9;
case 6277399u:goto L5fc917;
case 6277420u:goto L5fc92c;
case 6277432u:goto L5fc938;
case 6277436u:goto L5fc93c;
case 6277456u:goto L5fc950;
case 6277468u:goto L5fc95c;
case 6277472u:goto L5fc960;
case 6277498u:goto L5fc97a;
case 6277500u:goto L5fc97c;
default:goto out_flags;}
L5fc840:steps+=13;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(36u+r4),6277187u);
r0=LD(u32,4,(280u+r1),6277191u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6277197u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(36u+r1),6277200u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6277203u);r4=p;}
r6=LD(u32,4,(388u+r1),6277204u);
ST(u32,4,(24u+r4),r0,6277210u);
r0=LD(u32,4,(196u+r1),6277214u);
ST(u32,4,(32u+r4),r6,6277220u);
ST(u32,4,(8u+r4),r5,6277224u);
if(((sf^of)|zf))goto L5fc97c;
L5fc872:steps+=7;
r2=(12u+r0);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6277237u);r4=p;}
r0=(8u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6277241u);r4=p;}
ST(u32,4,(24u+r4),r2,6277242u);
ST(u32,4,(20u+r4),r0,6277246u);
goto L5fc88c;
L5fc884:steps+=2;
r2=LD(u32,4,(24u+r4),6277252u);
r6=LD(u32,4,(40u+r4),6277256u);
L5fc88c:steps+=16;
r0=LD(u32,4,(24u+r2),6277260u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(0u+r2),6277263u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6277267u;if(X->exec(X->cpu,21,66322884985112ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6277267u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r6),6277273u);
r7=LD(u32,4,(0u+r2+(r5<<2)),6277276u);
r2=LD(u32,4,(60u+r6),6277279u);
r6=LD(u32,4,(20u+r4),6277282u);
r3=LD(u32,4,(0u+r6),6277286u);
r6=LD(u32,4,(32u+r4),6277288u);
r2=LD(u32,4,(0u+r2+(r5<<2)),6277292u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(36u+r4),r7,6277298u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fc8f2;
L5fc8bd:steps+=7;
r5=r3;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r2;
ST(u32,4,(44u+r4),r7,6277317u);
ST(u32,4,(28u+r4),r6,6277321u);
r1=(0u+r1);
L5fc8d0:steps+=7;
r7=LD(u32,4,(0u+r1+(r5<<0)),6277328u);
r6=LD(u32,4,(44u+r4),6277331u);
ST(u32,4,(0u+r1),r7,6277335u);
ST(u32,4,(0u+r6+(r1<<0)),r7,6277337u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(28u+r4),6277343u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6277343u);}
if(!zf){if(steps>=X->end){pc=6277328u;goto out_flags;}goto L5fc8d0;}
L5fc8e6:steps+=3;
r7=LD(u32,4,(36u+r4),6277350u);
r5=LD(u32,4,(16u+r4),6277354u);
r1=LD(u32,4,(52u+r4),6277358u);
L5fc8f2:steps+=3;
r6=(0u+r0+(r0<<0));
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fc938;
L5fc8f9:steps+=11;
r1=LD(u32,4,(32u+r4),6277369u);
r6=r0;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=r3;
r6=(0u+r2+(r6<<2));
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r3+(r1<<2));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(0u+r0+(r0<<0));
L5fc917:steps+=8;
r5=LD(u32,4,(0u+r6+(r7<<0)),6277399u);
ST(u32,4,(0u+r2+(r1<<0)),r5,6277402u);
r5=LD(u32,4,(0u+r1),6277405u);
ST(u32,4,(0u+r6),r5,6277407u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6277399u;goto out_flags;}goto L5fc917;}
L5fc92c:steps+=3;
r7=LD(u32,4,(36u+r4),6277420u);
r5=LD(u32,4,(16u+r4),6277424u);
r1=LD(u32,4,(52u+r4),6277428u);
L5fc938:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fc960;
L5fc93c:steps+=5;
r1=(0u+(r0<<2));
r2=r1;
r1=r7;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L5fc950:steps+=5;
r2=LD(u32,4,(0u+r7),6277456u);
ST(u32,4,(0u+r1),r2,6277458u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6277456u;goto out_flags;}goto L5fc950;}
L5fc95c:steps+=1;
r1=LD(u32,4,(52u+r4),6277468u);
L5fc960:steps+=6;
{u32 x=LD(u32,4,(20u+r4),6277472u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6277472u);}
{u32 x=LD(u32,4,(24u+r4),6277477u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6277477u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r1),6277485u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r5,6277488u);
if((sf^of)){if(steps>=X->end){pc=6277252u;goto out_flags;}goto L5fc884;}
L5fc97a:steps+=2;
{u32 x=LD(u32,4,r4,6277498u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6277499u);r4+=4;r3=x;}
L5fc97c:steps+=4;
{u32 x=LD(u32,4,r4,6277500u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6277501u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6277505u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fc990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6277520u:goto L5fc990;
case 6277572u:goto L5fc9c4;
case 6277584u:goto L5fc9d0;
case 6277588u:goto L5fc9d4;
case 6277618u:goto L5fc9f2;
case 6277655u:goto L5fca17;
case 6277692u:goto L5fca3c;
case 6277704u:goto L5fca48;
case 6277727u:goto L5fca5f;
default:goto out_flags;}
L5fc990:steps+=15;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6277523u);r4=p;}
r3=LD(u32,4,(24u+r4),6277524u);
r0=LD(u32,4,(280u+r3),6277528u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6277534u);r4=p;}
r5=LD(u32,4,(196u+r3),6277535u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6277541u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(36u+r3),6277544u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6277547u);r4=p;}
r7=LD(u32,4,(388u+r3),6277548u);
ST(u32,4,(24u+r4),r7,6277554u);
ST(u32,4,(28u+r4),r0,6277558u);
ST(u32,4,(16u+r4),r6,6277562u);
if(((sf^of)|zf))goto L5fca5f;
L5fc9c4:steps+=3;
{u32 x=r5,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r5,6277575u);
goto L5fc9d4;
L5fc9d0:steps+=1;
r7=LD(u32,4,(24u+r4),6277584u);
L5fc9d4:steps+=10;
r0=LD(u32,4,(24u+r5),6277588u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(0u+r5),6277591u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6277596u;if(X->exec(X->cpu,21,66872640799000ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6277596u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(56u+r7),6277602u);
r2=LD(u32,4,(60u+r7),6277605u);
r1=LD(u32,4,(0u+r1+(r6<<2)),6277608u);
r7=LD(u32,4,(0u+r2+(r6<<2)),6277611u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fca48;
L5fc9f2:steps+=12;
r6=LD(u32,4,(28u+r4),6277618u);
r2=(2u+r6);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=(0u+r7+(r2<<2));
r2=(0u+(r0<<2));
r5=r2;
r2=r7;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=(0u+r7+(r6<<2));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5fca17:steps+=14;
r5=LD(u32,4,(0u+r1+(r6<<0)),6277655u);
ST(u32,4,(0u+r1+(r2<<0)),r5,6277658u);
r5=LD(u32,4,(0u+r6),6277661u);
ST(u32,4,(0u+r2),r5,6277663u);
r5=LD(u32,4,(0u+r1+(r7<<0)),6277665u);
ST(u32,4,(0u+r1+(r3<<0)),r5,6277668u);
r5=LD(u32,4,(0u+r7),6277671u);
ST(u32,4,(0u+r3),r5,6277673u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=6277655u;goto out_flags;}goto L5fca17;}
L5fca3c:steps+=3;
r6=LD(u32,4,(16u+r4),6277692u);
r3=LD(u32,4,(36u+r4),6277696u);
r5=LD(u32,4,(20u+r4),6277700u);
L5fca48:steps+=6;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(36u+r3),6277710u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,6277713u);
ST(u32,4,(20u+r4),r5,6277717u);
if((sf^of)){if(steps>=X->end){pc=6277584u;goto out_flags;}goto L5fc9d0;}
L5fca5f:steps+=6;
{u32 x=LD(u32,4,r4,6277727u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6277728u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6277729u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6277730u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6277734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fca70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6277744u:goto L5fca70;
case 6277775u:goto L5fca8f;
case 6277781u:goto L5fca95;
case 6277783u:goto L5fca97;
case 6277813u:goto L5fcab5;
case 6277815u:goto L5fcab7;
case 6277819u:goto L5fcabb;
case 6277839u:goto L5fcacf;
case 6277843u:goto L5fcad3;
case 6277860u:goto L5fcae4;
case 6277872u:goto L5fcaf0;
case 6277885u:goto L5fcafd;
case 6277900u:goto L5fcb0c;
case 6277901u:goto L5fcb0d;
default:goto out_flags;}
L5fca70:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6277744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6277745u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6277746u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6277747u);r4=p;}
r6=LD(u32,4,(20u+r4),6277748u);
r0=LD(u32,4,(388u+r6),6277752u);
r3=LD(u32,4,(196u+r6),6277758u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(36u+r6),6277766u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6277769u);
if(((sf^of)|zf))goto L5fcb0d;
L5fca8f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6277775u);r4=p;}
{u32 x=r3,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L5fca97;
L5fca95:steps+=1;
r6=r1;
L5fca97:steps+=12;
r1=LD(u32,4,(24u+r3),6277783u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r3),6277786u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r1;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6277792u;if(X->exec(X->cpu,21,67697274519832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6277792u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r0;
r0=LD(u32,4,(32u+r3),6277802u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6277805u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6277805u;}LOAD_REGS;LOAD_FLAGS;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fcab7;
L5fcab5:steps+=1;
r6=r1;
L5fcab7:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fcacf;
L5fcabb:steps+=8;
r0=(4294967295u+r6);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6277823u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6277823u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r0=LD(u32,4,(16u+r4),6277827u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r0),r1,6277834u);
goto L5fcad3;
L5fcacf:steps+=1;
r0=LD(u32,4,(16u+r4),6277839u);
L5fcad3:steps+=6;
r2=LD(u32,4,(64u+r0),6277843u);
r0=LD(u32,4,(56u+r0+(r2<<2)),6277846u);
r0=LD(u32,4,(0u+r0+(r5<<2)),6277850u);
r2=(0u+r7+(r7<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fcafd;
L5fcae4:steps+=3;
r1=(0u+r0+(r6<<2));
r0=r1;
r4=(0u+r4);
L5fcaf0:steps+=5;
r6=LD(u32,4,(4294967292u+r1),6277872u);
ST(u32,4,(0u+r0),r6,6277875u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6277872u;goto out_flags;}goto L5fcaf0;}
L5fcafd:steps+=5;
r1=LD(u32,4,(24u+r4),6277885u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r1),6277895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6277781u;goto out_flags;}goto L5fca95;}
L5fcb0c:steps+=1;
{u32 x=LD(u32,4,r4,6277900u);r4+=4;r7=x;}
L5fcb0d:steps+=5;
{u32 x=LD(u32,4,r4,6277901u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6277902u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6277903u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6277904u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6277905u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fcb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6277920u:goto L5fcb20;
case 6277942u:goto L5fcb36;
case 6277947u:goto L5fcb3b;
case 6277963u:goto L5fcb4b;
case 6277969u:goto L5fcb51;
case 6277979u:goto L5fcb5b;
case 6277990u:goto L5fcb66;
case 6278003u:goto L5fcb73;
case 6278024u:goto L5fcb88;
default:goto out_flags;}
L5fcb20:steps+=8;
r1=LD(u32,4,(8u+r4),6277920u);
r0=LD(u32,4,(4u+r4),6277924u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6277928u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6277933u);r4=p;}
r6=LD(u32,4,(388u+r0),6277934u);
if(zf)goto L5fcb5b;
L5fcb36:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L5fcb51;
L5fcb3b:steps+=6;
r1=LD(u32,4,(0u+r0),6277947u);
ST(u32,4,(20u+r1),4u,6277949u);
r2=LD(u32,4,(0u+r0),6277956u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6277958u);r4=p;}
r0=LD(u32,4,(0u+r2),6277959u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6277963u,6277961u);r4=p;pc=t;goto out;}
L5fcb4b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6277966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6277967u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6277968u);r4+=4;goto out;}
L5fcb51:steps+=4;
ST(u32,4,(4u+r6),6278480u,6277969u);
{u32 x=LD(u32,4,r4,6277976u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6277977u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6277978u);r4+=4;goto out;}
L5fcb5b:steps+=3;
r1=LD(u32,4,(416u+r0),6277979u);
{u32 x=LD(u8,1,(8u+r1),6277985u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fcb88;
L5fcb66:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6277990u);r4=p;}
ST(u32,4,(4u+r6),6278160u,6277991u);
{u32 t=6277184u,p=r4-4;ST(u32,4,p,6278003u,6277998u);r4=p;pc=t;goto out;}
L5fcb73:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r6),r3,6278006u);
ST(u32,4,(68u+r6),r3,6278009u);
ST(u32,4,(76u+r6),r3,6278012u);
ST(u8,1,(48u+r6),((r3>>0)&255u),6278015u);
ST(u32,4,(52u+r6),r3,6278018u);
{u32 x=LD(u32,4,r4,6278021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6278022u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6278023u);r4+=4;goto out;}
L5fcb88:steps+=6;
ST(u8,1,(48u+r6),((r3>>0)&255u),6278024u);
ST(u32,4,(52u+r6),r3,6278027u);
ST(u32,4,(4u+r6),6278048u,6278030u);
{u32 x=LD(u32,4,r4,6278037u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6278038u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6278039u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fcba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6278048u:goto L5fcba0;
case 6278066u:goto L5fcbb2;
case 6278082u:goto L5fcbc2;
case 6278089u:goto L5fcbc9;
case 6278093u:goto L5fcbcd;
case 6278137u:goto L5fcbf9;
case 6278144u:goto L5fcc00;
case 6278154u:goto L5fcc0a;
case 6278156u:goto L5fcc0c;
default:goto out_flags;}
L5fcba0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6278048u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278049u);r4=p;}
r7=LD(u32,4,(12u+r4),6278050u);
r6=LD(u32,4,(388u+r7),6278054u);
{u32 x=LD(u8,1,(48u+r6),6278060u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fcbcd;
L5fcbb2:steps+=6;
r0=LD(u32,4,(392u+r7),6278066u);
r2=LD(u32,4,(12u+r0),6278072u);
r1=(8u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6278078u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278079u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6278082u,6278080u);r4=p;pc=t;goto out;}
L5fcbc2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fcc0c;
L5fcbc9:steps+=1;
ST(u8,1,(48u+r6),1u,6278089u);
L5fcbcd:steps+=18;
r1=LD(u32,4,(24u+r4),6278093u);
r2=LD(u32,4,(20u+r4),6278097u);
r0=LD(u32,4,(396u+r7),6278101u);
r0=LD(u32,4,(4u+r0),6278107u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6278110u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6278111u);r4=p;}
r5=LD(u32,4,(280u+r7),6278112u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6278118u);r4=p;}
r1=LD(u32,4,(28u+r4),6278119u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278123u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6278124u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6278125u);r4=p;}
r3=(52u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6278129u);r4=p;}
r2=(8u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278134u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6278137u,6278135u);r4=p;pc=t;goto out;}
L5fcbf9:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),6278140u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5fcc0a;
L5fcc00:steps+=2;
ST(u8,1,(48u+r6),0u,6278144u);
ST(u32,4,(0u+r3),0u,6278148u);
L5fcc0a:steps+=2;
{u32 x=LD(u32,4,r4,6278154u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6278155u);r4+=4;r3=x;}
L5fcc0c:steps+=3;
{u32 x=LD(u32,4,r4,6278156u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6278157u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6278158u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fcc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6278160u:goto L5fcc10;
case 6278178u:goto L5fcc22;
case 6278198u:goto L5fcc36;
case 6278209u:goto L5fcc41;
case 6278217u:goto L5fcc49;
case 6278231u:goto L5fcc57;
case 6278240u:goto L5fcc60;
case 6278249u:goto L5fcc69;
case 6278288u:goto L5fcc90;
case 6278303u:goto L5fcc9f;
case 6278322u:goto L5fccb2;
case 6278352u:goto L5fccd0;
case 6278358u:goto L5fccd6;
case 6278361u:goto L5fccd9;
case 6278368u:goto L5fcce0;
case 6278407u:goto L5fcd07;
case 6278418u:goto L5fcd12;
case 6278428u:goto L5fcd1c;
case 6278434u:goto L5fcd22;
case 6278437u:goto L5fcd25;
case 6278474u:goto L5fcd4a;
case 6278476u:goto L5fcd4c;
case 6278480u:goto L5fcd50;
case 6278517u:goto L5fcd75;
default:goto out_flags;}
L5fcc10:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6278160u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278161u);r4=p;}
r7=LD(u32,4,(12u+r4),6278162u);
r6=LD(u32,4,(388u+r7),6278166u);
{u32 x=LD(u8,1,(48u+r6),6278172u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fcc49;
L5fcc22:steps+=7;
r1=LD(u32,4,(64u+r6),6278178u);
r2=LD(u32,4,(56u+r6+(r1<<2)),6278181u);
r0=LD(u32,4,(392u+r7),6278185u);
r0=LD(u32,4,(12u+r0),6278191u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278195u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6278198u,6278196u);r4=p;pc=t;goto out;}
L5fcc36:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fcd4c;
L5fcc41:steps+=2;
{u32 x=LD(u32,4,(76u+r6),6278209u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r6),z,6278209u);}
ST(u8,1,(48u+r6),1u,6278213u);
L5fcc49:steps+=6;
r0=LD(u32,4,(68u+r6),6278217u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6278223u);r4=p;}
r3=LD(u32,4,(28u+r4),6278224u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6278228u);r4=p;}
if(zf)goto L5fccb2;
L5fcc57:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5fcce0;
L5fcc60:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5fcd4a;
L5fcc69:steps+=16;
r2=LD(u32,4,(28u+r4),6278249u);
r0=LD(u32,4,(24u+r4),6278253u);
r1=LD(u32,4,(396u+r7),6278257u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6278263u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278264u);r4=p;}
r2=LD(u32,4,(72u+r6),6278265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278268u);r4=p;}
r0=LD(u32,4,(64u+r6),6278269u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278272u);r4=p;}
r2=LD(u32,4,(56u+r6+(r0<<2)),6278273u);
r0=LD(u32,4,(4u+r1),6278277u);
r5=(52u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6278283u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278284u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278285u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6278288u,6278286u);r4=p;pc=t;goto out;}
L5fcc90:steps+=4;
r1=LD(u32,4,(0u+r5),6278288u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(72u+r6),6278294u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5fcd4a;
L5fcc9f:steps+=4;
r2=LD(u32,4,(28u+r4),6278303u);
ST(u32,4,(68u+r6),0u,6278307u);
{u32 x=LD(u32,4,(0u+r2),6278314u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5fcd4a;
L5fccb2:steps+=7;
r1=LD(u32,4,(76u+r6),6278322u);
ST(u32,4,(52u+r6),0u,6278325u);
r0=LD(u32,4,(280u+r7),6278332u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r6),r0,6278341u);
{u32 x=r1,y=(LD(u32,4,(284u+r7),6278344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fccd9;
L5fccd0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278352u);r4=p;}
{u32 t=6277744u,p=r4-4;ST(u32,4,p,6278358u,6278353u);r4=p;pc=t;goto out;}
L5fccd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fccd9:steps+=1;
ST(u32,4,(68u+r6),1u,6278361u);
L5fcce0:steps+=16;
r0=LD(u32,4,(28u+r4),6278368u);
r1=LD(u32,4,(24u+r4),6278372u);
r2=LD(u32,4,(396u+r7),6278376u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6278382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278383u);r4=p;}
r0=LD(u32,4,(72u+r6),6278384u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6278387u);r4=p;}
r1=LD(u32,4,(64u+r6),6278388u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278391u);r4=p;}
r0=LD(u32,4,(56u+r6+(r1<<2)),6278392u);
r1=LD(u32,4,(4u+r2),6278396u);
r5=(52u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6278402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278404u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6278407u,6278405u);r4=p;pc=t;goto out;}
L5fcd07:steps+=4;
r2=LD(u32,4,(0u+r5),6278407u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(72u+r6),6278413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5fcd4a;
L5fcd12:steps+=3;
r3=1u;
{u32 x=LD(u32,4,(76u+r6),6278423u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fcd25;
L5fcd1c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278428u);r4=p;}
{u32 t=6277520u,p=r4-4;ST(u32,4,p,6278434u,6278429u);r4=p;pc=t;goto out;}
L5fcd22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fcd25:steps+=9;
{u32 x=LD(u32,4,(64u+r6),6278437u),y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r6),z,6278437u);}
ST(u8,1,(48u+r6),0u,6278440u);
r0=LD(u32,4,(280u+r7),6278444u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,6278452u);
r1=LD(u32,4,(280u+r7),6278455u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(72u+r6),r1,6278464u);
ST(u32,4,(68u+r6),2u,6278467u);
L5fcd4a:steps+=2;
{u32 x=LD(u32,4,r4,6278474u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6278475u);r4+=4;r3=x;}
L5fcd4c:steps+=3;
{u32 x=LD(u32,4,r4,6278476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6278477u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6278478u);r4+=4;goto out;}
L5fcd50:steps+=14;
r2=LD(u32,4,(16u+r4),6278480u);
r0=LD(u32,4,(4u+r4),6278484u);
r1=LD(u32,4,(396u+r0),6278488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278494u);r4=p;}
r2=LD(u32,4,(16u+r4),6278495u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278499u);r4=p;}
r2=LD(u32,4,(16u+r4),6278500u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278504u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6278505u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6278507u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6278509u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278511u);r4=p;}
r0=LD(u32,4,(4u+r1),6278512u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6278517u,6278515u);r4=p;pc=t;goto out;}
L5fcd75:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6278520u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fcd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6278528u:goto L5fcd80;
case 6278546u:goto L5fcd92;
case 6278575u:goto L5fcdaf;
case 6278584u:goto L5fcdb8;
case 6278600u:goto L5fcdc8;
case 6278603u:goto L5fcdcb;
case 6278608u:goto L5fcdd0;
case 6278619u:goto L5fcddb;
case 6278625u:goto L5fcde1;
case 6278642u:goto L5fcdf2;
case 6278656u:goto L5fce00;
case 6278695u:goto L5fce27;
case 6278714u:goto L5fce3a;
case 6278715u:goto L5fce3b;
default:goto out_flags;}
L5fcd80:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6278528u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6278529u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6278530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6278531u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),6278534u);
r1=LD(u32,4,(0u+r0),6278537u);
{u32 x=80u,p=r4-4;ST(u32,4,p,x,6278539u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6278541u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6278543u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6278546u,6278544u);r4=p;pc=t;goto out;}
L5fcd92:steps+=7;
r3=r0;
ST(u32,4,(388u+r6),r3,6278548u);
ST(u32,4,(0u+r3),6277920u,6278554u);
r2=LD(u32,4,(416u+r6),6278560u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r2),6278569u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fcddb;
L5fcdaf:steps+=2;
{u32 x=LD(u32,4,(280u+r6),6278575u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fcdcb;
L5fcdb8:steps+=6;
r0=LD(u32,4,(0u+r6),6278584u);
ST(u32,4,(20u+r0),47u,6278586u);
r1=LD(u32,4,(0u+r6),6278593u);
r2=LD(u32,4,(0u+r1),6278595u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6278597u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6278600u,6278598u);r4=p;pc=t;goto out;}
L5fcdc8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fcdcb:steps+=1;
{u32 t=6277008u,p=r4-4;ST(u32,4,p,6278608u,6278603u);r4=p;pc=t;goto out;}
L5fcdd0:steps+=3;
r0=LD(u32,4,(280u+r6),6278608u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5fcde1;
L5fcddb:steps+=1;
r0=LD(u32,4,(280u+r6),6278619u);
L5fcde1:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(36u+r6),6278627u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6278630u);
r0=LD(u32,4,(196u+r6),6278634u);
if(((sf^of)|zf))goto L5fce3b;
L5fcdf2:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278642u);r4=p;}
r7=(36u+r0);
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L5fce00:steps+=15;
r1=LD(u32,4,(0u+r7),6278656u);
r0=LD(u32,4,(4294967272u+r7),6278658u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6278665u;if(X->exec(X->cpu,21,67697274519832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6278665u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(4u+r6),6278671u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),6278674u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278679u);r4=p;}
r0=LD(u32,4,(4294967288u+r7),6278680u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(8u+r2),6278686u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278689u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6278690u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6278692u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6278695u,6278693u);r4=p;pc=t;goto out;}
L5fce27:steps+=7;
ST(u32,4,(0u+r3),r0,6278695u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r6),6278709u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6278656u;goto out_flags;}goto L5fce00;}
L5fce3a:steps+=1;
{u32 x=LD(u32,4,r4,6278714u);r4+=4;r7=x;}
L5fce3b:steps+=5;
{u32 x=LD(u32,4,r4,6278715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6278716u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6278717u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6278718u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6278719u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fce40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6278720u:goto L5fce40;
case 6278744u:goto L5fce58;
case 6278749u:goto L5fce5d;
case 6278754u:goto L5fce62;
case 6278770u:goto L5fce72;
case 6278789u:goto L5fce85;
case 6278795u:goto L5fce8b;
case 6278811u:goto L5fce9b;
case 6278814u:goto L5fce9e;
case 6278837u:goto L5fceb5;
case 6278843u:goto L5fcebb;
case 6278859u:goto L5fcecb;
case 6278862u:goto L5fcece;
case 6278885u:goto L5fcee5;
case 6278891u:goto L5fceeb;
case 6278904u:goto L5fcef8;
case 6278925u:goto L5fcf0d;
case 6278947u:goto L5fcf23;
case 6278959u:goto L5fcf2f;
default:goto out_flags;}
L5fce40:steps+=6;
r1=LD(u32,4,(8u+r4),6278720u);
{u32 x=r1,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(4u+r4),6278727u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6278731u);r4=p;}
r6=LD(u32,4,(396u+r0),6278732u);
if(zf)goto L5fcee5;
L5fce58:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L5fceb5;
L5fce5d:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L5fce85;
L5fce62:steps+=6;
r1=LD(u32,4,(0u+r0),6278754u);
ST(u32,4,(20u+r1),4u,6278756u);
r2=LD(u32,4,(0u+r0),6278763u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278765u);r4=p;}
r0=LD(u32,4,(0u+r2),6278766u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6278770u,6278768u);r4=p;pc=t;goto out;}
L5fce72:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r6),0u,6278773u);
ST(u32,4,(20u+r6),0u,6278780u);
{u32 x=LD(u32,4,r4,6278787u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6278788u);r4+=4;goto out;}
L5fce85:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6278789u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fce9e;
L5fce8b:steps+=6;
r1=LD(u32,4,(0u+r0),6278795u);
ST(u32,4,(20u+r1),4u,6278797u);
r2=LD(u32,4,(0u+r0),6278804u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278806u);r4=p;}
r0=LD(u32,4,(0u+r2),6278807u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6278811u,6278809u);r4=p;pc=t;goto out;}
L5fce9b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fce9e:steps+=5;
ST(u32,4,(4u+r6),6279104u,6278814u);
ST(u32,4,(24u+r6),0u,6278821u);
ST(u32,4,(20u+r6),0u,6278828u);
{u32 x=LD(u32,4,r4,6278835u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6278836u);r4+=4;goto out;}
L5fceb5:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6278837u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fcece;
L5fcebb:steps+=6;
r1=LD(u32,4,(0u+r0),6278843u);
ST(u32,4,(20u+r1),4u,6278845u);
r2=LD(u32,4,(0u+r0),6278852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278854u);r4=p;}
r0=LD(u32,4,(0u+r2),6278855u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6278859u,6278857u);r4=p;pc=t;goto out;}
L5fcecb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fcece:steps+=5;
ST(u32,4,(4u+r6),6279280u,6278862u);
ST(u32,4,(24u+r6),0u,6278869u);
ST(u32,4,(20u+r6),0u,6278876u);
{u32 x=LD(u32,4,r4,6278883u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6278884u);r4+=4;goto out;}
L5fcee5:steps+=2;
{u32 x=LD(u8,1,(74u+r0),6278885u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fcf23;
L5fceeb:steps+=3;
{u32 x=LD(u32,4,(12u+r6),6278891u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),6278976u,6278895u);
if(!zf)goto L5fcf2f;
L5fcef8:steps+=10;
r2=LD(u32,4,(16u+r6),6278904u);
r1=LD(u32,4,(4u+r0),6278907u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6278910u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278912u);r4=p;}
r2=LD(u32,4,(8u+r6),6278913u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6278916u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6278918u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6278919u);r4=p;}
r0=LD(u32,4,(28u+r1),6278920u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6278925u,6278923u);r4=p;pc=t;goto out;}
L5fcf0d:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,6278928u);
ST(u32,4,(24u+r6),0u,6278931u);
ST(u32,4,(20u+r6),0u,6278938u);
{u32 x=LD(u32,4,r4,6278945u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6278946u);r4+=4;goto out;}
L5fcf23:steps+=3;
r1=LD(u32,4,(416u+r0),6278947u);
r2=LD(u32,4,(4u+r1),6278953u);
ST(u32,4,(4u+r6),r2,6278956u);
L5fcf2f:steps+=4;
ST(u32,4,(24u+r6),0u,6278959u);
ST(u32,4,(20u+r6),0u,6278966u);
{u32 x=LD(u32,4,r4,6278973u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6278974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fcf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6278976u:goto L5fcf40;
case 6279006u:goto L5fcf5e;
case 6279008u:goto L5fcf60;
case 6279053u:goto L5fcf8d;
case 6279084u:goto L5fcfac;
default:goto out_flags;}
L5fcf40:steps+=11;
r0=LD(u32,4,(28u+r4),6278976u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6278980u);r4=p;}
r3=LD(u32,4,(28u+r4),6278981u);
{u32 x=r0,y=(LD(u32,4,(0u+r3),6278985u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6278987u);r4=p;}
r6=LD(u32,4,(12u+r4),6278988u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6278992u);r4=p;}
r7=LD(u32,4,(396u+r6),6278993u);
r1=LD(u32,4,(16u+r7),6278999u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5fcf60;
L5fcf5e:steps+=1;
r0=r1;
L5fcf60:steps+=16;
r1=LD(u32,4,(416u+r6),6279008u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6279014u);r4=p;}
ST(u32,4,(20u+r4),0u,6279015u);
r0=LD(u32,4,(12u+r7),6279023u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279030u);r4=p;}
r2=LD(u32,4,(36u+r4),6279031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6279035u);r4=p;}
r0=LD(u32,4,(36u+r4),6279036u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279040u);r4=p;}
r2=LD(u32,4,(36u+r4),6279041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6279045u);r4=p;}
r0=LD(u32,4,(4u+r1),6279046u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279050u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6279053u,6279051u);r4=p;pc=t;goto out;}
L5fcf8d:steps+=12;
r2=LD(u32,4,(44u+r4),6279053u);
r0=LD(u32,4,(0u+r3),6279057u);
r1=LD(u32,4,(424u+r6),6279059u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279065u);r4=p;}
r2=LD(u32,4,(64u+r4),6279066u);
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(12u+r7),6279073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6279076u);r4=p;}
r0=LD(u32,4,(4u+r1),6279077u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279080u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279081u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6279084u,6279082u);r4=p;pc=t;goto out;}
L5fcfac:steps+=7;
r1=LD(u32,4,(60u+r4),6279084u);
{u32 x=LD(u32,4,(0u+r3),6279088u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6279088u);}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6279093u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6279094u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6279095u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6279096u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fcfc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6279104u:goto L5fcfc0;
case 6279126u:goto L5fcfd6;
case 6279149u:goto L5fcfed;
case 6279155u:goto L5fcff3;
case 6279194u:goto L5fd01a;
case 6279203u:goto L5fd023;
case 6279231u:goto L5fd03f;
case 6279244u:goto L5fd04c;
case 6279252u:goto L5fd054;
case 6279261u:goto L5fd05d;
default:goto out_flags;}
L5fcfc0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6279104u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279105u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279106u);r4=p;}
r7=LD(u32,4,(16u+r4),6279107u);
r6=LD(u32,4,(396u+r7),6279111u);
{u32 x=LD(u32,4,(24u+r6),6279117u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(24u+r6);
if(!zf)goto L5fcff3;
L5fcfd6:steps+=11;
r1=LD(u32,4,(16u+r6),6279126u);
r2=LD(u32,4,(20u+r6),6279129u);
r0=LD(u32,4,(4u+r7),6279132u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6279135u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6279137u);r4=p;}
r1=LD(u32,4,(8u+r6),6279138u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279141u);r4=p;}
r2=LD(u32,4,(28u+r0),6279142u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6279145u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279146u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6279149u,6279147u);r4=p;pc=t;goto out;}
L5fcfed:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,6279152u);
L5fcff3:steps+=17;
r1=LD(u32,4,(16u+r6),6279155u);
r2=LD(u32,4,(12u+r6),6279158u);
r0=LD(u32,4,(416u+r7),6279161u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6279167u);r4=p;}
r5=LD(u32,4,(0u+r3),6279168u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6279170u);r4=p;}
r1=LD(u32,4,(36u+r4),6279171u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6279175u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279176u);r4=p;}
r2=LD(u32,4,(40u+r4),6279177u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6279181u);r4=p;}
r1=LD(u32,4,(40u+r4),6279182u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279186u);r4=p;}
r2=LD(u32,4,(4u+r0),6279187u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6279190u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279191u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6279194u,6279192u);r4=p;pc=t;goto out;}
L5fd01a:steps+=4;
r0=LD(u32,4,(0u+r3),6279194u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5fd04c;
L5fd023:steps+=11;
r2=LD(u32,4,(12u+r6),6279203u);
r1=LD(u32,4,(424u+r7),6279206u);
r1=LD(u32,4,(4u+r1),6279212u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6279217u);r4=p;}
ST(u32,4,(24u+r4),r0,6279218u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6279222u);r4=p;}
r0=(0u+r2+(r5<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6279227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279228u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6279231u,6279229u);r4=p;pc=t;goto out;}
L5fd03f:steps+=4;
r0=LD(u32,4,(56u+r4),6279231u);
r2=LD(u32,4,(36u+r4),6279235u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),6279242u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6279242u);}
L5fd04c:steps+=4;
r0=LD(u32,4,(16u+r6),6279244u);
{u32 x=LD(u32,4,(0u+r3),6279247u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6279249u);r4+=4;r5=x;}
if(cf)goto L5fd05d;
L5fd054:steps+=2;
{u32 x=LD(u32,4,(20u+r6),6279252u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6279252u);}
ST(u32,4,(0u+r3),0u,6279255u);
L5fd05d:steps+=4;
{u32 x=LD(u32,4,r4,6279261u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6279262u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6279263u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6279264u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fd070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6279280u:goto L5fd070;
case 6279300u:goto L5fd084;
case 6279323u:goto L5fd09b;
case 6279329u:goto L5fd0a1;
case 6279352u:goto L5fd0b8;
case 6279354u:goto L5fd0ba;
case 6279364u:goto L5fd0c4;
case 6279366u:goto L5fd0c6;
case 6279397u:goto L5fd0e5;
case 6279416u:goto L5fd0f8;
case 6279426u:goto L5fd102;
default:goto out_flags;}
L5fd070:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6279280u);r4=p;}
r3=LD(u32,4,(8u+r4),6279281u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6279285u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279286u);r4=p;}
r6=LD(u32,4,(396u+r3),6279287u);
{u32 x=LD(u32,4,(24u+r6),6279293u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279297u);r4=p;}
if(!zf)goto L5fd0a1;
L5fd084:steps+=11;
r1=LD(u32,4,(16u+r6),6279300u);
r2=LD(u32,4,(20u+r6),6279303u);
r0=LD(u32,4,(4u+r3),6279306u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6279309u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6279311u);r4=p;}
r1=LD(u32,4,(8u+r6),6279312u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279315u);r4=p;}
r2=LD(u32,4,(28u+r0),6279316u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6279319u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6279320u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6279323u,6279321u);r4=p;pc=t;goto out;}
L5fd09b:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r6),r0,6279326u);
L5fd0a1:steps+=8;
r5=LD(u32,4,(40u+r4),6279329u);
r7=LD(u32,4,(16u+r6),6279333u);
r1=LD(u32,4,(0u+r5),6279336u);
r0=LD(u32,4,(44u+r4),6279339u);
{u32 x=r7,y=(LD(u32,4,(24u+r6),6279343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5fd0ba;
L5fd0b8:steps+=1;
r7=r0;
L5fd0ba:steps+=4;
r0=LD(u32,4,(96u+r3),6279354u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6279357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5fd0c6;
L5fd0c4:steps+=1;
r7=r0;
L5fd0c6:steps+=12;
r2=LD(u32,4,(36u+r4),6279366u);
r0=LD(u32,4,(424u+r3),6279370u);
r0=LD(u32,4,(4u+r0),6279376u);
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(24u+r6),6279382u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279385u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6279386u);r4=p;}
r1=LD(u32,4,(12u+r6),6279387u);
r2=(0u+r1+(r2<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279393u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6279394u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6279397u,6279395u);r4=p;pc=t;goto out;}
L5fd0e5:steps+=7;
{u32 x=LD(u32,4,(0u+r5),6279397u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r5),z,6279397u);}
{u32 x=LD(u32,4,(24u+r6),6279400u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r6),z,6279400u);}
r1=LD(u32,4,(24u+r6),6279403u);
r0=LD(u32,4,(16u+r6),6279406u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5fd102;
L5fd0f8:steps+=2;
{u32 x=LD(u32,4,(20u+r6),6279416u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6279416u);}
ST(u32,4,(24u+r6),0u,6279419u);
L5fd102:steps+=5;
{u32 x=LD(u32,4,r4,6279426u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6279427u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6279428u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6279429u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6279430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fd110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6279440u:goto L5fd110;
case 6279454u:goto L5fd11e;
case 6279492u:goto L5fd144;
case 6279510u:goto L5fd156;
case 6279518u:goto L5fd15e;
case 6279540u:goto L5fd174;
case 6279550u:goto L5fd17e;
case 6279569u:goto L5fd191;
case 6279576u:goto L5fd198;
default:goto out_flags;}
L5fd110:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6279440u);r4=p;}
r0=LD(u32,4,(4u+r7),6279441u);
r1=LD(u32,4,(0u+r0),6279444u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6279446u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6279447u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6279449u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279451u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6279454u,6279452u);r4=p;pc=t;goto out;}
L5fd11e:steps+=8;
r5=r0;
ST(u32,4,(396u+r7),r5,6279456u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r5),6278720u,6279465u);
ST(u32,4,(8u+r5),0u,6279472u);
ST(u32,4,(12u+r5),0u,6279479u);
{u32 x=LD(u8,1,(74u+r7),6279486u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd198;
L5fd144:steps+=6;
{u32 x=LD(u8,1,(12u+r4),6279492u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279497u);r4=p;}
r6=LD(u32,4,(276u+r7),6279498u);
ST(u32,4,(16u+r5),r6,6279504u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279507u);r4=p;}
if(zf)goto L5fd17e;
L5fd156:steps+=2;
r0=LD(u32,4,(96u+r7),6279510u);
{u32 t=6189632u,p=r4-4;ST(u32,4,p,6279518u,6279513u);r4=p;pc=t;goto out;}
L5fd15e:steps+=10;
r2=LD(u32,4,(100u+r7),6279518u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r7),6279521u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6279525u);r4=p;}
r0=LD(u32,4,(4u+r7),6279526u);
r0=LD(u32,4,(16u+r0),6279529u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279532u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6279533u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6279535u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279537u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6279540u,6279538u);r4=p;pc=t;goto out;}
L5fd174:steps+=6;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6279543u);r4+=4;r6=x;}
ST(u32,4,(8u+r5),r0,6279544u);
{u32 x=LD(u32,4,r4,6279547u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6279548u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6279549u);r4+=4;goto out;}
L5fd17e:steps+=8;
r2=LD(u32,4,(100u+r7),6279550u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r7),6279553u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u32,4,(4u+r7),6279557u);
r0=LD(u32,4,(8u+r1),6279560u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279563u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6279564u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279566u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6279569u,6279567u);r4=p;pc=t;goto out;}
L5fd191:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r5),r0,6279572u);
{u32 x=LD(u32,4,r4,6279575u);r4+=4;r6=x;}
L5fd198:steps+=3;
{u32 x=LD(u32,4,r4,6279576u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6279577u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6279578u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fd1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6279584u:goto L5fd1a0;
case 6279593u:goto L5fd1a9;
case 6279606u:goto L5fd1b6;
case 6279612u:goto L5fd1bc;
case 6279615u:goto L5fd1bf;
default:goto out_flags;}
L5fd1a0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279584u);r4=p;}
r6=LD(u32,4,(8u+r4),6279585u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd1bf;
L5fd1a9:steps+=4;
{u32 x=1300u,p=r4-4;ST(u32,4,p,x,6279593u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6279598u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279600u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6279606u,6279601u);r4=p;pc=t;goto out;}
L5fd1b6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279606u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6279612u,6279607u);r4=p;pc=t;goto out;}
L5fd1bc:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fd1bf:steps+=2;
{u32 x=LD(u32,4,r4,6279615u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6279616u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fd1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6279632u:goto L5fd1d0;
case 6279645u:goto L5fd1dd;
case 6279653u:goto L5fd1e5;
case 6279665u:goto L5fd1f1;
case 6279673u:goto L5fd1f9;
case 6279676u:goto L5fd1fc;
case 6279684u:goto L5fd204;
case 6279693u:goto L5fd20d;
case 6279703u:goto L5fd217;
case 6279715u:goto L5fd223;
case 6279726u:goto L5fd22e;
case 6279735u:goto L5fd237;
case 6279769u:goto L5fd259;
case 6279773u:goto L5fd25d;
default:goto out_flags;}
L5fd1d0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279632u);r4=p;}
r6=LD(u32,4,(8u+r4),6279633u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd25d;
L5fd1dd:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279645u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r6),6279648u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd204;
L5fd1e5:steps+=4;
r0=LD(u32,4,(24u+r6),6279653u);
{u32 x=LD(u32,4,(0u+r0+(r7<<2)),6279656u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r0+(r7<<2));
if(zf)goto L5fd1fc;
L5fd1f1:steps+=3;
r1=LD(u32,4,(0u+r0),6279665u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6279667u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6279673u,6279668u);r4=p;pc=t;goto out;}
L5fd1f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fd1fc:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),6279679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6279653u;goto out_flags;}goto L5fd1e5;}
L5fd204:steps+=3;
r2=LD(u32,4,(24u+r6),6279684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279687u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6279693u,6279688u);r4=p;pc=t;goto out;}
L5fd20d:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r6),6279698u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd22e;
L5fd217:steps+=4;
r0=LD(u32,4,(32u+r6),6279703u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6279706u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6279709u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6279715u,6279710u);r4=p;pc=t;goto out;}
L5fd223:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(28u+r6),6279721u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6279703u;goto out_flags;}goto L5fd217;}
L5fd22e:steps+=3;
r2=LD(u32,4,(32u+r6),6279726u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6279729u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6279735u,6279730u);r4=p;pc=t;goto out;}
L5fd237:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6279737u);
ST(u32,4,(4u+r6),r0,6279739u);
ST(u32,4,(8u+r6),r0,6279742u);
ST(u32,4,(12u+r6),r0,6279745u);
ST(u32,4,(16u+r6),r0,6279748u);
ST(u32,4,(20u+r6),r0,6279751u);
ST(u32,4,(24u+r6),r0,6279754u);
ST(u32,4,(28u+r6),r0,6279757u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279760u);r4=p;}
ST(u32,4,(32u+r6),r0,6279761u);
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6279769u,6279764u);r4=p;pc=t;goto out;}
L5fd259:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6279772u);r4+=4;r7=x;}
L5fd25d:steps+=2;
{u32 x=LD(u32,4,r4,6279773u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6279774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fd260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6279776u:goto L5fd260;
case 6279782u:goto L5fd266;
case 6279793u:goto L5fd271;
default:goto out_flags;}
L5fd260:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd271;
L5fd266:steps+=5;
r2=r1;
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf){if(steps>=X->end){pc=6279782u;goto out_flags;}goto L5fd266;}
L5fd271:steps+=1;
{pc=LD(u32,4,r4,6279793u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fd280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6279808u:goto L5fd280;
case 6279833u:goto L5fd299;
case 6279861u:goto L5fd2b5;
case 6279871u:goto L5fd2bf;
case 6279882u:goto L5fd2ca;
case 6279896u:goto L5fd2d8;
case 6279910u:goto L5fd2e6;
case 6279920u:goto L5fd2f0;
case 6279936u:goto L5fd300;
case 6279946u:goto L5fd30a;
case 6279958u:goto L5fd316;
case 6279962u:goto L5fd31a;
case 6279972u:goto L5fd324;
case 6279980u:goto L5fd32c;
case 6279993u:goto L5fd339;
case 6280010u:goto L5fd34a;
case 6280014u:goto L5fd34e;
case 6280018u:goto L5fd352;
case 6280032u:goto L5fd360;
case 6280042u:goto L5fd36a;
case 6280055u:goto L5fd377;
case 6280067u:goto L5fd383;
case 6280073u:goto L5fd389;
case 6280080u:goto L5fd390;
case 6280084u:goto L5fd394;
case 6280094u:goto L5fd39e;
case 6280104u:goto L5fd3a8;
case 6280110u:goto L5fd3ae;
default:goto out_flags;}
L5fd280:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6279811u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6279812u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6279813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6279814u);r4=p;}
{u32 x=1300u,p=r4-4;ST(u32,4,p,x,6279815u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6279822u);r4=p;}
ST(u32,4,(24u+r4),r3,6279824u);
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6279833u,6279828u);r4=p;pc=t;goto out;}
L5fd299:steps+=8;
r6=LD(u32,4,(40u+r4),6279833u);
r7=r0;
r0=LD(u32,4,(36u+r4),6279839u);
r1=LD(u32,4,(28u+r0),6279843u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(24u+r3);
ST(u32,4,(20u+r4),r1,6279852u);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6279861u,6279856u);r4=p;pc=t;goto out;}
L5fd2b5:steps+=3;
ST(u32,4,(0u+r7),r0,6279861u);
r0=(24u+r3);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6279871u,6279866u);r4=p;pc=t;goto out;}
L5fd2bf:steps+=3;
ST(u32,4,(4u+r7),r0,6279871u);
r0=(24u+r3);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6279882u,6279877u);r4=p;pc=t;goto out;}
L5fd2ca:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,6279885u);
r0=(6u+r3);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6279896u,6279891u);r4=p;pc=t;goto out;}
L5fd2d8:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r7),r0,6279899u);
r0=(8u+r3);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6279910u,6279905u);r4=p;pc=t;goto out;}
L5fd2e6:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(12u+r7),6279912u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r7),r0,6279915u);
if(((sf^of)|zf))goto L5fd34e;
L5fd2f0:steps+=3;
r2=(20u+r7);
ST(u32,4,(28u+r4),r2,6279923u);
goto L5fd300;
L5fd300:steps+=2;
r0=3u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6279946u,6279941u);r4=p;pc=t;goto out;}
L5fd30a:steps+=3;
r3=r0;
r0=1u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6279958u,6279953u);r4=p;pc=t;goto out;}
L5fd316:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd32c;
L5fd31a:steps+=2;
r0=5u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6279972u,6279967u);r4=p;pc=t;goto out;}
L5fd324:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5fd32c:steps+=4;
r0=LD(u32,4,(28u+r4),6279980u);
r1=r3;
ST(u32,4,(0u+r0),r3,6279986u);
{u32 t=6279776u,p=r4-4;ST(u32,4,p,6279993u,6279988u);r4=p;pc=t;goto out;}
L5fd339:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6279993u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6279993u);}
{u32 x=LD(u32,4,(28u+r4),6279997u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6279997u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(12u+r7),6280005u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6279936u;goto out_flags;}goto L5fd300;}
L5fd34a:steps+=1;
r3=LD(u32,4,(16u+r4),6280010u);
L5fd34e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd377;
L5fd352:steps+=3;
r5=(276u+r7);
ST(u32,4,(28u+r4),r3,6280024u);
r4=(0u+r4);
L5fd360:steps+=2;
r0=8u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6280042u,6280037u);r4=p;pc=t;goto out;}
L5fd36a:steps+=4;
ST(u32,4,(0u+r5),r0,6280042u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(28u+r4),6280048u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6280048u);}
if(!zf){if(steps>=X->end){pc=6280032u;goto out_flags;}goto L5fd360;}
L5fd377:steps+=4;
r1=LD(u32,4,(20u+r4),6280055u);
r2=LD(u32,4,(28u+r1),6280059u);
{u32 x=LD(u32,4,(16u+r7),6280062u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fd3a8;
L5fd383:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd39e;
L5fd389:steps+=2;
r1=(276u+r7);

L5fd390:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6280080u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fd3a8;
L5fd394:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6280080u;goto out_flags;}goto L5fd390;}
L5fd39e:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,6280096u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6280097u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6280098u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6280099u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6280103u);r4+=4;goto out;}
L5fd3a8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6280104u);r4=p;}
{u32 t=6279584u,p=r4-4;ST(u32,4,p,6280110u,6280105u);r4=p;pc=t;goto out;}
L5fd3ae:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6280113u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6280114u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6280115u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6280118u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6280122u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fd3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6280128u:goto L5fd3c0;
case 6280144u:goto L5fd3d0;
case 6280230u:goto L5fd426;
case 6280247u:goto L5fd437;
case 6280256u:goto L5fd440;
case 6280264u:goto L5fd448;
case 6280274u:goto L5fd452;
case 6280280u:goto L5fd458;
case 6280284u:goto L5fd45c;
case 6280292u:goto L5fd464;
case 6280304u:goto L5fd470;
case 6280320u:goto L5fd480;
case 6280336u:goto L5fd490;
case 6280366u:goto L5fd4ae;
case 6280375u:goto L5fd4b7;
case 6280398u:goto L5fd4ce;
case 6280413u:goto L5fd4dd;
case 6280418u:goto L5fd4e2;
case 6280428u:goto L5fd4ec;
case 6280431u:goto L5fd4ef;
case 6280451u:goto L5fd503;
case 6280474u:goto L5fd51a;
case 6280496u:goto L5fd530;
case 6280500u:goto L5fd534;
case 6280523u:goto L5fd54b;
case 6280541u:goto L5fd55d;
case 6280544u:goto L5fd560;
case 6280585u:goto L5fd589;
case 6280589u:goto L5fd58d;
case 6280598u:goto L5fd596;
default:goto out_flags;}
L5fd3c0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6280131u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6280132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6280133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6280134u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,6280135u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6280137u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6280144u,6280139u);r4=p;pc=t;goto out;}
L5fd3d0:steps+=27;
r5=LD(u32,4,(56u+r4),6280144u);
r2=LD(u32,4,(52u+r4),6280148u);
r7=r0;
r0=LD(u32,4,(48u+r4),6280154u);
r1=LD(u32,4,(4u+r0),6280158u);
r0=LD(u32,4,(12u+r2),6280161u);
r2=LD(u32,4,(16u+r5),6280164u);
r1=LD(u32,4,(28u+r1),6280167u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(32u+r4),r1,6280173u);
r1=LD(u32,4,(3104u+r1),6280177u);
ST(u32,4,(16u+r7),r1,6280183u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r7),r0,6280188u);
r0=LD(u32,4,(12u+r5),6280191u);
ST(u32,4,(20u+r7),r1,6280194u);
r1=LD(u32,4,(0u+r1),6280197u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6280201u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6280203u);r4=p;}
ST(u32,4,(48u+r4),r7,6280204u);
ST(u32,4,(32u+r4),r6,6280208u);
ST(u32,4,(36u+r4),r6,6280212u);
ST(u32,4,(0u+r7),r5,6280216u);
ST(u32,4,(8u+r7),r0,6280218u);
ST(u32,4,(56u+r4),r1,6280221u);
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6280230u,6280225u);r4=p;pc=t;goto out;}
L5fd426:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),6280233u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
ST(u32,4,(24u+r7),r3,6280238u);
if(((sf^of)|zf))goto L5fd4ce;
L5fd437:steps+=3;
{u32 x=r5,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(44u+r4),r5,6280250u);
r7=r7;
L5fd440:steps+=2;
r1=LD(u32,4,(0u+r5),6280256u);
{u32 t=6283632u,p=r4-4;ST(u32,4,p,6280264u,6280259u);r4=p;pc=t;goto out;}
L5fd448:steps+=4;
r5=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r5,6280268u);
if(zf)goto L5fd4b7;
L5fd452:steps+=2;
{u32 x=r5,y=(LD(u32,4,(20u+r4),6280274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd45c;
L5fd458:steps+=1;
ST(u32,4,(20u+r4),r5,6280280u);
L5fd45c:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6280284u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6280286u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6280292u,6280287u);r4=p;pc=t;goto out;}
L5fd464:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3+(r6<<2)),r0,6280299u);
if(((sf^of)|zf))goto L5fd4b7;
L5fd470:steps+=4;
r2=LD(u32,4,(48u+r4),6280304u);
r0=LD(u32,4,(16u+r4),6280308u);
r0=(276u+r2+(r0<<2));

L5fd480:steps+=5;
r5=LD(u32,4,(44u+r4),6280320u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r5),6280331u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd4ae;
L5fd490:steps+=8;
r2=LD(u32,4,(0u+r0),6280336u);
r5=LD(u32,4,(24u+r4),6280338u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(LD(u32,4,(3104u+r5),6280345u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=LD(u32,4,(0u+r3+(r6<<2)),6280351u);
{u32 x=LD(u32,4,(16u+r4),6280354u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6280354u);}
ST(u32,4,(0u+r5+(r1<<2)),r2,6280359u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5fd4ae:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),6280369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6280320u;goto out_flags;}goto L5fd480;}
L5fd4b7:steps+=6;
r5=LD(u32,4,(44u+r4),6280375u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6280385u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r5,6280388u);
if((sf^of)){if(steps>=X->end){pc=6280256u;goto out_flags;}goto L5fd440;}
L5fd4ce:steps+=5;
r2=LD(u32,4,(40u+r4),6280398u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r7),6280405u);
ST(u32,4,(28u+r7),r1,6280408u);
if(((sf^of)|zf))goto L5fd4ef;
L5fd4dd:steps+=2;
r0=r1;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5fd4e2:steps+=4;
r6=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6280418u;goto out_flags;}goto L5fd4e2;}
L5fd4ec:steps+=1;
ST(u32,4,(28u+r7),r0,6280428u);
L5fd4ef:steps+=7;
r1=LD(u32,4,(28u+r7),6280431u);
r0=LD(u32,4,(20u+r4),6280434u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6280442u);r4=p;}
ST(u32,4,(12u+r7),r0,6280443u);
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6280451u,6280446u);r4=p;pc=t;goto out;}
L5fd503:steps+=8;
ST(u32,4,(48u+r4),r0,6280451u);
ST(u32,4,(32u+r7),r0,6280455u);
r0=LD(u32,4,(28u+r7),6280458u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6280468u);
if(((sf^of)|zf))goto L5fd596;
L5fd51a:steps+=5;
r1=LD(u32,4,(8u+r7),6280474u);
r2=r0;
ST(u32,4,(24u+r4),r2,6280479u);
ST(u32,4,(48u+r4),r1,6280483u);
goto L5fd534;
L5fd530:steps+=1;
r0=LD(u32,4,(28u+r4),6280496u);
L5fd534:steps+=9;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6280501u;if(X->exec(X->cpu,21,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6280501u;}LOAD_REGS;LOAD_FLAGS;
r3=r5;
r6=r0;
r0=LD(u32,4,(40u+r4),6280509u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6280517u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6280523u,6280518u);r4=p;pc=t;goto out;}
L5fd54b:steps+=6;
r2=LD(u32,4,(48u+r4),6280523u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(40u+r4),6280532u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r5<<2)),r0,6280536u);
if(((sf^of)|zf))goto L5fd58d;
L5fd55d:steps+=1;
r1=(0u+r1);
L5fd560:steps+=16;
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6280547u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6280547u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6280562u;if(X->exec(X->cpu,21,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6280562u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(LD(u32,4,(40u+r4),6280566u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(44u+r4),6280570u);
r6=r0;
r0=LD(u32,4,(0u+r2+(r5<<2)),6280576u);
ST(u32,4,(4294967292u+r0+(r1<<2)),r7,6280579u);
if((sf^of)){if(steps>=X->end){pc=6280544u;goto out_flags;}goto L5fd560;}
L5fd589:steps+=1;
r7=LD(u32,4,(32u+r4),6280585u);
L5fd58d:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(24u+r4),6280592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6280496u;goto out_flags;}goto L5fd530;}
L5fd596:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,6280600u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6280601u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6280602u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6280603u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6280607u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fd5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6280608u:goto L5fd5a0;
case 6280681u:goto L5fd5e9;
case 6280691u:goto L5fd5f3;
case 6280701u:goto L5fd5fd;
case 6280712u:goto L5fd608;
case 6280725u:goto L5fd615;
case 6280727u:goto L5fd617;
case 6280739u:goto L5fd623;
case 6280753u:goto L5fd631;
case 6280756u:goto L5fd634;
case 6280761u:goto L5fd639;
case 6280766u:goto L5fd63e;
case 6280775u:goto L5fd647;
case 6280786u:goto L5fd652;
case 6280795u:goto L5fd65b;
case 6280822u:goto L5fd676;
case 6280830u:goto L5fd67e;
case 6280835u:goto L5fd683;
case 6280847u:goto L5fd68f;
case 6280864u:goto L5fd6a0;
case 6280873u:goto L5fd6a9;
case 6280881u:goto L5fd6b1;
case 6280899u:goto L5fd6c3;
case 6280930u:goto L5fd6e2;
case 6280949u:goto L5fd6f5;
case 6280972u:goto L5fd70c;
case 6280980u:goto L5fd714;
case 6280997u:goto L5fd725;
case 6281005u:goto L5fd72d;
case 6281035u:goto L5fd74b;
case 6281048u:goto L5fd758;
case 6281066u:goto L5fd76a;
case 6281084u:goto L5fd77c;
default:goto out_flags;}
L5fd5a0:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6280608u);r4=p;}
r5=r4;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6280614u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6280621u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6280624u);r4=p;}
r3=LD(u32,4,(12u+r5),6280625u);
r1=LD(u32,4,(0u+r3),6280628u);
r0=LD(u32,4,(20u+r3),6280630u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6280633u);r4=p;}
r6=LD(u32,4,(0u+r0),6280634u);
r0=LD(u32,4,(4u+r1),6280636u);
{u32 x=r0,y=(LD(u32,4,(0u+r1),6280639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6280641u);r4=p;}
r7=LD(u32,4,(8u+r1),6280642u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6280646u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6280646u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4294967248u+r5),r6,6280648u);
ST(u32,4,(4294967252u+r5),r1,6280651u);
ST(u32,4,(4294967276u+r5),r7,6280654u);
ST(u32,4,(4294967272u+r5),r0,6280657u);
r0=(4294967295u+r0+(r6<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6280665u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6280665u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
r0=LD(u32,4,(20u+r5),6280669u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6280681u,6280676u);r4=p;pc=t;goto out;}
L5fd5e9:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r5),6280683u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r4,6280686u);
if(((sf^of)|zf))goto L5fd617;
L5fd5f3:steps+=2;
r1=(0u+(r6<<2));
ST(u32,4,(4294967288u+r5),r1,6280698u);
L5fd5fd:steps+=3;
r0=LD(u32,4,(4294967288u+r5),6280701u);
r6=LD(u32,4,(8u+r5),6280704u);
{u32 t=6169680u,p=r4-4;ST(u32,4,p,6280712u,6280707u);r4=p;pc=t;goto out;}
L5fd608:steps+=5;
r2=r4;
ST(u32,4,(0u+r2+(r7<<2)),r0,6280714u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r5),6280720u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6280701u;goto out_flags;}goto L5fd5fd;}
L5fd615:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5fd617:steps+=3;
{u32 x=LD(u32,4,(12u+r3),6280727u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r7,6280730u);
if(((sf^of)|zf))goto L5fd76a;
L5fd623:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967272u+r5),6280741u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r0,6280744u);
if(((sf^of)|zf))goto L5fd758;
L5fd631:steps+=1;
ST(u32,4,(4294967280u+r5),r7,6280753u);
L5fd634:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6280756u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fd683;
L5fd639:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6280761u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd683;
L5fd63e:steps+=3;
r0=LD(u32,4,(8u+r5),6280766u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967288u+r5),r0,6280772u);
L5fd647:steps+=3;
r0=LD(u32,4,(4294967288u+r5),6280775u);
r6=LD(u32,4,(20u+r3),6280778u);
{u32 t=6220064u,p=r4-4;ST(u32,4,p,6280786u,6280781u);r4=p;pc=t;goto out;}
L5fd652:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd76a;
L5fd65b:steps+=9;
r1=LD(u32,4,(4294967264u+r5),6280795u);
r2=LD(u32,4,(0u+r1+(r7<<2)),6280798u);
r1=LD(u32,4,(4294967280u+r5),6280801u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(32u+r3),6280806u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6280809u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),r0,6280814u);
if(zf)goto L5fd76a;
L5fd676:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r5),6280825u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6280775u;goto out_flags;}goto L5fd647;}
L5fd67e:steps+=2;
r0=LD(u32,4,(4294967268u+r5),6280830u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5fd683:steps+=3;
{u32 x=LD(u32,4,(4294967248u+r5),6280835u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r7,6280838u);
if(((sf^of)|zf))goto L5fd74b;
L5fd68f:steps+=4;
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4294967276u+r5),6280849u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(4294967256u+r5),r1,6280853u);
goto L5fd6a0;
L5fd6a0:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4294967272u+r5),6280864u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fd74b;
L5fd6a9:steps+=3;
{u32 x=LD(u32,4,(20u+r5),6280873u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r7,6280876u);
if(((sf^of)|zf))goto L5fd72d;
L5fd6b1:steps+=6;
r1=LD(u32,4,(4294967284u+r5),6280881u);
r6=LD(u32,4,(4294967264u+r5),6280884u);
r7=LD(u32,4,(16u+r5),6280887u);
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5fd6c3:steps+=11;
r1=LD(u32,4,(4294967252u+r5),6280899u);
r0=LD(u32,4,(0u+r1),6280902u);
r1=LD(u32,4,(4294967280u+r5),6280904u);
r2=LD(u32,4,(0u+r6),6280907u);
r2=LD(u32,4,(0u+r1+(r2<<0)),6280909u);
r1=LD(u32,4,(4294967260u+r5),6280912u);
r1=LD(u32,4,(0u+r2+(r1<<2)),6280915u);
r2=LD(u32,4,(4294967252u+r5),6280918u);
{u32 x=r0,y=(LD(u32,4,(4294967256u+r5),6280921u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r2+(r1<<2)),6280924u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd714;
L5fd6e2:steps+=7;
r2=LD(u32,4,(12u+r5),6280930u);
r2=LD(u32,4,(24u+r2),6280933u);
r1=LD(u32,4,(0u+r2+(r1<<2)),6280936u);
r2=LD(u32,4,(4294967284u+r5),6280939u);
r1=LD(u32,4,(0u+r1+(r2<<2)),6280942u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd714;
L5fd6f5:steps+=10;
r2=LD(u32,4,(8u+r5),6280949u);
{u32 x=4294967288u,p=r4-4;ST(u32,4,p,x,6280952u);r4=p;}
{u32 x=LD(u32,4,(4294967276u+r5),6280954u),p=r4-4;ST(u32,4,p,x,6280954u);r4=p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6280960u);r4=p;}
r2=LD(u32,4,(0u+r7+(r6<<0)),6280961u);
r0=(0u+r2+(r0<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6280967u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6280968u);r4=p;}
{u32 t=LD(u32,4,(24u+r5),6280969u),p=r4-4;ST(u32,4,p,6280972u,6280969u);r4=p;pc=t;goto out;}
L5fd70c:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd76a;
L5fd714:steps+=6;
r0=LD(u32,4,(4294967288u+r5),6280980u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r5),6280989u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6280992u);
if((sf^of)){if(steps>=X->end){pc=6280899u;goto out_flags;}goto L5fd6c3;}
L5fd725:steps+=3;
r3=LD(u32,4,(12u+r5),6280997u);
r0=LD(u32,4,(4294967268u+r5),6281000u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5fd72d:steps+=9;
r1=LD(u32,4,(4294967260u+r5),6281005u);
r2=LD(u32,4,(4294967276u+r5),6281008u);
{u32 x=LD(u32,4,(4294967256u+r5),6281011u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967256u+r5),z,6281011u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(4294967248u+r5),6281020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),r1,6281023u);
ST(u32,4,(4294967268u+r5),r0,6281026u);
if((sf^of)){if(steps>=X->end){pc=6280864u;goto out_flags;}goto L5fd6a0;}
L5fd74b:steps+=3;
{u32 x=LD(u32,4,(4294967280u+r5),6281035u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6281035u);}
{u32 x=r0,y=(LD(u32,4,(4294967272u+r5),6281039u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6280756u;goto out_flags;}goto L5fd634;}
L5fd758:steps+=5;
r0=LD(u32,4,(4294967284u+r5),6281048u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r3),6281054u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967284u+r5),r0,6281057u);
if((sf^of)){if(steps>=X->end){pc=6280739u;goto out_flags;}goto L5fd623;}
L5fd76a:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(4294967236u+r5);
{u32 x=LD(u32,4,r4,6281071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6281072u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6281073u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6281074u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6281084u,6281079u);r4=p;pc=t;goto out;}
L5fd77c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6281086u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6281087u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fd780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6281088u:goto L5fd780;
case 6281099u:goto L5fd78b;
case 6281120u:goto L5fd7a0;
case 6281126u:goto L5fd7a6;
case 6281134u:goto L5fd7ae;
case 6281142u:goto L5fd7b6;
case 6281148u:goto L5fd7bc;
case 6281170u:goto L5fd7d2;
default:goto out_flags;}
L5fd780:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6281088u);r4=p;}
r6=LD(u32,4,(24u+r4),6281089u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd7d2;
L5fd78b:steps+=7;
r2=LD(u32,4,(16u+r4),6281099u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281103u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6281104u);r4=p;}
r7=LD(u32,4,(28u+r4),6281105u);
r0=r2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L5fd7a0:steps+=2;
{u32 x=LD(u32,4,(0u+r7+(r0<<0)),6281120u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd7ae;
L5fd7a6:steps+=3;
r3=LD(u32,4,(0u+r0),6281126u);
ST(u32,4,(0u+r2+(r1<<2)),r3,6281128u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5fd7ae:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6281120u;goto out_flags;}goto L5fd7a0;}
L5fd7b6:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6281144u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6281145u);r4+=4;r3=x;}
if(zf)goto L5fd7d2;
L5fd7bc:steps+=5;
{u32 x=LD(u32,4,r4,6281148u);r4+=4;r6=x;}
ST(u32,4,(20u+r4),6220096u,6281149u);
ST(u32,4,(16u+r4),r1,6281157u);
ST(u32,4,(12u+r4),r2,6281161u);
{pc=6280608u;goto out_flags;}
L5fd7d2:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6281172u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6281173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fd7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6281184u:goto L5fd7e0;
case 6281195u:goto L5fd7eb;
case 6281216u:goto L5fd800;
case 6281222u:goto L5fd806;
case 6281230u:goto L5fd80e;
case 6281238u:goto L5fd816;
case 6281244u:goto L5fd81c;
case 6281266u:goto L5fd832;
default:goto out_flags;}
L5fd7e0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6281184u);r4=p;}
r6=LD(u32,4,(24u+r4),6281185u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd832;
L5fd7eb:steps+=7;
r2=LD(u32,4,(16u+r4),6281195u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281199u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6281200u);r4=p;}
r7=LD(u32,4,(28u+r4),6281201u);
r0=r2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L5fd800:steps+=2;
{u32 x=LD(u32,4,(0u+r7+(r0<<0)),6281216u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd80e;
L5fd806:steps+=3;
r3=LD(u32,4,(0u+r0),6281222u);
ST(u32,4,(0u+r2+(r1<<2)),r3,6281224u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5fd80e:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6281216u;goto out_flags;}goto L5fd800;}
L5fd816:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6281240u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6281241u);r4+=4;r3=x;}
if(zf)goto L5fd832;
L5fd81c:steps+=5;
{u32 x=LD(u32,4,r4,6281244u);r4+=4;r6=x;}
ST(u32,4,(20u+r4),6220544u,6281245u);
ST(u32,4,(16u+r4),r1,6281253u);
ST(u32,4,(12u+r4),r2,6281257u);
{pc=6280608u;goto out_flags;}
L5fd832:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6281268u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6281269u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fd840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6281280u:goto L5fd840;
case 6281340u:goto L5fd87c;
case 6281363u:goto L5fd893;
case 6281367u:goto L5fd897;
case 6281373u:goto L5fd89d;
case 6281380u:goto L5fd8a4;
case 6281388u:goto L5fd8ac;
case 6281411u:goto L5fd8c3;
case 6281430u:goto L5fd8d6;
case 6281440u:goto L5fd8e0;
case 6281444u:goto L5fd8e4;
case 6281459u:goto L5fd8f3;
case 6281468u:goto L5fd8fc;
case 6281488u:goto L5fd910;
case 6281500u:goto L5fd91c;
case 6281520u:goto L5fd930;
case 6281530u:goto L5fd93a;
case 6281558u:goto L5fd956;
case 6281575u:goto L5fd967;
case 6281603u:goto L5fd983;
case 6281611u:goto L5fd98b;
case 6281627u:goto L5fd99b;
case 6281650u:goto L5fd9b2;
case 6281662u:goto L5fd9be;
case 6281663u:goto L5fd9bf;
default:goto out_flags;}
L5fd840:steps+=23;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(36u+r4),6281283u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281287u);r4=p;}
r3=LD(u32,4,(0u+r0),6281288u);
r0=LD(u32,4,(20u+r0),6281290u);
r1=LD(u32,4,(0u+r0),6281293u);
r0=LD(u32,4,(4u+r3),6281295u);
{u32 x=r0,y=(LD(u32,4,(0u+r3),6281298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6281300u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6281302u);r4=p;}
r7=LD(u32,4,(8u+r3),6281303u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6281306u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6281306u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(44u+r4),6281308u);
ST(u32,4,(36u+r4),r3,6281312u);
ST(u32,4,(24u+r4),r1,6281316u);
ST(u32,4,(20u+r4),r0,6281320u);
r0=(4294967295u+r0+(r1<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6281329u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6281329u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6169680u,p=r4-4;ST(u32,4,p,6281340u,6281335u);r4=p;pc=t;goto out;}
L5fd87c:steps+=9;
r1=LD(u32,4,(60u+r4),6281340u);
ST(u32,4,(28u+r4),r0,6281344u);
r0=LD(u32,4,(0u+r3),6281348u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6281351u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6281351u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r4),r0,6281353u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd8a4;
L5fd893:steps+=1;
r2=LD(u32,4,(56u+r4),6281363u);
L5fd897:steps+=2;
{u32 x=LD(u32,4,(0u+r2+(r0<<2)),6281367u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fd8a4;
L5fd89d:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6281367u;goto out_flags;}goto L5fd897;}
L5fd8a4:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd9bf;
L5fd8ac:steps+=9;
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6281391u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6281391u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(48u+r4),6281393u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6281397u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(12u+r7),6281400u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(((sf^of)|zf))goto L5fd9be;
L5fd8c3:steps+=3;
{u32 x=LD(u32,4,(24u+r4),6281411u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6281416u);
if(((sf^of)|zf))goto L5fd9b2;
L5fd8d6:steps+=3;
r1=LD(u32,4,(32u+r4),6281430u);
ST(u32,4,(20u+r4),r1,6281434u);
r7=r7;
L5fd8e0:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fd910;
L5fd8e4:steps+=4;
r0=LD(u32,4,(48u+r4),6281444u);
r6=LD(u32,4,(20u+r7),6281448u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6220064u,p=r4-4;ST(u32,4,p,6281459u,6281454u);r4=p;pc=t;goto out;}
L5fd8f3:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd9be;
L5fd8fc:steps+=6;
r2=LD(u32,4,(32u+r7),6281468u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6281471u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),6281476u);
ST(u32,4,(0u+r1),r0,6281480u);
if(zf)goto L5fd9be;
L5fd910:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(28u+r4),6281490u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fd99b;
L5fd91c:steps+=4;
r6=LD(u32,4,(16u+r4),6281500u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(36u+r4),6281507u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5fd930;
L5fd930:steps+=3;
r2=LD(u32,4,(16u+r4),6281520u);
{u32 x=r2,y=(LD(u32,4,(24u+r4),6281524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fd99b;
L5fd93a:steps+=9;
r0=LD(u32,4,(20u+r4),6281530u);
r1=LD(u32,4,(0u+r0),6281534u);
r0=LD(u32,4,(0u+r1+(r7<<2)),6281536u);
r1=r5;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(40u+r4),6281548u);
{u32 x=LD(u32,4,(20u+r1+(r0<<2)),6281552u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd98b;
L5fd956:steps+=6;
r2=LD(u32,4,(52u+r4),6281558u);
r1=LD(u32,4,(24u+r2),6281562u);
r2=LD(u32,4,(0u+r1+(r0<<2)),6281565u);
r0=LD(u32,4,(0u+r2+(r5<<2)),6281568u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd98b;
L5fd967:steps+=11;
r1=LD(u32,4,(48u+r4),6281575u);
r2=LD(u32,4,(64u+r4),6281579u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281586u);r4=p;}
r1=LD(u32,4,(60u+r4),6281587u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281591u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281593u);r4=p;}
r0=r3;
r1=r6;
{u32 t=6221008u,p=r4-4;ST(u32,4,p,6281603u,6281598u);r4=p;pc=t;goto out;}
L5fd983:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd9be;
L5fd98b:steps+=5;
{u32 x=LD(u32,4,(16u+r4),6281611u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6281611u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(28u+r4),6281621u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6281520u;goto out_flags;}goto L5fd930;}
L5fd99b:steps+=5;
r2=LD(u32,4,(24u+r4),6281627u);
{u32 x=LD(u32,4,(20u+r4),6281631u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6281631u);}
{u32 x=LD(u32,4,(16u+r4),6281636u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(52u+r4),6281640u);
if((sf^of)){if(steps>=X->end){pc=6281440u;goto out_flags;}goto L5fd8e0;}
L5fd9b2:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(12u+r7),6281653u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6281411u;goto out_flags;}goto L5fd8c3;}
L5fd9be:steps+=1;
{u32 x=LD(u32,4,r4,6281662u);r4+=4;r5=x;}
L5fd9bf:steps+=6;
{u32 x=LD(u32,4,r4,6281663u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6281664u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6281667u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6281671u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fd9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6281680u:goto L5fd9d0;
case 6281689u:goto L5fd9d9;
case 6281702u:goto L5fd9e6;
case 6281708u:goto L5fd9ec;
case 6281711u:goto L5fd9ef;
default:goto out_flags;}
L5fd9d0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6281680u);r4=p;}
r6=LD(u32,4,(8u+r4),6281681u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fd9ef;
L5fd9d9:steps+=4;
{u32 x=3216u,p=r4-4;ST(u32,4,p,x,6281689u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6281694u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6281696u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6281702u,6281697u);r4=p;pc=t;goto out;}
L5fd9e6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6281702u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6281708u,6281703u);r4=p;pc=t;goto out;}
L5fd9ec:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fd9ef:steps+=2;
{u32 x=LD(u32,4,r4,6281711u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6281712u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fda00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6281728u:goto L5fda00;
case 6281741u:goto L5fda0d;
case 6281751u:goto L5fda17;
case 6281769u:goto L5fda29;
case 6281787u:goto L5fda3b;
case 6281800u:goto L5fda48;
case 6281809u:goto L5fda51;
case 6281818u:goto L5fda5a;
case 6281827u:goto L5fda63;
case 6281836u:goto L5fda6c;
case 6281867u:goto L5fda8b;
case 6281871u:goto L5fda8f;
default:goto out_flags;}
L5fda00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6281728u);r4=p;}
r6=LD(u32,4,(8u+r4),6281729u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fda8f;
L5fda0d:steps+=5;
r0=LD(u32,4,(4u+r6),6281741u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6281744u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r0),6281747u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fda48;
L5fda17:steps+=7;
r1=LD(u32,4,(16u+r6),6281751u);
r2=LD(u32,4,(0u+r1+(r7<<2)),6281754u);
r0=LD(u32,4,(8u+r6),6281757u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6281760u);
r2=LD(u32,4,(12u+r2),6281763u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281766u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6281769u,6281767u);r4=p;pc=t;goto out;}
L5fda29:steps+=7;
r0=LD(u32,4,(20u+r6),6281769u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6281772u);
r2=LD(u32,4,(12u+r6),6281775u);
r0=LD(u32,4,(0u+r2+(r7<<2)),6281778u);
r1=LD(u32,4,(12u+r1),6281781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281784u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6281787u,6281785u);r4=p;pc=t;goto out;}
L5fda3b:steps+=5;
r2=LD(u32,4,(4u+r6),6281787u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(0u+r2),6281796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6281751u;goto out_flags;}goto L5fda17;}
L5fda48:steps+=3;
r0=LD(u32,4,(16u+r6),6281800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281803u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6281809u,6281804u);r4=p;pc=t;goto out;}
L5fda51:steps+=3;
r1=LD(u32,4,(20u+r6),6281809u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281812u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6281818u,6281813u);r4=p;pc=t;goto out;}
L5fda5a:steps+=3;
r2=LD(u32,4,(8u+r6),6281818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281821u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6281827u,6281822u);r4=p;pc=t;goto out;}
L5fda63:steps+=3;
r0=LD(u32,4,(12u+r6),6281827u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281830u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6281836u,6281831u);r4=p;pc=t;goto out;}
L5fda6c:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,6281838u);
ST(u32,4,(4u+r6),r0,6281840u);
ST(u32,4,(8u+r6),r0,6281843u);
ST(u32,4,(12u+r6),r0,6281846u);
ST(u32,4,(16u+r6),r0,6281849u);
ST(u32,4,(20u+r6),r0,6281852u);
ST(u32,4,(24u+r6),r0,6281855u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6281858u);r4=p;}
ST(u32,4,(28u+r6),r0,6281859u);
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6281867u,6281862u);r4=p;pc=t;goto out;}
L5fda8b:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6281870u);r4+=4;r7=x;}
L5fda8f:steps+=2;
{u32 x=LD(u32,4,r4,6281871u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6281872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fdaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6281888u:goto L5fdaa0;
case 6281918u:goto L5fdabe;
case 6281948u:goto L5fdadc;
case 6281963u:goto L5fdaeb;
case 6281980u:goto L5fdafc;
case 6281997u:goto L5fdb0d;
case 6282020u:goto L5fdb24;
case 6282054u:goto L5fdb46;
case 6282058u:goto L5fdb4a;
case 6282108u:goto L5fdb7c;
case 6282158u:goto L5fdbae;
case 6282193u:goto L5fdbd1;
case 6282197u:goto L5fdbd5;
default:goto out_flags;}
L5fdaa0:steps+=12;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(28u+r4),6281891u);
r0=LD(u32,4,(4u+r0),6281895u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6281898u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6281899u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6281900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6281901u);r4=p;}
r7=LD(u32,4,(28u+r0),6281902u);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6281905u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6281907u);r4=p;}
ST(u32,4,(44u+r4),r0,6281909u);
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6281918u,6281913u);r4=p;pc=t;goto out;}
L5fdabe:steps+=10;
r3=LD(u32,4,(60u+r4),6281918u);
r2=LD(u32,4,(0u+r3),6281922u);
r1=LD(u32,4,(56u+r4),6281924u);
r5=r0;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6281930u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281932u);r4=p;}
ST(u32,4,(48u+r4),r5,6281933u);
ST(u32,4,(4u+r5),r3,6281937u);
ST(u32,4,(0u+r5),r1,6281940u);
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6281948u,6281943u);r4=p;pc=t;goto out;}
L5fdadc:steps+=6;
r6=r0;
r0=LD(u32,4,(0u+r3),6281950u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6281952u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6281954u);r4=p;}
ST(u32,4,(8u+r5),r6,6281955u);
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6281963u,6281958u);r4=p;pc=t;goto out;}
L5fdaeb:steps+=6;
r1=LD(u32,4,(0u+r3),6281963u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6281965u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6281967u);r4=p;}
ST(u32,4,(52u+r4),r0,6281968u);
ST(u32,4,(12u+r5),r0,6281972u);
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6281980u,6281975u);r4=p;pc=t;goto out;}
L5fdafc:steps+=6;
r2=LD(u32,4,(0u+r3),6281980u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6281982u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6281984u);r4=p;}
ST(u32,4,(56u+r4),r0,6281985u);
ST(u32,4,(16u+r5),r0,6281989u);
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6281997u,6281992u);r4=p;pc=t;goto out;}
L5fdb0d:steps+=5;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r3),6282000u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r5),r0,6282003u);
ST(u32,4,(52u+r4),0u,6282006u);
if(((sf^of)|zf))goto L5fdbd5;
L5fdb24:steps+=10;
r2=LD(u32,4,(16u+r4),6282020u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6282026u);
r0=LD(u32,4,(20u+r4),6282030u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=(1092u+r3);
ST(u32,4,(16u+r4),r2,6282044u);
ST(u32,4,(28u+r4),r0,6282048u);
goto L5fdb4a;
L5fdb46:steps+=1;
r2=LD(u32,4,(16u+r4),6282054u);
L5fdb4a:steps+=14;
r0=LD(u32,4,(4294967232u+r5),6282058u);
r1=LD(u32,4,(0u+r5),6282061u);
ST(u32,4,(20u+r4),r1,6282064u);
r1=LD(u32,4,(1056u+r7+(r0<<2)),6282068u);
r1=LD(u32,4,(7730668u+(r1<<2)),6282075u);
ST(u32,4,(0u+r2+(r6<<0)),r1,6282082u);
r2=LD(u32,4,(1312u+r7+(r0<<2)),6282085u);
r0=LD(u32,4,(48u+r4),6282092u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6282096u);r4=p;}
r2=LD(u32,4,(48u+r4),6282097u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6282101u);r4=p;}
r0=LD(u32,4,(4u+r1),6282102u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6282105u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6282108u,6282106u);r4=p;pc=t;goto out;}
L5fdb7c:steps+=14;
r1=LD(u32,4,(32u+r4),6282108u);
ST(u32,4,(0u+r6),r0,6282112u);
r2=LD(u32,4,(1568u+r7+(r1<<2)),6282114u);
r0=LD(u32,4,(7730676u+(r2<<2)),6282121u);
r2=LD(u32,4,(36u+r4),6282128u);
ST(u32,4,(0u+r2+(r6<<0)),r0,6282132u);
r1=LD(u32,4,(1824u+r7+(r1<<2)),6282135u);
r2=LD(u32,4,(60u+r4),6282142u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6282146u);r4=p;}
r1=LD(u32,4,(60u+r4),6282147u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6282151u);r4=p;}
r2=LD(u32,4,(4u+r0),6282152u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6282155u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6282158u,6282156u);r4=p;pc=t;goto out;}
L5fdbae:steps+=10;
r1=LD(u32,4,(52u+r4),6282158u);
ST(u32,4,(0u+r1+(r6<<0)),r0,6282162u);
r0=LD(u32,4,(76u+r4),6282165u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r3),6282181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,6282183u);
if((sf^of)){if(steps>=X->end){pc=6282054u;goto out_flags;}goto L5fdb46;}
L5fdbd1:steps+=1;
r5=LD(u32,4,(32u+r4),6282193u);
L5fdbd5:steps+=10;
r2=LD(u32,4,(36u+r4),6282197u);
r0=LD(u32,4,(4u+r2),6282201u);
{u32 x=LD(u32,4,r4,6282204u);r4+=4;r7=x;}
ST(u32,4,(24u+r5),r0,6282205u);
{u32 x=LD(u32,4,r4,6282208u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6282211u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6282212u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6282216u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fdbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6282224u:goto L5fdbf0;
case 6282243u:goto L5fdc03;
case 6282269u:goto L5fdc1d;
case 6282286u:goto L5fdc2e;
case 6282290u:goto L5fdc32;
case 6282300u:goto L5fdc3c;
case 6282307u:goto L5fdc43;
case 6282313u:goto L5fdc49;
case 6282323u:goto L5fdc53;
case 6282331u:goto L5fdc5b;
case 6282341u:goto L5fdc65;
case 6282362u:goto L5fdc7a;
case 6282368u:goto L5fdc80;
case 6282380u:goto L5fdc8c;
case 6282385u:goto L5fdc91;
case 6282405u:goto L5fdca5;
case 6282410u:goto L5fdcaa;
case 6282421u:goto L5fdcb5;
case 6282429u:goto L5fdcbd;
case 6282437u:goto L5fdcc5;
case 6282452u:goto L5fdcd4;
case 6282460u:goto L5fdcdc;
case 6282482u:goto L5fdcf2;
case 6282492u:goto L5fdcfc;
case 6282500u:goto L5fdd04;
case 6282505u:goto L5fdd09;
case 6282516u:goto L5fdd14;
case 6282528u:goto L5fdd20;
case 6282538u:goto L5fdd2a;
case 6282545u:goto L5fdd31;
case 6282560u:goto L5fdd40;
case 6282573u:goto L5fdd4d;
case 6282579u:goto L5fdd53;
case 6282589u:goto L5fdd5d;
case 6282598u:goto L5fdd66;
case 6282608u:goto L5fdd70;
case 6282616u:goto L5fdd78;
case 6282626u:goto L5fdd82;
case 6282633u:goto L5fdd89;
case 6282651u:goto L5fdd9b;
case 6282661u:goto L5fdda5;
case 6282667u:goto L5fddab;
default:goto out_flags;}
L5fdbf0:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6282227u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6282228u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6282229u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6282230u);r4=p;}
{u32 x=3216u,p=r4-4;ST(u32,4,p,x,6282231u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6282236u);r4=p;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6282243u,6282238u);r4=p;pc=t;goto out;}
L5fdc03:steps+=8;
r3=r0;
r0=LD(u32,4,(36u+r4),6282245u);
r1=LD(u32,4,(28u+r0),6282249u);
{u32 x=3216u,p=r4-4;ST(u32,4,p,x,6282252u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6282257u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6282259u);r4=p;}
ST(u32,4,(40u+r4),r1,6282260u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6282269u,6282264u);r4=p;pc=t;goto out;}
L5fdc1d:steps+=4;
r6=LD(u32,4,(52u+r4),6282269u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6282286u,6282281u);r4=p;pc=t;goto out;}
L5fdc2e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fdc43;
L5fdc32:steps+=2;
r0=4u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6282300u,6282295u);r4=p;pc=t;goto out;}
L5fdc3c:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,6282303u);
goto L5fdc49;
L5fdc43:steps+=1;
ST(u32,4,(0u+r3),1u,6282307u);
L5fdc49:steps+=2;
r0=1u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6282323u,6282318u);r4=p;pc=t;goto out;}
L5fdc53:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fdcf2;
L5fdc5b:steps+=2;
r0=8u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6282341u,6282336u);r4=p;pc=t;goto out;}
L5fdc65:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1164u+r3),r0,6282346u);
ST(u32,4,(16u+r4),0u,6282352u);
if(((sf^of)|zf))goto L5fdcf2;
L5fdc7a:steps+=1;
r5=(2192u+r3);
L5fdc80:steps+=3;
r2=LD(u32,4,(28u+r4),6282368u);
r1=LD(u32,4,(4u+r2),6282372u);
{u32 t=6169600u,p=r4-4;ST(u32,4,p,6282380u,6282375u);r4=p;pc=t;goto out;}
L5fdc8c:steps+=1;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6282385u,6282380u);r4=p;pc=t;goto out;}
L5fdc91:steps+=5;
r7=r0;
r0=LD(u32,4,(28u+r4),6282387u);
ST(u32,4,(4294966272u+r5),r7,6282391u);
r1=LD(u32,4,(4u+r0),6282397u);
{u32 t=6169600u,p=r4-4;ST(u32,4,p,6282405u,6282400u);r4=p;pc=t;goto out;}
L5fdca5:steps+=1;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6282410u,6282405u);r4=p;pc=t;goto out;}
L5fdcaa:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),r0,6282412u);
if((sf^of))goto L5fdda5;
L5fdcb5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fdda5;
L5fdcbd:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fdda5;
L5fdcc5:steps+=4;
r1=LD(u32,4,(28u+r4),6282437u);
r1=LD(u32,4,(4u+r1),6282441u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fdda5;
L5fdcd4:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fdda5;
L5fdcdc:steps+=6;
r0=LD(u32,4,(16u+r4),6282460u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(1164u+r3),6282470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6282476u);
if((sf^of)){if(steps>=X->end){pc=6282368u;goto out_flags;}goto L5fdc80;}
L5fdcf2:steps+=2;
r0=2u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6282492u,6282487u);r4=p;pc=t;goto out;}
L5fdcfc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5fdda5;
L5fdd04:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6282500u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fdd40;
L5fdd09:steps+=4;
r2=LD(u32,4,(28u+r4),6282505u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4u+r2),6282511u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fdd40;
L5fdd14:steps+=2;
r5=(4u+r3);
goto L5fdd20;
L5fdd20:steps+=2;
r0=4u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6282538u,6282533u);r4=p;pc=t;goto out;}
L5fdd2a:steps+=3;
ST(u32,4,(0u+r5),r0,6282538u);
{u32 x=r0,y=(LD(u32,4,(0u+r3),6282541u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fdda5;
L5fdd31:steps+=5;
r0=LD(u32,4,(28u+r4),6282545u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r0),6282555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6282528u;goto out_flags;}goto L5fdd20;}
L5fdd40:steps+=3;
{u32 x=LD(u32,4,(0u+r3),6282560u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6282563u);
if(((sf^of)|zf))goto L5fdd9b;
L5fdd4d:steps+=1;
r7=(1092u+r3);
L5fdd53:steps+=2;
r0=8u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6282589u,6282584u);r4=p;pc=t;goto out;}
L5fdd5d:steps+=3;
r5=LD(u32,4,(20u+r4),6282589u);
{u32 x=r0,y=(LD(u32,4,(16u+r5),6282593u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fdda5;
L5fdd66:steps+=2;
r0=8u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6282608u,6282603u);r4=p;pc=t;goto out;}
L5fdd70:steps+=3;
ST(u32,4,(4294967232u+r7),r0,6282608u);
{u32 x=r0,y=(LD(u32,4,(20u+r5),6282611u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fdda5;
L5fdd78:steps+=2;
r0=8u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6282626u,6282621u);r4=p;pc=t;goto out;}
L5fdd82:steps+=3;
ST(u32,4,(0u+r7),r0,6282626u);
{u32 x=r0,y=(LD(u32,4,(24u+r5),6282628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fdda5;
L5fdd89:steps+=6;
r0=LD(u32,4,(16u+r4),6282633u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r3),6282643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6282645u);
if((sf^of)){if(steps>=X->end){pc=6282579u;goto out_flags;}goto L5fdd53;}
L5fdd9b:steps+=7;
{u32 x=LD(u32,4,r4,6282651u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6282652u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6282653u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6282656u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6282660u);r4+=4;goto out;}
L5fdda5:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6282661u);r4=p;}
{u32 t=6281680u,p=r4-4;ST(u32,4,p,6282667u,6282662u);r4=p;pc=t;goto out;}
L5fddab:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6282670u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6282671u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6282672u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6282675u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6282679u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fddc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6282688u:goto L5fddc0;
case 6282769u:goto L5fde11;
case 6282779u:goto L5fde1b;
case 6282789u:goto L5fde25;
case 6282799u:goto L5fde2f;
case 6282810u:goto L5fde3a;
case 6282839u:goto L5fde57;
case 6282866u:goto L5fde72;
case 6282898u:goto L5fde92;
case 6282919u:goto L5fdea7;
case 6282932u:goto L5fdeb4;
case 6282944u:goto L5fdec0;
case 6282962u:goto L5fded2;
case 6282970u:goto L5fdeda;
case 6282985u:goto L5fdee9;
case 6282993u:goto L5fdef1;
case 6282996u:goto L5fdef4;
case 6283009u:goto L5fdf01;
case 6283022u:goto L5fdf0e;
case 6283040u:goto L5fdf20;
case 6283047u:goto L5fdf27;
case 6283080u:goto L5fdf48;
case 6283095u:goto L5fdf57;
case 6283129u:goto L5fdf79;
case 6283149u:goto L5fdf8d;
case 6283170u:goto L5fdfa2;
case 6283200u:goto L5fdfc0;
case 6283220u:goto L5fdfd4;
case 6283232u:goto L5fdfe0;
case 6283241u:goto L5fdfe9;
case 6283245u:goto L5fdfed;
case 6283252u:goto L5fdff4;
case 6283261u:goto L5fdffd;
case 6283265u:goto L5fe001;
case 6283272u:goto L5fe008;
case 6283279u:goto L5fe00f;
case 6283288u:goto L5fe018;
case 6283291u:goto L5fe01b;
case 6283307u:goto L5fe02b;
case 6283317u:goto L5fe035;
case 6283323u:goto L5fe03b;
case 6283363u:goto L5fe063;
case 6283380u:goto L5fe074;
case 6283387u:goto L5fe07b;
case 6283403u:goto L5fe08b;
case 6283417u:goto L5fe099;
case 6283424u:goto L5fe0a0;
case 6283438u:goto L5fe0ae;
case 6283462u:goto L5fe0c6;
case 6283470u:goto L5fe0ce;
case 6283477u:goto L5fe0d5;
case 6283481u:goto L5fe0d9;
case 6283489u:goto L5fe0e1;
case 6283500u:goto L5fe0ec;
case 6283509u:goto L5fe0f5;
case 6283527u:goto L5fe107;
default:goto out_flags;}
L5fddc0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6282688u);r4=p;}
r5=r4;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6282694u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6282701u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6282704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6282705u);r4=p;}
r6=LD(u32,4,(8u+r5),6282706u);
r0=LD(u32,4,(72u+r6),6282709u);
r1=LD(u32,4,(4u+r0),6282712u);
r0=LD(u32,4,(72u+r0),6282715u);
r2=LD(u32,4,(28u+r1),6282718u);
ST(u32,4,(4294967244u+r5),r0,6282721u);
r0=LD(u32,4,(12u+r5),6282724u);
r0=LD(u32,4,(4u+r0),6282727u);
ST(u32,4,(4294967280u+r5),r0,6282730u);
r0=LD(u32,4,(32u+r6),6282733u);
ST(u32,4,(4294967248u+r5),r2,6282736u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6282739u);
ST(u32,4,(40u+r6),r2,6282742u);
r3=LD(u32,4,(4u+r1),6282745u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6282748u);r4=p;}
r7=(0u+(r3<<2));
r0=r7;
ST(u32,4,(4294967284u+r5),r1,6282758u);
ST(u32,4,(4294967256u+r5),r2,6282761u);
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6282769u,6282764u);r4=p;pc=t;goto out;}
L5fde11:steps+=3;
r0=r7;
ST(u32,4,(4294967268u+r5),r4,6282771u);
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6282779u,6282774u);r4=p;pc=t;goto out;}
L5fde1b:steps+=3;
r0=r7;
ST(u32,4,(4294967260u+r5),r4,6282781u);
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6282789u,6282784u);r4=p;pc=t;goto out;}
L5fde25:steps+=3;
r0=r7;
ST(u32,4,(4294967272u+r5),r4,6282791u);
{u32 t=6995696u,p=r4-4;ST(u32,4,p,6282799u,6282794u);r4=p;pc=t;goto out;}
L5fde2f:steps+=5;
r0=r4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r0,6282805u);
if(((sf^of)|zf))goto L5fdea7;
L5fde3a:steps+=11;
r1=LD(u32,4,(4294967256u+r5),6282810u);
r3=LD(u32,4,(4294967272u+r5),6282813u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(4294967276u+r5),r1,6282822u);
r1=LD(u32,4,(4294967280u+r5),6282825u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967288u+r5),r1,6282833u);
ST(u32,4,(4294967264u+r5),r0,6282836u);
L5fde57:steps+=11;
r2=LD(u32,4,(4294967288u+r5),6282839u);
r0=LD(u32,4,(0u+r2),6282842u);
r1=LD(u32,4,(12u+r5),6282844u);
r2=LD(u32,4,(16u+r1),6282847u);
r1=LD(u32,4,(8u+r1),6282850u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6282853u);
r0=LD(u32,4,(0u+r1+(r0<<2)),6282856u);
r1=LD(u32,4,(16u+r2),6282859u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6282862u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6282863u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6282866u,6282864u);r4=p;pc=t;goto out;}
L5fde72:steps+=13;
r2=LD(u32,4,(4294967264u+r5),6282866u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r2+(r3<<0)),r0,6282876u);
r2=LD(u32,4,(4294967276u+r5),6282879u);
r0=LD(u32,4,(0u+r6),6282882u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6282884u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6282885u);r4=p;}
ST(u32,4,(0u+r3),r1,6282887u);
r1=LD(u32,4,(0u+r0+(r7<<2)),6282889u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6282892u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6282898u,6282893u);r4=p;pc=t;goto out;}
L5fde92:steps+=7;
r2=LD(u32,4,(4294967284u+r5),6282898u);
{u32 x=LD(u32,4,(4294967288u+r5),6282901u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6282901u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r2),6282914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6282839u;goto out_flags;}goto L5fde57;}
L5fdea7:steps+=4;
r0=LD(u32,4,(4294967280u+r5),6282919u);
r2=LD(u32,4,(1164u+r0),6282922u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fdef4;
L5fdeb4:steps+=3;
{u32 x=r0,y=(2192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r2;
goto L5fdec0;
L5fdec0:steps+=5;
r2=LD(u32,4,(4294966272u+r0),6282944u);
r1=LD(u32,4,(4294967272u+r5),6282950u);
{u32 x=LD(u32,4,(0u+r1+(r2<<2)),6282953u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<2));
if(!zf)goto L5fdeda;
L5fded2:steps+=3;
r3=LD(u32,4,(0u+r0),6282962u);
{u32 x=LD(u32,4,(0u+r1+(r3<<2)),6282964u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fdee9;
L5fdeda:steps+=3;
ST(u32,4,(0u+r2),1u,6282970u);
r2=LD(u32,4,(0u+r0),6282976u);
ST(u32,4,(0u+r1+(r2<<2)),1u,6282978u);
L5fdee9:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6282944u;goto out_flags;}goto L5fdec0;}
L5fdef1:steps+=1;
r0=LD(u32,4,(4294967280u+r5),6282993u);
L5fdef4:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r0),6282998u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r3,6283000u);
if(((sf^of)|zf))goto L5fdf8d;
L5fdf01:steps+=5;
r1=LD(u32,4,(4294967284u+r5),6283009u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r1),6283014u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r0,6283017u);
if(((sf^of)|zf))goto L5fdf57;
L5fdf0e:steps+=7;
r2=LD(u32,4,(4294967280u+r5),6283022u);
r1=LD(u32,4,(4294967260u+r5),6283025u);
r7=LD(u32,4,(4294967268u+r5),6283028u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967276u+r5),r2,6283034u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}

L5fdf20:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6283040u);
{u32 x=LD(u32,4,(0u+r2),6283043u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5fdf48;
L5fdf27:steps+=11;
r3=LD(u32,4,(4294967272u+r5),6283047u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(0u+r3+(r0<<2)),6283052u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4294967288u+r5),6283055u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,(4294967264u+r5),6283061u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6283061u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967292u+r1),r2,6283068u);
r2=LD(u32,4,(0u+r6),6283071u);
r2=LD(u32,4,(0u+r2+(r0<<2)),6283073u);
ST(u32,4,(4294967292u+r1+(r7<<0)),r2,6283076u);
L5fdf48:steps+=5;
r2=LD(u32,4,(4294967284u+r5),6283080u);
{u32 x=LD(u32,4,(4294967276u+r5),6283083u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,6283083u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r2),6283090u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6283040u;goto out_flags;}goto L5fdf20;}
L5fdf57:steps+=15;
r0=LD(u32,4,(12u+r5),6283095u);
r1=LD(u32,4,(20u+r0),6283098u);
r2=LD(u32,4,(0u+r1+(r3<<2)),6283101u);
r1=LD(u32,4,(4294967264u+r5),6283104u);
r0=LD(u32,4,(12u+r0),6283107u);
r2=LD(u32,4,(16u+r2),6283110u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6283113u);r4=p;}
r1=LD(u32,4,(4294967260u+r5),6283114u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6283117u);r4=p;}
r1=LD(u32,4,(4294967268u+r5),6283118u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6283121u);r4=p;}
r1=LD(u32,4,(0u+r0+(r3<<2)),6283122u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6283125u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6283126u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6283129u,6283127u);r4=p;pc=t;goto out;}
L5fdf79:steps+=6;
r0=LD(u32,4,(4294967280u+r5),6283129u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(0u+r0),6283138u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r3,6283140u);
if((sf^of)){if(steps>=X->end){pc=6283009u;goto out_flags;}goto L5fdf01;}
L5fdf8d:steps+=5;
r1=LD(u32,4,(4294967280u+r5),6283149u);
r7=LD(u32,4,(1164u+r1),6283152u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967288u+r5),r7,6283161u);
if(sf)goto L5fe02b;
L5fdfa2:steps+=9;
r0=LD(u32,4,(4294967256u+r5),6283170u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(4294967280u+r5),6283176u);
r1=r0;
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(4294967260u+r5),r1,6283183u);
r3=(2192u+r2+(r7<<2));
r4=(0u+r4);
L5fdfc0:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),6283202u);
r2=LD(u32,4,(4294966272u+r3),6283204u);
r7=LD(u32,4,(0u+r3),6283210u);
r2=LD(u32,4,(0u+r0+(r2<<2)),6283212u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6283215u);
if(((sf^of)|zf))goto L5fe01b;
L5fdfd4:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967268u+r5),r1,6283222u);
r4=(0u+r4);
L5fdfe0:steps+=4;
r1=LD(u32,4,(0u+r2),6283232u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r0+(r2<<0)),6283236u);
if(((sf^of)|zf))goto L5fdffd;
L5fdfe9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fdff4;
L5fdfed:steps+=3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0+(r2<<0)),r1,6283247u);
goto L5fe00f;
L5fdff4:steps+=4;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0+(r2<<0)),r1,6283254u);
ST(u32,4,(0u+r2),r7,6283257u);
goto L5fe00f;
L5fdffd:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fe008;
L5fe001:steps+=3;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0+(r2<<0)),r7,6283267u);
goto L5fe00f;
L5fe008:steps+=3;
ST(u32,4,(0u+r0+(r2<<0)),r1,6283272u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6283277u);
L5fe00f:steps+=3;
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(4294967268u+r5),6283282u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6283282u);}
if(!zf){if(steps>=X->end){pc=6283232u;goto out_flags;}goto L5fdfe0;}
L5fe018:steps+=1;
r1=LD(u32,4,(4294967260u+r5),6283288u);
L5fe01b:steps+=6;
r0=LD(u32,4,(4294967288u+r5),6283291u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6283302u);
if(!(sf^of)){if(steps>=X->end){pc=6283200u;goto out_flags;}goto L5fdfc0;}
L5fe02b:steps+=4;
r2=LD(u32,4,(4294967284u+r5),6283307u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4u+r2),6283312u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fe074;
L5fe035:steps+=2;
r3=LD(u32,4,(4294967280u+r5),6283317u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5fe03b:steps+=17;
r1=LD(u32,4,(12u+r5),6283323u);
r2=LD(u32,4,(16u+r1),6283326u);
r0=LD(u32,4,(0u+r3),6283329u);
r1=LD(u32,4,(0u+r2+(r0<<2)),6283331u);
r2=LD(u32,4,(0u+r6),6283334u);
r2=LD(u32,4,(0u+r2+(r7<<2)),6283336u);
r1=LD(u32,4,(20u+r1),6283339u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6283342u);r4=p;}
r2=LD(u32,4,(4294967252u+r5),6283343u);
r2=LD(u32,4,(0u+r2+(r7<<2)),6283346u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6283349u);r4=p;}
r2=LD(u32,4,(12u+r5),6283350u);
r2=LD(u32,4,(8u+r2),6283353u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6283356u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6283359u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6283360u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6283363u,6283361u);r4=p;pc=t;goto out;}
L5fe063:steps+=6;
r2=LD(u32,4,(4294967284u+r5),6283363u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r2),6283375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6283323u;goto out_flags;}goto L5fe03b;}
L5fe074:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4u+r2),6283382u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fe099;
L5fe07b:steps+=7;
r0=LD(u32,4,(0u+r6),6283387u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6283389u);
r1=LD(u32,4,(4294967256u+r5),6283392u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6283395u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6283396u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6283397u);r4=p;}
{u32 t=6307152u,p=r4-4;ST(u32,4,p,6283403u,6283398u);r4=p;pc=t;goto out;}
L5fe08b:steps+=5;
r2=LD(u32,4,(4294967284u+r5),6283403u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r2),6283412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6283387u;goto out_flags;}goto L5fe07b;}
L5fe099:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4u+r2),6283419u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fe0ec;
L5fe0a0:steps+=5;
r1=LD(u32,4,(4294967272u+r5),6283424u);
{u32 x=LD(u32,4,(0u+r1+(r3<<2)),6283427u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),6283431u);
r7=LD(u32,4,(0u+r0+(r3<<2)),6283433u);
if(zf)goto L5fe0ce;
L5fe0ae:steps+=10;
r2=LD(u32,4,(36u+r6),6283438u);
r0=LD(u32,4,(32u+r6),6283441u);
r1=LD(u32,4,(28u+r6),6283444u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6283447u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6283448u);r4=p;}
r0=LD(u32,4,(4294967248u+r5),6283449u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6283452u);r4=p;}
r1=LD(u32,4,(4294967244u+r5),6283453u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6283456u);r4=p;}
{u32 t=6221696u,p=r4-4;ST(u32,4,p,6283462u,6283457u);r4=p;pc=t;goto out;}
L5fe0c6:steps+=3;
r2=LD(u32,4,(4294967284u+r5),6283462u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5fe0d9;
L5fe0ce:steps+=3;
r1=LD(u32,4,(4294967256u+r5),6283470u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fe0d9;
L5fe0d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6283479u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6283479u;}LOAD_REGS;LOAD_FLAGS;
L5fe0d9:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r2),6283484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6283424u;goto out_flags;}goto L5fe0a0;}
L5fe0e1:steps+=3;
r2=LD(u32,4,(4u+r2),6283489u);
{u32 x=LD(u32,4,(7893956u),6283492u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893956u),z,6283492u);}
goto L5fe0f5;
L5fe0ec:steps+=2;
r0=LD(u32,4,(4u+r2),6283500u);
{u32 x=LD(u32,4,(7893956u),6283503u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893956u),z,6283503u);}
L5fe0f5:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(4294967232u+r5);
{u32 x=LD(u32,4,r4,6283514u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6283515u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6283516u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6283517u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6283527u,6283522u);r4=p;pc=t;goto out;}
L5fe107:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6283529u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6283530u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fe110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6283536u:goto L5fe110;
case 6283545u:goto L5fe119;
case 6283558u:goto L5fe126;
case 6283564u:goto L5fe12c;
case 6283567u:goto L5fe12f;
default:goto out_flags;}
L5fe110:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6283536u);r4=p;}
r6=LD(u32,4,(8u+r4),6283537u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fe12f;
L5fe119:steps+=4;
{u32 x=1096u,p=r4-4;ST(u32,4,p,x,6283545u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6283550u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6283552u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6283558u,6283553u);r4=p;pc=t;goto out;}
L5fe126:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6283558u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6283564u,6283559u);r4=p;pc=t;goto out;}
L5fe12c:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fe12f:steps+=2;
{u32 x=LD(u32,4,r4,6283567u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6283568u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fe140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6283584u:goto L5fe140;
case 6283593u:goto L5fe149;
case 6283606u:goto L5fe156;
case 6283612u:goto L5fe15c;
case 6283615u:goto L5fe15f;
default:goto out_flags;}
L5fe140:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6283584u);r4=p;}
r6=LD(u32,4,(8u+r4),6283585u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fe15f;
L5fe149:steps+=4;
{u32 x=780u,p=r4-4;ST(u32,4,p,x,6283593u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6283598u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6283600u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6283606u,6283601u);r4=p;pc=t;goto out;}
L5fe156:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6283606u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6283612u,6283607u);r4=p;pc=t;goto out;}
L5fe15c:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5fe15f:steps+=2;
{u32 x=LD(u32,4,r4,6283615u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6283616u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fe170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6283632u:goto L5fe170;
case 6283638u:goto L5fe176;
case 6283645u:goto L5fe17d;
default:goto out_flags;}
L5fe170:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5fe17d;
L5fe176:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf){if(steps>=X->end){pc=6283638u;goto out_flags;}goto L5fe176;}
L5fe17d:steps+=1;
{pc=LD(u32,4,r4,6283645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5fe180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6283648u:goto L5fe180;
case 6283687u:goto L5fe1a7;
case 6283708u:goto L5fe1bc;
case 6283715u:goto L5fe1c3;
case 6283728u:goto L5fe1d0;
case 6283738u:goto L5fe1da;
case 6283748u:goto L5fe1e4;
case 6283750u:goto L5fe1e6;
case 6283763u:goto L5fe1f3;
case 6283786u:goto L5fe20a;
case 6283808u:goto L5fe220;
case 6283818u:goto L5fe22a;
case 6283834u:goto L5fe23a;
case 6283845u:goto L5fe245;
case 6283847u:goto L5fe247;
case 6283857u:goto L5fe251;
case 6283859u:goto L5fe253;
case 6283869u:goto L5fe25d;
case 6283882u:goto L5fe26a;
case 6283898u:goto L5fe27a;
case 6283904u:goto L5fe280;
case 6283914u:goto L5fe28a;
case 6283928u:goto L5fe298;
case 6283941u:goto L5fe2a5;
case 6283961u:goto L5fe2b9;
case 6283965u:goto L5fe2bd;
case 6283996u:goto L5fe2dc;
case 6284006u:goto L5fe2e6;
case 6284025u:goto L5fe2f9;
case 6284040u:goto L5fe308;
case 6284048u:goto L5fe310;
case 6284073u:goto L5fe329;
case 6284080u:goto L5fe330;
case 6284089u:goto L5fe339;
case 6284095u:goto L5fe33f;
case 6284110u:goto L5fe34e;
case 6284122u:goto L5fe35a;
case 6284143u:goto L5fe36f;
case 6284180u:goto L5fe394;
case 6284184u:goto L5fe398;
case 6284190u:goto L5fe39e;
default:goto out_flags;}
L5fe180:steps+=14;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(24u+r4),6283651u);
r1=LD(u32,4,(28u+r0),6283655u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6283658u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6283659u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6283660u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6283661u);r4=p;}
{u32 x=1096u,p=r4-4;ST(u32,4,p,x,6283662u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6283669u);r4=p;}
ST(u32,4,(36u+r4),r1,6283671u);
ST(u32,4,(28u+r4),r3,6283675u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6918191u,p=r4-4;ST(u32,4,p,6283687u,6283682u);r4=p;pc=t;goto out;}
L5fe1a7:steps+=6;
r6=LD(u32,4,(52u+r4),6283687u);
r5=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(5u+r3);
ST(u32,4,(24u+r4),r5,6283699u);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6283708u,6283703u);r4=p;pc=t;goto out;}
L5fe1bc:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),r0,6283710u);
if(((sf^of)|zf))goto L5fe1f3;
L5fe1c3:steps+=3;
r2=(4u+r5);
ST(u32,4,(40u+r4),r2,6283718u);
r3=(0u+r3);
L5fe1d0:steps+=2;
r0=4u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6283738u,6283733u);r4=p;pc=t;goto out;}
L5fe1da:steps+=4;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(40u+r4),6283740u);
ST(u32,4,(0u+r1),r0,6283744u);
if(!(sf^of))goto L5fe1e6;
L5fe1e4:steps+=1;
r7=r0;
L5fe1e6:steps+=4;
{u32 x=LD(u32,4,(40u+r4),6283750u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6283750u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(0u+r5),6283758u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6283728u;goto out_flags;}goto L5fe1d0;}
L5fe1f3:steps+=5;
r3=(1u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),0u,6283768u);
ST(u32,4,(32u+r4),r3,6283776u);
if(((sf^of)|zf))goto L5fe2dc;
L5fe20a:steps+=4;
r2=(320u+r5);
ST(u32,4,(16u+r4),r2,6283792u);
r7=(256u+r5);
r3=(0u+r3);
L5fe220:steps+=2;
r0=3u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6283818u,6283813u);r4=p;pc=t;goto out;}
L5fe22a:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967168u+r7),r0,6283821u);
r0=2u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6283834u,6283829u);r4=p;pc=t;goto out;}
L5fe23a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967232u+r7),r0,6283836u);
if((sf^of))goto L5fe398;
L5fe245:steps+=1;
if(zf)goto L5fe253;
L5fe247:steps+=2;
r0=8u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6283857u,6283852u);r4=p;pc=t;goto out;}
L5fe251:steps+=1;
ST(u32,4,(0u+r7),r0,6283857u);
L5fe253:steps+=3;
r0=LD(u32,4,(0u+r7),6283859u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5fe398;
L5fe25d:steps+=3;
r1=LD(u32,4,(28u+r4),6283869u);
{u32 x=r0,y=(LD(u32,4,(28u+r1),6283873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fe398;
L5fe26a:steps+=6;
r1=LD(u32,4,(4294967232u+r7),6283882u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5fe2bd;
L5fe27a:steps+=2;
r3=LD(u32,4,(16u+r4),6283898u);
r7=r7;
L5fe280:steps+=2;
r0=8u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6283914u,6283909u);r4=p;pc=t;goto out;}
L5fe28a:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),r0,6283920u);
if((sf^of))goto L5fe394;
L5fe298:steps+=3;
r1=LD(u32,4,(28u+r4),6283928u);
{u32 x=r0,y=(LD(u32,4,(28u+r1),6283932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fe394;
L5fe2a5:steps+=7;
r1=LD(u32,4,(4294967232u+r7),6283941u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6283904u;goto out_flags;}goto L5fe280;}
L5fe2b9:steps+=1;
r3=LD(u32,4,(32u+r4),6283961u);
L5fe2bd:steps+=8;
r0=LD(u32,4,(40u+r4),6283965u);
{u32 x=LD(u32,4,(16u+r4),6283969u),y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6283969u);}
r5=LD(u32,4,(24u+r4),6283974u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6283986u);
if((sf^of)){if(steps>=X->end){pc=6283808u;goto out_flags;}goto L5fe220;}
L5fe2dc:steps+=2;
r0=2u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6284006u,6284001u);r4=p;pc=t;goto out;}
L5fe2e6:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(832u+r5),r0,6284009u);
r0=4u;
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6284025u,6284020u);r4=p;pc=t;goto out;}
L5fe2f9:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r5),6284027u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6284030u);
ST(u32,4,(40u+r4),r7,6284034u);
if(((sf^of)|zf))goto L5fe36f;
L5fe308:steps+=3;
r0=(4u+r5);
ST(u32,4,(16u+r4),r0,6284043u);

L5fe310:steps+=7;
r1=LD(u32,4,(16u+r4),6284048u);
r0=LD(u32,4,(20u+r4),6284052u);
r2=LD(u32,4,(0u+r1),6284056u);
{u32 x=r0,y=(LD(u32,4,(128u+r5+(r2<<2)),6284058u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6284067u);
if(!(sf^of))goto L5fe35a;
L5fe329:steps+=1;
r3=(844u+r5+(r7<<2));
L5fe330:steps+=2;
r0=LD(u32,4,(24u+r4),6284080u);
{u32 t=6215744u,p=r4-4;ST(u32,4,p,6284089u,6284084u);r4=p;pc=t;goto out;}
L5fe339:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),r0,6284091u);
if((sf^of))goto L5fe398;
L5fe33f:steps+=5;
r1=LD(u32,4,(24u+r4),6284095u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5fe398;
L5fe34e:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6284116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6284080u;goto out_flags;}goto L5fe330;}
L5fe35a:steps+=6;
r0=LD(u32,4,(40u+r4),6284122u);
{u32 x=LD(u32,4,(16u+r4),6284126u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6284126u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r5),6284134u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6284137u);
if((sf^of)){if(steps>=X->end){pc=6284048u;goto out_flags;}goto L5fe310;}
L5fe36f:steps+=12;
r1=LD(u32,4,(24u+r4),6284143u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6284154u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6284155u);r4+=4;r6=x;}
ST(u32,4,(836u+r5),0u,6284156u);
ST(u32,4,(840u+r5),r0,6284166u);
r0=r5;
{u32 x=LD(u32,4,r4,6284174u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6284175u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6284179u);r4+=4;goto out;}
L5fe394:steps+=1;
r5=LD(u32,4,(24u+r4),6284180u);
L5fe398:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6284184u);r4=p;}
{u32 t=6283536u,p=r4-4;ST(u32,4,p,6284190u,6284185u);r4=p;pc=t;goto out;}
L5fe39e:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6284193u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6284194u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6284195u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6284198u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6284202u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
