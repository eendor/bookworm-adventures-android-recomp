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
u32 a2_f6614b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6689968u:goto L6614b0;
case 6689999u:goto L6614cf;
case 6690008u:goto L6614d8;
default:goto out_flags;}
L6614b0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6689968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689977u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6689980u);
r1=LD(u32,4,(0u+r0),6689983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689985u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689986u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6689987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6689988u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6689993u);r4=p;}
{u32 t=6691904u,p=r4-4;ST(u32,4,p,6689999u,6689994u);r4=p;pc=t;goto out;}
L6614cf:steps+=3;
r1=LD(u32,4,(4u+r7),6689999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6690002u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6690008u,6690003u);r4=p;pc=t;goto out;}
L6614d8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6690013u);
ST(u32,4,(8u+r7),r0,6690016u);
{u32 x=LD(u32,4,r4,6690019u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6690022u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6690023u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6614f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6690032u:goto L6614f0;
case 6690081u:goto L661521;
case 6690116u:goto L661544;
case 6690134u:goto L661556;
case 6690157u:goto L66156d;
case 6690173u:goto L66157d;
case 6690190u:goto L66158e;
case 6690206u:goto L66159e;
case 6690213u:goto L6615a5;
case 6690222u:goto L6615ae;
case 6690226u:goto L6615b2;
case 6690237u:goto L6615bd;
case 6690240u:goto L6615c0;
case 6690258u:goto L6615d2;
case 6690267u:goto L6615db;
case 6690276u:goto L6615e4;
case 6690301u:goto L6615fd;
case 6690306u:goto L661602;
case 6690314u:goto L66160a;
case 6690342u:goto L661626;
case 6690344u:goto L661628;
case 6690352u:goto L661630;
case 6690374u:goto L661646;
case 6690378u:goto L66164a;
case 6690386u:goto L661652;
case 6690424u:goto L661678;
case 6690427u:goto L66167b;
case 6690441u:goto L661689;
case 6690446u:goto L66168e;
case 6690453u:goto L661695;
case 6690457u:goto L661699;
case 6690460u:goto L66169c;
case 6690465u:goto L6616a1;
case 6690481u:goto L6616b1;
default:goto out_flags;}
L6614f0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6690032u);r4=p;}
{u32 x=7120968u,p=r4-4;ST(u32,4,p,x,6690034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6690039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690045u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6690049u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6690050u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6690051u);r4=p;}
r0=LD(u32,4,(7721152u),6690052u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690059u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6690064u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),6690072u),y=(71582787u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66156d;
L661521:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6690081u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6690085u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6690094u);
ST(u32,4,(48u+r4),r6,6690102u);
ST(u8,1,(32u+r4),0u,6690106u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6690116u,6690111u);r4=p;pc=t;goto out;}
L661544:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690120u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6690125u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6690134u,6690129u);r4=p;pc=t;goto out;}
L661556:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6690134u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6690143u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6690144u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6690157u,6690152u);r4=p;pc=t;goto out;}
L66156d:steps+=7;
r2=LD(u32,4,(116u+r4),6690157u);
r0=LD(u32,4,(4u+r7),6690161u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6690164u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690165u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6690166u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690167u);r4=p;}
{u32 t=6692384u,p=r4-4;ST(u32,4,p,6690173u,6690168u);r4=p;pc=t;goto out;}
L66157d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),6690175u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6690183u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6690183u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66159e;
L66158e:steps+=6;
ST(u32,4,(4u+r0),r5,6690190u);
r0=LD(u32,4,(4u+r7),6690193u);
ST(u32,4,(0u+r0),r5,6690196u);
r1=LD(u32,4,(4u+r7),6690198u);
ST(u32,4,(8u+r1),r5,6690201u);
goto L6615c0;
L66159e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6690206u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6615b2;
L6615a5:steps+=4;
ST(u32,4,(0u+r6),r5,6690213u);
r0=LD(u32,4,(4u+r7),6690215u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6690218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6615c0;
L6615ae:steps+=2;
ST(u32,4,(0u+r0),r5,6690222u);
goto L6615c0;
L6615b2:steps+=4;
ST(u32,4,(8u+r6),r5,6690226u);
r0=LD(u32,4,(4u+r7),6690229u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6690232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6615c0;
L6615bd:steps+=1;
ST(u32,4,(8u+r0),r5,6690237u);
L6615c0:steps+=5;
r2=LD(u32,4,(4u+r5),6690240u);
{u32 x=LD(u8,1,(72u+r2),6690243u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6616b1;
L6615d2:steps+=4;
r1=LD(u32,4,(0u+r0),6690258u);
r2=LD(u32,4,(4u+r1),6690260u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6690263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661628;
L6615db:steps+=3;
r2=LD(u32,4,(8u+r2),6690267u);
{u32 x=LD(u8,1,(72u+r2),6690270u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6615fd;
L6615e4:steps+=8;
ST(u8,1,(72u+r1),((r3>>0)&255u),6690276u);
ST(u8,1,(72u+r2),((r3>>0)&255u),6690279u);
r2=LD(u32,4,(0u+r0),6690282u);
r1=LD(u32,4,(4u+r2),6690284u);
ST(u8,1,(72u+r1),0u,6690287u);
r2=LD(u32,4,(0u+r0),6690291u);
r6=LD(u32,4,(4u+r2),6690293u);
goto L6616a1;
L6615fd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6690301u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66160a;
L661602:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6690306u);r4=p;}
r6=r1;
{u32 t=6690528u,p=r4-4;ST(u32,4,p,6690314u,6690309u);r4=p;pc=t;goto out;}
L66160a:steps+=9;
r0=LD(u32,4,(4u+r6),6690314u);
ST(u8,1,(72u+r0),((r3>>0)&255u),6690317u);
r1=LD(u32,4,(4u+r6),6690320u);
r2=LD(u32,4,(4u+r1),6690323u);
ST(u8,1,(72u+r2),0u,6690326u);
r0=LD(u32,4,(4u+r6),6690330u);
r1=LD(u32,4,(4u+r0),6690333u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6690336u);r4=p;}
{u32 t=5520080u,p=r4-4;ST(u32,4,p,6690342u,6690337u);r4=p;pc=t;goto out;}
L661626:steps+=1;
goto L6616a1;
L661628:steps+=3;
r2=LD(u32,4,(0u+r2),6690344u);
{u32 x=LD(u8,1,(72u+r2),6690346u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661646;
L661630:steps+=8;
ST(u8,1,(72u+r1),((r3>>0)&255u),6690352u);
ST(u8,1,(72u+r2),((r3>>0)&255u),6690355u);
r2=LD(u32,4,(0u+r0),6690358u);
r1=LD(u32,4,(4u+r2),6690360u);
ST(u8,1,(72u+r1),0u,6690363u);
r2=LD(u32,4,(0u+r0),6690367u);
r6=LD(u32,4,(4u+r2),6690369u);
goto L6616a1;
L661646:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6690374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661652;
L66164a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6690378u);r4=p;}
r6=r1;
{u32 t=5520080u,p=r4-4;ST(u32,4,p,6690386u,6690381u);r4=p;pc=t;goto out;}
L661652:steps+=13;
r0=LD(u32,4,(4u+r6),6690386u);
ST(u8,1,(72u+r0),((r3>>0)&255u),6690389u);
r1=LD(u32,4,(4u+r6),6690392u);
r2=LD(u32,4,(4u+r1),6690395u);
ST(u8,1,(72u+r2),0u,6690398u);
r0=LD(u32,4,(4u+r6),6690402u);
r0=LD(u32,4,(4u+r0),6690405u);
r1=LD(u32,4,(8u+r0),6690408u);
r2=LD(u32,4,(0u+r1),6690411u);
ST(u32,4,(8u+r0),r2,6690413u);
r2=LD(u32,4,(0u+r1),6690416u);
{u32 x=LD(u8,1,(73u+r2),6690418u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66167b;
L661678:steps+=1;
ST(u32,4,(4u+r2),r0,6690424u);
L66167b:steps+=5;
r2=LD(u32,4,(4u+r0),6690427u);
ST(u32,4,(4u+r1),r2,6690430u);
r2=LD(u32,4,(4u+r7),6690433u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6690436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66168e;
L661689:steps+=2;
ST(u32,4,(4u+r2),r1,6690441u);
goto L66169c;
L66168e:steps+=3;
r2=LD(u32,4,(4u+r0),6690446u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6690449u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661699;
L661695:steps+=2;
ST(u32,4,(0u+r2),r1,6690453u);
goto L66169c;
L661699:steps+=1;
ST(u32,4,(8u+r2),r1,6690457u);
L66169c:steps+=2;
ST(u32,4,(0u+r1),r0,6690460u);
ST(u32,4,(4u+r0),r1,6690462u);
L6616a1:steps+=4;
r1=LD(u32,4,(4u+r6),6690465u);
{u32 x=LD(u8,1,(72u+r1),6690468u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6690258u;goto out_flags;}goto L6615d2;}
L6616b1:steps+=14;
r2=LD(u32,4,(4u+r7),6690481u);
r0=LD(u32,4,(4u+r2),6690484u);
ST(u8,1,(72u+r0),((r3>>0)&255u),6690487u);
r0=LD(u32,4,(108u+r4),6690490u);
ST(u32,4,(4u+r0),r5,6690494u);
ST(u32,4,(0u+r0),r7,6690497u);
r1=LD(u32,4,(92u+r4),6690499u);
ST(u32,4,(0u+X->fs),r1,6690503u);
{u32 x=LD(u32,4,r4,6690510u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6690511u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6690512u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6690513u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6690517u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6616e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6690528u:goto L6616e0;
case 6690544u:goto L6616f0;
case 6690547u:goto L6616f3;
case 6690565u:goto L661705;
case 6690576u:goto L661710;
case 6690583u:goto L661717;
case 6690593u:goto L661721;
default:goto out_flags;}
L6616e0:steps+=6;
r0=LD(u32,4,(8u+r1),6690528u);
r2=LD(u32,4,(0u+r0),6690531u);
ST(u32,4,(8u+r1),r2,6690533u);
r2=LD(u32,4,(0u+r0),6690536u);
{u32 x=LD(u8,1,(73u+r2),6690538u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6616f3;
L6616f0:steps+=1;
ST(u32,4,(4u+r2),r1,6690544u);
L6616f3:steps+=6;
r2=LD(u32,4,(4u+r1),6690547u);
ST(u32,4,(4u+r0),r2,6690550u);
r2=LD(u32,4,(4u+r4),6690553u);
r2=LD(u32,4,(4u+r2),6690557u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6690560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661710;
L661705:steps+=4;
ST(u32,4,(4u+r2),r0,6690565u);
ST(u32,4,(0u+r0),r1,6690568u);
ST(u32,4,(4u+r1),r0,6690570u);
{pc=LD(u32,4,r4,6690573u);r4+=8;goto out;}
L661710:steps+=3;
r2=LD(u32,4,(4u+r1),6690576u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6690579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661721;
L661717:steps+=4;
ST(u32,4,(0u+r2),r0,6690583u);
ST(u32,4,(0u+r0),r1,6690585u);
ST(u32,4,(4u+r1),r0,6690587u);
{pc=LD(u32,4,r4,6690590u);r4+=8;goto out;}
L661721:steps+=4;
ST(u32,4,(8u+r2),r0,6690593u);
ST(u32,4,(0u+r0),r1,6690596u);
ST(u32,4,(4u+r1),r0,6690598u);
{pc=LD(u32,4,r4,6690601u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6690608u:goto L661730;
case 6690639u:goto L66174f;
case 6690648u:goto L661758;
default:goto out_flags;}
L661730:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6690608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6690617u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6690620u);
r1=LD(u32,4,(0u+r0),6690623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690625u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6690626u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6690627u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6690628u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690633u);r4=p;}
{u32 t=6692176u,p=r4-4;ST(u32,4,p,6690639u,6690634u);r4=p;pc=t;goto out;}
L66174f:steps+=3;
r1=LD(u32,4,(4u+r7),6690639u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6690642u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6690648u,6690643u);r4=p;pc=t;goto out;}
L661758:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6690653u);
ST(u32,4,(8u+r7),r0,6690656u);
{u32 x=LD(u32,4,r4,6690659u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6690662u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6690663u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6690672u:goto L661770;
case 6690723u:goto L6617a3;
case 6690758u:goto L6617c6;
case 6690776u:goto L6617d8;
case 6690799u:goto L6617ef;
case 6690814u:goto L6617fe;
case 6690835u:goto L661813;
case 6690848u:goto L661820;
case 6690855u:goto L661827;
case 6690865u:goto L661831;
case 6690869u:goto L661835;
case 6690880u:goto L661840;
case 6690883u:goto L661843;
case 6690899u:goto L661853;
case 6690908u:goto L66185c;
case 6690917u:goto L661865;
case 6690942u:goto L66187e;
case 6690947u:goto L661883;
case 6690955u:goto L66188b;
case 6690983u:goto L6618a7;
case 6690985u:goto L6618a9;
case 6690993u:goto L6618b1;
case 6691015u:goto L6618c7;
case 6691019u:goto L6618cb;
case 6691027u:goto L6618d3;
case 6691065u:goto L6618f9;
case 6691068u:goto L6618fc;
case 6691082u:goto L66190a;
case 6691087u:goto L66190f;
case 6691094u:goto L661916;
case 6691098u:goto L66191a;
case 6691101u:goto L66191d;
case 6691106u:goto L661922;
case 6691122u:goto L661932;
case 6691126u:goto L661936;
default:goto out_flags;}
L661770:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6690672u);r4=p;}
{u32 x=7085736u,p=r4-4;ST(u32,4,p,x,6690674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6690679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690685u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6690689u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6690690u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6690691u);r4=p;}
r0=LD(u32,4,(7721152u),6690692u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690699u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,6690704u);
r5=LD(u32,4,(112u+r4),6690710u);
{u32 x=LD(u32,4,(8u+r7),6690714u),y=(357913940u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6617ef;
L6617a3:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6690723u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6690727u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6690736u);
ST(u32,4,(48u+r4),r6,6690744u);
ST(u8,1,(32u+r4),0u,6690748u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6690758u,6690753u);r4=p;pc=t;goto out;}
L6617c6:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690762u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,6690767u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6690776u,6690771u);r4=p;pc=t;goto out;}
L6617d8:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6690776u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6690785u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6690786u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6690799u,6690794u);r4=p;pc=t;goto out;}
L6617ef:steps+=6;
r0=LD(u32,4,(4u+r7),6690799u);
r6=LD(u32,4,(116u+r4),6690802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690806u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6690807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6690808u);r4=p;}
{u32 t=6692112u,p=r4-4;ST(u32,4,p,6690814u,6690809u);r4=p;pc=t;goto out;}
L6617fe:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),6690816u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),6690824u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6690824u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,6690829u);
if(!zf)goto L661820;
L661813:steps+=5;
ST(u32,4,(4u+r0),r6,6690835u);
r2=LD(u32,4,(4u+r7),6690838u);
ST(u32,4,(0u+r2),r6,6690841u);
r0=LD(u32,4,(4u+r7),6690843u);
goto L661840;
L661820:steps+=2;
{u32 x=LD(u8,1,(108u+r4),6690848u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661835;
L661827:steps+=4;
ST(u32,4,(0u+r5),r6,6690855u);
r0=LD(u32,4,(4u+r7),6690858u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),6690861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661843;
L661831:steps+=2;
ST(u32,4,(0u+r0),r6,6690865u);
goto L661843;
L661835:steps+=4;
ST(u32,4,(8u+r5),r6,6690869u);
r0=LD(u32,4,(4u+r7),6690872u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),6690875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661843;
L661840:steps+=1;
ST(u32,4,(8u+r0),r6,6690880u);
L661843:steps+=4;
r1=LD(u32,4,(4u+r6),6690883u);
{u32 x=LD(u8,1,(24u+r1),6690886u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L661936;
L661853:steps+=4;
r1=LD(u32,4,(0u+r0),6690899u);
r2=LD(u32,4,(4u+r1),6690901u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6690904u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6618a9;
L66185c:steps+=3;
r2=LD(u32,4,(8u+r2),6690908u);
{u32 x=LD(u8,1,(24u+r2),6690911u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66187e;
L661865:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),6690917u);
ST(u8,1,(24u+r2),((r3>>0)&255u),6690920u);
r2=LD(u32,4,(0u+r0),6690923u);
r1=LD(u32,4,(4u+r2),6690925u);
ST(u8,1,(24u+r1),0u,6690928u);
r2=LD(u32,4,(0u+r0),6690932u);
r6=LD(u32,4,(4u+r2),6690934u);
goto L661922;
L66187e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6690942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66188b;
L661883:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6690947u);r4=p;}
r6=r1;
{u32 t=6689856u,p=r4-4;ST(u32,4,p,6690955u,6690950u);r4=p;pc=t;goto out;}
L66188b:steps+=9;
r0=LD(u32,4,(4u+r6),6690955u);
ST(u8,1,(24u+r0),((r3>>0)&255u),6690958u);
r1=LD(u32,4,(4u+r6),6690961u);
r2=LD(u32,4,(4u+r1),6690964u);
ST(u8,1,(24u+r2),0u,6690967u);
r0=LD(u32,4,(4u+r6),6690971u);
r1=LD(u32,4,(4u+r0),6690974u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6690977u);r4=p;}
{u32 t=5645952u,p=r4-4;ST(u32,4,p,6690983u,6690978u);r4=p;pc=t;goto out;}
L6618a7:steps+=1;
goto L661922;
L6618a9:steps+=3;
r2=LD(u32,4,(0u+r2),6690985u);
{u32 x=LD(u8,1,(24u+r2),6690987u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6618c7;
L6618b1:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),6690993u);
ST(u8,1,(24u+r2),((r3>>0)&255u),6690996u);
r2=LD(u32,4,(0u+r0),6690999u);
r1=LD(u32,4,(4u+r2),6691001u);
ST(u8,1,(24u+r1),0u,6691004u);
r2=LD(u32,4,(0u+r0),6691008u);
r6=LD(u32,4,(4u+r2),6691010u);
goto L661922;
L6618c7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6691015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6618d3;
L6618cb:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6691019u);r4=p;}
r6=r1;
{u32 t=5645952u,p=r4-4;ST(u32,4,p,6691027u,6691022u);r4=p;pc=t;goto out;}
L6618d3:steps+=13;
r0=LD(u32,4,(4u+r6),6691027u);
ST(u8,1,(24u+r0),((r3>>0)&255u),6691030u);
r1=LD(u32,4,(4u+r6),6691033u);
r2=LD(u32,4,(4u+r1),6691036u);
ST(u8,1,(24u+r2),0u,6691039u);
r0=LD(u32,4,(4u+r6),6691043u);
r0=LD(u32,4,(4u+r0),6691046u);
r1=LD(u32,4,(8u+r0),6691049u);
r2=LD(u32,4,(0u+r1),6691052u);
ST(u32,4,(8u+r0),r2,6691054u);
r2=LD(u32,4,(0u+r1),6691057u);
{u32 x=LD(u8,1,(25u+r2),6691059u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6618fc;
L6618f9:steps+=1;
ST(u32,4,(4u+r2),r0,6691065u);
L6618fc:steps+=5;
r2=LD(u32,4,(4u+r0),6691068u);
ST(u32,4,(4u+r1),r2,6691071u);
r2=LD(u32,4,(4u+r7),6691074u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6691077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66190f;
L66190a:steps+=2;
ST(u32,4,(4u+r2),r1,6691082u);
goto L66191d;
L66190f:steps+=3;
r2=LD(u32,4,(4u+r0),6691087u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6691090u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66191a;
L661916:steps+=2;
ST(u32,4,(0u+r2),r1,6691094u);
goto L66191d;
L66191a:steps+=1;
ST(u32,4,(8u+r2),r1,6691098u);
L66191d:steps+=2;
ST(u32,4,(0u+r1),r0,6691101u);
ST(u32,4,(4u+r0),r1,6691103u);
L661922:steps+=4;
r1=LD(u32,4,(4u+r6),6691106u);
{u32 x=LD(u8,1,(24u+r1),6691109u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6690899u;goto out_flags;}goto L661853;}
L661932:steps+=1;
r6=LD(u32,4,(112u+r4),6691122u);
L661936:steps+=14;
r2=LD(u32,4,(4u+r7),6691126u);
r0=LD(u32,4,(4u+r2),6691129u);
ST(u8,1,(24u+r0),((r3>>0)&255u),6691132u);
r0=LD(u32,4,(104u+r4),6691135u);
ST(u32,4,(4u+r0),r6,6691139u);
ST(u32,4,(0u+r0),r7,6691142u);
r1=LD(u32,4,(88u+r4),6691144u);
ST(u32,4,(0u+X->fs),r1,6691148u);
{u32 x=LD(u32,4,r4,6691155u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6691156u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6691157u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6691158u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6691162u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6691168u:goto L661960;
case 6691199u:goto L66197f;
case 6691208u:goto L661988;
default:goto out_flags;}
L661960:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6691168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6691177u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),6691180u);
r1=LD(u32,4,(0u+r0),6691183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691185u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6691186u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6691187u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6691188u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691193u);r4=p;}
{u32 t=6692704u,p=r4-4;ST(u32,4,p,6691199u,6691194u);r4=p;pc=t;goto out;}
L66197f:steps+=3;
r1=LD(u32,4,(4u+r7),6691199u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6691202u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6691208u,6691203u);r4=p;pc=t;goto out;}
L661988:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6691213u);
ST(u32,4,(8u+r7),r0,6691216u);
{u32 x=LD(u32,4,r4,6691219u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6691222u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6691223u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6619a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6691232u:goto L6619a0;
case 6691254u:goto L6619b6;
case 6691258u:goto L6619ba;
case 6691268u:goto L6619c4;
case 6691272u:goto L6619c8;
case 6691276u:goto L6619cc;
case 6691284u:goto L6619d4;
case 6691296u:goto L6619e0;
case 6691301u:goto L6619e5;
case 6691305u:goto L6619e9;
case 6691309u:goto L6619ed;
case 6691317u:goto L6619f5;
case 6691328u:goto L661a00;
case 6691343u:goto L661a0f;
case 6691357u:goto L661a1d;
case 6691363u:goto L661a23;
case 6691367u:goto L661a27;
case 6691371u:goto L661a2b;
case 6691379u:goto L661a33;
case 6691386u:goto L661a3a;
case 6691390u:goto L661a3e;
case 6691394u:goto L661a42;
case 6691402u:goto L661a4a;
case 6691411u:goto L661a53;
case 6691415u:goto L661a57;
case 6691422u:goto L661a5e;
case 6691433u:goto L661a69;
case 6691440u:goto L661a70;
case 6691446u:goto L661a76;
case 6691472u:goto L661a90;
case 6691481u:goto L661a99;
case 6691484u:goto L661a9c;
case 6691498u:goto L661aaa;
case 6691508u:goto L661ab4;
case 6691521u:goto L661ac1;
case 6691524u:goto L661ac4;
case 6691531u:goto L661acb;
case 6691535u:goto L661acf;
case 6691543u:goto L661ad7;
case 6691547u:goto L661adb;
case 6691553u:goto L661ae1;
case 6691556u:goto L661ae4;
case 6691590u:goto L661b06;
case 6691611u:goto L661b1b;
case 6691621u:goto L661b25;
case 6691647u:goto L661b3f;
case 6691663u:goto L661b4f;
case 6691664u:goto L661b50;
case 6691677u:goto L661b5d;
case 6691687u:goto L661b67;
case 6691699u:goto L661b73;
case 6691711u:goto L661b7f;
case 6691729u:goto L661b91;
case 6691732u:goto L661b94;
case 6691739u:goto L661b9b;
case 6691744u:goto L661ba0;
case 6691758u:goto L661bae;
default:goto out_flags;}
L6619a0:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6691235u);r4=p;}
r3=r1;
r1=LD(u32,4,(0u+r0),6691238u);
r0=LD(u32,4,(4u+r3),6691240u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6691245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6691246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6691247u);r4=p;}
ST(u32,4,(20u+r4),r1,6691248u);
if(!zf)goto L6619ba;
L6619b6:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6619c4;
L6619ba:steps+=4;
r1=LD(u32,4,(12u+r3),6691258u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L6619c4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6619cc;
L6619c8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6619d4;
L6619cc:steps+=3;
r1=LD(u32,4,(8u+r3),6691276u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6619d4:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6619e5;
L6619e0:steps+=1;
{u32 t=6691776u,p=r4-4;ST(u32,4,p,6691301u,6691296u);r4=p;pc=t;goto out;}
L6619e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6619ed;
L6619e9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6619f5;
L6619ed:steps+=3;
r1=LD(u32,4,(8u+r3),6691309u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6619f5:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L661b06;
L661a00:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L661a1d;
L661a0f:steps+=3;
ST(u32,4,(16u+r4),0u,6691343u);
r2=LD(u32,4,(16u+r4),6691351u);
goto L661a23;
L661a1d:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6691359u);
L661a23:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661a2b;
L661a27:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L661a33;
L661a2b:steps+=3;
r1=LD(u32,4,(8u+r3),6691371u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L661a33:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L661a53;
L661a3a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661a42;
L661a3e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L661a4a;
L661a42:steps+=3;
r1=LD(u32,4,(8u+r3),6691394u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L661a4a:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6691405u);
r2=r1;
L661a53:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L661a69;
L661a57:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6691415u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6691422u,6691417u);r4=p;pc=t;goto out;}
L661a5e:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r2,6691427u);
goto L661a76;
L661a69:steps+=2;
r1=r2;
{u32 t=4374576u,p=r4-4;ST(u32,4,p,6691440u,6691435u);r4=p;pc=t;goto out;}
L661a70:steps+=2;
ST(u32,4,(24u+r4),r0,6691440u);
r2=r0;
L661a76:steps+=8;
r5=LD(u32,4,(36u+r4),6691446u);
r1=LD(u32,4,(4u+r3),6691450u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L661a9c;
L661a90:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691472u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6691473u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691474u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6691475u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6691481u,6691476u);r4=p;pc=t;goto out;}
L661a99:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L661a9c:steps+=3;
r2=(20u+r4);
r6=1u;
{u32 t=5231376u,p=r4-4;ST(u32,4,p,6691498u,6691493u);r4=p;pc=t;goto out;}
L661aaa:steps+=4;
r1=LD(u32,4,(8u+r3),6691498u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L661ac4;
L661ab4:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6691512u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6691513u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6691514u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691515u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6691521u,6691516u);r4=p;pc=t;goto out;}
L661ac1:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L661ac4:steps+=3;
r0=LD(u32,4,(4u+r3),6691524u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661acf;
L661acb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L661ad7;
L661acf:steps+=3;
r6=LD(u32,4,(8u+r3),6691535u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L661ad7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661ae4;
L661adb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691547u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6691553u,6691548u);r4=p;pc=t;goto out;}
L661ae1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L661ae4:steps+=13;
r0=LD(u32,4,(24u+r4),6691556u);
r2=LD(u32,4,(16u+r4),6691560u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r3),r1,6691571u);
ST(u32,4,(8u+r3),r2,6691574u);
ST(u32,4,(4u+r3),r0,6691577u);
{u32 x=LD(u32,4,r4,6691580u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6691581u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6691582u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6691583u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6691587u);r4+=12;goto out;}
L661b06:steps+=8;
r6=LD(u32,4,(8u+r3),6691590u);
r5=LD(u32,4,(36u+r4),6691593u);
r0=r6;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!cf)goto L661b67;
L661b1b:steps+=3;
r1=(4u+r5);
r2=r5;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,6691621u,6691616u);r4=p;pc=t;goto out;}
L661b25:steps+=8;
r7=LD(u32,4,(8u+r3),6691621u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(20u+r4);
{u32 t=5231376u,p=r4-4;ST(u32,4,p,6691647u,6691642u);r4=p;pc=t;goto out;}
L661b3f:steps+=6;
{u32 x=LD(u32,4,(8u+r3),6691647u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6691647u);}
r3=LD(u32,4,(8u+r3),6691651u);
r1=(4294967292u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L661bae;
L661b4f:steps+=1;

L661b50:steps+=5;
r2=LD(u32,4,(20u+r4),6691664u);
ST(u32,4,(0u+r0),r2,6691668u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6691664u;goto out_flags;}goto L661b50;}
L661b5d:steps+=6;
{u32 x=LD(u32,4,r4,6691677u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6691678u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6691679u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6691680u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6691684u);r4+=12;goto out;}
L661b67:steps+=4;
r7=(4294967292u+r6);
r1=r6;
r2=r7;
{u32 t=4349392u,p=r4-4;ST(u32,4,p,6691699u,6691694u);r4=p;pc=t;goto out;}
L661b73:steps+=5;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r0,6691706u);
if(((sf^of)|zf))goto L661b94;
L661b7f:steps+=7;
r0=(0u+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691718u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6691719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691720u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6691723u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6691729u,6691724u);r4=p;pc=t;goto out;}
L661b91:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L661b94:steps+=3;
r0=(4u+r5);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661bae;
L661b9b:steps+=1;
goto L661ba0;
L661ba0:steps+=5;
r1=LD(u32,4,(20u+r4),6691744u);
ST(u32,4,(0u+r5),r1,6691748u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6691744u;goto out_flags;}goto L661ba0;}
L661bae:steps+=6;
{u32 x=LD(u32,4,r4,6691758u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6691759u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6691760u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6691761u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6691765u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6691776u:goto L661bc0;
case 6691848u:goto L661c08;
case 6691870u:goto L661c1e;
case 6691893u:goto L661c35;
default:goto out_flags;}
L661bc0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6691776u);r4=p;}
{u32 x=7085688u,p=r4-4;ST(u32,4,p,x,6691778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6691783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691789u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6691793u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691800u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,6691805u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6691811u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,6691813u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6691822u);
ST(u32,4,(32u+r4),0u,6691830u);
ST(u8,1,(16u+r4),0u,6691838u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6691848u,6691843u);r4=p;pc=t;goto out;}
L661c08:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6691852u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,6691857u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6691870u,6691865u);r4=p;pc=t;goto out;}
L661c1e:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6691870u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6691879u);r4=p;}
ST(u32,4,(40u+r4),7231132u,6691880u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6691893u,6691888u);r4=p;pc=t;goto out;}
L661c35:steps+=1;
X->fpc=6691893u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6691904u:goto L661c40;
case 6691923u:goto L661c53;
case 6691927u:goto L661c57;
case 6691932u:goto L661c5c;
case 6691940u:goto L661c64;
case 6691951u:goto L661c6f;
case 6691955u:goto L661c73;
case 6691960u:goto L661c78;
case 6691966u:goto L661c7e;
case 6691980u:goto L661c8c;
case 6692032u:goto L661cc0;
case 6692036u:goto L661cc4;
case 6692042u:goto L661cca;
case 6692047u:goto L661ccf;
case 6692053u:goto L661cd5;
case 6692062u:goto L661cde;
case 6692075u:goto L661ceb;
case 6692085u:goto L661cf5;
default:goto out_flags;}
L661c40:steps+=9;
r0=LD(u32,4,(4u+r7),6691904u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6691910u);r4=p;}
r3=LD(u32,4,(24u+r4),6691911u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6691917u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6691918u);r4=p;}
r6=LD(u32,4,(0u+r0),6691919u);
if(zf)goto L661c57;
L661c53:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661c5c;
L661c57:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6691932u,6691927u);r4=p;pc=t;goto out;}
L661c5c:steps+=3;
r5=LD(u32,4,(36u+r4),6691932u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661cc0;
L661c64:steps+=4;
r0=LD(u32,4,(40u+r4),6691940u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6691946u);
if(zf)goto L661c73;
L661c6f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661c78;
L661c73:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6691960u,6691955u);r4=p;pc=t;goto out;}
L661c78:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6691960u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661cc0;
L661c7e:steps+=5;
r1=LD(u32,4,(4u+r7),6691966u);
r2=LD(u32,4,(4u+r1),6691969u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6691972u);r4=p;}
r1=r7;
{u32 t=6693376u,p=r4-4;ST(u32,4,p,6691980u,6691975u);r4=p;pc=t;goto out;}
L661c8c:steps+=17;
r0=LD(u32,4,(4u+r7),6691980u);
ST(u32,4,(4u+r0),r0,6691983u);
r0=LD(u32,4,(4u+r7),6691986u);
ST(u32,4,(8u+r7),0u,6691989u);
ST(u32,4,(0u+r0),r0,6691996u);
r0=LD(u32,4,(4u+r7),6691998u);
ST(u32,4,(8u+r0),r0,6692001u);
r0=LD(u32,4,(4u+r7),6692004u);
r1=LD(u32,4,(0u+r0),6692007u);
r0=LD(u32,4,(28u+r4),6692009u);
ST(u32,4,(4u+r0),r1,6692013u);
ST(u32,4,(0u+r0),r7,6692016u);
{u32 x=LD(u32,4,r4,6692018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6692019u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6692020u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6692024u);r4+=24;goto out;}
L661cc0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661cca;
L661cc4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6692036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661ccf;
L661cca:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6692047u,6692042u);r4=p;pc=t;goto out;}
L661ccf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6692047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661cf5;
L661cd5:steps+=2;
r6=(32u+r4);
{u32 t=5648304u,p=r4-4;ST(u32,4,p,6692062u,6692057u);r4=p;pc=t;goto out;}
L661cde:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6692062u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6692063u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6692068u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6692069u);r4=p;}
{u32 t=6685824u,p=r4-4;ST(u32,4,p,6692075u,6692070u);r4=p;pc=t;goto out;}
L661ceb:steps+=3;
r5=LD(u32,4,(36u+r4),6692075u);
r3=LD(u32,4,(32u+r4),6692079u);
{if(steps>=X->end){pc=6692032u;goto out_flags;}goto L661cc0;}
L661cf5:steps+=8;
r0=LD(u32,4,(28u+r4),6692085u);
{u32 x=LD(u32,4,r4,6692089u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6692090u);
{u32 x=LD(u32,4,r4,6692093u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6692094u);
{u32 x=LD(u32,4,r4,6692096u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6692100u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6692112u:goto L661d10;
case 6692122u:goto L661d1a;
case 6692128u:goto L661d20;
case 6692171u:goto L661d4b;
default:goto out_flags;}
L661d10:steps+=2;
r1=1u;
{u32 t=6693568u,p=r4-4;ST(u32,4,p,6692122u,6692117u);r4=p;pc=t;goto out;}
L661d1a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661d4b;
L661d20:steps+=14;
r2=LD(u32,4,(4u+r4),6692128u);
ST(u32,4,(0u+r0),r2,6692132u);
r2=LD(u32,4,(8u+r4),6692134u);
ST(u32,4,(4u+r0),r2,6692138u);
r2=LD(u32,4,(12u+r4),6692141u);
ST(u32,4,(8u+r0),r2,6692145u);
r2=LD(u32,4,(0u+r6),6692148u);
ST(u32,4,(12u+r0),r2,6692150u);
r2=LD(u32,4,(4u+r6),6692153u);
ST(u32,4,(16u+r0),r2,6692156u);
r2=LD(u32,4,(8u+r6),6692159u);
ST(u32,4,(20u+r0),r2,6692162u);
ST(u8,1,(24u+r0),((r1>>0)&255u),6692165u);
ST(u8,1,(25u+r0),((r1>>0)&255u),6692168u);
L661d4b:steps+=1;
{pc=LD(u32,4,r4,6692171u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6692176u:goto L661d50;
case 6692195u:goto L661d63;
case 6692199u:goto L661d67;
case 6692204u:goto L661d6c;
case 6692212u:goto L661d74;
case 6692223u:goto L661d7f;
case 6692227u:goto L661d83;
case 6692232u:goto L661d88;
case 6692238u:goto L661d8e;
case 6692252u:goto L661d9c;
case 6692304u:goto L661dd0;
case 6692308u:goto L661dd4;
case 6692314u:goto L661dda;
case 6692319u:goto L661ddf;
case 6692325u:goto L661de5;
case 6692334u:goto L661dee;
case 6692347u:goto L661dfb;
case 6692357u:goto L661e05;
default:goto out_flags;}
L661d50:steps+=9;
r0=LD(u32,4,(4u+r7),6692176u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6692182u);r4=p;}
r3=LD(u32,4,(24u+r4),6692183u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6692189u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6692190u);r4=p;}
r6=LD(u32,4,(0u+r0),6692191u);
if(zf)goto L661d67;
L661d63:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661d6c;
L661d67:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6692204u,6692199u);r4=p;pc=t;goto out;}
L661d6c:steps+=3;
r5=LD(u32,4,(36u+r4),6692204u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661dd0;
L661d74:steps+=4;
r0=LD(u32,4,(40u+r4),6692212u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6692218u);
if(zf)goto L661d83;
L661d7f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661d88;
L661d83:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6692232u,6692227u);r4=p;pc=t;goto out;}
L661d88:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6692232u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661dd0;
L661d8e:steps+=5;
r1=LD(u32,4,(4u+r7),6692238u);
r2=LD(u32,4,(4u+r1),6692241u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6692244u);r4=p;}
r1=r7;
{u32 t=6693440u,p=r4-4;ST(u32,4,p,6692252u,6692247u);r4=p;pc=t;goto out;}
L661d9c:steps+=17;
r0=LD(u32,4,(4u+r7),6692252u);
ST(u32,4,(4u+r0),r0,6692255u);
r0=LD(u32,4,(4u+r7),6692258u);
ST(u32,4,(8u+r7),0u,6692261u);
ST(u32,4,(0u+r0),r0,6692268u);
r0=LD(u32,4,(4u+r7),6692270u);
ST(u32,4,(8u+r0),r0,6692273u);
r0=LD(u32,4,(4u+r7),6692276u);
r1=LD(u32,4,(0u+r0),6692279u);
r0=LD(u32,4,(28u+r4),6692281u);
ST(u32,4,(4u+r0),r1,6692285u);
ST(u32,4,(0u+r0),r7,6692288u);
{u32 x=LD(u32,4,r4,6692290u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6692291u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6692292u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6692296u);r4+=24;goto out;}
L661dd0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661dda;
L661dd4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6692308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661ddf;
L661dda:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6692319u,6692314u);r4=p;pc=t;goto out;}
L661ddf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6692319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661e05;
L661de5:steps+=2;
r6=(32u+r4);
{u32 t=5520160u,p=r4-4;ST(u32,4,p,6692334u,6692329u);r4=p;pc=t;goto out;}
L661dee:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6692334u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6692335u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6692340u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6692341u);r4=p;}
{u32 t=6686992u,p=r4-4;ST(u32,4,p,6692347u,6692342u);r4=p;pc=t;goto out;}
L661dfb:steps+=3;
r5=LD(u32,4,(36u+r4),6692347u);
r3=LD(u32,4,(32u+r4),6692351u);
{if(steps>=X->end){pc=6692304u;goto out_flags;}goto L661dd0;}
L661e05:steps+=8;
r0=LD(u32,4,(28u+r4),6692357u);
{u32 x=LD(u32,4,r4,6692361u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6692362u);
{u32 x=LD(u32,4,r4,6692365u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6692366u);
{u32 x=LD(u32,4,r4,6692368u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6692372u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6692384u:goto L661e20;
case 6692437u:goto L661e55;
case 6692461u:goto L661e6d;
case 6692491u:goto L661e8b;
case 6692497u:goto L661e91;
case 6692519u:goto L661ea7;
case 6692528u:goto L661eb0;
case 6692540u:goto L661ebc;
default:goto out_flags;}
L661e20:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6692384u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6692387u);r4=p;}
{u32 x=7120929u,p=r4-4;ST(u32,4,p,x,6692389u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6692394u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692400u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6692404u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6692405u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6692406u);r4=p;}
r0=LD(u32,4,(7721152u),6692407u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692414u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6692418u);
ST(u32,4,(4294967280u+r5),r4,6692424u);
r1=1u;
{u32 t=4949008u,p=r4-4;ST(u32,4,p,6692437u,6692432u);r4=p;pc=t;goto out;}
L661e55:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6692441u);
ST(u32,4,(4294967276u+r5),r6,6692444u);
ST(u32,4,(4294967272u+r5),r6,6692447u);
ST(u32,4,(4294967268u+r5),r6,6692450u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6692455u);
if(zf)goto L661e91;
L661e6d:steps+=11;
r0=LD(u32,4,(8u+r5),6692461u);
r1=LD(u32,4,(12u+r5),6692464u);
r2=LD(u32,4,(16u+r5),6692467u);
ST(u32,4,(0u+r6),r0,6692470u);
r0=LD(u32,4,(20u+r5),6692472u);
ST(u32,4,(4u+r6),r1,6692475u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692478u);r4=p;}
r1=(12u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6692482u);r4=p;}
ST(u32,4,(8u+r6),r2,6692483u);
{u32 t=6693232u,p=r4-4;ST(u32,4,p,6692491u,6692486u);r4=p;pc=t;goto out;}
L661e8b:steps+=2;
ST(u8,1,(72u+r6),((r3>>0)&255u),6692491u);
ST(u8,1,(73u+r6),((r3>>0)&255u),6692494u);
L661e91:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6692499u);
ST(u32,4,(0u+X->fs),r1,6692502u);
{u32 x=LD(u32,4,r4,6692509u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6692510u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6692511u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6692512u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6692515u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6692516u);r4+=20;goto out;}
L661ea7:steps+=3;
r2=LD(u32,4,(4294967276u+r5),6692519u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6692522u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6692528u,6692523u);r4=p;pc=t;goto out;}
L661eb0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6692533u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6692534u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6692540u,6692535u);r4=p;pc=t;goto out;}
L661ebc:steps+=1;
X->fpc=6692540u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6692544u:goto L661ec0;
case 6692594u:goto L661ef2;
case 6692631u:goto L661f17;
case 6692653u:goto L661f2d;
case 6692676u:goto L661f44;
default:goto out_flags;}
L661ec0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6692544u);r4=p;}
{u32 x=7085640u,p=r4-4;ST(u32,4,p,x,6692546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6692551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692557u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6692561u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692568u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,6692573u);
r0=LD(u32,4,(8u+r1),6692579u);
r2=1073741823u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L661f44;
L661ef2:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6692594u);r4=p;}
{u32 x=7308960u,p=r4-4;ST(u32,4,p,x,6692596u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,6692605u);
ST(u32,4,(32u+r4),0u,6692613u);
ST(u8,1,(16u+r4),0u,6692621u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6692631u,6692626u);r4=p;pc=t;goto out;}
L661f17:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6692635u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,6692640u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6692653u,6692648u);r4=p;pc=t;goto out;}
L661f2d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6692653u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6692662u);r4=p;}
ST(u32,4,(40u+r4),7231132u,6692663u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6692676u,6692671u);r4=p;pc=t;goto out;}
L661f44:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6692679u);
r1=LD(u32,4,(72u+r4),6692682u);
ST(u32,4,(0u+X->fs),r1,6692686u);
{u32 x=LD(u32,4,r4,6692693u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6692697u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f661f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6692704u:goto L661f60;
case 6692723u:goto L661f73;
case 6692727u:goto L661f77;
case 6692732u:goto L661f7c;
case 6692740u:goto L661f84;
case 6692751u:goto L661f8f;
case 6692755u:goto L661f93;
case 6692760u:goto L661f98;
case 6692766u:goto L661f9e;
case 6692780u:goto L661fac;
case 6692832u:goto L661fe0;
case 6692836u:goto L661fe4;
case 6692842u:goto L661fea;
case 6692847u:goto L661fef;
case 6692853u:goto L661ff5;
case 6692862u:goto L661ffe;
case 6692875u:goto L66200b;
case 6692885u:goto L662015;
default:goto out_flags;}
L661f60:steps+=9;
r0=LD(u32,4,(4u+r7),6692704u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6692710u);r4=p;}
r3=LD(u32,4,(24u+r4),6692711u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6692717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6692718u);r4=p;}
r6=LD(u32,4,(0u+r0),6692719u);
if(zf)goto L661f77;
L661f73:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661f7c;
L661f77:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6692732u,6692727u);r4=p;pc=t;goto out;}
L661f7c:steps+=3;
r5=LD(u32,4,(36u+r4),6692732u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661fe0;
L661f84:steps+=4;
r0=LD(u32,4,(40u+r4),6692740u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),6692746u);
if(zf)goto L661f93;
L661f8f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661f98;
L661f93:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6692760u,6692755u);r4=p;pc=t;goto out;}
L661f98:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6692760u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L661fe0;
L661f9e:steps+=5;
r1=LD(u32,4,(4u+r7),6692766u);
r2=LD(u32,4,(4u+r1),6692769u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6692772u);r4=p;}
r1=r7;
{u32 t=6693376u,p=r4-4;ST(u32,4,p,6692780u,6692775u);r4=p;pc=t;goto out;}
L661fac:steps+=17;
r0=LD(u32,4,(4u+r7),6692780u);
ST(u32,4,(4u+r0),r0,6692783u);
r0=LD(u32,4,(4u+r7),6692786u);
ST(u32,4,(8u+r7),0u,6692789u);
ST(u32,4,(0u+r0),r0,6692796u);
r0=LD(u32,4,(4u+r7),6692798u);
ST(u32,4,(8u+r0),r0,6692801u);
r0=LD(u32,4,(4u+r7),6692804u);
r1=LD(u32,4,(0u+r0),6692807u);
r0=LD(u32,4,(28u+r4),6692809u);
ST(u32,4,(4u+r0),r1,6692813u);
ST(u32,4,(0u+r0),r7,6692816u);
{u32 x=LD(u32,4,r4,6692818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6692819u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6692820u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6692824u);r4+=24;goto out;}
L661fe0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661fea;
L661fe4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),6692836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L661fef;
L661fea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6692847u,6692842u);r4=p;pc=t;goto out;}
L661fef:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),6692847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662015;
L661ff5:steps+=2;
r6=(32u+r4);
{u32 t=5648304u,p=r4-4;ST(u32,4,p,6692862u,6692857u);r4=p;pc=t;goto out;}
L661ffe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6692862u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6692863u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6692868u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6692869u);r4=p;}
{u32 t=6688016u,p=r4-4;ST(u32,4,p,6692875u,6692870u);r4=p;pc=t;goto out;}
L66200b:steps+=3;
r5=LD(u32,4,(36u+r4),6692875u);
r3=LD(u32,4,(32u+r4),6692879u);
{if(steps>=X->end){pc=6692832u;goto out_flags;}goto L661fe0;}
L662015:steps+=8;
r0=LD(u32,4,(28u+r4),6692885u);
{u32 x=LD(u32,4,r4,6692889u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,6692890u);
{u32 x=LD(u32,4,r4,6692893u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,6692894u);
{u32 x=LD(u32,4,r4,6692896u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6692900u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6692912u:goto L662030;
case 6692922u:goto L66203a;
case 6692926u:goto L66203e;
case 6692932u:goto L662044;
case 6692939u:goto L66204b;
case 6692945u:goto L662051;
case 6692952u:goto L662058;
case 6692958u:goto L66205e;
default:goto out_flags;}
L662030:steps+=2;
r1=1u;
{u32 t=6693568u,p=r4-4;ST(u32,4,p,6692922u,6692917u);r4=p;pc=t;goto out;}
L66203a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662044;
L66203e:steps+=1;
ST(u32,4,(0u+r0),0u,6692926u);
L662044:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662051;
L66204b:steps+=1;
ST(u32,4,(0u+r1),0u,6692939u);
L662051:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66205e;
L662058:steps+=1;
ST(u32,4,(0u+r1),0u,6692952u);
L66205e:steps+=3;
ST(u8,1,(24u+r0),1u,6692958u);
ST(u8,1,(25u+r0),0u,6692962u);
{pc=LD(u32,4,r4,6692966u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6692976u:goto L662070;
case 6692981u:goto L662075;
case 6692986u:goto L66207a;
case 6692995u:goto L662083;
case 6693007u:goto L66208f;
case 6693012u:goto L662094;
case 6693020u:goto L66209c;
case 6693029u:goto L6620a5;
case 6693040u:goto L6620b0;
case 6693044u:goto L6620b4;
case 6693053u:goto L6620bd;
case 6693056u:goto L6620c0;
case 6693063u:goto L6620c7;
case 6693077u:goto L6620d5;
case 6693086u:goto L6620de;
case 6693091u:goto L6620e3;
case 6693094u:goto L6620e6;
default:goto out_flags;}
L662070:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6692976u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66207a;
L662075:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6692986u,6692981u);r4=p;pc=t;goto out;}
L66207a:steps+=3;
r0=LD(u32,4,(4u+r6),6692986u);
{u32 x=LD(u8,1,(25u+r0),6692989u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662094;
L662083:steps+=4;
r0=LD(u32,4,(8u+r0),6692995u);
ST(u32,4,(4u+r6),r0,6692998u);
{u32 x=LD(u8,1,(25u+r0),6693001u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6620e6;
L66208f:steps+=1;
{pc=6897735u;goto out_flags;}
L662094:steps+=3;
r1=LD(u32,4,(0u+r0),6693012u);
{u32 x=LD(u8,1,(25u+r1),6693014u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6620b4;
L66209c:steps+=3;
r0=LD(u32,4,(8u+r1),6693020u);
{u32 x=LD(u8,1,(25u+r0),6693023u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6620b0;
L6620a5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),6693031u);
{u32 x=LD(u8,1,(25u+r0),6693034u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6693029u;goto out_flags;}goto L6620a5;}
L6620b0:steps+=2;
ST(u32,4,(4u+r6),r1,6693040u);
{pc=LD(u32,4,r4,6693043u);r4+=4;goto out;}
L6620b4:steps+=3;
r0=LD(u32,4,(4u+r0),6693044u);
{u32 x=LD(u8,1,(25u+r0),6693047u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6620d5;
L6620bd:steps+=1;
r1=(0u+r1);
L6620c0:steps+=3;
r1=LD(u32,4,(4u+r6),6693056u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),6693059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6620d5;
L6620c7:steps+=5;
ST(u32,4,(4u+r6),r0,6693063u);
r2=r0;
r0=LD(u32,4,(4u+r2),6693068u);
{u32 x=LD(u8,1,(25u+r0),6693071u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6693056u;goto out_flags;}goto L6620c0;}
L6620d5:steps+=3;
r1=LD(u32,4,(4u+r6),6693077u);
{u32 x=LD(u8,1,(25u+r1),6693080u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6620e3;
L6620de:steps+=1;
{pc=6897735u;goto out_flags;}
L6620e3:steps+=1;
ST(u32,4,(4u+r6),r0,6693091u);
L6620e6:steps+=1;
{pc=LD(u32,4,r4,6693094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6620f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6693104u:goto L6620f0;
case 6693109u:goto L6620f5;
case 6693114u:goto L6620fa;
case 6693123u:goto L662103;
case 6693135u:goto L66210f;
case 6693140u:goto L662114;
case 6693148u:goto L66211c;
case 6693157u:goto L662125;
case 6693168u:goto L662130;
case 6693172u:goto L662134;
case 6693181u:goto L66213d;
case 6693184u:goto L662140;
case 6693191u:goto L662147;
case 6693205u:goto L662155;
case 6693214u:goto L66215e;
case 6693219u:goto L662163;
case 6693222u:goto L662166;
default:goto out_flags;}
L6620f0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6693104u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6620fa;
L6620f5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6693114u,6693109u);r4=p;pc=t;goto out;}
L6620fa:steps+=3;
r0=LD(u32,4,(4u+r6),6693114u);
{u32 x=LD(u8,1,(73u+r0),6693117u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662114;
L662103:steps+=4;
r0=LD(u32,4,(8u+r0),6693123u);
ST(u32,4,(4u+r6),r0,6693126u);
{u32 x=LD(u8,1,(73u+r0),6693129u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662166;
L66210f:steps+=1;
{pc=6897735u;goto out_flags;}
L662114:steps+=3;
r1=LD(u32,4,(0u+r0),6693140u);
{u32 x=LD(u8,1,(73u+r1),6693142u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662134;
L66211c:steps+=3;
r0=LD(u32,4,(8u+r1),6693148u);
{u32 x=LD(u8,1,(73u+r0),6693151u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662130;
L662125:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),6693159u);
{u32 x=LD(u8,1,(73u+r0),6693162u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6693157u;goto out_flags;}goto L662125;}
L662130:steps+=2;
ST(u32,4,(4u+r6),r1,6693168u);
{pc=LD(u32,4,r4,6693171u);r4+=4;goto out;}
L662134:steps+=3;
r0=LD(u32,4,(4u+r0),6693172u);
{u32 x=LD(u8,1,(73u+r0),6693175u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662155;
L66213d:steps+=1;
r1=(0u+r1);
L662140:steps+=3;
r1=LD(u32,4,(4u+r6),6693184u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),6693187u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662155;
L662147:steps+=5;
ST(u32,4,(4u+r6),r0,6693191u);
r2=r0;
r0=LD(u32,4,(4u+r2),6693196u);
{u32 x=LD(u8,1,(73u+r0),6693199u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6693184u;goto out_flags;}goto L662140;}
L662155:steps+=3;
r1=LD(u32,4,(4u+r6),6693205u);
{u32 x=LD(u8,1,(73u+r1),6693208u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662163;
L66215e:steps+=1;
{pc=6897735u;goto out_flags;}
L662163:steps+=1;
ST(u32,4,(4u+r6),r0,6693219u);
L662166:steps+=1;
{pc=LD(u32,4,r4,6693222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6693232u:goto L662170;
case 6693305u:goto L6621b9;
case 6693331u:goto L6621d3;
default:goto out_flags;}
L662170:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6693232u);r4=p;}
{u32 x=7120872u,p=r4-4;ST(u32,4,p,x,6693234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6693239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693245u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6693246u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6693247u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6693248u);r4=p;}
r0=LD(u32,4,(7721152u),6693249u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693256u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6693261u);
r5=LD(u32,4,(36u+r4),6693267u);
r6=LD(u32,4,(32u+r4),6693271u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6693275u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6693277u);r4=p;}
ST(u32,4,(24u+r6),15u,6693279u);
ST(u32,4,(20u+r6),0u,6693286u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6693293u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6693296u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6693305u,6693300u);r4=p;pc=t;goto out;}
L6621b9:steps+=5;
ST(u32,4,(24u+r4),0u,6693305u);
r0=(32u+r5);
r7=(32u+r6);
ST(u32,4,(28u+r6),7422164u,6693319u);
{u32 t=5506848u,p=r4-4;ST(u32,4,p,6693331u,6693326u);r4=p;pc=t;goto out;}
L6621d3:steps+=15;
r0=LD(u32,4,(48u+r5),6693331u);
ST(u32,4,(48u+r6),r0,6693334u);
r1=LD(u32,4,(52u+r5),6693337u);
ST(u32,4,(52u+r6),r1,6693340u);
r2=LD(u32,4,(56u+r5),6693343u);
ST(u32,4,(56u+r6),r2,6693346u);
r0=r6;
r1=LD(u32,4,(16u+r4),6693351u);
ST(u32,4,(0u+X->fs),r1,6693355u);
{u32 x=LD(u32,4,r4,6693362u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6693363u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6693364u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6693365u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6693369u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6693376u:goto L662200;
case 6693393u:goto L662211;
case 6693404u:goto L66221c;
case 6693412u:goto L662224;
case 6693423u:goto L66222f;
default:goto out_flags;}
L662200:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6693376u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6693377u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6693378u);r4=p;}
r7=LD(u32,4,(16u+r4),6693379u);
{u32 x=LD(u8,1,(25u+r7),6693383u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L66222f;
L662211:steps+=4;
r0=LD(u32,4,(8u+r6),6693393u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693396u);r4=p;}
r1=r3;
{u32 t=6693376u,p=r4-4;ST(u32,4,p,6693404u,6693399u);r4=p;pc=t;goto out;}
L66221c:steps+=3;
r6=LD(u32,4,(0u+r6),6693404u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6693406u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6693412u,6693407u);r4=p;pc=t;goto out;}
L662224:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(25u+r6),6693415u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=6693393u;goto out_flags;}goto L662211;}
L66222f:steps+=4;
{u32 x=LD(u32,4,r4,6693423u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6693424u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6693425u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6693426u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6693440u:goto L662240;
case 6693459u:goto L662253;
case 6693470u:goto L66225e;
case 6693486u:goto L66226e;
case 6693492u:goto L662274;
case 6693495u:goto L662277;
case 6693510u:goto L662286;
case 6693519u:goto L66228f;
case 6693522u:goto L662292;
case 6693541u:goto L6622a5;
case 6693551u:goto L6622af;
default:goto out_flags;}
L662240:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6693440u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6693441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6693442u);r4=p;}
r6=LD(u32,4,(16u+r4),6693443u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(73u+r6),6693449u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6693452u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L6622af;
L662253:steps+=4;
r0=LD(u32,4,(8u+r7),6693459u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693462u);r4=p;}
r1=r5;
{u32 t=6693440u,p=r4-4;ST(u32,4,p,6693470u,6693465u);r4=p;pc=t;goto out;}
L66225e:steps+=5;
r7=LD(u32,4,(0u+r7),6693470u);
ST(u32,4,(40u+r6),7422164u,6693472u);
r0=LD(u32,4,(48u+r6),6693479u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662277;
L66226e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693486u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6693492u,6693487u);r4=p;pc=t;goto out;}
L662274:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662277:steps+=5;
ST(u32,4,(48u+r6),r3,6693495u);
ST(u32,4,(52u+r6),r3,6693498u);
ST(u32,4,(56u+r6),r3,6693501u);
{u32 x=LD(u32,4,(36u+r6),6693504u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L662292;
L662286:steps+=3;
r1=LD(u32,4,(16u+r6),6693510u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6693513u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6693519u,6693514u);r4=p;pc=t;goto out;}
L66228f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L662292:steps+=5;
ST(u32,4,(36u+r6),15u,6693522u);
ST(u32,4,(32u+r6),r3,6693529u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6693532u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),6693533u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6693541u,6693536u);r4=p;pc=t;goto out;}
L6622a5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(73u+r7),6693544u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=6693459u;goto out_flags;}goto L662253;}
L6622af:steps+=5;
{u32 x=LD(u32,4,r4,6693551u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6693552u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6693553u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6693554u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6693555u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6622c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6693568u:goto L6622c0;
case 6693583u:goto L6622cf;
case 6693604u:goto L6622e4;
case 6693627u:goto L6622fb;
case 6693646u:goto L66230e;
default:goto out_flags;}
L6622c0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6693573u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6693573u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6622fb;
L6622cf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693586u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,6693591u);
{u32 t=6896906u,p=r4-4;ST(u32,4,p,6693604u,6693599u);r4=p;pc=t;goto out;}
L6622e4:steps+=5;
{u32 x=7556260u,p=r4-4;ST(u32,4,p,x,6693604u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6693613u);r4=p;}
ST(u32,4,(12u+r4),7231108u,6693614u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6693627u,6693622u);r4=p;pc=t;goto out;}
L6622fb:steps+=6;
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6693640u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6693646u,6693641u);r4=p;pc=t;goto out;}
L66230e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6693652u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6693664u:goto L662320;
case 6693698u:goto L662342;
case 6693730u:goto L662362;
case 6693768u:goto L662388;
case 6693799u:goto L6623a7;
case 6693813u:goto L6623b5;
case 6693821u:goto L6623bd;
case 6693830u:goto L6623c6;
case 6693838u:goto L6623ce;
case 6693846u:goto L6623d6;
case 6693870u:goto L6623ee;
case 6693877u:goto L6623f5;
case 6693881u:goto L6623f9;
case 6693889u:goto L662401;
case 6693892u:goto L662404;
case 6693927u:goto L662427;
case 6693942u:goto L662436;
case 6693947u:goto L66243b;
case 6693955u:goto L662443;
case 6693960u:goto L662448;
case 6693964u:goto L66244c;
case 6693972u:goto L662454;
case 6693974u:goto L662456;
case 6693985u:goto L662461;
case 6693992u:goto L662468;
case 6693996u:goto L66246c;
case 6694000u:goto L662470;
case 6694005u:goto L662475;
case 6694010u:goto L66247a;
case 6694024u:goto L662488;
case 6694027u:goto L66248b;
case 6694032u:goto L662490;
case 6694042u:goto L66249a;
case 6694060u:goto L6624ac;
case 6694065u:goto L6624b1;
case 6694079u:goto L6624bf;
case 6694090u:goto L6624ca;
case 6694102u:goto L6624d6;
default:goto out_flags;}
L662320:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6693664u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6693665u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6693666u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6693667u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6693668u);r4=p;}
r7=LD(u32,4,(24u+r4),6693669u);
r3=LD(u32,4,(8u+r7),6693673u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),6693676u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7418224u,p=r4-4;ST(u32,4,p,x,6693679u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r7;
ST(u32,4,(20u+r4),r3,6693689u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6693698u,6693693u);r4=p;pc=t;goto out;}
L662342:steps+=11;
r2=LD(u32,4,(8u+r7),6693698u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6693705u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6693706u);r4=p;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6693711u);r4=p;}
r0=(64u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693715u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6693716u);r4=p;}
ST(u32,4,(48u+r4),0u,6693717u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6693730u,6693725u);r4=p;pc=t;goto out;}
L662362:steps+=12;
r1=LD(u32,4,(8u+r7),6693730u);
r2=LD(u32,4,(0u+r0),6693733u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6693738u);
r2=LD(u32,4,(8u+r0),6693740u);
ST(u32,4,(8u+r1),r2,6693743u);
r0=LD(u32,4,(12u+r0),6693746u);
r5=1u;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r1),r0,6693759u);
if((sf^of))goto L6624ac;
L662388:steps+=11;
r0=LD(u32,4,(8u+r7),6693768u);
r1=LD(u32,4,(4294967280u+r0),6693771u);
ST(u32,4,(0u+r0),r1,6693774u);
r2=LD(u32,4,(4294967288u+r0),6693776u);
ST(u32,4,(8u+r0),r2,6693779u);
r1=LD(u32,4,(4294967292u+r0),6693782u);
ST(u32,4,(12u+r0),r1,6693785u);
{u32 x=LD(u32,4,(8u+r7),6693788u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6693788u);}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r7),6693794u);
if(((sf^of)|zf))goto L6623b5;
L6623a7:steps+=5;
r1=LD(u32,4,(12u+r7),6693799u);
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r1<<0));
goto L662404;
L6623b5:steps+=2;
{u32 x=r5,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6623c6;
L6623bd:steps+=4;
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L662404;
L6623c6:steps+=2;
{u32 x=r5,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662401;
L6623ce:steps+=2;
{u32 x=r5,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6623f9;
L6623d6:steps+=8;
r1=LD(u32,4,(12u+r7),6693846u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),6693852u);
r6=LD(u8,1,(7u+r1),6693855u);
r0=4294957294u;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6623f5;
L6623ee:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L662404;
L6623f5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L662404;
L6623f9:steps+=3;
r0=LD(u32,4,(16u+r7),6693881u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L662404;
L662401:steps+=1;
r0=(64u+r7);
L662404:steps+=13;
r1=LD(u32,4,(0u+r0),6693892u);
ST(u32,4,(0u+r2),r1,6693894u);
r1=LD(u32,4,(8u+r0),6693896u);
ST(u32,4,(8u+r2),r1,6693899u);
r0=LD(u32,4,(12u+r0),6693902u);
ST(u32,4,(12u+r2),r0,6693905u);
{u32 x=LD(u32,4,(8u+r7),6693908u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6693908u);}
r0=LD(u32,4,(8u+r7),6693912u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6693915u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6693920u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6693921u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6693927u,6693922u);r4=p;pc=t;goto out;}
L662427:steps+=4;
r6=LD(u32,4,(8u+r7),6693927u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6624ca;
L662436:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6693942u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662443;
L66243b:steps+=3;
r6=LD(u32,4,(8u+r6),6693947u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66246c;
L662443:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6693960u,6693955u);r4=p;pc=t;goto out;}
L662448:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662454;
L66244c:steps+=3;
r6=LD(u32,4,(8u+r6),6693964u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L662456;
L662454:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L662456:steps+=4;
r0=LD(u32,4,(16u+r7),6693974u);
r1=LD(u32,4,(60u+r0),6693977u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6693980u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66246c;
L662461:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6693992u,6693987u);r4=p;pc=t;goto out;}
L662468:steps+=1;
r3=LD(u32,4,(16u+r4),6693992u);
L66246c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6624ca;
L662470:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66248b;
L662475:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6694010u,6694005u);r4=p;pc=t;goto out;}
L66247a:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694013u);r4=p;}
{u32 x=7418508u,p=r4-4;ST(u32,4,p,x,6694014u);r4=p;}
{u32 t=6922295u,p=r4-4;ST(u32,4,p,6694024u,6694019u);r4=p;pc=t;goto out;}
L662488:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66248b:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6694032u,6694027u);r4=p;pc=t;goto out;}
L662490:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694035u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6694036u);r4=p;}
{u32 t=6922295u,p=r4-4;ST(u32,4,p,6694042u,6694037u);r4=p;pc=t;goto out;}
L66249a:steps+=5;
{u32 x=LD(u32,4,(8u+r7),6694042u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6694042u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6693768u;goto out_flags;}goto L662388;}
L6624ac:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6694065u,6694060u);r4=p;pc=t;goto out;}
L6624b1:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694068u);r4=p;}
{u32 x=7314440u,p=r4-4;ST(u32,4,p,x,6694069u);r4=p;}
{u32 t=6922295u,p=r4-4;ST(u32,4,p,6694079u,6694074u);r4=p;pc=t;goto out;}
L6624bf:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6694082u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6694083u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6694084u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6694087u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6694088u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6694089u);r4+=4;goto out;}
L6624ca:steps+=3;
{u32 x=7418464u,p=r4-4;ST(u32,4,p,x,6694090u);r4=p;}
r0=r7;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6694102u,6694097u);r4=p;pc=t;goto out;}
L6624d6:steps+=1;
X->fpc=6694102u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6624e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6694112u:goto L6624e0;
case 6694140u:goto L6624fc;
case 6694144u:goto L662500;
case 6694149u:goto L662505;
case 6694153u:goto L662509;
case 6694157u:goto L66250d;
case 6694162u:goto L662512;
case 6694171u:goto L66251b;
case 6694175u:goto L66251f;
case 6694186u:goto L66252a;
case 6694197u:goto L662535;
case 6694201u:goto L662539;
case 6694206u:goto L66253e;
case 6694215u:goto L662547;
case 6694219u:goto L66254b;
case 6694233u:goto L662559;
case 6694247u:goto L662567;
case 6694251u:goto L66256b;
case 6694260u:goto L662574;
case 6694270u:goto L66257e;
case 6694274u:goto L662582;
case 6694279u:goto L662587;
case 6694293u:goto L662595;
case 6694301u:goto L66259d;
case 6694309u:goto L6625a5;
case 6694314u:goto L6625aa;
case 6694323u:goto L6625b3;
case 6694331u:goto L6625bb;
case 6694339u:goto L6625c3;
case 6694343u:goto L6625c7;
case 6694348u:goto L6625cc;
case 6694357u:goto L6625d5;
case 6694361u:goto L6625d9;
case 6694366u:goto L6625de;
case 6694368u:goto L6625e0;
case 6694377u:goto L6625e9;
case 6694396u:goto L6625fc;
case 6694404u:goto L662604;
case 6694408u:goto L662608;
case 6694413u:goto L66260d;
case 6694421u:goto L662615;
case 6694428u:goto L66261c;
case 6694432u:goto L662620;
case 6694440u:goto L662628;
case 6694442u:goto L66262a;
case 6694453u:goto L662635;
case 6694458u:goto L66263a;
case 6694464u:goto L662640;
case 6694468u:goto L662644;
case 6694483u:goto L662653;
case 6694492u:goto L66265c;
case 6694501u:goto L662665;
case 6694513u:goto L662671;
case 6694526u:goto L66267e;
case 6694535u:goto L662687;
case 6694542u:goto L66268e;
case 6694544u:goto L662690;
case 6694564u:goto L6626a4;
case 6694571u:goto L6626ab;
case 6694580u:goto L6626b4;
case 6694605u:goto L6626cd;
case 6694630u:goto L6626e6;
case 6694655u:goto L6626ff;
case 6694669u:goto L66270d;
default:goto out_flags;}
L6624e0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6694112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6694121u);r4=p;}
r3=LD(u32,4,(8u+r5),6694122u);
r0=LD(u32,4,(12u+r3),6694125u);
r1=LD(u32,4,(8u+r3),6694128u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6694136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6694137u);r4=p;}
if(!cf)goto L662574;
L6624fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662574;
L662500:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6694144u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L662574;
L662505:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662559;
L662509:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662559;
L66250d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6694157u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66251f;
L662512:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6694171u,6694166u);r4=p;pc=t;goto out;}
L66251b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662559;
L66251f:steps+=4;
r1=LD(u32,4,(8u+r0),6694175u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6694180u);
if(!zf)goto L66256b;
L66252a:steps+=4;
r0=LD(u32,4,(12u+r3),6694186u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6694192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66254b;
L662535:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66254b;
L662539:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6694201u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66256b;
L66253e:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6694215u,6694210u);r4=p;pc=t;goto out;}
L662547:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662567;
L66254b:steps+=5;
r0=LD(u32,4,(7244576u),6694219u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694224u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6694225u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6694227u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6694233u,6694228u);r4=p;pc=t;goto out;}
L662559:steps+=3;
ST(u32,4,(16u+r4),0u,6694233u);
r1=LD(u32,4,(16u+r4),6694241u);
{if(steps>=X->end){pc=6694186u;goto out_flags;}goto L66252a;}
L662567:steps+=1;
r1=LD(u32,4,(16u+r4),6694247u);
L66256b:steps+=2;
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6625fc;
L662574:steps+=4;
r0=LD(u32,4,(12u+r3),6694260u);
r1=LD(u32,4,(8u+r3),6694263u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662587;
L66257e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662587;
L662582:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6694274u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662595;
L662587:steps+=4;
{u32 x=7422628u,p=r4-4;ST(u32,4,p,x,6694279u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6694284u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6694293u,6694288u);r4=p;pc=t;goto out;}
L662595:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6626e6;
L66259d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6626e6;
L6625a5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6694309u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6625bb;
L6625aa:steps+=2;
r7=(40u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6694323u,6694318u);r4=p;pc=t;goto out;}
L6625b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6626e6;
L6625bb:steps+=3;
r0=LD(u32,4,(12u+r3),6694331u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6694334u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6625de;
L6625c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6625de;
L6625c7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6694343u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6625d9;
L6625cc:steps+=2;
r7=(40u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6694357u,6694352u);r4=p;pc=t;goto out;}
L6625d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6625de;
L6625d9:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6694361u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6694361u;}LOAD_REGS;LOAD_FLAGS;
goto L6625e0;
L6625de:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6694366u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6694366u;}LOAD_REGS;LOAD_FLAGS;
L6625e0:steps+=2;
r0=LD(u32,4,(8u+r3),6694368u);
ST(u32,4,(0u+r0),3u,6694371u);
L6625e9:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6694377u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6694377u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),6694380u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6694380u);}
r0=1u;
{u32 x=LD(u32,4,r4,6694389u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6694390u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6694391u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6694394u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6694395u);r4+=4;goto out;}
L6625fc:steps+=3;
r6=LD(u32,4,(12u+r3),6694396u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6694399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662644;
L662604:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662644;
L662608:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6694408u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662615;
L66260d:steps+=3;
r7=LD(u32,4,(8u+r6),6694413u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L662640;
L662615:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6694428u,6694423u);r4=p;pc=t;goto out;}
L66261c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662628;
L662620:steps+=3;
r6=LD(u32,4,(8u+r6),6694432u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66262a;
L662628:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66262a:steps+=4;
r0=LD(u32,4,(16u+r3),6694442u);
r1=LD(u32,4,(60u+r0),6694445u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6694448u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66263a;
L662635:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6694458u,6694453u);r4=p;pc=t;goto out;}
L66263a:steps+=2;
r1=LD(u32,4,(16u+r4),6694458u);
r7=r6;
L662640:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662653;
L662644:steps+=5;
r2=LD(u32,4,(7244580u),6694468u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6694474u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6694475u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6694477u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6694483u,6694478u);r4=p;pc=t;goto out;}
L662653:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6626ff;
L66265c:steps+=2;
{u32 x=r1,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6626ff;
L662665:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6694501u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694506u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6694507u);r4=p;}
{u32 t=6924105u,p=r4-4;ST(u32,4,p,6694513u,6694508u);r4=p;pc=t;goto out;}
L662671:steps+=5;
r6=r0;
r0=LD(u32,4,(32u+r4),6694515u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6626e6;
L66267e:steps+=3;
r1=LD(u8,1,(0u+r0),6694526u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6694529u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6694535u,6694530u);r4=p;pc=t;goto out;}
L662687:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6626ab;
L66268e:steps+=1;
r7=r7;
L662690:steps+=6;
r0=LD(u32,4,(20u+r4),6694544u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6694551u);
r2=LD(u8,1,(0u+r0),6694555u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6694558u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6694564u,6694559u);r4=p;pc=t;goto out;}
L6626a4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6694544u;goto out_flags;}goto L662690;}
L6626ab:steps+=3;
r0=LD(u32,4,(20u+r4),6694571u);
{u32 x=LD(u8,1,(0u+r0),6694575u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6626e6;
L6626b4:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r3),6694582u);
ST(u32,4,(16u+r4),r6,6694585u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6694589u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6694589u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6694593u);
if(!(sf^of)){if(steps>=X->end){pc=6694377u;goto out_flags;}goto L6625e9;}
L6626cd:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6694605u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6694605u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6694611u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6694611u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),6694614u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6694614u);}
r0=1u;
{u32 x=LD(u32,4,r4,6694623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6694624u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6694625u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6694628u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6694629u);r4+=4;goto out;}
L6626e6:steps+=10;
r1=LD(u32,4,(8u+r3),6694630u);
{u32 x=LD(u32,4,r4,6694633u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),0u,6694634u);
{u32 x=LD(u32,4,(8u+r3),6694640u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6694640u);}
{u32 x=LD(u32,4,r4,6694644u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6694650u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6694653u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6694654u);r4+=4;goto out;}
L6626ff:steps+=4;
{u32 x=7423372u,p=r4-4;ST(u32,4,p,x,6694655u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6694660u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6694669u,6694664u);r4=p;pc=t;goto out;}
L66270d:steps+=1;
X->fpc=6694669u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6694672u:goto L662710;
case 6694700u:goto L66272c;
case 6694704u:goto L662730;
case 6694709u:goto L662735;
case 6694716u:goto L66273c;
case 6694720u:goto L662740;
case 6694724u:goto L662744;
case 6694729u:goto L662749;
case 6694738u:goto L662752;
case 6694742u:goto L662756;
case 6694749u:goto L66275d;
case 6694760u:goto L662768;
case 6694764u:goto L66276c;
case 6694769u:goto L662771;
case 6694778u:goto L66277a;
case 6694782u:goto L66277e;
case 6694796u:goto L66278c;
case 6694800u:goto L662790;
case 6694802u:goto L662792;
case 6694812u:goto L66279c;
case 6694816u:goto L6627a0;
case 6694821u:goto L6627a5;
case 6694835u:goto L6627b3;
case 6694839u:goto L6627b7;
case 6694843u:goto L6627bb;
case 6694850u:goto L6627c2;
case 6694855u:goto L6627c7;
case 6694860u:goto L6627cc;
case 6694864u:goto L6627d0;
case 6694871u:goto L6627d7;
case 6694908u:goto L6627fc;
case 6694913u:goto L662801;
case 6694934u:goto L662816;
case 6694948u:goto L662824;
default:goto out_flags;}
L662710:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6694672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6694681u);r4=p;}
r3=LD(u32,4,(8u+r5),6694682u);
r0=LD(u32,4,(12u+r3),6694685u);
r1=LD(u32,4,(8u+r3),6694688u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6694696u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6694697u);r4=p;}
if(!cf)goto L662735;
L66272c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662735;
L662730:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6694704u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66273c;
L662735:steps+=2;
r1=1u;
goto L662792;
L66273c:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66278c;
L662740:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66278c;
L662744:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6694724u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662756;
L662749:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6694738u,6694733u);r4=p;pc=t;goto out;}
L662752:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66278c;
L662756:steps+=3;
r6=LD(u32,4,(8u+r0),6694742u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662790;
L66275d:steps+=4;
r0=LD(u32,4,(12u+r3),6694749u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6694755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66277e;
L662768:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66277e;
L66276c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6694764u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662790;
L662771:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6694778u,6694773u);r4=p;pc=t;goto out;}
L66277a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662790;
L66277e:steps+=5;
r0=LD(u32,4,(7244576u),6694782u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6694787u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6694788u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6694790u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6694796u,6694791u);r4=p;pc=t;goto out;}
L66278c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6694749u;goto out_flags;}goto L66275d;}
L662790:steps+=1;
r1=r6;
L662792:steps+=4;
r0=LD(u32,4,(12u+r3),6694802u);
r2=LD(u32,4,(8u+r3),6694805u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6627a5;
L66279c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6627a5;
L6627a0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6694816u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6627b3;
L6627a5:steps+=4;
{u32 x=7422628u,p=r4-4;ST(u32,4,p,x,6694821u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6694826u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6694835u,6694830u);r4=p;pc=t;goto out;}
L6627b3:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662824;
L6627b7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662824;
L6627bb:steps+=3;
r7=LD(u32,4,(0u+r0),6694843u);
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6627cc;
L6627c2:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6627cc;
L6627c7:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662824;
L6627cc:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662824;
L6627d0:steps+=2;
r2=r3;
{u32 t=6658400u,p=r4-4;ST(u32,4,p,6694871u,6694866u);r4=p;pc=t;goto out;}
L6627d7:steps+=13;
r0=LD(u32,4,(12u+r3),6694871u);
r2=LD(u32,4,(0u+r0),6694874u);
r1=LD(u32,4,(8u+r3),6694876u);
ST(u32,4,(0u+r1),r2,6694879u);
r2=LD(u32,4,(8u+r0),6694881u);
ST(u32,4,(8u+r1),r2,6694884u);
r0=LD(u32,4,(12u+r0),6694887u);
ST(u32,4,(12u+r1),r0,6694890u);
r0=LD(u32,4,(16u+r3),6694893u);
{u32 x=LD(u32,4,(8u+r3),6694896u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6694896u);}
r1=LD(u32,4,(60u+r0),6694900u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6694903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L662801;
L6627fc:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6694913u,6694908u);r4=p;pc=t;goto out;}
L662801:steps+=8;
r2=LD(u32,4,(8u+r3),6694913u);
{u32 x=r2,y=(LD(u32,4,(12u+r3),6694916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6694925u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6694926u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6694928u);r4=p;}
{u32 t=6795936u,p=r4-4;ST(u32,4,p,6694934u,6694929u);r4=p;pc=t;goto out;}
L662816:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6694937u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6694937u);}
r0=r3;
{pc=6657648u;goto out_flags;}
L662824:steps+=9;
r1=LD(u32,4,(0u+r0),6694948u);
ST(u32,4,(0u+r2),r1,6694950u);
r1=LD(u32,4,(8u+r0),6694952u);
ST(u32,4,(8u+r2),r1,6694955u);
r0=LD(u32,4,(12u+r0),6694958u);
ST(u32,4,(12u+r2),r0,6694961u);
{u32 x=LD(u32,4,(8u+r3),6694964u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6694964u);}
r0=r3;
{pc=6657648u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6694976u:goto L662840;
case 6694990u:goto L66284e;
case 6694994u:goto L662852;
case 6694999u:goto L662857;
case 6695011u:goto L662863;
case 6695016u:goto L662868;
case 6695020u:goto L66286c;
case 6695027u:goto L662873;
case 6695032u:goto L662878;
case 6695040u:goto L662880;
case 6695046u:goto L662886;
case 6695050u:goto L66288a;
case 6695073u:goto L6628a1;
case 6695077u:goto L6628a5;
case 6695084u:goto L6628ac;
case 6695089u:goto L6628b1;
case 6695097u:goto L6628b9;
case 6695114u:goto L6628ca;
case 6695120u:goto L6628d0;
case 6695124u:goto L6628d4;
case 6695148u:goto L6628ec;
case 6695151u:goto L6628ef;
default:goto out_flags;}
L662840:steps+=5;
r1=LD(u32,4,(4u+r4),6694976u);
r0=LD(u32,4,(12u+r1),6694980u);
r2=LD(u32,4,(8u+r1),6694983u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662857;
L66284e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662857;
L662852:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6694994u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662863;
L662857:steps+=3;
{u32 x=7422628u,p=r4-4;ST(u32,4,p,x,6694999u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6695004u);r4=p;}
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6695011u,6695006u);r4=p;pc=t;goto out;}
L662863:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6695013u);r4=p;}
if(!cf)goto L6628b9;
L662868:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6628b9;
L66286c:steps+=3;
r6=LD(u32,4,(0u+r0),6695020u);
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L662880;
L662873:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L6628b9;
L662878:steps+=3;
r0=LD(u32,4,(8u+r0),6695032u);
r0=LD(u32,4,(8u+r0),6695035u);
goto L662886;
L662880:steps+=2;
r0=LD(u32,4,(8u+r0),6695040u);
r0=LD(u32,4,(12u+r0),6695043u);
L662886:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6628b9;
L66288a:steps+=7;
ST(u32,4,(0u+r2),6u,6695050u);
ST(u32,4,(8u+r2),r0,6695056u);
{u32 x=LD(u32,4,(8u+r1),6695059u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6695059u);}
r2=LD(u32,4,(8u+r1),6695063u);
r0=LD(u32,4,(12u+r1),6695066u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6628ef;
L6628a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6628ef;
L6628a5:steps+=3;
r6=LD(u32,4,(0u+r0),6695077u);
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6628ca;
L6628ac:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L6628ef;
L6628b1:steps+=3;
r0=LD(u32,4,(8u+r0),6695089u);
r0=LD(u32,4,(8u+r0),6695092u);
goto L6628d0;
L6628b9:steps+=5;
ST(u32,4,(0u+r2),0u,6695097u);
{u32 x=LD(u32,4,(8u+r1),6695103u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6695103u);}
r0=1u;
{u32 x=LD(u32,4,r4,6695112u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6695113u);r4+=4;goto out;}
L6628ca:steps+=2;
r0=LD(u32,4,(8u+r0),6695114u);
r0=LD(u32,4,(12u+r0),6695117u);
L6628d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6628ef;
L6628d4:steps+=6;
ST(u32,4,(8u+r2),r0,6695124u);
ST(u32,4,(0u+r2),6u,6695127u);
{u32 x=LD(u32,4,(8u+r1),6695133u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6695133u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6695137u);r4=p;}
r0=7423392u;
{u32 t=6660000u,p=r4-4;ST(u32,4,p,6695148u,6695143u);r4=p;pc=t;goto out;}
L6628ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6628ef:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,6695156u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6695157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6695168u:goto L662900;
case 6695187u:goto L662913;
case 6695191u:goto L662917;
case 6695196u:goto L66291c;
case 6695198u:goto L66291e;
case 6695202u:goto L662922;
case 6695206u:goto L662926;
case 6695213u:goto L66292d;
case 6695227u:goto L66293b;
case 6695231u:goto L66293f;
case 6695236u:goto L662944;
case 6695250u:goto L662952;
case 6695259u:goto L66295b;
case 6695263u:goto L66295f;
case 6695270u:goto L662966;
case 6695275u:goto L66296b;
case 6695283u:goto L662973;
case 6695289u:goto L662979;
case 6695293u:goto L66297d;
case 6695316u:goto L662994;
case 6695323u:goto L66299b;
case 6695335u:goto L6629a7;
case 6695346u:goto L6629b2;
case 6695369u:goto L6629c9;
case 6695388u:goto L6629dc;
default:goto out_flags;}
L662900:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6695168u);r4=p;}
r6=LD(u32,4,(8u+r4),6695169u);
r0=LD(u32,4,(12u+r6),6695173u);
r1=LD(u32,4,(8u+r6),6695176u);
r2=(16u+r0);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6695184u);r4=p;}
if(!cf)goto L662917;
L662913:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66291c;
L662917:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L66291e;
L66291c:steps+=1;
r2=LD(u32,4,(0u+r2),6695196u);
L66291e:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66292d;
L662922:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66292d;
L662926:steps+=3;
r7=LD(u32,4,(0u+r0),6695206u);
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66293b;
L66292d:steps+=5;
r0=LD(u32,4,(7244584u),6695213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695218u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6695219u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6695221u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6695227u,6695222u);r4=p;pc=t;goto out;}
L66293b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662952;
L66293f:steps+=2;
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662952;
L662944:steps+=4;
{u32 x=7423404u,p=r4-4;ST(u32,4,p,x,6695236u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6695241u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6695250u,6695245u);r4=p;pc=t;goto out;}
L662952:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=16u;
if(!cf)goto L6629a7;
L66295b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6629a7;
L66295f:steps+=3;
r2=LD(u32,4,(0u+r0),6695263u);
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L662973;
L662966:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6629a7;
L66296b:steps+=3;
r2=LD(u32,4,(8u+r0),6695275u);
r0=LD(u32,4,(8u+r2),6695278u);
goto L662979;
L662973:steps+=2;
r0=LD(u32,4,(8u+r0),6695283u);
r0=LD(u32,4,(12u+r0),6695286u);
L662979:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6629a7;
L66297d:steps+=6;
ST(u32,4,(8u+r1),r0,6695293u);
ST(u32,4,(0u+r1),6u,6695296u);
{u32 x=LD(u32,4,(8u+r6),6695302u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6695302u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6695305u);r4=p;}
r0=7423392u;
{u32 t=6660000u,p=r4-4;ST(u32,4,p,6695316u,6695311u);r4=p;pc=t;goto out;}
L662994:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6629a7;
L66299b:steps+=3;
{u32 x=7423428u,p=r4-4;ST(u32,4,p,x,6695323u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6695335u,6695330u);r4=p;pc=t;goto out;}
L6629a7:steps+=4;
r1=LD(u32,4,(12u+r6),6695335u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r6),6695341u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6629c9;
L6629b2:steps+=7;
r2=LD(u32,4,(8u+r6),6695346u);
ST(u32,4,(0u+r2),0u,6695349u);
{u32 x=LD(u32,4,(8u+r6),6695355u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6695355u);}
r0=LD(u32,4,(12u+r6),6695358u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),6695364u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6695346u;goto out_flags;}goto L6629b2;}
L6629c9:steps+=5;
r1=LD(u32,4,(12u+r6),6695369u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
ST(u32,4,(8u+r6),r1,6695380u);
{u32 t=6651520u,p=r4-4;ST(u32,4,p,6695388u,6695383u);r4=p;pc=t;goto out;}
L6629dc:steps+=4;
{u32 x=LD(u32,4,r4,6695388u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6695394u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6695395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6629f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6695408u:goto L6629f0;
case 6695449u:goto L662a19;
case 6695453u:goto L662a1d;
case 6695458u:goto L662a22;
case 6695478u:goto L662a36;
case 6695495u:goto L662a47;
case 6695499u:goto L662a4b;
case 6695503u:goto L662a4f;
case 6695507u:goto L662a53;
case 6695512u:goto L662a58;
case 6695517u:goto L662a5d;
case 6695530u:goto L662a6a;
case 6695534u:goto L662a6e;
case 6695548u:goto L662a7c;
case 6695552u:goto L662a80;
case 6695556u:goto L662a84;
case 6695561u:goto L662a89;
case 6695570u:goto L662a92;
case 6695574u:goto L662a96;
case 6695581u:goto L662a9d;
case 6695589u:goto L662aa5;
case 6695593u:goto L662aa9;
case 6695598u:goto L662aae;
case 6695607u:goto L662ab7;
case 6695611u:goto L662abb;
case 6695626u:goto L662aca;
case 6695630u:goto L662ace;
case 6695632u:goto L662ad0;
case 6695634u:goto L662ad2;
case 6695648u:goto L662ae0;
case 6695662u:goto L662aee;
case 6695677u:goto L662afd;
case 6695686u:goto L662b06;
case 6695699u:goto L662b13;
default:goto out_flags;}
L6629f0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6695408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6695420u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r0,6695427u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6695434u);r4=p;}
r3=r1;
r0=LD(u32,4,(12u+r3),6695437u);
r1=LD(u32,4,(8u+r3),6695440u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6695445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6695446u);r4=p;}
if(!cf)goto L662a58;
L662a19:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662a4b;
L662a1d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6695453u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662a4b;
L662a22:steps+=7;
r2=LD(u32,4,(0u+r0),6695458u);
ST(u32,4,(0u+r1),r2,6695460u);
r2=LD(u32,4,(8u+r0),6695462u);
ST(u32,4,(8u+r1),r2,6695465u);
r0=LD(u32,4,(12u+r0),6695468u);
ST(u32,4,(12u+r1),r0,6695471u);
{u32 x=LD(u32,4,(8u+r3),6695474u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6695474u);}
L662a36:steps+=6;
r1=LD(u32,4,(148u+r4),6695478u);
{u32 x=LD(u32,4,r4,6695485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6695486u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6695487u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6695495u,6695490u);r4=p;pc=t;goto out;}
L662a47:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6695497u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6695498u);r4+=4;goto out;}
L662a4b:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662a58;
L662a4f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662a58;
L662a53:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6695507u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L662a7c;
L662a58:steps+=1;
r6=1u;
L662a5d:steps+=4;
r7=(48u+r4);
r1=r6;
r2=r3;
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6695530u,6695525u);r4=p;pc=t;goto out;}
L662a6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662ae0;
L662a6e:steps+=4;
{u32 x=7423492u,p=r4-4;ST(u32,4,p,x,6695534u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6695539u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6695548u,6695543u);r4=p;pc=t;goto out;}
L662a7c:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662aca;
L662a80:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662aca;
L662a84:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6695556u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662a96;
L662a89:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6695570u,6695565u);r4=p;pc=t;goto out;}
L662a92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662aca;
L662a96:steps+=3;
r6=LD(u32,4,(8u+r0),6695574u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662ad0;
L662a9d:steps+=3;
r0=LD(u32,4,(12u+r3),6695581u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6695584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662abb;
L662aa5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662abb;
L662aa9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6695593u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662ace;
L662aae:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6695607u,6695602u);r4=p;pc=t;goto out;}
L662ab7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662ace;
L662abb:steps+=5;
r1=LD(u32,4,(7244576u),6695611u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6695617u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6695618u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6695620u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6695626u,6695621u);r4=p;pc=t;goto out;}
L662aca:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6695581u;goto out_flags;}goto L662a9d;}
L662ace:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L662ad0:steps+=1;
if(!(sf^of)){if(steps>=X->end){pc=6695517u;goto out_flags;}goto L662a5d;}
L662ad2:steps+=4;
{u32 x=7423464u,p=r4-4;ST(u32,4,p,x,6695634u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6695639u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6695648u,6695643u);r4=p;pc=t;goto out;}
L662ae0:steps+=3;
{u32 x=7423508u,p=r4-4;ST(u32,4,p,x,6695648u);r4=p;}
r0=(52u+r4);
{u32 t=6655408u,p=r4-4;ST(u32,4,p,6695662u,6695657u);r4=p;pc=t;goto out;}
L662aee:steps+=4;
r0=LD(u32,4,(8u+r3),6695662u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=6695478u;goto out_flags;}goto L662a36;}
L662afd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6695677u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6695478u;goto out_flags;}goto L662a36;}
L662b06:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6695686u);r4=p;}
{u32 x=7423512u,p=r4-4;ST(u32,4,p,x,6695687u);r4=p;}
r0=r3;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6695699u,6695694u);r4=p;pc=t;goto out;}
L662b13:steps+=1;
X->fpc=6695699u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6695712u:goto L662b20;
case 6695726u:goto L662b2e;
case 6695735u:goto L662b37;
case 6695740u:goto L662b3c;
case 6695743u:goto L662b3f;
case 6695781u:goto L662b65;
case 6695788u:goto L662b6c;
case 6695813u:goto L662b85;
case 6695839u:goto L662b9f;
case 6695844u:goto L662ba4;
case 6695849u:goto L662ba9;
case 6695851u:goto L662bab;
case 6695862u:goto L662bb6;
case 6695867u:goto L662bbb;
case 6695875u:goto L662bc3;
case 6695908u:goto L662be4;
case 6695920u:goto L662bf0;
default:goto out_flags;}
L662b20:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6695712u);r4=p;}
r5=LD(u32,4,(8u+r4),6695713u);
r0=LD(u32,4,(8u+r5),6695717u);
{u32 x=LD(u32,4,(4294967280u+r0),6695720u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662b3c;
L662b2e:steps+=3;
r1=LD(u32,4,(4294967288u+r0),6695726u);
{u32 x=LD(u8,1,(6u+r1),6695729u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662b3c;
L662b37:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L662b3f;
L662b3c:steps+=1;
r1=(64u+r5);
L662b3f:steps+=15;
r2=LD(u32,4,(0u+r1),6695743u);
ST(u32,4,(0u+r0),r2,6695745u);
r2=LD(u32,4,(8u+r1),6695747u);
ST(u32,4,(8u+r0),r2,6695750u);
r1=LD(u32,4,(12u+r1),6695753u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6695756u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6695757u);r4=p;}
ST(u32,4,(12u+r0),r1,6695758u);
r0=LD(u32,4,(16u+r5),6695761u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6695764u);r4=p;}
r7=16u;
{u32 x=LD(u32,4,(8u+r5),6695770u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6695770u);}
r2=LD(u32,4,(60u+r0),6695773u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6695776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L662b6c;
L662b65:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6695788u,6695783u);r4=p;pc=t;goto out;}
L662b6c:steps+=6;
r6=LD(u32,4,(8u+r5),6695788u);
{u32 x=7423564u,p=r4-4;ST(u32,4,p,x,6695791u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6695796u);r4=p;}
r0=6u;
ST(u32,4,(0u+r6),5u,6695802u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6695813u,6695808u);r4=p;pc=t;goto out;}
L662b85:steps+=9;
ST(u32,4,(8u+r6),r0,6695813u);
{u32 x=LD(u32,4,(8u+r5),6695816u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6695816u);}
r0=LD(u32,4,(8u+r5),6695819u);
r1=LD(u32,4,(4294967280u+r0),6695822u);
r6=LD(u32,4,(4294967272u+r0),6695825u);
r7=(4294967280u+r0);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L662bbb;
L662b9f:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L662bab;
L662ba4:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6695849u,6695844u);r4=p;pc=t;goto out;}
L662ba9:steps+=1;
goto L662bc3;
L662bab:steps+=4;
r0=LD(u32,4,(8u+r7),6695851u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6695854u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6695862u,6695857u);r4=p;pc=t;goto out;}
L662bb6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L662bc3;
L662bbb:steps+=2;
r7=LD(u32,4,(8u+r7),6695867u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6695875u,6695870u);r4=p;pc=t;goto out;}
L662bc3:steps+=14;
r1=LD(u32,4,(8u+r5),6695875u);
r2=LD(u32,4,(0u+r0),6695878u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6695883u);
r2=LD(u32,4,(8u+r0),6695885u);
ST(u32,4,(8u+r1),r2,6695888u);
r0=LD(u32,4,(12u+r0),6695891u);
{u32 x=LD(u32,4,r4,6695894u);r4+=4;r7=x;}
ST(u32,4,(12u+r1),r0,6695895u);
r5=LD(u32,4,(8u+r5),6695898u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,r4,6695904u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6695905u);r4+=4;r3=x;}
if(!zf)goto L662bf0;
L662be4:steps+=6;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6695918u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6695919u);r4+=4;goto out;}
L662bf0:steps+=6;
r5=LD(u32,4,(0u+r5),6695920u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,6695930u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6695931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6695936u:goto L662c00;
case 6695948u:goto L662c0c;
case 6695954u:goto L662c12;
case 6695966u:goto L662c1e;
case 6695970u:goto L662c22;
default:goto out_flags;}
L662c00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6695936u);r4=p;}
r6=LD(u32,4,(8u+r4),6695937u);
r1=r6;
{u32 t=6695408u,p=r4-4;ST(u32,4,p,6695948u,6695943u);r4=p;pc=t;goto out;}
L662c0c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6695948u);r4=p;}
{u32 t=6695712u,p=r4-4;ST(u32,4,p,6695954u,6695949u);r4=p;pc=t;goto out;}
L662c12:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!zf)goto L662c22;
L662c1e:steps+=1;
{u32 x=LD(u32,4,(8u+r6),6695966u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6695966u);}
L662c22:steps+=2;
{u32 x=LD(u32,4,r4,6695970u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6695971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6695984u:goto L662c30;
case 6696009u:goto L662c49;
case 6696013u:goto L662c4d;
case 6696018u:goto L662c52;
case 6696032u:goto L662c60;
case 6696039u:goto L662c67;
case 6696045u:goto L662c6d;
case 6696052u:goto L662c74;
case 6696064u:goto L662c80;
case 6696108u:goto L662cac;
case 6696112u:goto L662cb0;
case 6696117u:goto L662cb5;
case 6696126u:goto L662cbe;
case 6696130u:goto L662cc2;
case 6696138u:goto L662cca;
case 6696142u:goto L662cce;
case 6696147u:goto L662cd3;
case 6696156u:goto L662cdc;
case 6696160u:goto L662ce0;
case 6696174u:goto L662cee;
case 6696202u:goto L662d0a;
case 6696210u:goto L662d12;
case 6696217u:goto L662d19;
case 6696221u:goto L662d1d;
case 6696233u:goto L662d29;
default:goto out_flags;}
L662c30:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6695984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6695993u);r4=p;}
r6=LD(u32,4,(8u+r5),6695994u);
r0=LD(u32,4,(12u+r6),6695997u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6696003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6696006u);r4=p;}
if(!cf)goto L662c52;
L662c49:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662c52;
L662c4d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6696013u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662c60;
L662c52:steps+=5;
r0=LD(u32,4,(7244584u),6696018u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696023u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6696024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6696026u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6696032u,6696027u);r4=p;pc=t;goto out;}
L662c60:steps+=2;
r1=r6;
{u32 t=6695408u,p=r4-4;ST(u32,4,p,6696039u,6696034u);r4=p;pc=t;goto out;}
L662c67:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6696039u);r4=p;}
{u32 t=6695712u,p=r4-4;ST(u32,4,p,6696045u,6696040u);r4=p;pc=t;goto out;}
L662c6d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662c80;
L662c74:steps+=3;
{u32 x=7423572u,p=r4-4;ST(u32,4,p,x,6696052u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6696064u,6696059u);r4=p;pc=t;goto out;}
L662c80:steps+=15;
{u32 x=LD(u32,4,(8u+r6),6696064u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6696064u);}
r0=LD(u32,4,(12u+r6),6696068u);
r2=LD(u32,4,(16u+r0),6696071u);
r1=LD(u32,4,(8u+r6),6696074u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r2,6696080u);
r2=LD(u32,4,(8u+r0),6696082u);
ST(u32,4,(8u+r1),r2,6696085u);
r0=LD(u32,4,(12u+r0),6696088u);
ST(u32,4,(12u+r1),r0,6696091u);
{u32 x=LD(u32,4,(8u+r6),6696094u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6696094u);}
r1=LD(u32,4,(8u+r6),6696098u);
r0=LD(u32,4,(12u+r6),6696101u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662d12;
L662cac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662d12;
L662cb0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6696112u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662cc2;
L662cb5:steps+=2;
r7=(8u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6696126u,6696121u);r4=p;pc=t;goto out;}
L662cbe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662d12;
L662cc2:steps+=3;
r0=LD(u32,4,(12u+r6),6696130u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6696133u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662cee;
L662cca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662cee;
L662cce:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6696142u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662ce0;
L662cd3:steps+=2;
r7=(8u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6696156u,6696151u);r4=p;pc=t;goto out;}
L662cdc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662cee;
L662ce0:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6696160u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6696160u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6696163u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6696163u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6696165u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6696165u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6696167u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6696167u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L662d12;
L662cee:steps+=9;
r0=LD(u32,4,(8u+r6),6696174u);
r1=LD(u32,4,(4294967280u+r0),6696177u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r6),r1,6696183u);
r2=LD(u32,4,(8u+r0),6696186u);
ST(u32,4,(72u+r6),r2,6696189u);
r0=LD(u32,4,(12u+r0),6696192u);
ST(u32,4,(76u+r6),r0,6696195u);
{u32 x=LD(u32,4,(8u+r6),6696198u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6696198u);}
L662d0a:steps+=6;
{u32 x=LD(u32,4,r4,6696202u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6696205u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6696208u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6696209u);r4+=4;goto out;}
L662d12:steps+=2;
r0=r6;
{u32 t=6651744u,p=r4-4;ST(u32,4,p,6696217u,6696212u);r4=p;pc=t;goto out;}
L662d19:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6696202u;goto out_flags;}goto L662d0a;}
L662d1d:steps+=3;
{u32 x=7423620u,p=r4-4;ST(u32,4,p,x,6696221u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6696233u,6696228u);r4=p;pc=t;goto out;}
L662d29:steps+=1;
X->fpc=6696233u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6696240u:goto L662d30;
case 6696256u:goto L662d40;
case 6696260u:goto L662d44;
case 6696267u:goto L662d4b;
case 6696281u:goto L662d59;
case 6696288u:goto L662d60;
case 6696292u:goto L662d64;
case 6696297u:goto L662d69;
case 6696311u:goto L662d77;
case 6696327u:goto L662d87;
case 6696331u:goto L662d8b;
case 6696336u:goto L662d90;
case 6696338u:goto L662d92;
case 6696340u:goto L662d94;
default:goto out_flags;}
L662d30:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6696240u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6696241u);r4=p;}
r7=LD(u32,4,(12u+r4),6696242u);
r0=LD(u32,4,(12u+r7),6696246u);
r6=LD(u32,4,(8u+r7),6696249u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662d4b;
L662d40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662d4b;
L662d44:steps+=3;
r1=LD(u32,4,(0u+r0),6696260u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662d59;
L662d4b:steps+=4;
{u32 x=7422628u,p=r4-4;ST(u32,4,p,x,6696267u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6696272u);r4=p;}
r1=r7;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6696281u,6696276u);r4=p;pc=t;goto out;}
L662d59:steps+=3;
r2=(16u+r0);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662d69;
L662d60:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662d69;
L662d64:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6696292u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662d77;
L662d69:steps+=4;
{u32 x=7422628u,p=r4-4;ST(u32,4,p,x,6696297u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6696302u);r4=p;}
r1=r7;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6696311u,6696306u);r4=p;pc=t;goto out;}
L662d77:steps+=8;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662d92;
L662d87:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662d92;
L662d8b:steps+=1;
{u32 t=6676336u,p=r4-4;ST(u32,4,p,6696336u,6696331u);r4=p;pc=t;goto out;}
L662d90:steps+=1;
goto L662d94;
L662d92:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L662d94:steps+=10;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,6696347u);
r0=1u;
ST(u32,4,(8u+r6),r1,6696358u);
{u32 x=LD(u32,4,(8u+r7),6696361u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6696361u);}
{u32 x=LD(u32,4,r4,6696365u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6696366u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6696367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6696368u:goto L662db0;
case 6696383u:goto L662dbf;
case 6696387u:goto L662dc3;
case 6696392u:goto L662dc8;
case 6696406u:goto L662dd6;
case 6696413u:goto L662ddd;
case 6696417u:goto L662de1;
case 6696422u:goto L662de6;
case 6696436u:goto L662df4;
case 6696451u:goto L662e03;
case 6696456u:goto L662e08;
case 6696461u:goto L662e0d;
case 6696463u:goto L662e0f;
case 6696475u:goto L662e1b;
case 6696481u:goto L662e21;
case 6696489u:goto L662e29;
default:goto out_flags;}
L662db0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6696368u);r4=p;}
r5=LD(u32,4,(8u+r4),6696369u);
r0=LD(u32,4,(12u+r5),6696373u);
r1=LD(u32,4,(8u+r5),6696376u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662dc8;
L662dbf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662dc8;
L662dc3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6696387u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662dd6;
L662dc8:steps+=5;
r0=LD(u32,4,(7244584u),6696392u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696397u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6696398u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6696400u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6696406u,6696401u);r4=p;pc=t;goto out;}
L662dd6:steps+=3;
r2=(16u+r0);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662de6;
L662ddd:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662de6;
L662de1:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6696417u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662df4;
L662de6:steps+=4;
{u32 x=7422628u,p=r4-4;ST(u32,4,p,x,6696422u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6696427u);r4=p;}
r1=r5;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6696436u,6696431u);r4=p;pc=t;goto out;}
L662df4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6696436u);r4=p;}
r6=LD(u32,4,(8u+r0),6696437u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6696440u);r4=p;}
r7=(4294967280u+r1);
r1=LD(u32,4,(0u+r7),6696444u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L662e21;
L662e03:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L662e0f;
L662e08:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6696461u,6696456u);r4=p;pc=t;goto out;}
L662e0d:steps+=1;
goto L662e29;
L662e0f:steps+=5;
r1=LD(u32,4,(8u+r7),6696463u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6696466u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6696467u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6696475u,6696470u);r4=p;pc=t;goto out;}
L662e1b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6696478u);r4+=4;r3=x;}
goto L662e29;
L662e21:steps+=2;
r7=LD(u32,4,(8u+r7),6696481u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6696489u,6696484u);r4=p;pc=t;goto out;}
L662e29:steps+=13;
r1=LD(u32,4,(8u+r5),6696489u);
r2=LD(u32,4,(0u+r0),6696492u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6696497u);
r2=LD(u32,4,(8u+r0),6696499u);
{u32 x=LD(u32,4,r4,6696502u);r4+=4;r7=x;}
ST(u32,4,(8u+r1),r2,6696503u);
r0=LD(u32,4,(12u+r0),6696506u);
{u32 x=LD(u32,4,r4,6696509u);r4+=4;r6=x;}
ST(u32,4,(12u+r1),r0,6696510u);
r0=1u;
{u32 x=LD(u32,4,r4,6696518u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6696519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6696528u:goto L662e50;
case 6696545u:goto L662e61;
case 6696549u:goto L662e65;
case 6696554u:goto L662e6a;
case 6696568u:goto L662e78;
case 6696575u:goto L662e7f;
case 6696579u:goto L662e83;
case 6696586u:goto L662e8a;
case 6696600u:goto L662e98;
case 6696607u:goto L662e9f;
case 6696611u:goto L662ea3;
case 6696616u:goto L662ea8;
case 6696630u:goto L662eb6;
case 6696645u:goto L662ec5;
case 6696674u:goto L662ee2;
case 6696683u:goto L662eeb;
case 6696692u:goto L662ef4;
case 6696708u:goto L662f04;
default:goto out_flags;}
L662e50:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6696528u);r4=p;}
r3=LD(u32,4,(8u+r4),6696529u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6696533u);r4=p;}
r6=LD(u32,4,(8u+r3),6696534u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6696537u);r4=p;}
r7=LD(u32,4,(12u+r3),6696538u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662e6a;
L662e61:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662e6a;
L662e65:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6696549u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662e78;
L662e6a:steps+=5;
r0=LD(u32,4,(7244584u),6696554u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6696559u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6696560u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6696562u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6696568u,6696563u);r4=p;pc=t;goto out;}
L662e78:steps+=3;
r0=(16u+r7);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662e8a;
L662e7f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662e8a;
L662e83:steps+=3;
r0=LD(u32,4,(0u+r0),6696579u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662e98;
L662e8a:steps+=4;
{u32 x=7422628u,p=r4-4;ST(u32,4,p,x,6696586u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6696591u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6696600u,6696595u);r4=p;pc=t;goto out;}
L662e98:steps+=3;
r0=(32u+r7);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662ea8;
L662e9f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662ea8;
L662ea3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6696611u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662eb6;
L662ea8:steps+=4;
{u32 x=7422628u,p=r4-4;ST(u32,4,p,x,6696616u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6696621u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6696630u,6696625u);r4=p;pc=t;goto out;}
L662eb6:steps+=6;
r0=LD(u32,4,(8u+r7),6696630u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6696633u);r4=p;}
r1=(4294967264u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6696638u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6696639u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6696645u,6696640u);r4=p;pc=t;goto out;}
L662ec5:steps+=10;
r2=LD(u32,4,(4294967280u+r6),6696645u);
ST(u32,4,(0u+r0),r2,6696648u);
r1=LD(u32,4,(4294967288u+r6),6696650u);
ST(u32,4,(8u+r0),r1,6696653u);
r2=LD(u32,4,(4294967292u+r6),6696656u);
ST(u32,4,(12u+r0),r2,6696659u);
r0=LD(u32,4,(8u+r3),6696662u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6696668u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L662f04;
L662ee2:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6696674u);
{u32 x=LD(u8,1,(5u+r0),6696677u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662f04;
L662eeb:steps+=3;
r7=LD(u32,4,(8u+r7),6696683u);
{u32 x=LD(u8,1,(5u+r7),6696686u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662f04;
L662ef4:steps+=5;
r0=LD(u32,4,(16u+r3),6696692u);
{u32 x=LD(u8,1,(5u+r7),6696695u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,6696695u);}
r1=LD(u32,4,(36u+r0),6696699u);
ST(u32,4,(28u+r7),r1,6696702u);
ST(u32,4,(36u+r0),r7,6696705u);
L662f04:steps+=6;
{u32 x=LD(u32,4,(8u+r3),6696708u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6696708u);}
{u32 x=LD(u32,4,r4,6696712u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6696713u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6696719u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6696720u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6696736u:goto L662f20;
case 6696760u:goto L662f38;
default:goto out_flags;}
L662f20:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6696736u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6696737u);r4=p;}
r7=LD(u32,4,(12u+r4),6696738u);
r6=LD(u32,4,(16u+r7),6696742u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6696745u);r4=p;}
r1=3u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6652160u,p=r4-4;ST(u32,4,p,6696760u,6696755u);r4=p;pc=t;goto out;}
L662f38:steps+=11;
ST(u32,4,(16u+r4),r0,6696760u);
r0=LD(u32,4,(8u+r7),6696764u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6696767u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6696767u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),3u,6696774u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6696780u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6696780u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r7),6696783u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6696783u);}
{u32 x=LD(u32,4,r4,6696787u);r4+=4;r7=x;}
r0=2u;
{u32 x=LD(u32,4,r4,6696793u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6696794u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f662f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6696800u:goto L662f60;
case 6696825u:goto L662f79;
case 6696829u:goto L662f7d;
case 6696834u:goto L662f82;
case 6696841u:goto L662f89;
case 6696845u:goto L662f8d;
case 6696849u:goto L662f91;
case 6696854u:goto L662f96;
case 6696862u:goto L662f9e;
case 6696869u:goto L662fa5;
case 6696873u:goto L662fa9;
case 6696881u:goto L662fb1;
case 6696883u:goto L662fb3;
case 6696894u:goto L662fbe;
case 6696899u:goto L662fc3;
case 6696903u:goto L662fc7;
case 6696918u:goto L662fd6;
case 6696920u:goto L662fd8;
case 6696930u:goto L662fe2;
case 6696949u:goto L662ff5;
case 6696953u:goto L662ff9;
case 6696958u:goto L662ffe;
case 6696962u:goto L663002;
case 6696966u:goto L663006;
case 6696970u:goto L66300a;
case 6696975u:goto L66300f;
case 6696984u:goto L663018;
case 6696988u:goto L66301c;
case 6696995u:goto L663023;
case 6697006u:goto L66302e;
case 6697010u:goto L663032;
case 6697015u:goto L663037;
case 6697024u:goto L663040;
case 6697028u:goto L663044;
case 6697042u:goto L663052;
case 6697046u:goto L663056;
case 6697052u:goto L66305c;
case 6697056u:goto L663060;
case 6697070u:goto L66306e;
case 6697085u:goto L66307d;
case 6697095u:goto L663087;
case 6697100u:goto L66308c;
case 6697103u:goto L66308f;
default:goto out_flags;}
L662f60:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6696800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6696809u);r4=p;}
r3=LD(u32,4,(8u+r5),6696810u);
r0=LD(u32,4,(8u+r3),6696813u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6696816u);r4=p;}
r6=LD(u32,4,(12u+r3),6696817u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6696822u);r4=p;}
if(!cf)goto L662f82;
L662f79:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662f82;
L662f7d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6696829u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L662f89;
L662f82:steps+=2;
r7=7423348u;
goto L662fd8;
L662f89:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L662fc7;
L662f8d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662fc7;
L662f91:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6696849u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662f9e;
L662f96:steps+=3;
r6=LD(u32,4,(8u+r6),6696854u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L662fc3;
L662f9e:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6696869u,6696864u);r4=p;pc=t;goto out;}
L662fa5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662fb1;
L662fa9:steps+=3;
r6=LD(u32,4,(8u+r6),6696873u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L662fb3;
L662fb1:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L662fb3:steps+=4;
r0=LD(u32,4,(16u+r3),6696883u);
r1=LD(u32,4,(60u+r0),6696886u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6696889u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L662fc3;
L662fbe:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6696899u,6696894u);r4=p;pc=t;goto out;}
L662fc3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L662fd6;
L662fc7:steps+=5;
r2=LD(u32,4,(7244580u),6696903u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6696909u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6696910u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6696912u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6696918u,6696913u);r4=p;pc=t;goto out;}
L662fd6:steps+=1;
r7=r6;
L662fd8:steps+=2;
r6=7245680u;
{u32 t=6658688u,p=r4-4;ST(u32,4,p,6696930u,6696925u);r4=p;pc=t;goto out;}
L662fe2:steps+=7;
r1=LD(u32,4,(8u+r3),6696930u);
r6=r0;
r0=LD(u32,4,(12u+r3),6696935u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,6696943u);
if(!cf)goto L662ffe;
L662ff5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L662ffe;
L662ff9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6696953u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L663002;
L662ffe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66305c;
L663002:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663052;
L663006:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663052;
L66300a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6696970u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66301c;
L66300f:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6696984u,6696979u);r4=p;pc=t;goto out;}
L663018:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663052;
L66301c:steps+=3;
r6=LD(u32,4,(8u+r0),6696988u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663056;
L663023:steps+=4;
r0=LD(u32,4,(12u+r3),6696995u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6697001u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663044;
L66302e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663044;
L663032:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6697010u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663056;
L663037:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6697024u,6697019u);r4=p;pc=t;goto out;}
L663040:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663056;
L663044:steps+=5;
r0=LD(u32,4,(7244576u),6697028u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697033u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6697034u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6697036u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6697042u,6697037u);r4=p;pc=t;goto out;}
L663052:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6696995u;goto out_flags;}goto L663023;}
L663056:steps+=2;
r0=r6;
r6=LD(u32,4,(12u+r4),6697048u);
L66305c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66306e;
L663060:steps+=4;
{u32 x=7422880u,p=r4-4;ST(u32,4,p,x,6697056u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6697061u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6697070u,6697065u);r4=p;pc=t;goto out;}
L66306e:steps+=4;
r1=LD(u32,4,(7245712u+(r6<<2)),6697070u);
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r3),6697080u);
if(!(cf|zf))goto L66308c;
L66307d:steps+=4;
r6=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6697087u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6652160u,p=r4-4;ST(u32,4,p,6697095u,6697090u);r4=p;pc=t;goto out;}
L663087:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L66308f;
L66308c:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66308f:steps+=11;
r1=LD(u32,4,(8u+r3),6697103u);
{u32 x=LD(u32,4,r4,6697106u);r4+=4;r7=x;}
ST(u32,4,(8u+r1),r0,6697107u);
ST(u32,4,(0u+r1),4u,6697110u);
{u32 x=LD(u32,4,(8u+r3),6697116u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6697116u);}
{u32 x=LD(u32,4,r4,6697120u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6697126u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6697129u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6697130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6630b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6697136u:goto L6630b0;
case 6697151u:goto L6630bf;
case 6697155u:goto L6630c3;
case 6697164u:goto L6630cc;
case 6697178u:goto L6630da;
case 6697182u:goto L6630de;
case 6697186u:goto L6630e2;
case 6697193u:goto L6630e9;
case 6697204u:goto L6630f4;
case 6697214u:goto L6630fe;
case 6697227u:goto L66310b;
default:goto out_flags;}
L6630b0:steps+=6;
r0=LD(u32,4,(4u+r4),6697136u);
r2=LD(u32,4,(12u+r0),6697140u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6697143u);r4=p;}
r7=LD(u32,4,(8u+r0),6697144u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6630cc;
L6630bf:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6630cc;
L6630c3:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6697155u);r4=p;}
r6=LD(u32,4,(0u+r2),6697156u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6697161u);r4+=4;r6=x;}
if(!zf)goto L6630da;
L6630cc:steps+=4;
{u32 x=7422628u,p=r4-4;ST(u32,4,p,x,6697164u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6697169u);r4=p;}
r1=r0;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6697178u,6697173u);r4=p;pc=t;goto out;}
L6630da:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6630e9;
L6630de:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6630e9;
L6630e2:steps+=3;
r2=LD(u32,4,(0u+r2),6697186u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6630fe;
L6630e9:steps+=3;
r2=7422128u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6697198u);r4=p;}
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6697204u,6697199u);r4=p;pc=t;goto out;}
L6630f4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,6697212u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6697213u);r4+=4;goto out;}
L6630fe:steps+=3;
r2=LD(u32,4,(7244560u+(r2<<2)),6697214u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6697221u);r4=p;}
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6697227u,6697222u);r4=p;pc=t;goto out;}
L66310b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,6697235u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6697236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f663120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6697248u:goto L663120;
case 6697263u:goto L66312f;
case 6697267u:goto L663133;
case 6697272u:goto L663138;
case 6697286u:goto L663146;
case 6697299u:goto L663153;
case 6697322u:goto L66316a;
case 6697345u:goto L663181;
case 6697350u:goto L663186;
case 6697361u:goto L663191;
default:goto out_flags;}
L663120:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6697248u);r4=p;}
r7=LD(u32,4,(8u+r4),6697249u);
r0=LD(u32,4,(12u+r7),6697253u);
r1=LD(u32,4,(8u+r7),6697256u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663138;
L66312f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663138;
L663133:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6697267u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663146;
L663138:steps+=5;
r0=LD(u32,4,(7244584u),6697272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697277u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6697278u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6697280u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6697286u,6697281u);r4=p;pc=t;goto out;}
L663146:steps+=5;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6697291u);r4=p;}
r3=16u;
if(!cf)goto L66316a;
L663153:steps+=7;
r1=LD(u32,4,(8u+r7),6697299u);
ST(u32,4,(0u+r1),0u,6697302u);
{u32 x=LD(u32,4,(8u+r7),6697308u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6697308u);}
r2=LD(u32,4,(12u+r7),6697311u);
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r7),6697317u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6697299u;goto out_flags;}goto L663153;}
L66316a:steps+=8;
r0=LD(u32,4,(12u+r7),6697322u);
r1=(32u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6697328u);r4=p;}
ST(u32,4,(8u+r7),r1,6697329u);
r6=(4294967280u+r1);
r1=LD(u32,4,(8u+r0),6697335u);
r0=r7;
{u32 t=6758992u,p=r4-4;ST(u32,4,p,6697345u,6697340u);r4=p;pc=t;goto out;}
L663181:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6697347u);r4+=4;r6=x;}
if(zf)goto L663191;
L663186:steps+=5;
{u32 x=LD(u32,4,(8u+r7),6697350u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6697350u);}
{u32 x=LD(u32,4,r4,6697353u);r4+=4;r3=x;}
r0=2u;
{u32 x=LD(u32,4,r4,6697359u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6697360u);r4+=4;goto out;}
L663191:steps+=8;
{u32 x=LD(u32,4,(8u+r7),6697361u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6697361u);}
r0=LD(u32,4,(8u+r7),6697365u);
ST(u32,4,(0u+r0),0u,6697368u);
{u32 x=LD(u32,4,(8u+r7),6697374u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6697374u);}
{u32 x=LD(u32,4,r4,6697377u);r4+=4;r3=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6697383u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6697384u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6631b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6697392u:goto L6631b0;
case 6697405u:goto L6631bd;
case 6697409u:goto L6631c1;
case 6697414u:goto L6631c6;
case 6697428u:goto L6631d4;
case 6697442u:goto L6631e2;
case 6697449u:goto L6631e9;
case 6697474u:goto L663202;
case 6697504u:goto L663220;
case 6697509u:goto L663225;
case 6697514u:goto L66322a;
case 6697516u:goto L66322c;
case 6697527u:goto L663237;
case 6697537u:goto L663241;
case 6697545u:goto L663249;
default:goto out_flags;}
L6631b0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6697392u);r4=p;}
r5=LD(u32,4,(8u+r4),6697393u);
r0=LD(u32,4,(12u+r5),6697397u);
{u32 x=r0,y=(LD(u32,4,(8u+r5),6697400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6631c6;
L6631bd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6631c6;
L6631c1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6697409u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6631d4;
L6631c6:steps+=5;
r0=LD(u32,4,(7244584u),6697414u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697419u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6697420u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6697422u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6697428u,6697423u);r4=p;pc=t;goto out;}
L6631d4:steps+=7;
r0=LD(u32,4,(16u+r5),6697428u);
r1=LD(u32,4,(60u+r0),6697431u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6697434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6697437u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6697438u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6697439u);r4=p;}
if(cf)goto L6631e9;
L6631e2:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6697449u,6697444u);r4=p;pc=t;goto out;}
L6631e9:steps+=6;
r6=LD(u32,4,(8u+r5),6697449u);
{u32 x=7418272u,p=r4-4;ST(u32,4,p,x,6697452u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6697457u);r4=p;}
r0=4u;
ST(u32,4,(0u+r6),5u,6697463u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6697474u,6697469u);r4=p;pc=t;goto out;}
L663202:steps+=10;
ST(u32,4,(8u+r6),r0,6697474u);
r3=16u;
{u32 x=LD(u32,4,(8u+r5),6697482u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6697482u);}
r0=LD(u32,4,(8u+r5),6697485u);
r6=LD(u32,4,(72u+r5),6697488u);
r7=(4294967280u+r0);
r0=LD(u32,4,(0u+r7),6697494u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L663241;
L663220:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66322c;
L663225:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6697514u,6697509u);r4=p;pc=t;goto out;}
L66322a:steps+=1;
goto L663249;
L66322c:steps+=4;
r2=LD(u32,4,(8u+r7),6697516u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6697519u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6697527u,6697522u);r4=p;pc=t;goto out;}
L663237:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=16u;
goto L663249;
L663241:steps+=2;
r7=LD(u32,4,(8u+r7),6697537u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6697545u,6697540u);r4=p;pc=t;goto out;}
L663249:steps+=26;
r2=LD(u32,4,(0u+r0),6697545u);
r1=LD(u32,4,(8u+r5),6697547u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6697552u);
r2=LD(u32,4,(8u+r0),6697554u);
ST(u32,4,(8u+r1),r2,6697557u);
r0=LD(u32,4,(12u+r0),6697560u);
ST(u32,4,(12u+r1),r0,6697563u);
r0=LD(u32,4,(12u+r5),6697566u);
r2=LD(u32,4,(0u+r0),6697569u);
r1=LD(u32,4,(8u+r5),6697571u);
ST(u32,4,(0u+r1),r2,6697574u);
r2=LD(u32,4,(8u+r0),6697576u);
ST(u32,4,(8u+r1),r2,6697579u);
r0=LD(u32,4,(12u+r0),6697582u);
ST(u32,4,(12u+r1),r0,6697585u);
{u32 x=LD(u32,4,(8u+r5),6697588u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6697588u);}
r0=LD(u32,4,(8u+r5),6697591u);
{u32 x=LD(u32,4,r4,6697594u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),0u,6697595u);
{u32 x=LD(u32,4,(8u+r5),6697601u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6697601u);}
{u32 x=LD(u32,4,r4,6697604u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6697605u);r4+=4;r3=x;}
r0=3u;
{u32 x=LD(u32,4,r4,6697611u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6697612u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f663290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6697616u:goto L663290;
case 6697641u:goto L6632a9;
case 6697645u:goto L6632ad;
case 6697650u:goto L6632b2;
case 6697659u:goto L6632bb;
case 6697663u:goto L6632bf;
case 6697668u:goto L6632c4;
case 6697670u:goto L6632c6;
case 6697680u:goto L6632d0;
case 6697684u:goto L6632d4;
case 6697691u:goto L6632db;
case 6697705u:goto L6632e9;
case 6697712u:goto L6632f0;
case 6697716u:goto L6632f4;
case 6697725u:goto L6632fd;
case 6697736u:goto L663308;
case 6697743u:goto L66330f;
case 6697768u:goto L663328;
case 6697793u:goto L663341;
case 6697798u:goto L663346;
case 6697805u:goto L66334d;
case 6697807u:goto L66334f;
case 6697816u:goto L663358;
case 6697821u:goto L66335d;
case 6697831u:goto L663367;
case 6697836u:goto L66336c;
case 6697914u:goto L6633ba;
case 6697943u:goto L6633d7;
case 6697973u:goto L6633f5;
case 6697991u:goto L663407;
default:goto out_flags;}
L663290:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6697619u);r4=p;}
r5=LD(u32,4,(24u+r4),6697620u);
r0=LD(u32,4,(12u+r5),6697624u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6697627u);r4=p;}
r6=16u;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r5),6697635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6697638u);r4=p;}
if(!cf)goto L6632c4;
L6632a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6632c4;
L6632ad:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6697645u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6632bf;
L6632b2:steps+=2;
r7=(12u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6697659u,6697654u);r4=p;pc=t;goto out;}
L6632bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6632c4;
L6632bf:steps+=2;
r7=LD(u32,4,(8u+r0),6697663u);
goto L6632c6;
L6632c4:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6632c6:steps+=4;
r1=LD(u32,4,(12u+r5),6697670u);
r0=LD(u32,4,(8u+r5),6697673u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6632db;
L6632d0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6632db;
L6632d4:steps+=3;
r2=LD(u32,4,(0u+r1),6697684u);
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6632e9;
L6632db:steps+=5;
r0=LD(u32,4,(7244584u),6697691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6697696u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6697697u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6697699u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6697705u,6697700u);r4=p;pc=t;goto out;}
L6632e9:steps+=4;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6697709u);r4=p;}
if(!cf)goto L6632fd;
L6632f0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6632fd;
L6632f4:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6697716u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6633ba;
L6632fd:steps+=4;
r0=LD(u32,4,(16u+r5),6697725u);
r1=LD(u32,4,(60u+r0),6697728u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6697731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66330f;
L663308:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6697743u,6697738u);r4=p;pc=t;goto out;}
L66330f:steps+=6;
r7=LD(u32,4,(8u+r5),6697743u);
{u32 x=7418264u,p=r4-4;ST(u32,4,p,x,6697746u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6697751u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6697757u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6697768u,6697763u);r4=p;pc=t;goto out;}
L663328:steps+=9;
ST(u32,4,(8u+r7),r0,6697768u);
{u32 x=LD(u32,4,(8u+r5),6697771u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6697771u);}
r0=LD(u32,4,(8u+r5),6697774u);
r3=LD(u32,4,(72u+r5),6697777u);
r7=(4294967280u+r0);
r0=LD(u32,4,(0u+r7),6697783u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66335d;
L663341:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66334f;
L663346:steps+=2;
r6=r3;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6697805u,6697800u);r4=p;pc=t;goto out;}
L66334d:steps+=1;
goto L663367;
L66334f:steps+=3;
r2=LD(u32,4,(8u+r7),6697807u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6697810u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6697816u,6697811u);r4=p;pc=t;goto out;}
L663358:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L66336c;
L66335d:steps+=3;
r7=LD(u32,4,(8u+r7),6697821u);
r6=r3;
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6697831u,6697826u);r4=p;pc=t;goto out;}
L663367:steps+=1;
r6=16u;
L66336c:steps+=28;
r2=LD(u32,4,(0u+r0),6697836u);
r1=LD(u32,4,(8u+r5),6697838u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6697843u);
r2=LD(u32,4,(8u+r0),6697845u);
ST(u32,4,(8u+r1),r2,6697848u);
r0=LD(u32,4,(12u+r0),6697851u);
ST(u32,4,(12u+r1),r0,6697854u);
r0=LD(u32,4,(12u+r5),6697857u);
r2=LD(u32,4,(0u+r0),6697860u);
r1=LD(u32,4,(8u+r5),6697862u);
ST(u32,4,(0u+r1),r2,6697865u);
r2=LD(u32,4,(8u+r0),6697867u);
ST(u32,4,(8u+r1),r2,6697870u);
r0=LD(u32,4,(12u+r0),6697873u);
ST(u32,4,(12u+r1),r0,6697876u);
{u32 x=LD(u32,4,(8u+r5),6697879u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6697879u);}
r0=LD(u32,4,(8u+r5),6697882u);
{u32 x=LD(u32,4,r4,6697885u);r4+=4;r3=x;}
ST(u32,4,(0u+r0),4u,6697886u);
ST(u32,4,(8u+r0),4294967295u,6697892u);
{u32 x=LD(u32,4,(8u+r5),6697899u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6697899u);}
{u32 x=LD(u32,4,r4,6697902u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6697903u);r4+=4;r6=x;}
r0=3u;
{u32 x=LD(u32,4,r4,6697909u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6697913u);r4+=4;goto out;}
L6633ba:steps+=8;
ST(u32,4,(0u+r0),4u,6697914u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r0),r7,6697923u);
{u32 x=LD(u32,4,(8u+r5),6697926u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6697926u);}
r1=LD(u32,4,(12u+r5),6697929u);
r6=LD(u32,4,(8u+r1),6697932u);
r3=LD(u32,4,(8u+r5),6697935u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6697943u,6697938u);r4=p;pc=t;goto out;}
L6633d7:steps+=11;
r2=LD(u32,4,(0u+r0),6697943u);
ST(u32,4,(0u+r3),r2,6697945u);
r1=LD(u32,4,(8u+r0),6697947u);
ST(u32,4,(8u+r3),r1,6697950u);
r2=LD(u32,4,(12u+r0),6697953u);
ST(u32,4,(12u+r3),r2,6697956u);
{u32 x=LD(u32,4,(8u+r5),6697959u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6697959u);}
r5=LD(u32,4,(8u+r5),6697963u);
r0=(4294967280u+r5);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663407;
L6633f5:steps+=10;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6697976u);r4+=4;r3=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6697979u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6697982u);r4+=4;r6=x;}
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6697986u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6697990u);r4+=4;goto out;}
L663407:steps+=10;
r0=LD(u32,4,(0u+r0),6697991u);
{u32 x=LD(u32,4,r4,6697993u);r4+=4;r3=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6697996u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6697999u);r4+=4;r6=x;}
{u32 x=r0,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6698003u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6698007u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f663420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6698016u:goto L663420;
case 6698039u:goto L663437;
case 6698040u:goto L663438;
case 6698064u:goto L663450;
case 6698065u:goto L663451;
default:goto out_flags;}
L663420:steps+=7;
r0=LD(u32,4,(8u+r2),6698016u);
ST(u32,4,(0u+r0),0u,6698019u);
{u32 x=LD(u32,4,(8u+r2),6698025u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,6698025u);}
r0=LD(u32,4,(8u+r2),6698029u);
r1=(4294967264u+r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L663451;
L663437:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6698039u);r4=p;}
L663438:steps+=9;
r6=LD(u32,4,(4294967280u+r0),6698040u);
ST(u32,4,(0u+r0),r6,6698043u);
r6=LD(u32,4,(4294967288u+r0),6698045u);
ST(u32,4,(8u+r0),r6,6698048u);
r6=LD(u32,4,(4294967292u+r0),6698051u);
ST(u32,4,(12u+r0),r6,6698054u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6698040u;goto out_flags;}goto L663438;}
L663450:steps+=1;
{u32 x=LD(u32,4,r4,6698064u);r4+=4;r6=x;}
L663451:steps+=9;
r2=LD(u32,4,(8u+r2),6698065u);
r0=LD(u32,4,(0u+r2),6698068u);
ST(u32,4,(0u+r1),r0,6698070u);
r0=LD(u32,4,(8u+r2),6698072u);
ST(u32,4,(8u+r1),r0,6698075u);
r2=LD(u32,4,(12u+r2),6698078u);
ST(u32,4,(12u+r1),r2,6698081u);
r0=2u;
{pc=LD(u32,4,r4,6698089u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f663470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6698096u:goto L663470;
case 6698119u:goto L663487;
case 6698123u:goto L66348b;
case 6698128u:goto L663490;
case 6698140u:goto L66349c;
case 6698145u:goto L6634a1;
case 6698149u:goto L6634a5;
case 6698157u:goto L6634ad;
case 6698159u:goto L6634af;
case 6698170u:goto L6634ba;
case 6698177u:goto L6634c1;
case 6698183u:goto L6634c7;
case 6698187u:goto L6634cb;
case 6698202u:goto L6634da;
case 6698210u:goto L6634e2;
case 6698214u:goto L6634e6;
case 6698224u:goto L6634f0;
case 6698229u:goto L6634f5;
case 6698241u:goto L663501;
case 6698246u:goto L663506;
case 6698250u:goto L66350a;
case 6698258u:goto L663512;
case 6698260u:goto L663514;
case 6698264u:goto L663518;
case 6698277u:goto L663525;
case 6698281u:goto L663529;
case 6698286u:goto L66352e;
case 6698290u:goto L663532;
case 6698294u:goto L663536;
case 6698298u:goto L66353a;
case 6698303u:goto L66353f;
case 6698311u:goto L663547;
case 6698316u:goto L66354c;
case 6698320u:goto L663550;
case 6698328u:goto L663558;
case 6698330u:goto L66355a;
case 6698341u:goto L663565;
case 6698348u:goto L66356c;
case 6698352u:goto L663570;
case 6698356u:goto L663574;
case 6698371u:goto L663583;
case 6698373u:goto L663585;
case 6698403u:goto L6635a3;
case 6698410u:goto L6635aa;
case 6698422u:goto L6635b6;
case 6698429u:goto L6635bd;
default:goto out_flags;}
L663470:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6698096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6698105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6698106u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6698107u);r4=p;}
r7=LD(u32,4,(8u+r5),6698108u);
r6=LD(u32,4,(12u+r7),6698111u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6698114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6634cb;
L663487:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6634cb;
L66348b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6698123u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66349c;
L663490:steps+=4;
r3=LD(u32,4,(8u+r6),6698128u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r4),r3,6698134u);
goto L6634c7;
L66349c:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6698145u,6698140u);r4=p;pc=t;goto out;}
L6634a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6634ad;
L6634a5:steps+=3;
r6=LD(u32,4,(8u+r6),6698149u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6634af;
L6634ad:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6634af:steps+=4;
r0=LD(u32,4,(16u+r7),6698159u);
r1=LD(u32,4,(60u+r0),6698162u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6698165u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6634c1;
L6634ba:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6698177u,6698172u);r4=p;pc=t;goto out;}
L6634c1:steps+=2;
ST(u32,4,(12u+r4),r6,6698177u);
r3=r6;
L6634c7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6634da;
L6634cb:steps+=5;
r2=LD(u32,4,(7244580u),6698187u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6698193u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6698194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6698196u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6698202u,6698197u);r4=p;pc=t;goto out;}
L6634da:steps+=3;
r6=LD(u32,4,(12u+r7),6698202u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6698205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6634e6;
L6634e2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6634f0;
L6634e6:steps+=2;
ST(u32,4,(20u+r4),0u,6698214u);
goto L663518;
L6634f0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6698224u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663501;
L6634f5:steps+=4;
r0=LD(u32,4,(8u+r6),6698229u);
r1=LD(u32,4,(12u+r0),6698232u);
ST(u32,4,(20u+r4),r1,6698235u);
goto L663518;
L663501:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6698246u,6698241u);r4=p;pc=t;goto out;}
L663506:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663512;
L66350a:steps+=3;
r2=LD(u32,4,(8u+r6),6698250u);
r0=LD(u32,4,(12u+r2),6698253u);
goto L663514;
L663512:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L663514:steps+=1;
ST(u32,4,(20u+r4),r0,6698260u);
L663518:steps+=5;
r0=LD(u32,4,(12u+r7),6698264u);
r6=(16u+r0);
r0=LD(u32,4,(8u+r7),6698270u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66352e;
L663525:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66352e;
L663529:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6698281u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L663532;
L66352e:steps+=2;
r0=r3;
goto L663585;
L663532:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663574;
L663536:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663574;
L66353a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6698298u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663547;
L66353f:steps+=3;
r6=LD(u32,4,(8u+r6),6698303u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L663570;
L663547:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6698316u,6698311u);r4=p;pc=t;goto out;}
L66354c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663558;
L663550:steps+=3;
r6=LD(u32,4,(8u+r6),6698320u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66355a;
L663558:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66355a:steps+=4;
r0=LD(u32,4,(16u+r7),6698330u);
r1=LD(u32,4,(60u+r0),6698333u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6698336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L663570;
L663565:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6698348u,6698343u);r4=p;pc=t;goto out;}
L66356c:steps+=1;
r3=LD(u32,4,(12u+r4),6698348u);
L663570:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663583;
L663574:steps+=5;
r2=LD(u32,4,(7244580u),6698356u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6698362u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6698363u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6698365u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6698371u,6698366u);r4=p;pc=t;goto out;}
L663583:steps+=1;
r0=r6;
L663585:steps+=9;
r1=LD(u32,4,(20u+r4),6698373u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6698381u);r4=p;}
ST(u32,4,(20u+r4),r1,6698382u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6698386u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=6665456u;
ST(u32,4,(20u+r4),r3,6698394u);
{u32 t=6652016u,p=r4-4;ST(u32,4,p,6698403u,6698398u);r4=p;pc=t;goto out;}
L6635a3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6635b6;
L6635aa:steps+=7;
r0=1u;
{u32 x=LD(u32,4,r4,6698415u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6698416u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6698417u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6698420u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6698421u);r4+=4;goto out;}
L6635b6:steps+=2;
r2=r7;
{u32 t=6698016u,p=r4-4;ST(u32,4,p,6698429u,6698424u);r4=p;pc=t;goto out;}
L6635bd:steps+=6;
{u32 x=LD(u32,4,r4,6698429u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6698430u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6698431u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6698434u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6698435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6635d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6698448u:goto L6635d0;
case 6698464u:goto L6635e0;
case 6698468u:goto L6635e4;
case 6698473u:goto L6635e9;
case 6698477u:goto L6635ed;
case 6698481u:goto L6635f1;
case 6698485u:goto L6635f5;
case 6698490u:goto L6635fa;
case 6698498u:goto L663602;
case 6698503u:goto L663607;
case 6698507u:goto L66360b;
case 6698515u:goto L663613;
case 6698517u:goto L663615;
case 6698528u:goto L663620;
case 6698536u:goto L663628;
case 6698537u:goto L663629;
case 6698541u:goto L66362d;
case 6698556u:goto L66363c;
case 6698558u:goto L66363e;
case 6698565u:goto L663645;
case 6698569u:goto L663649;
case 6698577u:goto L663651;
default:goto out_flags;}
L6635d0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6698448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6698449u);r4=p;}
r7=LD(u32,4,(12u+r4),6698450u);
r6=LD(u32,4,(12u+r7),6698454u);
r0=LD(u32,4,(8u+r7),6698457u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6635e9;
L6635e0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6635e9;
L6635e4:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6698468u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6635ed;
L6635e9:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L66363e;
L6635ed:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66362d;
L6635f1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66362d;
L6635f5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6698485u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663602;
L6635fa:steps+=3;
r6=LD(u32,4,(8u+r6),6698490u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L663629;
L663602:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6698503u,6698498u);r4=p;pc=t;goto out;}
L663607:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663613;
L66360b:steps+=3;
r6=LD(u32,4,(8u+r6),6698507u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L663615;
L663613:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L663615:steps+=4;
r0=LD(u32,4,(16u+r7),6698517u);
r1=LD(u32,4,(60u+r0),6698520u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6698523u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L663629;
L663620:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6698528u);r4=p;}
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6698536u,6698531u);r4=p;pc=t;goto out;}
L663628:steps+=1;
{u32 x=LD(u32,4,r4,6698536u);r4+=4;r3=x;}
L663629:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66363c;
L66362d:steps+=5;
r2=LD(u32,4,(7244580u),6698541u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6698547u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6698548u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6698550u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6698556u,6698551u);r4=p;pc=t;goto out;}
L66363c:steps+=1;
r2=r6;
L66363e:steps+=2;
r1=r7;
{u32 t=6663840u,p=r4-4;ST(u32,4,p,6698565u,6698560u);r4=p;pc=t;goto out;}
L663645:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663651;
L663649:steps+=4;
{u32 x=LD(u32,4,r4,6698569u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6698575u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6698576u);r4+=4;goto out;}
L663651:steps+=4;
r2=r7;
{u32 x=LD(u32,4,r4,6698579u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6698580u);r4+=4;r6=x;}
{pc=6698016u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f663660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6698592u:goto L663660;
case 6698623u:goto L66367f;
case 6698627u:goto L663683;
case 6698632u:goto L663688;
case 6698636u:goto L66368c;
case 6698640u:goto L663690;
case 6698644u:goto L663694;
case 6698649u:goto L663699;
case 6698657u:goto L6636a1;
case 6698662u:goto L6636a6;
case 6698666u:goto L6636aa;
case 6698674u:goto L6636b2;
case 6698676u:goto L6636b4;
case 6698687u:goto L6636bf;
case 6698694u:goto L6636c6;
case 6698698u:goto L6636ca;
case 6698713u:goto L6636d9;
case 6698715u:goto L6636db;
case 6698731u:goto L6636eb;
case 6698739u:goto L6636f3;
case 6698748u:goto L6636fc;
case 6698756u:goto L663704;
case 6698760u:goto L663708;
case 6698765u:goto L66370d;
case 6698773u:goto L663715;
case 6698778u:goto L66371a;
case 6698782u:goto L66371e;
case 6698790u:goto L663726;
case 6698792u:goto L663728;
case 6698803u:goto L663733;
case 6698810u:goto L66373a;
case 6698812u:goto L66373c;
case 6698823u:goto L663747;
case 6698832u:goto L663750;
case 6698843u:goto L66375b;
case 6698850u:goto L663762;
case 6698860u:goto L66376c;
case 6698865u:goto L663771;
case 6698877u:goto L66377d;
case 6698895u:goto L66378f;
case 6698921u:goto L6637a9;
case 6698935u:goto L6637b7;
case 6698938u:goto L6637ba;
case 6698945u:goto L6637c1;
case 6698960u:goto L6637d0;
case 6698988u:goto L6637ec;
default:goto out_flags;}
L663660:steps+=12;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6698595u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6698602u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6698606u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6698607u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6698608u);r4=p;}
r7=LD(u32,4,(36u+r4),6698609u);
r6=LD(u32,4,(12u+r7),6698613u);
r0=LD(u32,4,(8u+r7),6698616u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663688;
L66367f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663688;
L663683:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6698627u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66368c;
L663688:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6636db;
L66368c:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6636ca;
L663690:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6636ca;
L663694:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6698644u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6636a1;
L663699:steps+=3;
r6=LD(u32,4,(8u+r6),6698649u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6636c6;
L6636a1:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6698662u,6698657u);r4=p;pc=t;goto out;}
L6636a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6636b2;
L6636aa:steps+=3;
r6=LD(u32,4,(8u+r6),6698666u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6636b4;
L6636b2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6636b4:steps+=4;
r0=LD(u32,4,(16u+r7),6698676u);
r1=LD(u32,4,(60u+r0),6698679u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6698682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6636c6;
L6636bf:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6698694u,6698689u);r4=p;pc=t;goto out;}
L6636c6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6636d9;
L6636ca:steps+=5;
r2=LD(u32,4,(7244580u),6698698u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6698704u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6698705u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6698707u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6698713u,6698708u);r4=p;pc=t;goto out;}
L6636d9:steps+=1;
r2=r6;
L6636db:steps+=5;
r6=LD(u32,4,(8u+r7),6698715u);
{u32 x=r6,y=(LD(u32,4,(12u+r7),6698718u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=6663840u,p=r4-4;ST(u32,4,p,6698731u,6698726u);r4=p;pc=t;goto out;}
L6636eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6637c1;
L6636f3:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6637ba;
L6636fc:steps+=3;
r6=LD(u32,4,(8u+r7),6698748u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L663708;
L663704:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66373c;
L663708:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6698760u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663715;
L66370d:steps+=3;
r0=LD(u32,4,(8u+r6),6698765u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66373c;
L663715:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6698778u,6698773u);r4=p;pc=t;goto out;}
L66371a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663726;
L66371e:steps+=3;
r6=LD(u32,4,(8u+r6),6698782u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L663728;
L663726:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L663728:steps+=4;
r0=LD(u32,4,(16u+r7),6698792u);
r1=LD(u32,4,(60u+r0),6698795u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6698798u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66373a;
L663733:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6698810u,6698805u);r4=p;pc=t;goto out;}
L66373a:steps+=1;
r0=r6;
L66373c:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=58u,p=r4-4;ST(u32,4,p,x,6698815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698817u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6698823u,6698818u);r4=p;pc=t;goto out;}
L663747:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6637ba;
L663750:steps+=4;
r3=(1u+r6);
{u32 x=58u,p=r4-4;ST(u32,4,p,x,6698835u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6698837u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6698843u,6698838u);r4=p;pc=t;goto out;}
L66375b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6637ba;
L663762:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(4294967295u+r0);
{u32 x=r6,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L663771;
L66376c:steps+=1;
r6=15u;
L663771:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6698865u);r4=p;}
r2=(16u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6698870u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6698871u);r4=p;}
{u32 t=6912032u,p=r4-4;ST(u32,4,p,6698877u,6698872u);r4=p;pc=t;goto out;}
L66377d:steps+=5;
r0=(24u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698884u);r4=p;}
ST(u8,1,(16u+r4+(r6<<0)),0u,6698885u);
{u32 t=6898494u,p=r4-4;ST(u32,4,p,6698895u,6698890u);r4=p;pc=t;goto out;}
L66378f:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6698898u);r4=p;}
ST(u32,4,(8202688u),r0,6698903u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6698908u);r4=p;}
r0=1u;
r1=r7;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6698921u,6698916u);r4=p;pc=t;goto out;}
L6637a9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6698924u);r4=p;}
{u32 x=8202720u,p=r4-4;ST(u32,4,p,x,6698925u);r4=p;}
{u32 t=6912032u,p=r4-4;ST(u32,4,p,6698935u,6698930u);r4=p;pc=t;goto out;}
L6637b7:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6637ba:steps+=2;
r0=r7;
{pc=6657648u;goto out_flags;}
L6637c1:steps+=6;
r1=LD(u32,4,(8u+r7),6698945u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6698948u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6698953u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6698954u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6698960u,6698955u);r4=p;pc=t;goto out;}
L6637d0:steps+=11;
r0=LD(u32,4,(8u+r7),6698960u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),6698963u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(40u+r4),6698966u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6698976u);r4+=4;r7=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6698979u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6698980u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6698988u,6698983u);r4=p;pc=t;goto out;}
L6637ec:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6698991u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6637f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6698992u:goto L6637f0;
case 6699007u:goto L6637ff;
case 6699011u:goto L663803;
case 6699016u:goto L663808;
case 6699030u:goto L663816;
case 6699034u:goto L66381a;
case 6699038u:goto L66381e;
case 6699044u:goto L663824;
case 6699049u:goto L663829;
case 6699055u:goto L66382f;
case 6699063u:goto L663837;
case 6699067u:goto L66383b;
case 6699072u:goto L663840;
case 6699077u:goto L663845;
case 6699090u:goto L663852;
case 6699094u:goto L663856;
case 6699098u:goto L66385a;
case 6699103u:goto L66385f;
case 6699111u:goto L663867;
case 6699116u:goto L66386c;
case 6699120u:goto L663870;
case 6699128u:goto L663878;
case 6699130u:goto L66387a;
case 6699141u:goto L663885;
case 6699149u:goto L66388d;
case 6699150u:goto L66388e;
case 6699154u:goto L663892;
case 6699169u:goto L6638a1;
case 6699181u:goto L6638ad;
case 6699184u:goto L6638b0;
case 6699206u:goto L6638c6;
default:goto out_flags;}
L6637f0:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6698992u);r4=p;}
r7=LD(u32,4,(8u+r4),6698993u);
r0=LD(u32,4,(12u+r7),6698997u);
r2=LD(u32,4,(8u+r7),6699000u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663808;
L6637ff:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663808;
L663803:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6699011u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663816;
L663808:steps+=4;
{u32 x=7422628u,p=r4-4;ST(u32,4,p,x,6699016u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6699021u);r4=p;}
r1=r7;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6699030u,6699025u);r4=p;pc=t;goto out;}
L663816:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66382f;
L66381a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66382f;
L66381e:steps+=3;
r1=LD(u32,4,(0u+r0),6699038u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66382f;
L663824:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6638a1;
L663829:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6699049u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6638a1;
L66382f:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6699055u);r4=p;}
r6=(16u+r0);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663840;
L663837:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663840;
L66383b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6699067u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L663852;
L663840:steps+=1;
r6=7423676u;
L663845:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6699077u);r4=p;}
{u32 x=7334408u,p=r4-4;ST(u32,4,p,x,6699078u);r4=p;}
r0=r7;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6699090u,6699085u);r4=p;pc=t;goto out;}
L663852:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663892;
L663856:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663892;
L66385a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6699098u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663867;
L66385f:steps+=3;
r6=LD(u32,4,(8u+r6),6699103u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66388e;
L663867:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6699116u,6699111u);r4=p;pc=t;goto out;}
L66386c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663878;
L663870:steps+=3;
r6=LD(u32,4,(8u+r6),6699120u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66387a;
L663878:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66387a:steps+=4;
r0=LD(u32,4,(16u+r7),6699130u);
r1=LD(u32,4,(60u+r0),6699133u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6699136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66388e;
L663885:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6699141u);r4=p;}
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6699149u,6699144u);r4=p;pc=t;goto out;}
L66388d:steps+=1;
{u32 x=LD(u32,4,r4,6699149u);r4+=4;r3=x;}
L66388e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6699077u;goto out_flags;}goto L663845;}
L663892:steps+=5;
r2=LD(u32,4,(7244580u),6699154u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6699160u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6699161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6699163u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6699169u,6699164u);r4=p;pc=t;goto out;}
L6638a1:steps+=4;
r1=(16u+r0);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=16u;
if(!cf)goto L6638c6;
L6638ad:steps+=1;
r1=(0u+r1);
L6638b0:steps+=7;
r2=LD(u32,4,(8u+r7),6699184u);
ST(u32,4,(0u+r2),0u,6699187u);
{u32 x=LD(u32,4,(8u+r7),6699193u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6699193u);}
r1=LD(u32,4,(12u+r7),6699196u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r7),6699201u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6699184u;goto out_flags;}goto L6638b0;}
L6638c6:steps+=6;
r2=LD(u32,4,(12u+r7),6699206u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r7),r2,6699211u);
r0=1u;
{u32 x=LD(u32,4,r4,6699219u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6699220u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6638e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6699232u:goto L6638e0;
case 6699245u:goto L6638ed;
case 6699249u:goto L6638f1;
case 6699254u:goto L6638f6;
case 6699268u:goto L663904;
case 6699275u:goto L66390b;
case 6699301u:goto L663925;
case 6699317u:goto L663935;
case 6699326u:goto L66393e;
case 6699339u:goto L66394b;
case 6699342u:goto L66394e;
case 6699348u:goto L663954;
case 6699359u:goto L66395f;
case 6699389u:goto L66397d;
case 6699396u:goto L663984;
case 6699413u:goto L663995;
default:goto out_flags;}
L6638e0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6699232u);r4=p;}
r3=LD(u32,4,(8u+r4),6699233u);
r0=LD(u32,4,(12u+r3),6699237u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6699240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6638f6;
L6638ed:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6638f6;
L6638f1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6699249u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663904;
L6638f6:steps+=5;
r0=LD(u32,4,(7244584u),6699254u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699259u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6699260u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6699262u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6699268u,6699263u);r4=p;pc=t;goto out;}
L663904:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6699268u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6699269u);r4=p;}
{u32 t=6661472u,p=r4-4;ST(u32,4,p,6699275u,6699270u);r4=p;pc=t;goto out;}
L66390b:steps+=9;
r5=r0;
r0=LD(u32,4,(8u+r3),6699277u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(12u+r3),6699282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L663984;
L663925:steps+=8;
r2=LD(u32,4,(24u+r3),6699301u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6699304u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6699305u);r4=p;}
r7=r5;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66393e;
L663935:steps+=3;
r0=r5;
r6=r3;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6699326u,6699321u);r4=p;pc=t;goto out;}
L66393e:steps+=5;
r0=LD(u32,4,(8u+r3),6699326u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(20u+r3),6699331u);
{u32 x=LD(u32,4,(4u+r0),6699334u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66394e;
L66394b:steps+=1;
ST(u32,4,(4u+r0),r7,6699339u);
L66394e:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66397d;
L663954:steps+=3;
r1=LD(u32,4,(12u+r3),6699348u);
r6=LD(u32,4,(8u+r1),6699351u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6699359u,6699354u);r4=p;pc=t;goto out;}
L66395f:steps+=11;
r2=LD(u32,4,(0u+r0),6699359u);
r1=LD(u32,4,(8u+r3),6699361u);
ST(u32,4,(0u+r1),r2,6699364u);
r2=LD(u32,4,(8u+r0),6699366u);
ST(u32,4,(8u+r1),r2,6699369u);
r0=LD(u32,4,(12u+r0),6699372u);
ST(u32,4,(12u+r1),r0,6699375u);
{u32 x=LD(u32,4,(8u+r3),6699378u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6699378u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6699348u;goto out_flags;}goto L663954;}
L66397d:steps+=6;
{u32 x=LD(u32,4,r4,6699389u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6699390u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6699393u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6699394u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6699395u);r4+=4;goto out;}
L663984:steps+=4;
{u32 x=7423696u,p=r4-4;ST(u32,4,p,x,6699396u);r4=p;}
{u32 x=7422608u,p=r4-4;ST(u32,4,p,x,6699401u);r4=p;}
r0=r3;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6699413u,6699408u);r4=p;pc=t;goto out;}
L663995:steps+=1;
X->fpc=6699413u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6639a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6699424u:goto L6639a0;
case 6699447u:goto L6639b7;
case 6699451u:goto L6639bb;
case 6699458u:goto L6639c2;
case 6699472u:goto L6639d0;
case 6699514u:goto L6639fa;
case 6699550u:goto L663a1e;
case 6699552u:goto L663a20;
case 6699576u:goto L663a38;
default:goto out_flags;}
L6639a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6699424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6699433u);r4=p;}
r6=LD(u32,4,(8u+r5),6699434u);
r1=LD(u32,4,(12u+r6),6699437u);
r0=LD(u32,4,(8u+r6),6699440u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6639c2;
L6639b7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6639c2;
L6639bb:steps+=3;
r2=LD(u32,4,(0u+r1),6699451u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6639d0;
L6639c2:steps+=4;
{u32 x=7422628u,p=r4-4;ST(u32,4,p,x,6699458u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6699463u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6699472u,6699467u);r4=p;pc=t;goto out;}
L6639d0:steps+=14;
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,6699484u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),6699488u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699493u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699498u);r4=p;}
r0=r6;
ST(u32,4,(20u+r4),4294967295u,6699501u);
{u32 t=6765808u,p=r4-4;ST(u32,4,p,6699514u,6699509u);r4=p;pc=t;goto out;}
L6639fa:steps+=12;
r1=LD(u32,4,(8u+r6),6699514u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6699527u);
ST(u32,4,(8u+r1),r2,6699533u);
{u32 x=LD(u32,4,(8u+r6),6699536u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6699536u);}
r0=LD(u32,4,(8u+r6),6699540u);
r1=LD(u32,4,(12u+r6),6699543u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L663a38;
L663a1e:steps+=1;
r7=r7;
L663a20:steps+=9;
r2=LD(u32,4,(4294967280u+r0),6699552u);
ST(u32,4,(0u+r0),r2,6699555u);
r2=LD(u32,4,(4294967288u+r0),6699557u);
ST(u32,4,(8u+r0),r2,6699560u);
r2=LD(u32,4,(4294967292u+r0),6699563u);
ST(u32,4,(12u+r0),r2,6699566u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6699552u;goto out_flags;}goto L663a20;}
L663a38:steps+=14;
r0=LD(u32,4,(8u+r6),6699576u);
r2=LD(u32,4,(0u+r0),6699579u);
ST(u32,4,(0u+r1),r2,6699581u);
r2=LD(u32,4,(8u+r0),6699583u);
ST(u32,4,(8u+r1),r2,6699586u);
r0=LD(u32,4,(12u+r0),6699589u);
ST(u32,4,(12u+r1),r0,6699592u);
r0=LD(u32,4,(8u+r6),6699595u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6699598u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6699601u);r4+=4;r6=x;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r4=r5;
{u32 x=LD(u32,4,r4,6699607u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6699608u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f663a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6699616u:goto L663a60;
case 6699642u:goto L663a7a;
case 6699646u:goto L663a7e;
case 6699653u:goto L663a85;
case 6699667u:goto L663a93;
case 6699674u:goto L663a9a;
case 6699680u:goto L663aa0;
case 6699704u:goto L663ab8;
case 6699717u:goto L663ac5;
case 6699741u:goto L663add;
case 6699801u:goto L663b19;
case 6699837u:goto L663b3d;
case 6699842u:goto L663b42;
default:goto out_flags;}
L663a60:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6699616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6699625u);r4=p;}
r6=LD(u32,4,(8u+r5),6699626u);
r1=LD(u32,4,(12u+r6),6699629u);
r2=LD(u32,4,(8u+r6),6699632u);
r0=(16u+r1);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663a85;
L663a7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663a85;
L663a7e:steps+=3;
r0=LD(u32,4,(0u+r0),6699646u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663a93;
L663a85:steps+=4;
{u32 x=7422628u,p=r4-4;ST(u32,4,p,x,6699653u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6699658u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6699667u,6699662u);r4=p;pc=t;goto out;}
L663a93:steps+=3;
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663ab8;
L663a9a:steps+=1;
r3=(0u+r3);
L663aa0:steps+=7;
r0=LD(u32,4,(8u+r6),6699680u);
ST(u32,4,(0u+r0),0u,6699683u);
{u32 x=LD(u32,4,(8u+r6),6699689u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6699689u);}
r1=LD(u32,4,(12u+r6),6699693u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r6),6699699u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6699680u;goto out_flags;}goto L663aa0;}
L663ab8:steps+=5;
r0=LD(u32,4,(12u+r6),6699704u);
r1=(32u+r0);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r1,6699712u);
if((cf|zf))goto L663add;
L663ac5:steps+=9;
r2=LD(u32,4,(4294967280u+r1),6699717u);
ST(u32,4,(0u+r1),r2,6699720u);
r2=LD(u32,4,(4294967288u+r1),6699722u);
ST(u32,4,(8u+r1),r2,6699725u);
r2=LD(u32,4,(4294967292u+r1),6699728u);
ST(u32,4,(12u+r1),r2,6699731u);
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6699717u;goto out_flags;}goto L663ac5;}
L663add:steps+=20;
r1=LD(u32,4,(8u+r6),6699741u);
r2=LD(u32,4,(0u+r1),6699744u);
ST(u32,4,(0u+r0),r2,6699746u);
r2=LD(u32,4,(8u+r1),6699748u);
ST(u32,4,(8u+r0),r2,6699751u);
r1=LD(u32,4,(12u+r1),6699754u);
ST(u32,4,(12u+r0),r1,6699757u);
r0=LD(u32,4,(8u+r6),6699760u);
r1=LD(u32,4,(28u+r6),6699763u);
r2=LD(u32,4,(12u+r6),6699766u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,6699772u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699778u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6699783u);r4=p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(20u+r4),4294967295u,6699788u);
{u32 t=6765808u,p=r4-4;ST(u32,4,p,6699801u,6699796u);r4=p;pc=t;goto out;}
L663b19:steps+=12;
r1=LD(u32,4,(8u+r6),6699801u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6699814u);
ST(u32,4,(8u+r1),r2,6699820u);
{u32 x=LD(u32,4,(8u+r6),6699823u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6699823u);}
r0=LD(u32,4,(8u+r6),6699827u);
r1=LD(u32,4,(12u+r6),6699830u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L663b42;
L663b3d:steps+=1;
r1=7246112u;
L663b42:steps+=14;
r2=LD(u32,4,(4294967280u+r0),6699842u);
ST(u32,4,(0u+r1),r2,6699845u);
r2=LD(u32,4,(4294967288u+r0),6699847u);
ST(u32,4,(8u+r1),r2,6699850u);
r0=LD(u32,4,(4294967292u+r0),6699853u);
ST(u32,4,(12u+r1),r0,6699856u);
{u32 x=LD(u32,4,(8u+r6),6699859u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6699859u);}
r0=LD(u32,4,(8u+r6),6699863u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6699866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6699869u);r4+=4;r6=x;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r4=r5;
{u32 x=LD(u32,4,r4,6699875u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6699876u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f663b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6699888u:goto L663b70;
case 6699924u:goto L663b94;
case 6699928u:goto L663b98;
case 6699933u:goto L663b9d;
case 6699947u:goto L663bab;
case 6699954u:goto L663bb2;
case 6699962u:goto L663bba;
case 6699972u:goto L663bc4;
case 6699976u:goto L663bc8;
case 6699983u:goto L663bcf;
case 6699990u:goto L663bd6;
case 6700002u:goto L663be2;
case 6700005u:goto L663be5;
case 6700025u:goto L663bf9;
case 6700029u:goto L663bfd;
case 6700033u:goto L663c01;
case 6700039u:goto L663c07;
case 6700044u:goto L663c0c;
case 6700050u:goto L663c12;
case 6700058u:goto L663c1a;
case 6700066u:goto L663c22;
case 6700073u:goto L663c29;
case 6700079u:goto L663c2f;
case 6700084u:goto L663c34;
case 6700089u:goto L663c39;
case 6700092u:goto L663c3c;
case 6700097u:goto L663c41;
case 6700104u:goto L663c48;
case 6700107u:goto L663c4b;
case 6700127u:goto L663c5f;
case 6700134u:goto L663c66;
case 6700141u:goto L663c6d;
case 6700154u:goto L663c7a;
case 6700158u:goto L663c7e;
case 6700162u:goto L663c82;
case 6700177u:goto L663c91;
case 6700184u:goto L663c98;
case 6700189u:goto L663c9d;
case 6700208u:goto L663cb0;
case 6700227u:goto L663cc3;
case 6700231u:goto L663cc7;
case 6700235u:goto L663ccb;
case 6700240u:goto L663cd0;
case 6700254u:goto L663cde;
case 6700267u:goto L663ceb;
case 6700281u:goto L663cf9;
default:goto out_flags;}
L663b70:steps+=9;
{u32 x=r4,y=(132u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6699894u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(128u+r4),r0,6699901u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6699908u);r4=p;}
r6=LD(u32,4,(140u+r4),6699909u);
r0=LD(u32,4,(12u+r6),6699916u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6699919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663b9d;
L663b94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663b9d;
L663b98:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6699928u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663bab;
L663b9d:steps+=4;
{u32 x=7422628u,p=r4-4;ST(u32,4,p,x,6699933u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6699938u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6699947u,6699942u);r4=p;pc=t;goto out;}
L663bab:steps+=2;
r0=r6;
{u32 t=6660176u,p=r4-4;ST(u32,4,p,6699954u,6699949u);r4=p;pc=t;goto out;}
L663bb2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663c4b;
L663bba:steps+=4;
r0=LD(u32,4,(12u+r6),6699962u);
r1=LD(u32,4,(8u+r6),6699965u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663c3c;
L663bc4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663c3c;
L663bc8:steps+=3;
r2=LD(u32,4,(0u+r0),6699976u);
{u32 x=r2,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L663c3c;
L663bcf:steps+=1;
{pc=LD(u32,4,(6700292u+(r2<<2)),6699983u);if(steps>=X->end)goto out_flags;goto dispatch;}
L663bd6:steps+=3;
r0=1u;
r1=r6;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6700002u,6699997u);r4=p;pc=t;goto out;}
L663be2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700002u);r4=p;}
goto L663c41;
L663be5:steps+=7;
ST(u32,4,(0u+r1),r2,6700005u);
r2=LD(u32,4,(8u+r0),6700007u);
ST(u32,4,(8u+r1),r2,6700010u);
r0=LD(u32,4,(12u+r0),6700013u);
ST(u32,4,(12u+r1),r0,6700016u);
{u32 x=LD(u32,4,(8u+r6),6700019u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6700019u);}
goto L663c4b;
L663bf9:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663c1a;
L663bfd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663c1a;
L663c01:steps+=3;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663c1a;
L663c07:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663c12;
L663c0c:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6700044u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663c1a;
L663c12:steps+=3;
r0=7370664u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700055u);r4=p;}
goto L663c41;
L663c1a:steps+=3;
r0=7370656u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700063u);r4=p;}
goto L663c41;
L663c22:steps+=2;
r1=r6;
{u32 t=6650192u,p=r4-4;ST(u32,4,p,6700073u,6700068u);r4=p;pc=t;goto out;}
L663c29:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700073u);r4=p;}
{u32 x=7423732u,p=r4-4;ST(u32,4,p,x,6700074u);r4=p;}
L663c2f:steps+=2;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6700083u);r4=p;}
L663c34:steps+=1;
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6700089u,6700084u);r4=p;pc=t;goto out;}
L663c39:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663c3c:steps+=2;
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6700096u);r4=p;}
L663c41:steps+=2;
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6700104u,6700099u);r4=p;pc=t;goto out;}
L663c48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L663c4b:steps+=5;
r1=LD(u32,4,(132u+r4),6700107u);
{u32 x=LD(u32,4,r4,6700114u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6700127u,6700122u);r4=p;pc=t;goto out;}
L663c5f:steps+=2;
{u32 x=r4,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6700133u);r4+=4;goto out;}
L663c66:steps+=2;
r1=r6;
{u32 t=6650192u,p=r4-4;ST(u32,4,p,6700141u,6700136u);r4=p;pc=t;goto out;}
L663c6d:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700141u);r4=p;}
{u32 x=7423744u,p=r4-4;ST(u32,4,p,x,6700142u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6700151u);r4=p;}
{if(steps>=X->end){pc=6700084u;goto out_flags;}goto L663c34;}
L663c7a:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663c82;
L663c7e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663c91;
L663c82:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700164u);r4=p;}
{u32 x=7423760u,p=r4-4;ST(u32,4,p,x,6700165u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700174u);r4=p;}
{if(steps>=X->end){pc=6700084u;goto out_flags;}goto L663c34;}
L663c91:steps+=3;
r1=r2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L663cb0;
L663c98:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6700162u;goto out_flags;}goto L663c82;}
L663c9d:steps+=7;
r0=LD(u32,4,(8u+r0),6700189u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700195u);r4=p;}
{u32 x=7423760u,p=r4-4;ST(u32,4,p,x,6700196u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700205u);r4=p;}
{if(steps>=X->end){pc=6700084u;goto out_flags;}goto L663c34;}
L663cb0:steps+=6;
r0=LD(u32,4,(8u+r0),6700208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700211u);r4=p;}
{u32 x=7423760u,p=r4-4;ST(u32,4,p,x,6700212u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700221u);r4=p;}
{if(steps>=X->end){pc=6700084u;goto out_flags;}goto L663c34;}
L663cc3:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663cde;
L663cc7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663cde;
L663ccb:steps+=2;
{u32 x=r2,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663cde;
L663cd0:steps+=4;
r0=LD(u32,4,(8u+r0),6700240u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700243u);r4=p;}
{u32 x=7423776u,p=r4-4;ST(u32,4,p,x,6700244u);r4=p;}
{if(steps>=X->end){pc=6700079u;goto out_flags;}goto L663c2f;}
L663cde:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700256u);r4=p;}
{u32 x=7423776u,p=r4-4;ST(u32,4,p,x,6700257u);r4=p;}
{if(steps>=X->end){pc=6700079u;goto out_flags;}goto L663c2f;}
L663ceb:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6700267u);r4=p;}
{u32 x=7421656u,p=r4-4;ST(u32,4,p,x,6700269u);r4=p;}
r0=r6;
{u32 t=6650272u,p=r4-4;ST(u32,4,p,6700281u,6700276u);r4=p;pc=t;goto out;}
L663cf9:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6700107u;goto out_flags;}goto L663c4b;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f663d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6700336u:goto L663d30;
case 6700358u:goto L663d46;
case 6700368u:goto L663d50;
case 6700390u:goto L663d66;
case 6700409u:goto L663d79;
case 6700416u:goto L663d80;
case 6700423u:goto L663d87;
case 6700460u:goto L663dac;
case 6700468u:goto L663db4;
case 6700478u:goto L663dbe;
case 6700482u:goto L663dc2;
case 6700492u:goto L663dcc;
case 6700500u:goto L663dd4;
case 6700508u:goto L663ddc;
case 6700516u:goto L663de4;
case 6700524u:goto L663dec;
case 6700574u:goto L663e1e;
case 6700579u:goto L663e23;
case 6700581u:goto L663e25;
case 6700596u:goto L663e34;
case 6700626u:goto L663e52;
case 6700635u:goto L663e5b;
case 6700644u:goto L663e64;
case 6700660u:goto L663e74;
case 6700674u:goto L663e82;
case 6700680u:goto L663e88;
case 6700684u:goto L663e8c;
case 6700688u:goto L663e90;
case 6700693u:goto L663e95;
case 6700698u:goto L663e9a;
case 6700706u:goto L663ea2;
case 6700712u:goto L663ea8;
case 6700716u:goto L663eac;
case 6700739u:goto L663ec3;
case 6700750u:goto L663ece;
case 6700756u:goto L663ed4;
case 6700760u:goto L663ed8;
case 6700766u:goto L663ede;
case 6700770u:goto L663ee2;
case 6700772u:goto L663ee4;
case 6700779u:goto L663eeb;
case 6700792u:goto L663ef8;
case 6700799u:goto L663eff;
case 6700803u:goto L663f03;
case 6700810u:goto L663f0a;
case 6700815u:goto L663f0f;
case 6700823u:goto L663f17;
case 6700829u:goto L663f1d;
case 6700833u:goto L663f21;
case 6700845u:goto L663f2d;
case 6700855u:goto L663f37;
default:goto out_flags;}
L663d30:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6700336u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6700337u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6700338u);r4=p;}
r6=LD(u32,4,(16u+r4),6700339u);
r0=LD(u32,4,(12u+r6),6700343u);
r5=16u;
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),6700353u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663d66;
L663d46:steps+=1;
goto L663d50;
L663d50:steps+=7;
r1=LD(u32,4,(8u+r6),6700368u);
ST(u32,4,(0u+r1),0u,6700371u);
{u32 x=LD(u32,4,(8u+r6),6700377u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6700377u);}
r2=LD(u32,4,(12u+r6),6700380u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r6),6700385u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6700368u;goto out_flags;}goto L663d50;}
L663d66:steps+=7;
r0=LD(u32,4,(12u+r6),6700390u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6700395u);
r0=LD(u32,4,(16u+r6),6700398u);
r1=LD(u32,4,(60u+r0),6700401u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6700404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L663d80;
L663d79:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6700416u,6700411u);r4=p;pc=t;goto out;}
L663d80:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6700416u);r4=p;}
{u32 t=6808144u,p=r4-4;ST(u32,4,p,6700423u,6700418u);r4=p;pc=t;goto out;}
L663d87:steps+=10;
r1=LD(u32,4,(8u+r6),6700423u);
ST(u32,4,(0u+r1),8u,6700426u);
ST(u32,4,(8u+r1),r0,6700432u);
{u32 x=LD(u32,4,(8u+r6),6700435u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6700435u);}
r1=LD(u32,4,(8u+r6),6700438u);
r0=LD(u32,4,(12u+r6),6700441u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=1u;
if(!cf)goto L663f37;
L663dac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663f37;
L663db4:steps+=3;
r2=LD(u32,4,(0u+r0),6700468u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663f37;
L663dbe:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663dcc;
L663dc2:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6700482u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663f37;
L663dcc:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663eeb;
L663dd4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663e88;
L663ddc:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663e88;
L663de4:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6700516u);r4=p;}
r0=r6;
{u32 t=6650976u,p=r4-4;ST(u32,4,p,6700524u,6700519u);r4=p;pc=t;goto out;}
L663dec:steps+=18;
r0=LD(u32,4,(8u+r6),6700524u);
r2=LD(u32,4,(4294967280u+r0),6700527u);
ST(u32,4,(0u+r0),r2,6700530u);
r1=LD(u32,4,(4294967288u+r0),6700532u);
ST(u32,4,(8u+r0),r1,6700535u);
r2=LD(u32,4,(4294967292u+r0),6700538u);
ST(u32,4,(12u+r0),r2,6700541u);
{u32 x=LD(u32,4,(8u+r6),6700544u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6700544u);}
r0=LD(u32,4,(8u+r6),6700547u);
ST(u32,4,(0u+r0),r3,6700550u);
ST(u32,4,(8u+r0),r3,6700552u);
r0=LD(u32,4,(12u+r6),6700555u);
{u32 x=LD(u32,4,(8u+r6),6700558u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6700558u);}
r7=LD(u32,4,(8u+r6),6700561u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6700566u);
{u32 x=LD(u8,1,(7u+r0),6700569u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L663e23;
L663e1e:steps+=2;
r5=(16u+r0);
goto L663e25;
L663e23:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L663e25:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6700581u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700586u);r4=p;}
r0=LD(u32,4,(8u+r5),6700587u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6700590u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6700596u,6700591u);r4=p;pc=t;goto out;}
L663e34:steps+=11;
r1=LD(u32,4,(4294967280u+r7),6700596u);
ST(u32,4,(0u+r0),r1,6700599u);
r2=LD(u32,4,(4294967288u+r7),6700601u);
ST(u32,4,(8u+r0),r2,6700604u);
r1=LD(u32,4,(4294967292u+r7),6700607u);
ST(u32,4,(12u+r0),r1,6700610u);
r0=LD(u32,4,(8u+r6),6700613u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6700619u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6700623u);r4+=4;r7=x;}
if((sf^of))goto L663e74;
L663e52:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6700626u);
{u32 x=LD(u8,1,(5u+r2),6700629u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663e74;
L663e5b:steps+=3;
r0=LD(u32,4,(8u+r5),6700635u);
{u32 x=LD(u8,1,(5u+r0),6700638u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663e74;
L663e64:steps+=5;
r1=LD(u32,4,(16u+r6),6700644u);
{u32 x=LD(u8,1,(5u+r0),6700647u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6700647u);}
r2=LD(u32,4,(36u+r1),6700651u);
ST(u32,4,(28u+r0),r2,6700654u);
ST(u32,4,(36u+r1),r0,6700657u);
L663e74:steps+=3;
{u32 x=LD(u32,4,(8u+r6),6700660u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6700660u);}
r0=2u;
{u32 t=6651520u,p=r4-4;ST(u32,4,p,6700674u,6700669u);r4=p;pc=t;goto out;}
L663e82:steps+=5;
{u32 x=LD(u32,4,r4,6700674u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6700675u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6700678u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6700679u);r4+=4;goto out;}
L663e88:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663eeb;
L663e8c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663eeb;
L663e90:steps+=2;
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L663ea2;
L663e95:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L663eeb;
L663e9a:steps+=3;
r0=LD(u32,4,(8u+r0),6700698u);
r0=LD(u32,4,(8u+r0),6700701u);
goto L663ea8;
L663ea2:steps+=2;
r2=LD(u32,4,(8u+r0),6700706u);
r0=LD(u32,4,(12u+r2),6700709u);
L663ea8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663eeb;
L663eac:steps+=6;
ST(u32,4,(8u+r1),r0,6700716u);
ST(u32,4,(0u+r1),6u,6700719u);
{u32 x=LD(u32,4,(8u+r6),6700725u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6700725u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6700728u);r4=p;}
r0=4294957293u;
{u32 t=6650864u,p=r4-4;ST(u32,4,p,6700739u,6700734u);r4=p;pc=t;goto out;}
L663ec3:steps+=4;
r0=LD(u32,4,(8u+r6),6700739u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L663ee2;
L663ece:steps+=3;
r1=LD(u32,4,(0u+r0),6700750u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663ee2;
L663ed4:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663ede;
L663ed8:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6700760u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663ee2;
L663ede:steps+=2;
r1=r3;
goto L663ee4;
L663ee2:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L663ee4:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r0,6700774u);
if(!zf)goto L663ef8;
L663eeb:steps+=4;
{u32 x=7423788u,p=r4-4;ST(u32,4,p,x,6700779u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6700784u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6700792u,6700787u);r4=p;pc=t;goto out;}
L663ef8:steps+=3;
r1=LD(u32,4,(12u+r6),6700792u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L663f2d;
L663eff:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663f2d;
L663f03:steps+=3;
r2=LD(u32,4,(0u+r1),6700803u);
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L663f17;
L663f0a:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L663f2d;
L663f0f:steps+=3;
r1=LD(u32,4,(8u+r1),6700815u);
r1=LD(u32,4,(8u+r1),6700818u);
goto L663f1d;
L663f17:steps+=2;
r2=LD(u32,4,(8u+r1),6700823u);
r1=LD(u32,4,(12u+r2),6700826u);
L663f1d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663f2d;
L663f21:steps+=3;
ST(u32,4,(0u+r0),6u,6700833u);
ST(u32,4,(8u+r0),r1,6700839u);
{u32 x=LD(u32,4,(8u+r6),6700842u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6700842u);}
L663f2d:steps+=2;
r0=2u;
{u32 t=6651520u,p=r4-4;ST(u32,4,p,6700855u,6700850u);r4=p;pc=t;goto out;}
L663f37:steps+=5;
{u32 x=LD(u32,4,r4,6700855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6700856u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6700859u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6700860u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f663f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6700864u:goto L663f40;
case 6700879u:goto L663f4f;
case 6700911u:goto L663f6f;
case 6700944u:goto L663f90;
case 6700948u:goto L663f94;
case 6700953u:goto L663f99;
case 6700961u:goto L663fa1;
case 6700966u:goto L663fa6;
case 6700970u:goto L663faa;
case 6700978u:goto L663fb2;
case 6700980u:goto L663fb4;
case 6700991u:goto L663fbf;
case 6700999u:goto L663fc7;
case 6701000u:goto L663fc8;
case 6701002u:goto L663fca;
case 6701012u:goto L663fd4;
case 6701022u:goto L663fde;
case 6701029u:goto L663fe5;
case 6701034u:goto L663fea;
default:goto out_flags;}
L663f40:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6700864u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6700865u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6700866u);r4=p;}
{u32 x=7423816u,p=r4-4;ST(u32,4,p,x,6700867u);r4=p;}
r7=r0;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6700879u,6700874u);r4=p;pc=t;goto out;}
L663f4f:steps+=11;
r2=LD(u32,4,(8u+r7),6700879u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6700886u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6700887u);r4=p;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6700892u);r4=p;}
r0=(64u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6700896u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6700897u);r4=p;}
ST(u32,4,(32u+r4),0u,6700898u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6700911u,6700906u);r4=p;pc=t;goto out;}
L663f6f:steps+=12;
r1=LD(u32,4,(8u+r7),6700911u);
r2=LD(u32,4,(0u+r0),6700914u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6700919u);
r2=LD(u32,4,(8u+r0),6700921u);
ST(u32,4,(8u+r1),r2,6700924u);
r0=LD(u32,4,(12u+r0),6700927u);
ST(u32,4,(12u+r1),r0,6700930u);
r6=LD(u32,4,(8u+r7),6700933u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L663f94;
L663f90:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L663fca;
L663f94:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6700948u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663fa1;
L663f99:steps+=3;
r0=LD(u32,4,(8u+r6),6700953u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L663fca;
L663fa1:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6700966u,6700961u);r4=p;pc=t;goto out;}
L663fa6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L663fb2;
L663faa:steps+=3;
r6=LD(u32,4,(8u+r6),6700970u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L663fb4;
L663fb2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L663fb4:steps+=4;
r0=LD(u32,4,(16u+r7),6700980u);
r1=LD(u32,4,(60u+r0),6700983u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6700986u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L663fc8;
L663fbf:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6700991u);r4=p;}
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6700999u,6700994u);r4=p;pc=t;goto out;}
L663fc7:steps+=1;
{u32 x=LD(u32,4,r4,6700999u);r4+=4;r3=x;}
L663fc8:steps+=1;
r0=r6;
L663fca:steps+=5;
{u32 x=LD(u32,4,(8u+r7),6701002u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6701002u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6701008u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6701009u);r4+=4;r6=x;}
if(!zf)goto L663fea;
L663fd4:steps+=2;
{u32 x=7423816u,p=r4-4;ST(u32,4,p,x,6701012u);r4=p;}
{u32 t=6919535u,p=r4-4;ST(u32,4,p,6701022u,6701017u);r4=p;pc=t;goto out;}
L663fde:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L663fea;
L663fe5:steps+=1;
r0=7423828u;
L663fea:steps+=2;
{u32 x=LD(u32,4,r4,6701034u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6701035u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f663ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6701040u:goto L663ff0;
case 6701052u:goto L663ffc;
case 6701057u:goto L664001;
case 6701061u:goto L664005;
case 6701064u:goto L664008;
case 6701074u:goto L664012;
case 6701083u:goto L66401b;
case 6701088u:goto L664020;
case 6701097u:goto L664029;
case 6701102u:goto L66402e;
case 6701113u:goto L664039;
case 6701118u:goto L66403e;
case 6701139u:goto L664053;
default:goto out_flags;}
L663ff0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6701040u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6701041u);r4=p;}
r7=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6701044u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!zf)goto L664001;
L663ffc:steps+=4;
{u32 x=LD(u32,4,r4,6701052u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6701055u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6701056u);r4+=4;goto out;}
L664001:steps+=2;
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664008;
L664005:steps+=1;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L664008:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6701064u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6701065u);r4=p;}
{u32 x=59u,p=r4-4;ST(u32,4,p,x,6701066u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6701068u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6701074u,6701069u);r4=p;pc=t;goto out;}
L664012:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66402e;
L66401b:steps+=2;
r0=r7;
r2=(1u+r0);
L664020:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6701088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6701088u;goto out_flags;}goto L664020;}
L664029:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(0u+r0+(r7<<0));
L66402e:steps+=4;
r0=LD(u32,4,(16u+r3),6701102u);
r1=LD(u32,4,(60u+r0),6701105u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6701108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66403e;
L664039:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6701118u,6701113u);r4=p;pc=t;goto out;}
L66403e:steps+=7;
r5=LD(u32,4,(8u+r3),6701118u);
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6701123u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6701126u);r4=p;}
ST(u32,4,(0u+r5),5u,6701127u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6701139u,6701134u);r4=p;pc=t;goto out;}
L664053:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r5),r0,6701142u);
{u32 x=LD(u32,4,(8u+r3),6701145u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6701145u);}
r0=r6;
{u32 x=LD(u32,4,r4,6701151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6701152u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6701153u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6701154u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6701155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f664070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6701168u:goto L664070;
case 6701202u:goto L664092;
case 6701216u:goto L6640a0;
case 6701225u:goto L6640a9;
case 6701242u:goto L6640ba;
case 6701253u:goto L6640c5;
case 6701255u:goto L6640c7;
case 6701270u:goto L6640d6;
default:goto out_flags;}
L664070:steps+=8;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6701174u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,6701181u);
r0=(0u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6701191u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701196u);r4=p;}
{u32 t=6916529u,p=r4-4;ST(u32,4,p,6701202u,6701197u);r4=p;pc=t;goto out;}
L664092:steps+=4;
r0=(8u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r4=(0u+r4);
L6640a0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6701216u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6701216u;goto out_flags;}goto L6640a0;}
L6640a9:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6701225u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6701230u);r4=p;}
r1=(8u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6701235u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6701236u);r4=p;}
{u32 t=6910245u,p=r4-4;ST(u32,4,p,6701242u,6701237u);r4=p;pc=t;goto out;}
L6640ba:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(1u+r7+(r6<<0));
if(zf)goto L6640c7;
L6640c5:steps+=1;
r0=r7;
L6640c7:steps+=4;
r1=LD(u32,4,(260u+r4),6701255u);
{u32 x=LD(u32,4,r4,6701262u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6701270u,6701265u);r4=p;pc=t;goto out;}
L6640d6:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6701276u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6640e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6701280u:goto L6640e0;
case 6701297u:goto L6640f1;
case 6701302u:goto L6640f6;
case 6701310u:goto L6640fe;
case 6701315u:goto L664103;
case 6701319u:goto L664107;
case 6701327u:goto L66410f;
case 6701329u:goto L664111;
case 6701340u:goto L66411c;
case 6701347u:goto L664123;
case 6701363u:goto L664133;
case 6701376u:goto L664140;
case 6701402u:goto L66415a;
case 6701412u:goto L664164;
case 6701431u:goto L664177;
case 6701434u:goto L66417a;
case 6701449u:goto L664189;
case 6701484u:goto L6641ac;
case 6701498u:goto L6641ba;
case 6701501u:goto L6641bd;
case 6701512u:goto L6641c8;
case 6701519u:goto L6641cf;
case 6701539u:goto L6641e3;
case 6701591u:goto L664217;
case 6701604u:goto L664224;
case 6701612u:goto L66422c;
case 6701633u:goto L664241;
case 6701650u:goto L664252;
default:goto out_flags;}
L6640e0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6701283u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6701284u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6701285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6701286u);r4=p;}
r7=r0;
r6=LD(u32,4,(8u+r7),6701289u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L664123;
L6640f1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6701297u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6640fe;
L6640f6:steps+=3;
r6=LD(u32,4,(8u+r6),6701302u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L664123;
L6640fe:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6701315u,6701310u);r4=p;pc=t;goto out;}
L664103:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66410f;
L664107:steps+=3;
r6=LD(u32,4,(8u+r6),6701319u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L664111;
L66410f:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L664111:steps+=4;
r0=LD(u32,4,(16u+r7),6701329u);
r1=LD(u32,4,(60u+r0),6701332u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6701335u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L664123;
L66411c:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6701347u,6701342u);r4=p;pc=t;goto out;}
L664123:steps+=4;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6701347u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6701349u);r4=p;}
ST(u32,4,(28u+r4),1u,6701350u);
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6701363u,6701358u);r4=p;pc=t;goto out;}
L664133:steps+=4;
r5=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664224;
L664140:steps+=7;
r0=LD(u32,4,(8u+r7),6701376u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(12u+r7),6701381u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L664241;
L66415a:steps+=4;
r1=LD(u32,4,(24u+r7),6701402u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6641ac;
L664164:steps+=7;
r3=LD(u32,4,(32u+r7),6701412u);
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(28u+r7),6701418u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6701421u);r4=p;}
ST(u32,4,(20u+r4),r1,6701422u);
r0=(0u+r3+(r3<<0));
if(!(sf^of))goto L66417a;
L664177:steps+=1;
r0=(8u+r3);
L66417a:steps+=4;
ST(u32,4,(28u+r4),r0,6701434u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6701449u,6701444u);r4=p;pc=t;goto out;}
L664189:steps+=11;
r1=LD(u32,4,(28u+r4),6701449u);
r2=LD(u32,4,(20u+r4),6701453u);
ST(u32,4,(32u+r7),r1,6701457u);
{u32 x=r1,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r7),r0,6701468u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
ST(u32,4,(24u+r7),r1,6701476u);
{u32 t=6763440u,p=r4-4;ST(u32,4,p,6701484u,6701479u);r4=p;pc=t;goto out;}
L6641ac:steps+=5;
r0=LD(u32,4,(8u+r7),6701484u);
r1=LD(u32,4,(20u+r7),6701487u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r1),6701493u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6641bd;
L6641ba:steps+=1;
ST(u32,4,(4u+r1),r0,6701498u);
L6641bd:steps+=4;
r0=LD(u32,4,(16u+r7),6701501u);
r2=LD(u32,4,(60u+r0),6701504u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6701507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6641cf;
L6641c8:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6701519u,6701514u);r4=p;pc=t;goto out;}
L6641cf:steps+=7;
r3=LD(u32,4,(8u+r7),6701519u);
r0=r5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6701524u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6701527u);r4=p;}
ST(u32,4,(0u+r3),5u,6701528u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6701539u,6701534u);r4=p;pc=t;goto out;}
L6641e3:steps+=17;
{u32 x=LD(u32,4,(28u+r4),6701539u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6701539u);}
ST(u32,4,(8u+r3),r0,6701544u);
r1=LD(u32,4,(12u+r7),6701547u);
r2=16u;
{u32 x=LD(u32,4,(8u+r7),6701555u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6701555u);}
r6=LD(u32,4,(0u+r1),6701558u);
r0=LD(u32,4,(8u+r7),6701560u);
ST(u32,4,(0u+r0),r6,6701563u);
r6=LD(u32,4,(8u+r1),6701565u);
ST(u32,4,(8u+r0),r6,6701568u);
r1=LD(u32,4,(12u+r1),6701571u);
r6=(1u+r5);
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6701577u);r4=p;}
ST(u32,4,(12u+r0),r1,6701579u);
{u32 x=LD(u32,4,(8u+r7),6701582u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6701582u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6701585u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6701591u,6701586u);r4=p;pc=t;goto out;}
L664217:steps+=4;
r5=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6701376u;goto out_flags;}goto L664140;}
L664224:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6701604u);r4=p;}
r0=r7;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6701612u,6701607u);r4=p;pc=t;goto out;}
L66422c:steps+=9;
r0=LD(u32,4,(24u+r4),6701612u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 x=LD(u32,4,r4,6701621u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6701622u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6701623u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6701624u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6652416u;goto out_flags;}
L664241:steps+=4;
{u32 x=7423836u,p=r4-4;ST(u32,4,p,x,6701633u);r4=p;}
{u32 x=7422608u,p=r4-4;ST(u32,4,p,x,6701638u);r4=p;}
r0=r7;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6701650u,6701645u);r4=p;pc=t;goto out;}
L664252:steps+=1;
X->fpc=6701650u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f664260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6701664u:goto L664260;
case 6701707u:goto L66428b;
case 6701743u:goto L6642af;
case 6701804u:goto L6642ec;
case 6701815u:goto L6642f7;
case 6701820u:goto L6642fc;
case 6701845u:goto L664315;
case 6701855u:goto L66431f;
case 6701856u:goto L664320;
case 6701880u:goto L664338;
case 6701894u:goto L664346;
case 6701898u:goto L66434a;
case 6701903u:goto L66434f;
case 6701911u:goto L664357;
case 6701918u:goto L66435e;
case 6701922u:goto L664362;
case 6701930u:goto L66436a;
case 6701932u:goto L66436c;
case 6701943u:goto L664377;
case 6701950u:goto L66437e;
case 6701955u:goto L664383;
case 6701959u:goto L664387;
case 6701974u:goto L664396;
case 6701984u:goto L6643a0;
case 6702006u:goto L6643b6;
case 6702026u:goto L6643ca;
case 6702057u:goto L6643e9;
case 6702091u:goto L66440b;
case 6702095u:goto L66440f;
case 6702100u:goto L664414;
case 6702112u:goto L664420;
case 6702119u:goto L664427;
case 6702127u:goto L66442f;
case 6702131u:goto L664433;
case 6702135u:goto L664437;
case 6702140u:goto L66443c;
case 6702148u:goto L664444;
case 6702155u:goto L66444b;
case 6702159u:goto L66444f;
case 6702167u:goto L664457;
case 6702169u:goto L664459;
case 6702180u:goto L664464;
case 6702187u:goto L66446b;
case 6702192u:goto L664470;
case 6702194u:goto L664472;
case 6702198u:goto L664476;
case 6702212u:goto L664484;
case 6702222u:goto L66448e;
case 6702224u:goto L664490;
case 6702233u:goto L664499;
case 6702246u:goto L6644a6;
case 6702258u:goto L6644b2;
case 6702279u:goto L6644c7;
case 6702284u:goto L6644cc;
case 6702289u:goto L6644d1;
case 6702291u:goto L6644d3;
case 6702302u:goto L6644de;
case 6702312u:goto L6644e8;
case 6702320u:goto L6644f0;
case 6702351u:goto L66450f;
case 6702357u:goto L664515;
case 6702362u:goto L66451a;
case 6702368u:goto L664520;
case 6702377u:goto L664529;
case 6702384u:goto L664530;
case 6702416u:goto L664550;
default:goto out_flags;}
L664260:steps+=12;
{u32 x=r4,y=(264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6701670u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(260u+r4),r0,6701677u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6701684u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6701685u);r4=p;}
r5=LD(u32,4,(276u+r4),6701686u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6701693u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6701694u);r4=p;}
{u32 x=7418512u,p=r4-4;ST(u32,4,p,x,6701695u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6701707u,6701702u);r4=p;pc=t;goto out;}
L66428b:steps+=12;
r2=LD(u32,4,(8u+r5),6701707u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6701714u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6701715u);r4=p;}
r3=16u;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6701724u);r4=p;}
r0=(64u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701728u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6701729u);r4=p;}
ST(u32,4,(40u+r4),0u,6701730u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6701743u,6701738u);r4=p;pc=t;goto out;}
L6642af:steps+=23;
r2=LD(u32,4,(0u+r0),6701743u);
r1=LD(u32,4,(8u+r5),6701745u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6701750u);
r2=LD(u32,4,(8u+r0),6701752u);
ST(u32,4,(8u+r1),r2,6701755u);
r0=LD(u32,4,(12u+r0),6701758u);
ST(u32,4,(12u+r1),r0,6701761u);
r0=LD(u32,4,(12u+r5),6701764u);
r2=LD(u32,4,(0u+r0),6701767u);
r1=LD(u32,4,(8u+r5),6701769u);
ST(u32,4,(0u+r1),r2,6701772u);
r2=LD(u32,4,(8u+r0),6701774u);
ST(u32,4,(8u+r1),r2,6701777u);
r0=LD(u32,4,(12u+r0),6701780u);
ST(u32,4,(12u+r1),r0,6701783u);
{u32 x=LD(u32,4,(8u+r5),6701786u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6701786u);}
r0=LD(u32,4,(8u+r5),6701789u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6701792u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6701797u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6701798u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6701804u,6701799u);r4=p;pc=t;goto out;}
L6642ec:steps+=4;
r0=LD(u32,4,(8u+r5),6701804u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L664315;
L6642f7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6701815u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664315;
L6642fc:steps+=9;
r1=LD(u32,4,(12u+r5),6701820u);
ST(u32,4,(8u+r5),r0,6701823u);
r2=LD(u32,4,(0u+r1),6701826u);
ST(u32,4,(0u+r0),r2,6701828u);
r2=LD(u32,4,(8u+r1),6701830u);
ST(u32,4,(8u+r0),r2,6701833u);
r1=LD(u32,4,(12u+r1),6701836u);
ST(u32,4,(12u+r0),r1,6701839u);
{u32 x=LD(u32,4,(8u+r5),6701842u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6701842u);}
L664315:steps+=4;
r0=LD(u32,4,(12u+r5),6701845u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r5),6701850u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L664338;
L66431f:steps+=1;

L664320:steps+=9;
r2=LD(u32,4,(0u+r0),6701856u);
ST(u32,4,(4294967280u+r0),r2,6701858u);
r1=LD(u32,4,(8u+r0),6701861u);
ST(u32,4,(4294967288u+r0),r1,6701864u);
r2=LD(u32,4,(12u+r0),6701867u);
ST(u32,4,(4294967292u+r0),r2,6701870u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r5),6701875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6701856u;goto out_flags;}goto L664320;}
L664338:steps+=5;
{u32 x=LD(u32,4,(8u+r5),6701880u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6701880u);}
r0=LD(u32,4,(8u+r5),6701884u);
r6=LD(u32,4,(12u+r5),6701887u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L664387;
L664346:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664387;
L66434a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6701898u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664357;
L66434f:steps+=3;
r6=LD(u32,4,(8u+r6),6701903u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L664383;
L664357:steps+=2;
r7=r5;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6701918u,6701913u);r4=p;pc=t;goto out;}
L66435e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66436a;
L664362:steps+=3;
r6=LD(u32,4,(8u+r6),6701922u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66436c;
L66436a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66436c:steps+=4;
r0=LD(u32,4,(16u+r5),6701932u);
r1=LD(u32,4,(60u+r0),6701935u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6701938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L664383;
L664377:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6701950u,6701945u);r4=p;pc=t;goto out;}
L66437e:steps+=1;
r3=16u;
L664383:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664396;
L664387:steps+=5;
r2=LD(u32,4,(7244580u),6701959u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6701965u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6701966u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6701968u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6701974u,6701969u);r4=p;pc=t;goto out;}
L664396:steps+=4;
r0=LD(u32,4,(12u+r5),6701974u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),6701979u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6643b6;
L6643a0:steps+=7;
r1=LD(u32,4,(8u+r5),6701984u);
ST(u32,4,(0u+r1),0u,6701987u);
{u32 x=LD(u32,4,(8u+r5),6701993u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6701993u);}
r2=LD(u32,4,(12u+r5),6701996u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r5),6702001u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6701984u;goto out_flags;}goto L6643a0;}
L6643b6:steps+=6;
r0=LD(u32,4,(12u+r5),6702006u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,6702011u);
{u32 x=7418392u,p=r4-4;ST(u32,4,p,x,6702014u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6702026u,6702021u);r4=p;pc=t;goto out;}
L6643ca:steps+=11;
r2=LD(u32,4,(8u+r5),6702026u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6702033u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6702034u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702038u);r4=p;}
r0=(64u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702042u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6702043u);r4=p;}
ST(u32,4,(40u+r4),0u,6702044u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6702057u,6702052u);r4=p;pc=t;goto out;}
L6643e9:steps+=13;
r2=LD(u32,4,(0u+r0),6702057u);
r1=LD(u32,4,(8u+r5),6702059u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6702064u);
r2=LD(u32,4,(8u+r0),6702066u);
ST(u32,4,(8u+r1),r2,6702069u);
r0=LD(u32,4,(12u+r0),6702072u);
ST(u32,4,(12u+r1),r0,6702075u);
r0=LD(u32,4,(12u+r5),6702078u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r5),6702086u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L664414;
L66440b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664414;
L66440f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6702095u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664420;
L664414:steps+=3;
{u32 x=7423872u,p=r4-4;ST(u32,4,p,x,6702100u);r4=p;}
r0=r5;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6702112u,6702107u);r4=p;pc=t;goto out;}
L664420:steps+=2;
r0=r5;
{u32 t=6700864u,p=r4-4;ST(u32,4,p,6702119u,6702114u);r4=p;pc=t;goto out;}
L664427:steps+=3;
r6=LD(u32,4,(12u+r5),6702119u);
{u32 x=r6,y=(LD(u32,4,(8u+r5),6702122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L664433;
L66442f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664437;
L664433:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L664472;
L664437:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6702135u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664444;
L66443c:steps+=3;
r0=LD(u32,4,(8u+r6),6702140u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L664472;
L664444:steps+=2;
r7=r5;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6702155u,6702150u);r4=p;pc=t;goto out;}
L66444b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664457;
L66444f:steps+=3;
r6=LD(u32,4,(8u+r6),6702159u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L664459;
L664457:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L664459:steps+=4;
r0=LD(u32,4,(16u+r5),6702169u);
r1=LD(u32,4,(60u+r0),6702172u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6702175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L664470;
L664464:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6702187u,6702182u);r4=p;pc=t;goto out;}
L66446b:steps+=1;
r3=16u;
L664470:steps+=1;
r0=r6;
L664472:steps+=1;
r2=(20u+r4);
L664476:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6702198u)))<<0)&255u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6702200u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6702198u;goto out_flags;}goto L664476;}
L664484:steps+=3;
{u32 x=LD(u8,1,(20u+r4),6702212u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=(20u+r4);
if(zf)goto L6644a6;
L66448e:steps+=1;
r7=r7;
L664490:steps+=3;
r2=LD(u8,1,(0u+r6),6702224u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702227u);r4=p;}
{u32 t=6905258u,p=r4-4;ST(u32,4,p,6702233u,6702228u);r4=p;pc=t;goto out;}
L664499:steps+=5;
ST(u8,1,(0u+r6),((r0>>0)&255u),6702233u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r6),6702241u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6702224u;goto out_flags;}goto L664490;}
L6644a6:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702250u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6702258u,6702253u);r4=p;pc=t;goto out;}
L6644b2:steps+=8;
r7=LD(u32,4,(8u+r5),6702258u);
r1=LD(u32,4,(12u+r5),6702261u);
r6=LD(u32,4,(24u+r1),6702264u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(0u+r7),6702269u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6644e8;
L6644c7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6644d3;
L6644cc:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6702289u,6702284u);r4=p;pc=t;goto out;}
L6644d1:steps+=1;
goto L6644f0;
L6644d3:steps+=4;
r2=LD(u32,4,(8u+r7),6702291u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702294u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6702302u,6702297u);r4=p;pc=t;goto out;}
L6644de:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=16u;
goto L6644f0;
L6644e8:steps+=2;
r7=LD(u32,4,(8u+r7),6702312u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6702320u,6702315u);r4=p;pc=t;goto out;}
L6644f0:steps+=12;
r1=LD(u32,4,(8u+r5),6702320u);
r2=LD(u32,4,(0u+r0),6702323u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6702327u);
r2=LD(u32,4,(8u+r0),6702329u);
ST(u32,4,(8u+r1),r2,6702332u);
r0=LD(u32,4,(12u+r0),6702335u);
ST(u32,4,(12u+r1),r0,6702338u);
r0=LD(u32,4,(8u+r5),6702341u);
r1=(4294967280u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664529;
L66450f:steps+=3;
r2=LD(u32,4,(0u+r1),6702351u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664529;
L664515:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664520;
L66451a:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6702362u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664529;
L664520:steps+=2;
ST(u32,4,(8u+r0),1u,6702368u);
goto L664530;
L664529:steps+=1;
ST(u32,4,(8u+r0),0u,6702377u);
L664530:steps+=10;
r1=LD(u32,4,(276u+r4),6702384u);
{u32 x=LD(u32,4,r4,6702391u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),1u,6702392u);
{u32 x=LD(u32,4,(8u+r5),6702398u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6702398u);}
{u32 x=LD(u32,4,r4,6702401u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6702402u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6702403u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6702416u,6702411u);r4=p;pc=t;goto out;}
L664550:steps+=2;
{u32 x=r4,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6702422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f664560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6702432u:goto L664560;
case 6702479u:goto L66458f;
case 6702483u:goto L664593;
case 6702488u:goto L664598;
case 6702496u:goto L6645a0;
case 6702503u:goto L6645a7;
case 6702507u:goto L6645ab;
case 6702515u:goto L6645b3;
case 6702517u:goto L6645b5;
case 6702528u:goto L6645c0;
case 6702535u:goto L6645c7;
case 6702539u:goto L6645cb;
case 6702554u:goto L6645da;
case 6702569u:goto L6645e9;
case 6702576u:goto L6645f0;
case 6702598u:goto L664606;
case 6702618u:goto L66461a;
case 6702649u:goto L664639;
case 6702683u:goto L66465b;
case 6702687u:goto L66465f;
case 6702692u:goto L664664;
case 6702704u:goto L664670;
case 6702711u:goto L664677;
case 6702723u:goto L664683;
case 6702727u:goto L664687;
case 6702731u:goto L66468b;
case 6702736u:goto L664690;
case 6702744u:goto L664698;
case 6702751u:goto L66469f;
case 6702755u:goto L6646a3;
case 6702763u:goto L6646ab;
case 6702765u:goto L6646ad;
case 6702776u:goto L6646b8;
case 6702783u:goto L6646bf;
case 6702785u:goto L6646c1;
case 6702789u:goto L6646c5;
case 6702803u:goto L6646d3;
case 6702813u:goto L6646dd;
case 6702816u:goto L6646e0;
case 6702825u:goto L6646e9;
case 6702838u:goto L6646f6;
case 6702850u:goto L664702;
case 6702873u:goto L664719;
case 6702878u:goto L66471e;
case 6702883u:goto L664723;
case 6702885u:goto L664725;
case 6702896u:goto L664730;
case 6702901u:goto L664735;
case 6702909u:goto L66473d;
case 6702942u:goto L66475e;
case 6702948u:goto L664764;
case 6702957u:goto L66476d;
case 6702967u:goto L664777;
case 6702976u:goto L664780;
case 6702987u:goto L66478b;
case 6702992u:goto L664790;
case 6703015u:goto L6647a7;
case 6703033u:goto L6647b9;
case 6703043u:goto L6647c3;
case 6703050u:goto L6647ca;
case 6703057u:goto L6647d1;
case 6703061u:goto L6647d5;
case 6703066u:goto L6647da;
case 6703074u:goto L6647e2;
case 6703081u:goto L6647e9;
case 6703085u:goto L6647ed;
case 6703093u:goto L6647f5;
case 6703095u:goto L6647f7;
case 6703106u:goto L664802;
case 6703113u:goto L664809;
case 6703124u:goto L664814;
case 6703131u:goto L66481b;
case 6703142u:goto L664826;
case 6703153u:goto L664831;
case 6703162u:goto L66483a;
case 6703176u:goto L664848;
case 6703186u:goto L664852;
case 6703197u:goto L66485d;
case 6703206u:goto L664866;
case 6703217u:goto L664871;
case 6703224u:goto L664878;
case 6703234u:goto L664882;
case 6703239u:goto L664887;
case 6703251u:goto L664893;
case 6703266u:goto L6648a2;
case 6703291u:goto L6648bb;
case 6703302u:goto L6648c6;
case 6703305u:goto L6648c9;
case 6703317u:goto L6648d5;
case 6703324u:goto L6648dc;
case 6703336u:goto L6648e8;
case 6703350u:goto L6648f6;
case 6703369u:goto L664909;
case 6703376u:goto L664910;
case 6703383u:goto L664917;
case 6703392u:goto L664920;
case 6703406u:goto L66492e;
case 6703418u:goto L66493a;
case 6703450u:goto L66495a;
case 6703484u:goto L66497c;
case 6703522u:goto L6649a2;
case 6703532u:goto L6649ac;
case 6703550u:goto L6649be;
case 6703583u:goto L6649df;
case 6703592u:goto L6649e8;
case 6703601u:goto L6649f1;
case 6703617u:goto L664a01;
case 6703636u:goto L664a14;
case 6703648u:goto L664a20;
case 6703660u:goto L664a2c;
case 6703670u:goto L664a36;
case 6703688u:goto L664a48;
case 6703716u:goto L664a64;
case 6703725u:goto L664a6d;
case 6703734u:goto L664a76;
case 6703750u:goto L664a86;
case 6703764u:goto L664a94;
case 6703769u:goto L664a99;
case 6703811u:goto L664ac3;
case 6703823u:goto L664acf;
case 6703871u:goto L664aff;
case 6703899u:goto L664b1b;
case 6703908u:goto L664b24;
case 6703917u:goto L664b2d;
case 6703933u:goto L664b3d;
case 6703937u:goto L664b41;
case 6703942u:goto L664b46;
case 6703960u:goto L664b58;
default:goto out_flags;}
L664560:steps+=13;
{u32 x=r4,y=(284u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6702438u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(280u+r4),r0,6702445u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6702452u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6702453u);r4=p;}
r5=LD(u32,4,(296u+r4),6702454u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6702461u);r4=p;}
r6=LD(u32,4,(12u+r5),6702462u);
{u32 x=r6,y=(LD(u32,4,(8u+r5),6702465u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6702468u);r4=p;}
ST(u32,4,(20u+r4),2u,6702469u);
if(!cf)goto L6645cb;
L66458f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6645cb;
L664593:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6702483u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6645a0;
L664598:steps+=3;
r6=LD(u32,4,(8u+r6),6702488u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6645c7;
L6645a0:steps+=2;
r7=r5;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6702503u,6702498u);r4=p;pc=t;goto out;}
L6645a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6645b3;
L6645ab:steps+=3;
r6=LD(u32,4,(8u+r6),6702507u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6645b5;
L6645b3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6645b5:steps+=4;
r0=LD(u32,4,(16u+r5),6702517u);
r1=LD(u32,4,(60u+r0),6702520u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6702523u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6645c7;
L6645c0:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6702535u,6702530u);r4=p;pc=t;goto out;}
L6645c7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6645da;
L6645cb:steps+=5;
r2=LD(u32,4,(7244580u),6702539u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702545u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6702546u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6702548u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6702554u,6702549u);r4=p;pc=t;goto out;}
L6645da:steps+=5;
r0=LD(u32,4,(12u+r5),6702554u);
r6=16u;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),6702564u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L664606;
L6645e9:steps+=1;
r4=(0u+r4);
L6645f0:steps+=7;
r1=LD(u32,4,(8u+r5),6702576u);
ST(u32,4,(0u+r1),0u,6702579u);
{u32 x=LD(u32,4,(8u+r5),6702585u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6702585u);}
r2=LD(u32,4,(12u+r5),6702588u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r5),6702593u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6702576u;goto out_flags;}goto L6645f0;}
L664606:steps+=6;
r0=LD(u32,4,(12u+r5),6702598u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,6702603u);
{u32 x=7418392u,p=r4-4;ST(u32,4,p,x,6702606u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6702618u,6702613u);r4=p;pc=t;goto out;}
L66461a:steps+=11;
r2=LD(u32,4,(8u+r5),6702618u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6702625u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6702626u);r4=p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702630u);r4=p;}
r0=(64u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702634u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6702635u);r4=p;}
ST(u32,4,(40u+r4),0u,6702636u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6702649u,6702644u);r4=p;pc=t;goto out;}
L664639:steps+=13;
r2=LD(u32,4,(0u+r0),6702649u);
r1=LD(u32,4,(8u+r5),6702651u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6702656u);
r2=LD(u32,4,(8u+r0),6702658u);
ST(u32,4,(8u+r1),r2,6702661u);
r0=LD(u32,4,(12u+r0),6702664u);
ST(u32,4,(12u+r1),r0,6702667u);
r0=LD(u32,4,(12u+r5),6702670u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r5),6702678u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L664664;
L66465b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664664;
L66465f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6702687u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664670;
L664664:steps+=3;
{u32 x=7423872u,p=r4-4;ST(u32,4,p,x,6702692u);r4=p;}
r0=r5;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6702704u,6702699u);r4=p;pc=t;goto out;}
L664670:steps+=2;
r0=r5;
{u32 t=6700864u,p=r4-4;ST(u32,4,p,6702711u,6702706u);r4=p;pc=t;goto out;}
L664677:steps+=4;
r6=LD(u32,4,(12u+r5),6702711u);
{u32 x=r6,y=(LD(u32,4,(8u+r5),6702714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6702717u);
if(!cf)goto L664687;
L664683:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66468b;
L664687:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6646c1;
L66468b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6702731u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664698;
L664690:steps+=3;
r0=LD(u32,4,(8u+r6),6702736u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6646c1;
L664698:steps+=2;
r7=r5;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6702751u,6702746u);r4=p;pc=t;goto out;}
L66469f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6646ab;
L6646a3:steps+=3;
r6=LD(u32,4,(8u+r6),6702755u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6646ad;
L6646ab:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6646ad:steps+=4;
r0=LD(u32,4,(16u+r5),6702765u);
r1=LD(u32,4,(60u+r0),6702768u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6702771u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6646bf;
L6646b8:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6702783u,6702778u);r4=p;pc=t;goto out;}
L6646bf:steps+=1;
r0=r6;
L6646c1:steps+=1;
r2=(40u+r4);
L6646c5:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6702789u)))<<0)&255u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6702791u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6702789u;goto out_flags;}goto L6646c5;}
L6646d3:steps+=3;
{u32 x=LD(u8,1,(40u+r4),6702803u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=(40u+r4);
if(zf)goto L6646f6;
L6646dd:steps+=1;
r1=(0u+r1);
L6646e0:steps+=3;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r6),6702816u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702819u);r4=p;}
{u32 t=6905258u,p=r4-4;ST(u32,4,p,6702825u,6702820u);r4=p;pc=t;goto out;}
L6646e9:steps+=5;
ST(u8,1,(0u+r6),((r0>>0)&255u),6702825u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r6),6702833u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6702816u;goto out_flags;}goto L6646e0;}
L6646f6:steps+=4;
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6702842u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6702850u,6702845u);r4=p;pc=t;goto out;}
L664702:steps+=8;
r7=LD(u32,4,(8u+r5),6702850u);
r0=LD(u32,4,(4294967280u+r7),6702853u);
r1=LD(u32,4,(12u+r5),6702856u);
r6=LD(u32,4,(24u+r1),6702859u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L664735;
L664719:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L664725;
L66471e:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6702883u,6702878u);r4=p;pc=t;goto out;}
L664723:steps+=1;
goto L66473d;
L664725:steps+=4;
r2=LD(u32,4,(8u+r7),6702885u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6702888u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6702896u,6702891u);r4=p;pc=t;goto out;}
L664730:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L66473d;
L664735:steps+=2;
r7=LD(u32,4,(8u+r7),6702901u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6702909u,6702904u);r4=p;pc=t;goto out;}
L66473d:steps+=12;
r2=LD(u32,4,(0u+r0),6702909u);
r1=LD(u32,4,(8u+r5),6702911u);
r3=16u;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6702921u);
r2=LD(u32,4,(8u+r0),6702923u);
ST(u32,4,(8u+r1),r2,6702926u);
r0=LD(u32,4,(12u+r0),6702929u);
ST(u32,4,(12u+r1),r0,6702932u);
r0=LD(u32,4,(8u+r5),6702935u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L664777;
L66475e:steps+=3;
r1=LD(u32,4,(0u+r0),6702942u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664777;
L664764:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664b41;
L66476d:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6702957u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664b41;
L664777:steps+=3;
r6=LD(u32,4,(20u+r4),6702967u);
r7=LD(u32,4,(16u+r4),6702971u);

L664780:steps+=4;
r1=LD(u32,4,(12u+r5),6702976u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r5),6702982u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6647a7;
L66478b:steps+=1;
goto L664790;
L664790:steps+=7;
r2=LD(u32,4,(8u+r5),6702992u);
ST(u32,4,(0u+r2),0u,6702995u);
{u32 x=LD(u32,4,(8u+r5),6703001u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6703001u);}
r0=LD(u32,4,(12u+r5),6703004u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r5),6703010u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6702992u;goto out_flags;}goto L664790;}
L6647a7:steps+=6;
r1=LD(u32,4,(12u+r5),6703015u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r5),r1,6703021u);
r0=r7;
r1=r5;
{u32 t=6701040u,p=r4-4;ST(u32,4,p,6703033u,6703028u);r4=p;pc=t;goto out;}
L6647b9:steps+=4;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6703037u);
if(zf)goto L664826;
L6647c3:steps+=2;
r0=r5;
{u32 t=6701280u,p=r4-4;ST(u32,4,p,6703050u,6703045u);r4=p;pc=t;goto out;}
L6647ca:steps+=3;
r6=LD(u32,4,(8u+r5),6703050u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L6647d5;
L6647d1:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L664814;
L6647d5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6703061u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6647e2;
L6647da:steps+=3;
r2=LD(u32,4,(8u+r6),6703066u);
{u32 x=r2,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L664814;
L6647e2:steps+=2;
r7=r5;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6703081u,6703076u);r4=p;pc=t;goto out;}
L6647e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6647f5;
L6647ed:steps+=3;
r6=LD(u32,4,(8u+r6),6703085u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6647f7;
L6647f5:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6647f7:steps+=4;
r0=LD(u32,4,(16u+r5),6703095u);
r2=LD(u32,4,(60u+r0),6703098u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6703101u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L664809;
L664802:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6703113u,6703108u);r4=p;pc=t;goto out;}
L664809:steps+=3;
r7=LD(u32,4,(16u+r4),6703113u);
r2=r6;
r3=16u;
L664814:steps+=2;
r1=r5;
{u32 t=6663840u,p=r4-4;ST(u32,4,p,6703131u,6703126u);r4=p;pc=t;goto out;}
L66481b:steps+=3;
r6=r0;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6702976u;goto out_flags;}goto L664780;}
L664826:steps+=3;
r0=r6;
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66492e;
L664831:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6648f6;
L66483a:steps+=2;
{u32 x=LD(u32,4,(308u+r4),6703162u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664b41;
L664848:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r5;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6703186u,6703181u);r4=p;pc=t;goto out;}
L664852:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=58u,p=r4-4;ST(u32,4,p,x,6703189u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703191u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6703197u,6703192u);r4=p;pc=t;goto out;}
L66485d:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6648c9;
L664866:steps+=4;
r7=(1u+r6);
{u32 x=58u,p=r4-4;ST(u32,4,p,x,6703209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6703211u);r4=p;}
{u32 t=6917536u,p=r4-4;ST(u32,4,p,6703217u,6703212u);r4=p;pc=t;goto out;}
L664871:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6648c9;
L664878:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(4294967295u+r0);
{u32 x=r6,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L664887;
L664882:steps+=1;
r6=15u;
L664887:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6703239u);r4=p;}
r0=(28u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6703244u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703245u);r4=p;}
{u32 t=6912032u,p=r4-4;ST(u32,4,p,6703251u,6703246u);r4=p;pc=t;goto out;}
L664893:steps+=4;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6703255u);r4=p;}
ST(u8,1,(40u+r4+(r6<<0)),0u,6703256u);
{u32 t=6898494u,p=r4-4;ST(u32,4,p,6703266u,6703261u);r4=p;pc=t;goto out;}
L6648a2:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8202688u),r0,6703269u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6703274u);r4=p;}
r0=1u;
r1=r5;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6703291u,6703286u);r4=p;pc=t;goto out;}
L6648bb:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703291u);r4=p;}
{u32 x=8202720u,p=r4-4;ST(u32,4,p,x,6703292u);r4=p;}
{u32 t=6912032u,p=r4-4;ST(u32,4,p,6703302u,6703297u);r4=p;pc=t;goto out;}
L6648c6:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6648c9:steps+=3;
r0=1u;
r1=r5;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6703317u,6703312u);r4=p;pc=t;goto out;}
L6648d5:steps+=2;
r7=r0;
{u32 t=6701168u,p=r4-4;ST(u32,4,p,6703324u,6703319u);r4=p;pc=t;goto out;}
L6648dc:steps+=4;
r6=r0;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r5;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6703336u,6703331u);r4=p;pc=t;goto out;}
L6648e8:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703336u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6703337u);r4=p;}
{u32 x=7423960u,p=r4-4;ST(u32,4,p,x,6703338u);r4=p;}
r0=r5;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6703350u,6703345u);r4=p;pc=t;goto out;}
L6648f6:steps+=3;
{u32 x=LD(u32,4,(308u+r4),6703350u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(zf)goto L664b46;
L664909:steps+=2;
r1=r5;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6703376u,6703371u);r4=p;pc=t;goto out;}
L664910:steps+=2;
r7=r0;
{u32 t=6701168u,p=r4-4;ST(u32,4,p,6703383u,6703378u);r4=p;pc=t;goto out;}
L664917:steps+=3;
r6=r0;
r0=r5;
{u32 t=6700864u,p=r4-4;ST(u32,4,p,6703392u,6703387u);r4=p;pc=t;goto out;}
L664920:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703392u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6703393u);r4=p;}
{u32 x=7423916u,p=r4-4;ST(u32,4,p,x,6703394u);r4=p;}
r0=r5;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6703406u,6703401u);r4=p;pc=t;goto out;}
L66492e:steps+=3;
{u32 x=7423900u,p=r4-4;ST(u32,4,p,x,6703406u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6703418u,6703413u);r4=p;pc=t;goto out;}
L66493a:steps+=11;
r0=LD(u32,4,(8u+r5),6703418u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6703425u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6703426u);r4=p;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703431u);r4=p;}
r7=(64u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6703435u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6703436u);r4=p;}
ST(u32,4,(44u+r4),0u,6703437u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6703450u,6703445u);r4=p;pc=t;goto out;}
L66495a:steps+=11;
r1=LD(u32,4,(8u+r5),6703450u);
r2=LD(u32,4,(0u+r0),6703453u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6703458u);
r2=LD(u32,4,(8u+r0),6703460u);
ST(u32,4,(8u+r1),r2,6703463u);
r0=LD(u32,4,(12u+r0),6703466u);
ST(u32,4,(12u+r1),r0,6703469u);
r0=4294967294u;
r6=r5;
{u32 t=6649088u,p=r4-4;ST(u32,4,p,6703484u,6703479u);r4=p;pc=t;goto out;}
L66497c:steps+=12;
r0=LD(u32,4,(12u+r5),6703484u);
r2=LD(u32,4,(0u+r0),6703487u);
r1=LD(u32,4,(8u+r5),6703489u);
ST(u32,4,(0u+r1),r2,6703492u);
r2=LD(u32,4,(8u+r0),6703494u);
ST(u32,4,(8u+r1),r2,6703497u);
r0=LD(u32,4,(12u+r0),6703500u);
ST(u32,4,(12u+r1),r0,6703503u);
{u32 x=LD(u32,4,(8u+r5),6703506u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6703506u);}
{u32 x=7423900u,p=r4-4;ST(u32,4,p,x,6703510u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6703522u,6703517u);r4=p;pc=t;goto out;}
L6649a2:steps+=2;
r0=4294967294u;
{u32 t=6649088u,p=r4-4;ST(u32,4,p,6703532u,6703527u);r4=p;pc=t;goto out;}
L6649ac:steps+=7;
r6=LD(u32,4,(8u+r5),6703532u);
r0=LD(u32,4,(8u+r7),6703535u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6703538u);r4=p;}
r1=(4294967264u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6703543u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6703544u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6703550u,6703545u);r4=p;pc=t;goto out;}
L6649be:steps+=11;
r2=LD(u32,4,(4294967280u+r6),6703550u);
ST(u32,4,(0u+r0),r2,6703553u);
r1=LD(u32,4,(4294967288u+r6),6703555u);
ST(u32,4,(8u+r0),r1,6703558u);
r2=LD(u32,4,(4294967292u+r6),6703561u);
ST(u32,4,(12u+r0),r2,6703564u);
r0=LD(u32,4,(8u+r5),6703567u);
r3=5u;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6703578u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L664a01;
L6649df:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6703583u);
{u32 x=LD(u8,1,(5u+r0),6703586u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664a01;
L6649e8:steps+=3;
r0=LD(u32,4,(8u+r7),6703592u);
{u32 x=LD(u8,1,(5u+r0),6703595u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664a01;
L6649f1:steps+=5;
r1=LD(u32,4,(16u+r5),6703601u);
{u32 x=LD(u8,1,(5u+r0),6703604u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6703604u);}
r2=LD(u32,4,(36u+r1),6703608u);
ST(u32,4,(28u+r0),r2,6703611u);
ST(u32,4,(36u+r1),r0,6703614u);
L664a01:steps+=7;
{u32 x=LD(u32,4,(8u+r5),6703617u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6703617u);}
r0=LD(u32,4,(8u+r5),6703621u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6703624u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703629u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6703630u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6703636u,6703631u);r4=p;pc=t;goto out;}
L664a14:steps+=3;
r0=4294967294u;
r6=r5;
{u32 t=6649088u,p=r4-4;ST(u32,4,p,6703648u,6703643u);r4=p;pc=t;goto out;}
L664a20:steps+=3;
{u32 x=7423900u,p=r4-4;ST(u32,4,p,x,6703648u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6703660u,6703655u);r4=p;pc=t;goto out;}
L664a2c:steps+=2;
r0=4294967294u;
{u32 t=6649088u,p=r4-4;ST(u32,4,p,6703670u,6703665u);r4=p;pc=t;goto out;}
L664a36:steps+=7;
r6=LD(u32,4,(8u+r5),6703670u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6703673u);r4=p;}
r0=(4294967264u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703678u);r4=p;}
r0=LD(u32,4,(8u+r7),6703679u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6703682u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6703688u,6703683u);r4=p;pc=t;goto out;}
L664a48:steps+=10;
r1=LD(u32,4,(4294967280u+r6),6703688u);
ST(u32,4,(0u+r0),r1,6703691u);
r2=LD(u32,4,(4294967288u+r6),6703693u);
ST(u32,4,(8u+r0),r2,6703696u);
r1=LD(u32,4,(4294967292u+r6),6703699u);
ST(u32,4,(12u+r0),r1,6703702u);
r0=LD(u32,4,(8u+r5),6703705u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6703711u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L664a86;
L664a64:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6703716u);
{u32 x=LD(u8,1,(5u+r2),6703719u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664a86;
L664a6d:steps+=3;
r7=LD(u32,4,(8u+r7),6703725u);
{u32 x=LD(u8,1,(5u+r7),6703728u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664a86;
L664a76:steps+=5;
r0=LD(u32,4,(16u+r5),6703734u);
{u32 x=LD(u8,1,(5u+r7),6703737u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,6703737u);}
r1=LD(u32,4,(36u+r0),6703741u);
ST(u32,4,(28u+r7),r1,6703744u);
ST(u32,4,(36u+r0),r7,6703747u);
L664a86:steps+=5;
{u32 x=LD(u32,4,(8u+r5),6703750u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6703750u);}
r0=LD(u32,4,(8u+r5),6703754u);
r1=(4294967280u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664ac3;
L664a94:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6703764u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664ac3;
L664a99:steps+=11;
ST(u32,4,(0u+r0),1u,6703769u);
ST(u32,4,(8u+r0),1u,6703775u);
{u32 x=LD(u32,4,(8u+r5),6703782u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6703782u);}
r0=LD(u32,4,(8u+r5),6703786u);
r2=LD(u32,4,(4294967280u+r0),6703789u);
ST(u32,4,(4294967264u+r0),r2,6703792u);
r1=LD(u32,4,(4294967288u+r0),6703795u);
ST(u32,4,(4294967272u+r0),r1,6703798u);
r2=LD(u32,4,(4294967292u+r0),6703801u);
ST(u32,4,(4294967276u+r0),r2,6703804u);
{u32 x=LD(u32,4,(8u+r5),6703807u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6703807u);}
L664ac3:steps+=4;
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703815u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6703823u,6703818u);r4=p;pc=t;goto out;}
L664acf:steps+=17;
r0=LD(u32,4,(8u+r5),6703823u);
r1=LD(u32,4,(4294967264u+r0),6703826u);
ST(u32,4,(0u+r0),r1,6703829u);
r2=LD(u32,4,(4294967272u+r0),6703831u);
ST(u32,4,(8u+r0),r2,6703834u);
r1=LD(u32,4,(4294967276u+r0),6703837u);
ST(u32,4,(12u+r0),r1,6703840u);
{u32 x=LD(u32,4,(8u+r5),6703843u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6703843u);}
r6=LD(u32,4,(8u+r5),6703847u);
r7=LD(u32,4,(12u+r5),6703850u);
r0=LD(u32,4,(24u+r7),6703853u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6703856u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6703861u);r4=p;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6703865u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6703871u,6703866u);r4=p;pc=t;goto out;}
L664aff:steps+=10;
r1=LD(u32,4,(4294967280u+r6),6703871u);
ST(u32,4,(0u+r0),r1,6703874u);
r2=LD(u32,4,(4294967288u+r6),6703876u);
ST(u32,4,(8u+r0),r2,6703879u);
r1=LD(u32,4,(4294967292u+r6),6703882u);
ST(u32,4,(12u+r0),r1,6703885u);
r0=LD(u32,4,(8u+r5),6703888u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6703894u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L664b3d;
L664b1b:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6703899u);
{u32 x=LD(u8,1,(5u+r2),6703902u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664b3d;
L664b24:steps+=3;
r7=LD(u32,4,(8u+r7),6703908u);
{u32 x=LD(u8,1,(5u+r7),6703911u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664b3d;
L664b2d:steps+=5;
r0=LD(u32,4,(16u+r5),6703917u);
{u32 x=LD(u8,1,(5u+r7),6703920u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,6703920u);}
r1=LD(u32,4,(36u+r0),6703924u);
ST(u32,4,(28u+r7),r1,6703927u);
ST(u32,4,(36u+r0),r7,6703930u);
L664b3d:steps+=1;
{u32 x=LD(u32,4,(8u+r5),6703933u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6703933u);}
L664b41:steps+=1;
r0=1u;
L664b46:steps+=7;
r1=LD(u32,4,(296u+r4),6703942u);
{u32 x=LD(u32,4,r4,6703949u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6703950u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6703951u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6703952u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6703960u,6703955u);r4=p;pc=t;goto out;}
L664b58:steps+=2;
{u32 x=r4,y=(284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6703966u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f664b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6703968u:goto L664b60;
case 6703980u:goto L664b6c;
case 6703984u:goto L664b70;
case 6703996u:goto L664b7c;
default:goto out_flags;}
L664b60:steps+=4;
r0=LD(u32,4,(4u+r4),6703968u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6703972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703974u);r4=p;}
{u32 t=6702432u,p=r4-4;ST(u32,4,p,6703980u,6703975u);r4=p;pc=t;goto out;}
L664b6c:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6703983u);r4+=4;goto out;}
L664b70:steps+=4;
r0=LD(u32,4,(4u+r4),6703984u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6703988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6703990u);r4=p;}
{u32 t=6702432u,p=r4-4;ST(u32,4,p,6703996u,6703991u);r4=p;pc=t;goto out;}
L664b7c:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6703999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f664b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6704000u:goto L664b80;
case 6704038u:goto L664ba6;
case 6704042u:goto L664baa;
case 6704047u:goto L664baf;
case 6704055u:goto L664bb7;
case 6704062u:goto L664bbe;
case 6704066u:goto L664bc2;
case 6704074u:goto L664bca;
case 6704076u:goto L664bcc;
case 6704087u:goto L664bd7;
case 6704092u:goto L664bdc;
case 6704096u:goto L664be0;
case 6704111u:goto L664bef;
case 6704120u:goto L664bf8;
case 6704124u:goto L664bfc;
case 6704142u:goto L664c0e;
case 6704150u:goto L664c16;
case 6704160u:goto L664c20;
case 6704168u:goto L664c28;
case 6704179u:goto L664c33;
case 6704184u:goto L664c38;
case 6704208u:goto L664c50;
case 6704221u:goto L664c5d;
case 6704225u:goto L664c61;
case 6704244u:goto L664c74;
case 6704253u:goto L664c7d;
case 6704263u:goto L664c87;
case 6704266u:goto L664c8a;
case 6704281u:goto L664c99;
case 6704288u:goto L664ca0;
case 6704291u:goto L664ca3;
case 6704298u:goto L664caa;
case 6704304u:goto L664cb0;
case 6704320u:goto L664cc0;
case 6704343u:goto L664cd7;
case 6704363u:goto L664ceb;
case 6704375u:goto L664cf7;
case 6704382u:goto L664cfe;
case 6704389u:goto L664d05;
case 6704394u:goto L664d0a;
case 6704402u:goto L664d12;
case 6704409u:goto L664d19;
case 6704413u:goto L664d1d;
case 6704421u:goto L664d25;
case 6704423u:goto L664d27;
case 6704434u:goto L664d32;
case 6704439u:goto L664d37;
case 6704454u:goto L664d46;
case 6704465u:goto L664d51;
case 6704475u:goto L664d5b;
case 6704480u:goto L664d60;
case 6704498u:goto L664d72;
case 6704512u:goto L664d80;
case 6704521u:goto L664d89;
case 6704528u:goto L664d90;
case 6704541u:goto L664d9d;
case 6704548u:goto L664da4;
case 6704561u:goto L664db1;
case 6704568u:goto L664db8;
case 6704575u:goto L664dbf;
case 6704582u:goto L664dc6;
case 6704589u:goto L664dcd;
case 6704593u:goto L664dd1;
case 6704600u:goto L664dd8;
case 6704602u:goto L664dda;
case 6704604u:goto L664ddc;
case 6704609u:goto L664de1;
case 6704613u:goto L664de5;
case 6704620u:goto L664dec;
case 6704628u:goto L664df4;
case 6704640u:goto L664e00;
case 6704652u:goto L664e0c;
case 6704654u:goto L664e0e;
case 6704662u:goto L664e16;
case 6704674u:goto L664e22;
case 6704685u:goto L664e2d;
case 6704688u:goto L664e30;
case 6704693u:goto L664e35;
case 6704696u:goto L664e38;
case 6704704u:goto L664e40;
case 6704709u:goto L664e45;
case 6704718u:goto L664e4e;
case 6704737u:goto L664e61;
case 6704739u:goto L664e63;
case 6704749u:goto L664e6d;
case 6704758u:goto L664e76;
case 6704765u:goto L664e7d;
case 6704772u:goto L664e84;
case 6704784u:goto L664e90;
case 6704786u:goto L664e92;
case 6704802u:goto L664ea2;
case 6704812u:goto L664eac;
case 6704816u:goto L664eb0;
case 6704834u:goto L664ec2;
case 6704846u:goto L664ece;
case 6704855u:goto L664ed7;
case 6704866u:goto L664ee2;
case 6704873u:goto L664ee9;
case 6704891u:goto L664efb;
case 6704896u:goto L664f00;
case 6704906u:goto L664f0a;
case 6704925u:goto L664f1d;
case 6704932u:goto L664f24;
case 6704942u:goto L664f2e;
case 6704959u:goto L664f3f;
case 6704964u:goto L664f44;
case 6704973u:goto L664f4d;
case 6704992u:goto L664f60;
case 6704994u:goto L664f62;
case 6705004u:goto L664f6c;
case 6705017u:goto L664f79;
case 6705024u:goto L664f80;
case 6705031u:goto L664f87;
case 6705043u:goto L664f93;
case 6705045u:goto L664f95;
case 6705061u:goto L664fa5;
case 6705071u:goto L664faf;
case 6705076u:goto L664fb4;
case 6705084u:goto L664fbc;
case 6705099u:goto L664fcb;
case 6705108u:goto L664fd4;
case 6705128u:goto L664fe8;
case 6705147u:goto L664ffb;
case 6705154u:goto L665002;
case 6705159u:goto L665007;
case 6705163u:goto L66500b;
case 6705179u:goto L66501b;
case 6705181u:goto L66501d;
case 6705190u:goto L665026;
case 6705196u:goto L66502c;
case 6705199u:goto L66502f;
case 6705203u:goto L665033;
case 6705211u:goto L66503b;
case 6705236u:goto L665054;
case 6705243u:goto L66505b;
case 6705252u:goto L665064;
case 6705258u:goto L66506a;
default:goto out_flags;}
L664b80:steps+=11;
{u32 x=r4,y=(820u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6704006u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(816u+r4),r0,6704013u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6704020u);r4=p;}
r3=LD(u32,4,(828u+r4),6704021u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6704028u);r4=p;}
r6=LD(u32,4,(12u+r3),6704029u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6704032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6704035u);r4=p;}
if(!cf)goto L664be0;
L664ba6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664be0;
L664baa:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6704042u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664bb7;
L664baf:steps+=3;
r6=LD(u32,4,(8u+r6),6704047u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L664bdc;
L664bb7:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6704062u,6704057u);r4=p;pc=t;goto out;}
L664bbe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664bca;
L664bc2:steps+=3;
r6=LD(u32,4,(8u+r6),6704066u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L664bcc;
L664bca:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L664bcc:steps+=4;
r0=LD(u32,4,(16u+r3),6704076u);
r1=LD(u32,4,(60u+r0),6704079u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6704082u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L664bdc;
L664bd7:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6704092u,6704087u);r4=p;pc=t;goto out;}
L664bdc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664bef;
L664be0:steps+=5;
r2=LD(u32,4,(7244580u),6704096u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6704102u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6704103u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6704105u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6704111u,6704106u);r4=p;pc=t;goto out;}
L664bef:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6704113u);
r7=(16u+r0);
L664bf8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664c16;
L664bfc:steps+=4;
r0=(308u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6704131u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704136u);r4=p;}
{u32 t=6916529u,p=r4-4;ST(u32,4,p,6704142u,6704137u);r4=p;pc=t;goto out;}
L664c0e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L664ca3;
L664c16:steps+=3;
r0=LD(u32,4,(20u+r3),6704150u);
r1=LD(u32,4,(40u+r3),6704153u);
r4=(0u+r4);
L664c20:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664fe8;
L664c28:steps+=4;
r2=LD(u32,4,(0u+r0),6704168u);
r2=LD(u32,4,(4294967288u+r2),6704170u);
{u32 x=LD(u8,1,(6u+r2),6704173u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664c38;
L664c33:steps+=2;
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6704160u;goto out_flags;}goto L664c20;}
L664c38:steps+=8;
r0=LD(u32,4,(0u+r0),6704184u);
r1=LD(u32,4,(4294967288u+r0),6704186u);
r2=LD(u32,4,(12u+r1),6704189u);
r1=LD(u32,4,(32u+r2),6704192u);
r0=(20u+r4);
{u32 x=r1,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704202u);r4=p;}
{u32 t=6543648u,p=r4-4;ST(u32,4,p,6704208u,6704203u);r4=p;pc=t;goto out;}
L664c50:steps+=4;
r0=LD(u32,4,(28u+r4),6704208u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),6704215u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L664c61;
L664c5d:steps+=1;
r0=(24u+r4);
L664c61:steps+=5;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,6704225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704230u);r4=p;}
r1=(316u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704238u);r4=p;}
{u32 t=6912032u,p=r4-4;ST(u32,4,p,6704244u,6704239u);r4=p;pc=t;goto out;}
L664c74:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),6704247u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L664c8a;
L664c7d:steps+=3;
r2=LD(u32,4,(24u+r4),6704253u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6704257u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6704263u,6704258u);r4=p;pc=t;goto out;}
L664c87:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L664c8a:steps+=4;
r0=(308u+r4);
{u32 x=92u,p=r4-4;ST(u32,4,p,x,6704273u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704275u);r4=p;}
{u32 t=6916608u,p=r4-4;ST(u32,4,p,6704281u,6704276u);r4=p;pc=t;goto out;}
L664c99:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664ca3;
L664ca0:steps+=1;
ST(u8,1,(0u+r0),0u,6704288u);
L664ca3:steps+=2;
r0=r3;
{u32 t=6700864u,p=r4-4;ST(u32,4,p,6704298u,6704293u);r4=p;pc=t;goto out;}
L664caa:steps+=2;
ST(u32,4,(12u+r4),r0,6704298u);
r7=r7;
L664cb0:steps+=5;
r1=LD(u32,4,(12u+r3),6704304u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r3),6704310u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=16u;
if(!cf)goto L664cd7;
L664cc0:steps+=7;
r2=LD(u32,4,(8u+r3),6704320u);
ST(u32,4,(0u+r2),0u,6704323u);
{u32 x=LD(u32,4,(8u+r3),6704329u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6704329u);}
r0=LD(u32,4,(12u+r3),6704332u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r3),6704338u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6704320u;goto out_flags;}goto L664cc0;}
L664cd7:steps+=6;
r1=LD(u32,4,(12u+r3),6704343u);
r0=LD(u32,4,(12u+r4),6704346u);
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r3),r1,6704353u);
r1=r3;
{u32 t=6701040u,p=r4-4;ST(u32,4,p,6704363u,6704358u);r4=p;pc=t;goto out;}
L664ceb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6704365u);
if(zf)goto L664fd4;
L664cf7:steps+=2;
r0=r3;
{u32 t=6701280u,p=r4-4;ST(u32,4,p,6704382u,6704377u);r4=p;pc=t;goto out;}
L664cfe:steps+=3;
r6=LD(u32,4,(8u+r3),6704382u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L664d37;
L664d05:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6704389u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664d12;
L664d0a:steps+=3;
r6=LD(u32,4,(8u+r6),6704394u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L664d37;
L664d12:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6704409u,6704404u);r4=p;pc=t;goto out;}
L664d19:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664d25;
L664d1d:steps+=3;
r6=LD(u32,4,(8u+r6),6704413u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L664d27;
L664d25:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L664d27:steps+=4;
r0=LD(u32,4,(16u+r3),6704423u);
r2=LD(u32,4,(60u+r0),6704426u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6704429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L664d37;
L664d32:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6704439u,6704434u);r4=p;pc=t;goto out;}
L664d37:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6704439u);r4=p;}
{u32 x=7423992u,p=r4-4;ST(u32,4,p,x,6704441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6704446u);r4=p;}
r7=r6;
{u32 t=6910245u,p=r4-4;ST(u32,4,p,6704454u,6704449u);r4=p;pc=t;goto out;}
L664d46:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664e0e;
L664d51:steps+=2;
{u32 x=LD(u8,1,(1u+r6),6704465u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664e0e;
L664d5b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r1);
L664d60:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(308u+r4+(r0<<0)),6704480u)))<<0)&255u);
ST(u8,1,(48u+r4+(r0<<0)),((r1>>0)&255u),6704487u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6704480u;goto out_flags;}goto L664d60;}
L664d72:steps+=3;
r6=(48u+r4);
r1=(1u+r6);
r4=(0u+r4);
L664d80:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6704512u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6704512u;goto out_flags;}goto L664d80;}
L664d89:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L664d90;
L664d90:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6704528u);r4=p;}
{u32 x=7423996u,p=r4-4;ST(u32,4,p,x,6704530u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6704535u);r4=p;}
{u32 t=6910245u,p=r4-4;ST(u32,4,p,6704541u,6704536u);r4=p;pc=t;goto out;}
L664d9d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664db8;
L664da4:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6704548u);r4=p;}
{u32 x=7418460u,p=r4-4;ST(u32,4,p,x,6704550u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6704555u);r4=p;}
{u32 t=6910245u,p=r4-4;ST(u32,4,p,6704561u,6704556u);r4=p;pc=t;goto out;}
L664db1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664de1;
L664db8:steps+=3;
{u32 x=r7,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L664dda;
L664dbf:steps+=2;
r1=(48u+r4);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L664dc6:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r6<<0)),6704582u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664dd8;
L664dcd:steps+=2;
{u32 x=((r0>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664dd8;
L664dd1:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6704582u;goto out_flags;}goto L664dc6;}
L664dd8:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L664dda:steps+=1;
if(zf)goto L664de1;
L664ddc:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6704528u;goto out_flags;}goto L664d90;}
L664de1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L664df4;
L664de5:steps+=2;
{u32 x=LD(u8,1,(47u+r4+(r6<<0)),6704613u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664df4;
L664dec:steps+=2;
ST(u8,1,(48u+r4+(r6<<0)),92u,6704620u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L664df4:steps+=4;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
r2=(48u+r4+(r6<<0));
r4=(0u+r4);
L664e00:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6704640u)))<<0)&255u);
ST(u8,1,(0u+r0+(r2<<0)),((r1>>0)&255u),6704642u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6704640u;goto out_flags;}goto L664e00;}
L664e0c:steps+=1;
goto L664e22;
L664e0e:steps+=3;
r2=(48u+r4);
r0=r6;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L664e16:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6704662u)))<<0)&255u);
ST(u8,1,(0u+r0+(r2<<0)),((r1>>0)&255u),6704664u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6704662u;goto out_flags;}goto L664e16;}
L664e22:steps+=3;
{u32 x=LD(u8,1,(48u+r4),6704674u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(48u+r4);
if(zf)goto L664e40;
L664e2d:steps+=1;
r1=(0u+r1);
L664e30:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6704688u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664e38;
L664e35:steps+=1;
ST(u8,1,(0u+r0),92u,6704693u);
L664e38:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),6704699u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6704688u;goto out_flags;}goto L664e30;}
L664e40:steps+=1;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6704709u,6704704u);r4=p;pc=t;goto out;}
L664e45:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=7353056u,p=r4-4;ST(u32,4,p,x,6704711u);r4=p;}
if(zf)goto L664e63;
L664e4e:steps+=7;
r0=LD(u32,4,(7894284u),6704718u);
r1=LD(u32,4,(0u+r0),6704723u);
r2=LD(u32,4,(0u+r1),6704725u);
r2=LD(u32,4,(4u+r2),6704727u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704734u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6704737u,6704735u);r4=p;pc=t;goto out;}
L664e61:steps+=1;
goto L664ea2;
L664e63:steps+=3;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704743u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,6704749u,6704744u);r4=p;pc=t;goto out;}
L664e6d:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664eac;
L664e76:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6704758u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6704765u,6704760u);r4=p;pc=t;goto out;}
L664e7d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664e90;
L664e84:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6704774u);
ST(u32,4,(4u+r0),r1,6704776u);
ST(u32,4,(8u+r0),r1,6704779u);
goto L664e92;
L664e90:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L664e92:steps+=3;
ST(u32,4,(0u+r0),0u,6704786u);
ST(u32,4,(4u+r0),0u,6704792u);
ST(u32,4,(8u+r0),r6,6704799u);
L664ea2:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L665002;
L664eac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r7;
L664eb0:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(48u+r4+(r0<<0)),6704816u)))<<0)&255u);
ST(u8,1,(568u+r4+(r0<<0)),((r1>>0)&255u),6704820u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6704816u;goto out_flags;}goto L664eb0;}
L664ec2:steps+=4;
r1=(48u+r4);
{u32 x=46u,p=r4-4;ST(u32,4,p,x,6704838u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6704840u);r4=p;}
{u32 t=6916608u,p=r4-4;ST(u32,4,p,6704846u,6704841u);r4=p;pc=t;goto out;}
L664ece:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664f1d;
L664ed7:steps+=3;
{u32 x=7422696u,p=r4-4;ST(u32,4,p,x,6704855u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6704860u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6704866u,6704861u);r4=p;pc=t;goto out;}
L664ee2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L664efb;
L664ee9:steps+=5;
r2=LD(u32,4,(7422704u),6704873u);
ST(u32,4,(0u+r6),r2,6704879u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(7422708u),6704881u)))<<0)&255u);
ST(u8,1,(4u+r6),((r0>>0)&255u),6704886u);
goto L664f3f;
L664efb:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r7;
L664f00:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6704896u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6704896u;goto out_flags;}goto L664f00;}
L664f0a:steps+=5;
r1=LD(u32,4,(7422704u),6704906u);
ST(u32,4,(0u+r6),r1,6704912u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(7422708u),6704914u)))<<0)&255u);
ST(u8,1,(4u+r6),((r2>>0)&255u),6704920u);
goto L664f3f;
L664f1d:steps+=2;
r0=(48u+r4);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L664f24:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6704932u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6704932u;goto out_flags;}goto L664f24;}
L664f2e:steps+=4;
r1=LD(u32,4,(7422704u),6704942u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(7422708u),6704948u)))<<0)&255u);
ST(u32,4,(0u+r0),r1,6704954u);
ST(u8,1,(4u+r0),((r2>>0)&255u),6704956u);
L664f3f:steps+=1;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6704964u,6704959u);r4=p;pc=t;goto out;}
L664f44:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=7353056u,p=r4-4;ST(u32,4,p,x,6704966u);r4=p;}
if(zf)goto L664f62;
L664f4d:steps+=7;
r0=LD(u32,4,(7894284u),6704973u);
r1=LD(u32,4,(0u+r0),6704978u);
r2=LD(u32,4,(0u+r1),6704980u);
r2=LD(u32,4,(4u+r2),6704982u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704989u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6704992u,6704990u);r4=p;pc=t;goto out;}
L664f60:steps+=1;
goto L664fa5;
L664f62:steps+=3;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6704998u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,6705004u,6704999u);r4=p;pc=t;goto out;}
L664f6c:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6704304u;goto out_flags;}goto L664cb0;}
L664f79:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6705017u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6705024u,6705019u);r4=p;pc=t;goto out;}
L664f80:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L664f93;
L664f87:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6705033u);
ST(u32,4,(4u+r0),r1,6705035u);
ST(u32,4,(8u+r0),r1,6705038u);
goto L664f95;
L664f93:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L664f95:steps+=3;
ST(u32,4,(0u+r0),0u,6705045u);
ST(u32,4,(4u+r0),0u,6705051u);
ST(u32,4,(8u+r0),r6,6705058u);
L664fa5:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6704304u;goto out_flags;}goto L664cb0;}
L664faf:steps+=1;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6705076u,6705071u);r4=p;pc=t;goto out;}
L664fb4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66505b;
L664fbc:steps+=6;
r0=LD(u32,4,(7894284u),6705084u);
r1=LD(u32,4,(0u+r0),6705089u);
r2=LD(u32,4,(0u+r1),6705091u);
r0=LD(u32,4,(8u+r2),6705093u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6705096u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6705099u,6705097u);r4=p;pc=t;goto out;}
L664fcb:steps+=2;
r2=(568u+r4);
goto L665033;
L664fd4:steps+=5;
r0=LD(u32,4,(16u+r4),6705108u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6705118u);
if((sf^of)){if(steps>=X->end){pc=6704120u;goto out_flags;}goto L664bf8;}
L664fe8:steps+=7;
{u32 x=LD(u32,4,r4,6705128u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6705129u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6705132u);r4+=4;r3=x;}
r1=LD(u32,4,(816u+r4),6705133u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6705147u,6705142u);r4=p;pc=t;goto out;}
L664ffb:steps+=2;
{u32 x=r4,y=(820u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6705153u);r4+=4;goto out;}
L665002:steps+=1;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6705159u,6705154u);r4=p;pc=t;goto out;}
L665007:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66501d;
L66500b:steps+=6;
r1=LD(u32,4,(7894284u),6705163u);
r1=LD(u32,4,(0u+r1),6705169u);
r2=LD(u32,4,(0u+r1),6705171u);
r0=LD(u32,4,(8u+r2),6705173u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6705176u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6705179u,6705177u);r4=p;pc=t;goto out;}
L66501b:steps+=1;
goto L66502f;
L66501d:steps+=3;
r1=LD(u32,4,(8u+r6),6705181u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705184u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6705190u,6705185u);r4=p;pc=t;goto out;}
L665026:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6705190u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6705196u,6705191u);r4=p;pc=t;goto out;}
L66502c:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66502f:steps+=1;
r2=(48u+r4);
L665033:steps+=3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6705203u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6705211u,6705206u);r4=p;pc=t;goto out;}
L66503b:steps+=8;
r1=LD(u32,4,(832u+r4),6705211u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6705221u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6705222u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6705223u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6705236u,6705231u);r4=p;pc=t;goto out;}
L665054:steps+=2;
{u32 x=r4,y=(820u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6705242u);r4+=4;goto out;}
L66505b:steps+=3;
r1=LD(u32,4,(8u+r6),6705243u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6705246u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6705252u,6705247u);r4=p;pc=t;goto out;}
L665064:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6705252u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6705258u,6705253u);r4=p;pc=t;goto out;}
L66506a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(568u+r4);
{if(steps>=X->end){pc=6705203u;goto out_flags;}goto L665033;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
