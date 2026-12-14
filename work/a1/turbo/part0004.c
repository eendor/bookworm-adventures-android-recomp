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
u32 a1_f4128d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4270288u:goto L4128d0;
case 4270294u:goto L4128d6;
case 4270316u:goto L4128ec;
case 4270318u:goto L4128ee;
case 4270320u:goto L4128f0;
case 4270325u:goto L4128f5;
case 4270334u:goto L4128fe;
case 4270338u:goto L412902;
case 4270349u:goto L41290d;
case 4270352u:goto L412910;
case 4270357u:goto L412915;
case 4270361u:goto L412919;
case 4270366u:goto L41291e;
case 4270375u:goto L412927;
case 4270379u:goto L41292b;
case 4270380u:goto L41292c;
case 4270394u:goto L41293a;
case 4270404u:goto L412944;
case 4270406u:goto L412946;
case 4270410u:goto L41294a;
case 4270422u:goto L412956;
case 4270424u:goto L412958;
case 4270428u:goto L41295c;
case 4270433u:goto L412961;
case 4270442u:goto L41296a;
case 4270444u:goto L41296c;
case 4270446u:goto L41296e;
case 4270453u:goto L412975;
case 4270464u:goto L412980;
case 4270468u:goto L412984;
case 4270473u:goto L412989;
case 4270474u:goto L41298a;
case 4270476u:goto L41298c;
case 4270482u:goto L412992;
case 4270486u:goto L412996;
case 4270492u:goto L41299c;
case 4270500u:goto L4129a4;
case 4270504u:goto L4129a8;
case 4270512u:goto L4129b0;
case 4270522u:goto L4129ba;
case 4270540u:goto L4129cc;
default:goto out_flags;}
L4128d0:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4270288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4128d6:steps+=9;
r0=LD(u32,4,(8547524u),4270294u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4270302u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4270303u);r4=p;}
r6=LD(u32,4,(120u+r0),4270304u);
r0=LD(u32,4,(12u+r6),4270307u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4270310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4270313u);r4=p;}
if(!cf)goto L41293a;
L4128ec:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4128ee:steps+=1;
if(zf)goto L41293a;
L4128f0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4270320u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412902;
L4128f5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4270334u,4270329u);r4=p;pc=t;goto out;}
L4128fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41293a;
L412902:steps+=4;
r0=LD(u32,4,(8u+r0),4270338u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4270343u);
if(!zf)goto L412944;
L41290d:steps+=1;
r0=LD(u32,4,(12u+r6),4270349u);
L412910:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8u+r6),4270352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41292b;
L412915:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41292b;
L412919:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4270361u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412944;
L41291e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4270375u,4270370u);r4=p;pc=t;goto out;}
L412927:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412944;
L41292b:steps+=5;
r1=LD(u32,4,(7980672u),4270379u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4270385u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4270386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4270388u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4270394u,4270389u);r4=p;pc=t;goto out;}
L41292c:steps+=5;
{u32 x=r0,y=(7980672u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4270385u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4270386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4270388u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4270394u,4270389u);r4=p;pc=t;goto out;}
L41293a:steps+=2;
ST(u32,4,(12u+r4),0u,4270394u);
{if(steps>=X->end){pc=4270349u;goto out_flags;}goto L41290d;}
L412944:steps+=1;
r2=LD(u32,4,(8547524u),4270404u);
goto L41294a;
L412946:steps+=1;
X->fpc=4270406u;X->fault=2;goto fault;
L41294a:steps+=4;
r3=LD(u32,4,(120u+r2),4270410u);
r0=LD(u32,4,(12u+r3),4270413u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4270419u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L412956:steps+=1;
if(!cf)goto L4129a4;
L412958:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4129a4;
L41295c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4270428u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41296e;
L412961:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4270442u,4270437u);r4=p;pc=t;goto out;}
L41296a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L41296c:steps+=1;
if(zf)goto L4129a4;
L41296e:steps+=3;
r6=LD(u32,4,(8u+r0),4270446u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4129a8;
L412975:steps+=4;
r0=LD(u32,4,(12u+r3),4270453u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4270459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412996;
L412980:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412996;
L412984:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4270468u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4129a8;
L412989:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4270482u,4270477u);r4=p;pc=t;goto out;}
L41298a:steps+=1;
if((sf^of))goto L4129b0;
L41298c:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4270478u);r4+=4;r6=x;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r0),4270480u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4270480u);}
L412992:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4129a8;
L412996:steps+=2;
r0=LD(u32,4,(7980672u),4270486u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4270491u);r4=p;}
L41299c:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4270492u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4270494u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4270500u,4270495u);r4=p;pc=t;goto out;}
L4129a4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4270453u;goto out_flags;}goto L412975;}
L4129a8:steps+=7;
r1=LD(u32,4,(12u+r4),4270504u);
r2=LD(u32,4,(16u+r5),4270508u);
r0=LD(u32,4,(8u+r5),4270511u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4270514u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4270515u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4270519u),p=r4-4;ST(u32,4,p,4270522u,4270519u);r4=p;pc=t;goto out;}
L4129b0:steps+=4;
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(81u+r6),4270513u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(81u+r6),z,4270513u);}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4270519u),p=r4-4;ST(u32,4,p,4270522u,4270519u);r4=p;pc=t;goto out;}
L4129ba:steps+=13;
r1=LD(u32,4,(8547524u),4270522u);
r1=LD(u32,4,(120u+r1),4270528u);
r2=LD(u32,4,(8u+r1),4270531u);
{u32 x=LD(u32,4,r4,4270534u);r4+=4;r7=x;}
ST(u32,4,(8u+r2),r0,4270535u);
{u32 x=LD(u32,4,r4,4270538u);r4+=4;r6=x;}
ST(u32,4,(0u+r2),4u,4270539u);
{u32 x=LD(u32,4,(8u+r1),4270545u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4270545u);}
r0=1u;
{u32 x=LD(u32,4,r4,4270554u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4270557u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4270558u);r4+=4;goto out;}
L4129cc:steps+=8;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0+(r0<<0)),4270540u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),4270543u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4270543u);}
{u32 x=LD(u32,4,(8u+r1),4270545u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4270545u);}
r0=1u;
{u32 x=LD(u32,4,r4,4270554u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4270557u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4270558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4129e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4270560u:goto L4129e0;
case 4270574u:goto L4129ee;
case 4270588u:goto L4129fc;
case 4270592u:goto L412a00;
case 4270597u:goto L412a05;
case 4270600u:goto L412a08;
case 4270604u:goto L412a0c;
case 4270606u:goto L412a0e;
case 4270610u:goto L412a12;
case 4270612u:goto L412a14;
case 4270617u:goto L412a19;
case 4270624u:goto L412a20;
case 4270625u:goto L412a21;
case 4270629u:goto L412a25;
case 4270634u:goto L412a2a;
case 4270638u:goto L412a2e;
case 4270643u:goto L412a33;
case 4270647u:goto L412a37;
case 4270656u:goto L412a40;
case 4270662u:goto L412a46;
case 4270666u:goto L412a4a;
case 4270668u:goto L412a4c;
case 4270674u:goto L412a52;
case 4270679u:goto L412a57;
case 4270688u:goto L412a60;
case 4270689u:goto L412a61;
case 4270691u:goto L412a63;
case 4270704u:goto L412a70;
case 4270714u:goto L412a7a;
default:goto out_flags;}
L4129e0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4270560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4270566u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4129ee:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4270574u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4270575u);r4=p;}
r6=LD(u32,4,(120u+r0),4270576u);
r0=LD(u32,4,(12u+r6),4270579u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4270582u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4270585u);r4=p;}
if(!cf)goto L412a46;
L4129fc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412a46;
L412a00:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4270592u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412a12;
L412a05:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4270606u,4270601u);r4=p;pc=t;goto out;}
L412a08:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4270602u;X->fault=2;goto fault;
L412a0c:steps+=1;
{u32 x=LD(u8,1,(0u+r0),4270604u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4270604u);}
L412a0e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412a46;
L412a12:steps+=3;
r3=LD(u32,4,(8u+r0),4270610u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412a4a;
goto L412a19;
L412a14:steps+=5;
{u32 x=LD(u8,1,(2335274459u+r5),4270612u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2335274459u+r5),z,4270612u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(22u+r3),4270622u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4270622u);}
goto L412a21;
L412a19:steps+=3;
r0=LD(u32,4,(12u+r6),4270617u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4270620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412a37;
goto L412a21;
L412a20:steps+=1;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,4270624u);r4=p;}
L412a21:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412a37;
L412a25:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4270629u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412a4a;
L412a2a:steps+=1;
r7=(32u+r4);
L412a2e:steps+=1;
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4270643u,4270638u);r4=p;pc=t;goto out;}
L412a33:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412a4a;
L412a37:steps+=3;
r1=LD(u32,4,(7980672u),4270647u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4270653u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4270654u);r4=p;}
L412a40:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4270656u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4270662u,4270657u);r4=p;pc=t;goto out;}
L412a46:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4270617u;goto out_flags;}goto L412a19;}
L412a4a:steps+=5;
r2=LD(u32,4,(8u+r5),4270666u);
r0=LD(u32,4,(20u+r5),4270669u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4270672u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(16u+r5),4270676u),p=r4-4;ST(u32,4,p,4270679u,4270676u);r4=p;pc=t;goto out;}
L412a4c:steps+=1;
{u32 x=LD(u8,1,(2371032133u+r3),4270668u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2371032133u+r3),z,4270668u);}
L412a52:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=LD(u32,4,(16u+r5),4270676u),p=r4-4;ST(u32,4,p,4270679u,4270676u);r4=p;pc=t;goto out;}
L412a57:steps+=3;
r1=LD(u32,4,(12u+r5),4270679u);
r2=r0;
{u32 t=4233680u,p=r4-4;ST(u32,4,p,4270689u,4270684u);r4=p;pc=t;goto out;}
L412a60:steps+=1;
{u32 t=LD(u32,4,(94u+r7),4270688u),p=r4-4;ST(u32,4,p,4270691u,4270688u);r4=p;pc=t;goto out;}
L412a61:steps+=2;
{u32 x=LD(u32,4,r4,4270689u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4270690u);r4+=4;r6=x;}
L412a63:steps+=4;
{u32 x=LD(u32,4,r4,4270691u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4270694u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4270695u);r4+=4;goto out;}
L412a70:steps+=3;
r1=LD(u32,4,(8u+r4),4270704u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(4u+r4),4270710u),p=r4-4;ST(u32,4,p,4270714u,4270710u);r4=p;pc=t;goto out;}
L412a7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4270716u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4270720u:goto L412a80;
case 4270736u:goto L412a90;
case 4270740u:goto L412a94;
case 4270745u:goto L412a99;
case 4270751u:goto L412a9f;
case 4270756u:goto L412aa4;
case 4270760u:goto L412aa8;
case 4270765u:goto L412aad;
case 4270769u:goto L412ab1;
case 4270775u:goto L412ab7;
case 4270776u:goto L412ab8;
case 4270780u:goto L412abc;
case 4270786u:goto L412ac2;
case 4270788u:goto L412ac4;
case 4270793u:goto L412ac9;
case 4270795u:goto L412acb;
case 4270804u:goto L412ad4;
case 4270815u:goto L412adf;
case 4270818u:goto L412ae2;
case 4270830u:goto L412aee;
default:goto out_flags;}
L412a80:steps+=5;
r0=LD(u32,4,(8547524u),4270720u);
r0=LD(u32,4,(120u+r0),4270725u);
r1=LD(u32,4,(12u+r0),4270728u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4270731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412a99;
L412a90:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412a99;
L412a94:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4270740u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412aa8;
L412a99:steps+=1;
r1=LD(u32,4,(7980660u),4270745u);
L412a9f:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4270751u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4270752u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4270754u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4270760u,4270755u);r4=p;pc=t;goto out;}
L412aa4:steps+=3;
{u32 x=((r2>>0)&255u),y=(((r3>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(138951424u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!cf)goto L412ac9;
goto L412aad;
L412aa8:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4270760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412ac9;
L412aad:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412ac9;
L412ab1:steps+=3;
r0=LD(u32,4,(0u+r1),4270769u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412ac9;
L412ab7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412ac2;
goto L412abc;
L412ab8:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4270776u;if(X->exec(X->cpu,9,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4270776u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(6u+r5),4270777u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(6u+r5),z,4270777u);}
L412abc:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4270780u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412ac9;
L412ac2:steps+=2;
r0=1u;
goto L412acb;
L412ac4:steps+=9;
{u32 x=LD(u8,1,(0u+r0),4270788u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4270788u);}
{u32 x=((r3>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>8)&255u),y=(LD(u8,1,(0u+r3),4270792u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4270794u;if(X->exec(X->cpu,10,66823333356620ull,17179869376ull,0ull)){X->fault=3;*X->steps=steps;return 4270794u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),4270801u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4270810u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),4270811u),p=r4-4;ST(u32,4,p,4270815u,4270811u);r4=p;pc=t;goto out;}
L412ac9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L412acb:steps+=7;
r1=LD(u32,4,(12u+r4),4270795u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),4270801u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4270810u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),4270811u),p=r4-4;ST(u32,4,p,4270815u,4270811u);r4=p;pc=t;goto out;}
L412ad4:steps+=3;
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r5,y=r0;r0=x;r5=y;}
{pc=LD(u32,4,r4,4270807u);r4+=51207;goto out;}
L412adf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4270817u);r4+=4;goto out;}
L412ae2:steps+=1;
X->fpc=4270818u;X->fault=2;goto fault;
L412aee:steps+=1;
X->fpc=4270830u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4270848u:goto L412b00;
case 4270866u:goto L412b12;
case 4270868u:goto L412b14;
case 4270878u:goto L412b1e;
case 4270882u:goto L412b22;
case 4270887u:goto L412b27;
case 4270892u:goto L412b2c;
case 4270896u:goto L412b30;
case 4270900u:goto L412b34;
case 4270911u:goto L412b3f;
case 4270916u:goto L412b44;
case 4270919u:goto L412b47;
case 4270923u:goto L412b4b;
case 4270928u:goto L412b50;
case 4270937u:goto L412b59;
case 4270940u:goto L412b5c;
case 4270941u:goto L412b5d;
case 4270947u:goto L412b63;
case 4270956u:goto L412b6c;
case 4270958u:goto L412b6e;
case 4270962u:goto L412b72;
case 4270976u:goto L412b80;
case 4270982u:goto L412b86;
case 4270986u:goto L412b8a;
case 4270991u:goto L412b8f;
case 4270992u:goto L412b90;
case 4270994u:goto L412b92;
case 4270998u:goto L412b96;
case 4271000u:goto L412b98;
case 4271004u:goto L412b9c;
case 4271008u:goto L412ba0;
case 4271015u:goto L412ba7;
case 4271020u:goto L412bac;
case 4271026u:goto L412bb2;
case 4271030u:goto L412bb6;
case 4271035u:goto L412bbb;
case 4271038u:goto L412bbe;
case 4271044u:goto L412bc4;
case 4271048u:goto L412bc8;
case 4271056u:goto L412bd0;
case 4271062u:goto L412bd6;
case 4271067u:goto L412bdb;
case 4271068u:goto L412bdc;
case 4271074u:goto L412be2;
case 4271088u:goto L412bf0;
case 4271092u:goto L412bf4;
case 4271097u:goto L412bf9;
case 4271106u:goto L412c02;
case 4271110u:goto L412c06;
case 4271118u:goto L412c0e;
case 4271121u:goto L412c11;
case 4271132u:goto L412c1c;
case 4271136u:goto L412c20;
case 4271141u:goto L412c25;
case 4271142u:goto L412c26;
case 4271144u:goto L412c28;
case 4271150u:goto L412c2e;
case 4271154u:goto L412c32;
case 4271158u:goto L412c36;
case 4271160u:goto L412c38;
case 4271169u:goto L412c41;
case 4271170u:goto L412c42;
case 4271175u:goto L412c47;
case 4271180u:goto L412c4c;
case 4271182u:goto L412c4e;
case 4271184u:goto L412c50;
case 4271190u:goto L412c56;
case 4271192u:goto L412c58;
case 4271194u:goto L412c5a;
case 4271198u:goto L412c5e;
case 4271203u:goto L412c63;
case 4271204u:goto L412c64;
case 4271206u:goto L412c66;
case 4271212u:goto L412c6c;
case 4271216u:goto L412c70;
case 4271222u:goto L412c76;
case 4271223u:goto L412c77;
case 4271234u:goto L412c82;
case 4271238u:goto L412c86;
case 4271242u:goto L412c8a;
case 4271243u:goto L412c8b;
case 4271246u:goto L412c8e;
case 4271252u:goto L412c94;
case 4271256u:goto L412c98;
case 4271266u:goto L412ca2;
case 4271271u:goto L412ca7;
case 4271280u:goto L412cb0;
case 4271282u:goto L412cb2;
case 4271293u:goto L412cbd;
case 4271296u:goto L412cc0;
default:goto out_flags;}
L412b00:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4270848u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4270854u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4270862u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4270863u);r4=p;}
r6=LD(u32,4,(120u+r0),4270864u);
r0=LD(u32,4,(12u+r6),4270867u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4270872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4270875u);r4=p;}
if(!cf)goto L412b6c;
goto L412b1e;
L412b12:steps+=1;
if(sf){pc=4270751u;goto out_flags;}
L412b14:steps+=6;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(51u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4270871u;if(X->exec(X->cpu,5,66975720013824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4270871u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(115u+r7),4270874u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(115u+r7),z,4270874u);}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L412b1e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412b6c;
L412b22:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4270882u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412b34;
L412b27:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4270896u,4270891u);r4=p;pc=t;goto out;}
L412b2c:steps+=3;
{u32 k=(48u)&31;if(k){u32 x=LD(u8,1,(0u+r7),4270892u);i32 s=(i8)x;u32 z=(u32)(s>>k)&255u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,4270892u);}}
{u32 x=LD(u8,1,(0u+r3),4270895u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,4270895u);}
{pc=LD(u32,4,r4,4270897u);r4+=4;goto out;}
L412b30:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412b6c;
L412b34:steps+=4;
r0=LD(u32,4,(8u+r0),4270900u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4270905u);
if(!zf)goto L412b72;
L412b3f:steps+=3;
r0=LD(u32,4,(12u+r6),4270911u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4270914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412b5d;
goto L412b47;
L412b44:steps+=1;
{u32 x=LD(u8,1,(22u+r3),4270916u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4270916u);}
L412b47:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412b5d;
L412b4b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4270923u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412b72;
L412b50:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4270937u,4270932u);r4=p;pc=t;goto out;}
L412b59:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412b72;
goto L412b5d;
L412b5c:steps+=2;
{u32 x=r0,y=(3330280843u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L412b63;
goto L412b63;
L412b5d:steps+=1;
r1=LD(u32,4,(7980672u),4270941u);
L412b63:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4270947u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4270948u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4270950u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4270956u,4270951u);r4=p;pc=t;goto out;}
L412b6c:steps+=2;
ST(u32,4,(20u+r4),r3,4270956u);
{if(steps>=X->end){pc=4270911u;goto out_flags;}goto L412b3f;}
L412b6e:steps+=2;
{u32 x=((r0>>0)&255u),y=(20u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=4270911u;goto out_flags;}goto L412b3f;}
L412b72:steps+=6;
r2=LD(u32,4,(8547524u),4270962u);
r6=LD(u32,4,(120u+r2),4270968u);
r0=LD(u32,4,(12u+r6),4270971u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4270977u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412bd6;
goto L412b86;
L412b80:steps+=3;
{u32 x=LD(u8,1,(0u+r3),4270976u),y=(((r3>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,4270976u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(80u+r3),4270979u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(80u+r3),z,4270979u);}
L412b86:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412bd6;
L412b8a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4270986u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412b9c;
L412b8f:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271000u,4270995u);r4=p;pc=t;goto out;}
L412b90:steps+=1;
if((sf^of))goto L412bb6;
L412b92:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4270996u);r4+=4;r0=x;}
X->fpc=4270997u;X->fault=2;goto fault;
L412b96:steps+=1;
{u32 x=LD(u8,1,(0u+r0),4270998u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4270998u);}
L412b98:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412bd6;
L412b9c:steps+=4;
r0=LD(u32,4,(8u+r0),4271004u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4271009u);
if(!zf)goto L412bdc;
goto L412ba7;
L412ba0:steps+=1;
{pc=LD(u32,4,r4,4271008u);r4+=4;goto out;}
L412ba7:steps+=4;
r0=LD(u32,4,(12u+r6),4271015u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4271021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412bc8;
goto L412bb2;
L412bac:steps+=3;
{u32 x=LD(u8,1,(0u+r3),4271020u),y=(((r3>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,4271020u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(22u+r3),4271023u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4271023u);}
L412bb2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412bc8;
L412bb6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4271030u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412bdc;
L412bbb:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271044u,4271039u);r4=p;pc=t;goto out;}
L412bbe:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271044u,4271039u);r4=p;pc=t;goto out;}
L412bc4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412bdc;
L412bc8:steps+=3;
r0=LD(u32,4,(7980672u),4271048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271053u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4271054u);r4=p;}
L412bd0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4271056u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4271062u,4271057u);r4=p;pc=t;goto out;}
L412bd6:steps+=2;
ST(u32,4,(16u+r4),r3,4271062u);
{if(steps>=X->end){pc=4271015u;goto out_flags;}goto L412ba7;}
L412bdb:steps+=1;
X->fpc=4271067u;X->fault=2;goto fault;
L412bdc:steps+=1;
r1=LD(u32,4,(8547524u),4271068u);
L412be2:steps+=5;
r6=LD(u32,4,(120u+r1),4271074u);
r0=LD(u32,4,(12u+r6),4271077u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4271083u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412c41;
L412bf0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412c41;
L412bf4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4271092u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412c06;
L412bf9:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271106u,4271101u);r4=p;pc=t;goto out;}
L412c02:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412c41;
L412c06:steps+=4;
r0=LD(u32,4,(8u+r0),4271110u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4271115u);
if(!zf)goto L412c47;
goto L412c11;
L412c0e:steps+=5;
{u32 x=((r0>>0)&255u),y=(117u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r0=LD(u32,4,(12u+r6),4271120u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4271127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412c32;
goto L412c1c;
L412c11:steps+=4;
r0=LD(u32,4,(12u+r6),4271121u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4271127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412c32;
L412c1c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412c32;
L412c20:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4271136u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412c47;
L412c25:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271150u,4271145u);r4=p;pc=t;goto out;}
L412c26:steps+=1;
if((sf^of))goto L412c4c;
L412c28:steps+=3;
{u32 x=809419496u,p=r4-4;ST(u32,4,p,x,4271144u);r4=p;}
{u32 x=LD(u8,1,(2333439424u+r5),4271149u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2333439424u+r5),z,4271149u);}
{u32 x=r0,y=(7980672u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L412c38;
L412c2e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412c47;
L412c32:steps+=1;
r2=LD(u32,4,(7980672u),4271154u);
goto L412c38;
L412c36:steps+=1;
if(!sf)goto L412c38;
L412c38:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4271160u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4271161u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4271163u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4271169u,4271164u);r4=p;pc=t;goto out;}
L412c41:steps+=2;
ST(u32,4,(12u+r4),r3,4271169u);
{if(steps>=X->end){pc=4271121u;goto out_flags;}goto L412c11;}
L412c42:steps+=3;
{u32 x=LD(u32,4,r4,4271170u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=4271121u;goto out_flags;}goto L412c11;}
L412c47:steps+=1;
r0=LD(u32,4,(8547524u),4271175u);
L412c4c:steps+=4;
r6=LD(u32,4,(120u+r0),4271180u);
r0=LD(u32,4,(12u+r6),4271183u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4271189u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L412c58;
L412c4e:steps+=1;
if(sf){if(steps>=X->end){pc=4271067u;goto out_flags;}goto L412bdb;}
L412c50:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4271187u;X->fault=2;goto fault;
L412c56:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(29u+r3),4271191u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r3),z,4271191u);}
goto L412c5a;
L412c58:steps+=1;
if(!cf)goto L412c77;
L412c5a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412c77;
L412c5e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4271198u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412c70;
L412c63:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271212u,4271207u);r4=p;pc=t;goto out;}
L412c64:steps+=1;
if((sf^of))goto L412c8a;
L412c66:steps+=3;
{u32 x=809403624u,p=r4-4;ST(u32,4,p,x,4271206u);r4=p;}
{u32 x=LD(u8,1,(0u+r3),4271211u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,4271211u);}
{pc=LD(u32,4,r4,4271213u);r4+=4;goto out;}
L412c6c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412c77;
L412c70:steps+=3;
r3=LD(u32,4,(8u+r0),4271216u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412ca7;
goto L412c77;
L412c76:steps+=4;
{u32 x=LD(u8,1,(3229813830u+r3),4271222u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3229813830u+r3),z,4271222u);}
{u32 x=LD(u8,1,(0u+r3),4271228u),y=(((r3>>8)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,4271228u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(22u+r3),4271231u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4271231u);}
goto L412c82;
L412c77:steps+=4;
r0=LD(u32,4,(12u+r6),4271223u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4271229u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412c98;
L412c82:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412c98;
L412c86:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4271238u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412ca7;
goto L412c8b;
L412c8a:steps+=2;
{u32 x=((r0>>0)&255u),y=(141u)&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if((sf^of))goto L412cb2;
goto L412c8e;
L412c8b:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271252u,4271247u);r4=p;pc=t;goto out;}
L412c8e:steps+=2;
{u32 x=LD(u32,4,r4,4271246u);r4+=4;r0=x;}
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271252u,4271247u);r4=p;pc=t;goto out;}
L412c94:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412ca7;
L412c98:steps+=4;
r1=LD(u32,4,(7980672u),4271256u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271262u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4271263u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4271265u);r4=p;}
L412ca2:steps+=1;
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4271271u,4271266u);r4=p;pc=t;goto out;}
L412ca7:steps+=9;
r2=LD(u32,4,(12u+r4),4271271u);
r0=LD(u32,4,(16u+r4),4271275u);
r1=LD(u32,4,(20u+r4),4271279u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4271283u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4271284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271285u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271286u);r4=p;}
r1=LD(u32,4,(8u+r5),4271287u);
{u32 t=LD(u32,4,(12u+r5),4271290u),p=r4-4;ST(u32,4,p,4271293u,4271290u);r4=p;pc=t;goto out;}
L412cb0:steps+=8;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(20u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4271283u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4271284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271285u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271286u);r4=p;}
r1=LD(u32,4,(8u+r5),4271287u);
{u32 t=LD(u32,4,(12u+r5),4271290u),p=r4-4;ST(u32,4,p,4271293u,4271290u);r4=p;pc=t;goto out;}
L412cb2:steps+=6;
{u32 x=((r0>>0)&255u),y=(83u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4271284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271285u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271286u);r4=p;}
r1=LD(u32,4,(8u+r5),4271287u);
{u32 t=LD(u32,4,(12u+r5),4271290u),p=r4-4;ST(u32,4,p,4271293u,4271290u);r4=p;pc=t;goto out;}
L412cbd:steps+=7;
{u32 x=LD(u32,4,r4,4271293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4271294u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4271297u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4271300u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4271301u);r4+=4;goto out;}
L412cc0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4271296u;if(X->exec(X->cpu,11,66825396158347ull,17179869413ull,0ull)){X->fault=3;*X->steps=steps;return 4271296u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4271300u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4271301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4271312u:goto L412cd0;
case 4271322u:goto L412cda;
case 4271328u:goto L412ce0;
case 4271332u:goto L412ce4;
case 4271337u:goto L412ce9;
case 4271346u:goto L412cf2;
case 4271352u:goto L412cf8;
case 4271357u:goto L412cfd;
case 4271361u:goto L412d01;
case 4271367u:goto L412d07;
case 4271372u:goto L412d0c;
case 4271378u:goto L412d12;
case 4271397u:goto L412d25;
case 4271398u:goto L412d26;
case 4271400u:goto L412d28;
case 4271414u:goto L412d36;
case 4271416u:goto L412d38;
default:goto out_flags;}
L412cd0:steps+=5;
r0=LD(u32,4,(8547524u),4271312u);
r0=LD(u32,4,(120u+r0),4271317u);
r1=LD(u32,4,(12u+r0),4271320u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4271323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412ce9;
goto L412ce0;
L412cda:steps+=3;
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(9u+r3),4271325u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(9u+r3),z,4271325u);}
L412ce0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412ce9;
L412ce4:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4271332u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412cf8;
L412ce9:steps+=3;
r1=LD(u32,4,(7980660u),4271337u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271343u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4271344u);r4=p;}
L412cf2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271346u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4271352u,4271347u);r4=p;pc=t;goto out;}
L412cf8:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4271352u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412d28;
L412cfd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412d28;
L412d01:steps+=3;
r0=LD(u32,4,(0u+r1),4271361u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412d28;
L412d07:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412d12;
L412d0c:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4271372u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412d28;
L412d12:steps+=6;
r1=LD(u32,4,(4u+r4),4271378u);
r0=1u;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4271392u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),4271393u),p=r4-4;ST(u32,4,p,4271397u,4271393u);r4=p;pc=t;goto out;}
L412d25:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4271399u);r4+=4;goto out;}
L412d26:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4271398u;if(X->exec(X->cpu,3,846108557312ull,17179869323ull,0ull)){X->fault=3;*X->steps=steps;return 4271398u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4271411u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),4271412u),p=r4-4;ST(u32,4,p,4271416u,4271412u);r4=p;pc=t;goto out;}
L412d28:steps+=6;
r1=LD(u32,4,(4u+r4),4271400u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4271411u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),4271412u),p=r4-4;ST(u32,4,p,4271416u,4271412u);r4=p;pc=t;goto out;}
L412d36:steps+=1;
{u32 x=((r0>>0)&255u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L412d38:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4271418u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4271424u:goto L412d40;
case 4271432u:goto L412d48;
case 4271433u:goto L412d49;
case 4271437u:goto L412d4d;
case 4271452u:goto L412d5c;
case 4271456u:goto L412d60;
case 4271461u:goto L412d65;
case 4271464u:goto L412d68;
case 4271470u:goto L412d6e;
case 4271474u:goto L412d72;
case 4271481u:goto L412d79;
case 4271482u:goto L412d7a;
case 4271489u:goto L412d81;
case 4271493u:goto L412d85;
case 4271498u:goto L412d8a;
case 4271507u:goto L412d93;
case 4271508u:goto L412d94;
case 4271511u:goto L412d97;
case 4271512u:goto L412d98;
case 4271524u:goto L412da4;
case 4271526u:goto L412da6;
case 4271530u:goto L412daa;
case 4271537u:goto L412db1;
case 4271546u:goto L412dba;
case 4271562u:goto L412dca;
default:goto out_flags;}
L412d40:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4271424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4271430u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4271438u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4271439u);r4=p;}
r6=LD(u32,4,(120u+r0),4271440u);
r0=LD(u32,4,(12u+r6),4271443u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4271446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4271449u);r4=p;}
if(!cf)goto L412da6;
goto L412d5c;
L412d48:steps+=1;
X->fpc=4271432u;X->fault=2;goto fault;
L412d49:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4271433u),y=(131u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4271433u);}
X->fpc=4271436u;X->fault=2;goto fault;
L412d4d:steps+=7;
{u32 x=((r0>>0)&255u),y=(83u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4271439u);r4=p;}
r6=LD(u32,4,(120u+r0),4271440u);
r0=LD(u32,4,(12u+r6),4271443u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4271446u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4271449u);r4=p;}
if(!cf)goto L412da6;
L412d5c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412da6;
L412d60:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4271456u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412d72;
L412d65:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271470u,4271465u);r4=p;pc=t;goto out;}
L412d68:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(3229941808u),4271466u),y=(116u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4271475u);r4+=4;r0=x;}
{u32 x=LD(u8,1,(2335274459u+r5),4271476u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2335274459u+r5),z,4271476u);}
goto L412d7a;
L412d6e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412da6;
L412d72:steps+=3;
r3=LD(u32,4,(8u+r0),4271474u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412daa;
L412d79:steps+=3;
r0=LD(u32,4,(12u+r6),4271481u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4271484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412d97;
goto L412d81;
L412d7a:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(22u+r3),4271486u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4271486u);}
L412d81:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412d97;
L412d85:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4271493u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412daa;
L412d8a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271507u,4271502u);r4=p;pc=t;goto out;}
L412d93:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412daa;
goto L412d97;
L412d94:steps+=1;
X->fpc=4271508u;X->fault=2;goto fault;
L412d97:steps+=5;
r1=LD(u32,4,(7980672u),4271511u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271517u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4271518u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4271520u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4271526u,4271521u);r4=p;pc=t;goto out;}
L412d98:steps+=5;
{u32 x=r0,y=(7980672u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271517u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4271518u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4271520u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4271526u,4271521u);r4=p;pc=t;goto out;}
L412da4:steps+=2;
{u32 x=r0,y=(3957011200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
X->fpc=4271529u;X->fault=2;goto fault;
L412da6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4271481u;goto out_flags;}goto L412d79;}
L412daa:steps+=3;
r1=LD(u32,4,(8u+r5),4271530u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4271533u);r4=p;}
{u32 t=LD(u32,4,(12u+r5),4271534u),p=r4-4;ST(u32,4,p,4271537u,4271534u);r4=p;pc=t;goto out;}
L412db1:steps+=7;
{u32 x=LD(u32,4,r4,4271537u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4271538u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4271541u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4271544u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4271545u);r4+=4;goto out;}
L412dba:steps+=1;
X->fpc=4271546u;X->fault=2;goto fault;
L412dca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4271564u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4271568u:goto L412dd0;
case 4271584u:goto L412de0;
case 4271596u:goto L412dec;
case 4271598u:goto L412dee;
case 4271600u:goto L412df0;
case 4271605u:goto L412df5;
case 4271614u:goto L412dfe;
case 4271618u:goto L412e02;
case 4271620u:goto L412e04;
case 4271629u:goto L412e0d;
case 4271637u:goto L412e15;
case 4271641u:goto L412e19;
case 4271642u:goto L412e1a;
case 4271646u:goto L412e1e;
case 4271655u:goto L412e27;
case 4271659u:goto L412e2b;
case 4271664u:goto L412e30;
case 4271672u:goto L412e38;
case 4271674u:goto L412e3a;
case 4271680u:goto L412e40;
case 4271684u:goto L412e44;
case 4271698u:goto L412e52;
case 4271704u:goto L412e58;
case 4271708u:goto L412e5c;
case 4271713u:goto L412e61;
case 4271716u:goto L412e64;
case 4271722u:goto L412e6a;
case 4271726u:goto L412e6e;
case 4271729u:goto L412e71;
case 4271732u:goto L412e74;
case 4271733u:goto L412e75;
case 4271737u:goto L412e79;
case 4271744u:goto L412e80;
case 4271746u:goto L412e82;
case 4271748u:goto L412e84;
case 4271753u:goto L412e89;
case 4271758u:goto L412e8e;
case 4271762u:goto L412e92;
case 4271766u:goto L412e96;
case 4271770u:goto L412e9a;
case 4271780u:goto L412ea4;
case 4271782u:goto L412ea6;
case 4271784u:goto L412ea8;
case 4271796u:goto L412eb4;
case 4271802u:goto L412eba;
case 4271816u:goto L412ec8;
case 4271838u:goto L412ede;
case 4271850u:goto L412eea;
default:goto out_flags;}
L412dd0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4271568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4271574u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4271582u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4271583u);r4=p;}
L412de0:steps+=5;
r6=LD(u32,4,(120u+r0),4271584u);
r0=LD(u32,4,(12u+r6),4271587u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4271590u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4271593u);r4=p;}
if(!cf)goto L412e3a;
L412dec:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L412dee:steps+=1;
if(zf)goto L412e3a;
L412df0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4271600u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412e02;
L412df5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271614u,4271609u);r4=p;pc=t;goto out;}
L412dfe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412e3a;
L412e02:steps+=4;
r0=LD(u32,4,(8u+r0),4271618u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4271623u);
if(!zf)goto L412e44;
goto L412e0d;
L412e04:steps+=3;
{u32 x=LD(u8,1,(608471488u+r5),4271620u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(608471488u+r5),z,4271620u);}
{u32 x=((r0>>0)&255u),y=(117u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4271628u;X->fault=2;goto fault;
L412e0d:steps+=3;
r0=LD(u32,4,(12u+r6),4271629u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4271632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412e2b;
L412e15:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412e2b;
L412e19:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4271641u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412e44;
goto L412e1e;
L412e1a:steps+=3;
{u32 x=LD(u8,1,(0u+r4+(r6<<1)),4271642u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271655u,4271650u);r4=p;pc=t;goto out;}
L412e1e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271655u,4271650u);r4=p;pc=t;goto out;}
L412e27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412e44;
L412e2b:steps+=5;
r1=LD(u32,4,(7980672u),4271659u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271665u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4271666u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4271668u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4271674u,4271669u);r4=p;pc=t;goto out;}
L412e30:steps+=3;
{u32 x=LD(u8,1,(106u+r1),4271664u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(106u+r1),z,4271664u);}
{u32 x=LD(u32,4,(4294967272u+r6),4271667u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r6),z,4271667u);}
if((cf|zf)){pc=4271662u;goto out_flags;}
L412e38:steps+=5;
{u32 x=r0,y=(608487168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),4271679u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4271679u);}
{u32 x=((r3>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
r4=r5;r5=LD(u32,4,r4,4271683u);r4+=4;
goto L412e44;
L412e3a:steps+=2;
ST(u32,4,(12u+r4),0u,4271674u);
{if(steps>=X->end){pc=4271629u;goto out_flags;}goto L412e0d;}
L412e40:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4271680u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4271680u);}
{if(steps>=X->end){pc=4271629u;goto out_flags;}goto L412e0d;}
L412e44:steps+=6;
r2=LD(u32,4,(8547524u),4271684u);
r3=LD(u32,4,(120u+r2),4271690u);
r0=LD(u32,4,(12u+r3),4271693u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4271699u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412ea4;
goto L412e58;
L412e52:steps+=3;
{u32 x=LD(u8,1,(0u+r3),4271698u),y=(((r3>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,4271698u);}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(76u+r3),4271701u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(76u+r3),z,4271701u);}
L412e58:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412ea4;
L412e5c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4271708u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412e6e;
L412e61:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271722u,4271717u);r4=p;pc=t;goto out;}
L412e64:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),4271718u),y=((r3>>8)&255u);r3=(r3&4294902015u)|((((u32)(x))<<8)&65280u);ST(u8,1,(0u+r0+(r6<<0)),y,4271718u);}
{u32 x=LD(u8,1,(2335601856u+r5),4271721u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2335601856u+r5),z,4271721u);}
if(of)goto L412e79;
goto L412e71;
L412e6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412ea4;
L412e6e:steps+=1;
r6=LD(u32,4,(8u+r0),4271726u);
L412e71:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412ea8;
goto L412e75;
L412e74:steps+=4;
{u32 x=r1,y=(LD(u32,4,(3229813827u+r3),4271732u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r3),4271738u),y=(((r3>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,4271738u);}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(22u+r3),4271741u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4271741u);}
goto L412e80;
L412e75:steps+=4;
r0=LD(u32,4,(12u+r3),4271733u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4271739u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412e96;
goto L412e80;
L412e79:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4271737u;if(X->exec(X->cpu,8,65996467470336ull,17179869243ull,0ull)){X->fault=3;*X->steps=steps;return 4271737u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(22u+r3),4271741u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4271741u);}
L412e80:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L412e82:steps+=1;
if(zf)goto L412e96;
L412e84:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4271748u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412ea8;
L412e89:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271762u,4271757u);r4=p;pc=t;goto out;}
L412e8e:steps+=4;
{u32 x=LD(u32,4,r4,4271758u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u8,1,(2702341568u+r5),4271761u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2702341568u+r5),z,4271761u);}
{u32 x=((r2>>8)&255u),y=(121u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
goto L412e9a;
L412e92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412ea8;
L412e96:steps+=5;
r0=LD(u32,4,(7980672u),4271766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4271771u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4271772u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4271774u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4271780u,4271775u);r4=p;pc=t;goto out;}
L412e9a:steps+=5;
{u32 x=LD(u8,1,(106u+r0),4271770u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(106u+r0),z,4271770u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(4294967272u+r3),4271773u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(246u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(3958780672u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
X->fpc=4271783u;X->fault=2;goto fault;
L412ea4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L412ea6:steps+=1;
{if(steps>=X->end){pc=4271733u;goto out_flags;}goto L412e75;}
L412ea8:steps+=5;
r1=LD(u32,4,(12u+r4),4271784u);
r2=LD(u32,4,(8u+r5),4271788u);
r0=LD(u32,4,(16u+r5),4271791u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4271794u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271795u);r4=p;}
L412eb4:steps+=2;
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4271799u),p=r4-4;ST(u32,4,p,4271802u,4271799u);r4=p;pc=t;goto out;}
L412eba:steps+=4;
r1=LD(u32,4,(8547524u),4271802u);
r1=LD(u32,4,(120u+r1),4271808u);
r6=LD(u32,4,(8u+r1),4271811u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L412ec8:steps+=12;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,4271821u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,4271822u);
r0=1u;
ST(u32,4,(8u+r6),r2,4271833u);
{u32 x=LD(u32,4,(8u+r1),4271836u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4271836u);}
{u32 x=LD(u32,4,r4,4271840u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4271841u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4271844u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4271845u);r4+=4;goto out;}
L412ede:steps+=6;
{u32 x=LD(u8,1,(0u+r0),4271838u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4271838u);}
{u32 x=LD(u32,4,r4,4271840u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4271841u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4271844u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4271845u);r4+=4;goto out;}
L412eea:steps+=1;
X->fpc=4271850u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4271856u:goto L412ef0;
case 4271864u:goto L412ef8;
case 4271865u:goto L412ef9;
case 4271869u:goto L412efd;
case 4271872u:goto L412f00;
case 4271884u:goto L412f0c;
case 4271886u:goto L412f0e;
case 4271888u:goto L412f10;
case 4271893u:goto L412f15;
case 4271902u:goto L412f1e;
case 4271906u:goto L412f22;
case 4271917u:goto L412f2d;
case 4271918u:goto L412f2e;
case 4271925u:goto L412f35;
case 4271929u:goto L412f39;
case 4271930u:goto L412f3a;
case 4271934u:goto L412f3e;
case 4271943u:goto L412f47;
case 4271947u:goto L412f4b;
case 4271948u:goto L412f4c;
case 4271962u:goto L412f5a;
case 4271972u:goto L412f64;
case 4271976u:goto L412f68;
case 4271981u:goto L412f6d;
case 4271990u:goto L412f76;
case 4271992u:goto L412f78;
case 4271996u:goto L412f7c;
case 4272001u:goto L412f81;
case 4272002u:goto L412f82;
case 4272004u:goto L412f84;
case 4272010u:goto L412f8a;
case 4272014u:goto L412f8e;
case 4272016u:goto L412f90;
case 4272021u:goto L412f95;
case 4272032u:goto L412fa0;
case 4272036u:goto L412fa4;
case 4272040u:goto L412fa8;
case 4272041u:goto L412fa9;
case 4272044u:goto L412fac;
case 4272050u:goto L412fb2;
case 4272054u:goto L412fb6;
case 4272065u:goto L412fc1;
case 4272068u:goto L412fc4;
case 4272072u:goto L412fc8;
case 4272074u:goto L412fca;
case 4272090u:goto L412fda;
case 4272100u:goto L412fe4;
case 4272101u:goto L412fe5;
default:goto out_flags;}
L412ef0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4271856u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4271862u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4271870u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4271871u);r4=p;}
goto L412f00;
L412ef8:steps+=1;
X->fpc=4271864u;X->fault=2;goto fault;
L412ef9:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4271865u),y=(131u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4271865u);}
X->fpc=4271868u;X->fault=2;goto fault;
L412efd:steps+=2;
{u32 x=((r0>>0)&255u),y=(83u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4271871u);r4=p;}
L412f00:steps+=5;
r6=LD(u32,4,(120u+r0),4271872u);
r0=LD(u32,4,(12u+r6),4271875u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4271878u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4271881u);r4=p;}
if(!cf)goto L412f5a;
L412f0c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L412f0e:steps+=1;
if(zf)goto L412f5a;
L412f10:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4271888u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412f22;
L412f15:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271902u,4271897u);r4=p;pc=t;goto out;}
L412f1e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412f5a;
L412f22:steps+=4;
r0=LD(u32,4,(8u+r0),4271906u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4271911u);
if(!zf)goto L412f64;
L412f2d:steps+=3;
r0=LD(u32,4,(12u+r6),4271917u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4271920u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412f4b;
goto L412f35;
L412f2e:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(22u+r3),4271922u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4271922u);}
L412f35:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412f4b;
L412f39:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4271929u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412f64;
goto L412f3e;
L412f3a:steps+=3;
{u32 x=LD(u8,1,(0u+r4+(r6<<1)),4271930u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271943u,4271938u);r4=p;pc=t;goto out;}
L412f3e:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4271943u,4271938u);r4=p;pc=t;goto out;}
L412f47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412f64;
L412f4b:steps+=5;
r1=LD(u32,4,(7980672u),4271947u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271953u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4271954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4271956u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4271962u,4271957u);r4=p;pc=t;goto out;}
L412f4c:steps+=5;
{u32 x=r0,y=(7980672u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4271953u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4271954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4271956u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4271962u,4271957u);r4=p;pc=t;goto out;}
L412f5a:steps+=2;
ST(u32,4,(12u+r4),0u,4271962u);
{if(steps>=X->end){pc=4271917u;goto out_flags;}goto L412f2d;}
L412f64:steps+=2;
r2=LD(u32,4,(8547524u),4271972u);
r6=LD(u32,4,(120u+r2),4271978u);
goto L412f6d;
L412f68:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4271976u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4271976u);}
if(cf)goto L412fe5;
L412f6d:steps+=3;
r0=LD(u32,4,(12u+r6),4271981u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4271987u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L412f76:steps+=1;
if(!cf)goto L412fc4;
L412f78:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412fc4;
L412f7c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4271996u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412f8e;
L412f81:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272010u,4272005u);r4=p;pc=t;goto out;}
L412f82:steps+=1;
if((sf^of))goto L412fa8;
L412f84:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r6>>0)&65535u),y=(LD(u16,2,(0u+r0),4272006u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u8,1,(2335601856u+r5),4272009u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2335601856u+r5),z,4272009u);}
{u32 x=LD(u32,4,r4,4272015u);r4+=4;r0=x;}
goto L412f90;
L412f8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412fc4;
L412f8e:steps+=3;
r3=LD(u32,4,(8u+r0),4272014u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412fc8;
goto L412f95;
L412f90:steps+=6;
{u32 x=LD(u8,1,(2335405531u+r5),4272016u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2335405531u+r5),z,4272016u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4272025u;if(X->exec(X->cpu,8,65996467470336ull,17179869243ull,0ull)){X->fault=3;*X->steps=steps;return 4272025u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(22u+r3),4272029u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4272029u);}
goto L412fa0;
L412f95:steps+=4;
r0=LD(u32,4,(12u+r6),4272021u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4272027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L412fb6;
L412fa0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412fb6;
L412fa4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4272036u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L412fc8;
goto L412fa9;
L412fa8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4272040u;if(X->exec(X->cpu,12,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4272040u;}LOAD_REGS;LOAD_FLAGS;
L412fa9:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272050u,4272045u);r4=p;pc=t;goto out;}
L412fac:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(LD(u32,4,(0u+r0),4272046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u8,1,(2702341568u+r5),4272049u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2702341568u+r5),z,4272049u);}
{u32 x=((r2>>8)&255u),y=(121u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=LD(u8,1,(106u+r0),4272058u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(106u+r0),z,4272058u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(4294967272u+r6),4272061u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4272064u;X->fault=2;goto fault;
L412fb2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L412fc8;
L412fb6:steps+=5;
r0=LD(u32,4,(7980672u),4272054u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272059u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4272060u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272062u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4272068u,4272063u);r4=p;pc=t;goto out;}
L412fc1:steps+=1;
X->fpc=4272065u;X->fault=2;goto fault;
L412fc4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4272021u;goto out_flags;}goto L412f95;}
L412fc8:steps+=7;
r1=LD(u32,4,(12u+r4),4272072u);
r2=LD(u32,4,(16u+r5),4272076u);
r0=LD(u32,4,(8u+r5),4272079u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4272082u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272083u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4272087u),p=r4-4;ST(u32,4,p,4272090u,4272087u);r4=p;pc=t;goto out;}
L412fca:steps+=7;
{u32 x=((r0>>0)&255u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=LD(u32,4,(16u+r5),4272076u);
r0=LD(u32,4,(8u+r5),4272079u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4272082u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272083u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4272087u),p=r4-4;ST(u32,4,p,4272090u,4272087u);r4=p;pc=t;goto out;}
L412fda:steps+=7;
{u32 x=LD(u32,4,r4,4272090u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4272091u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4272094u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4272097u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4272098u);r4+=4;goto out;}
L412fe4:steps+=1;
X->fpc=4272100u;X->fault=2;goto fault;
L412fe5:steps+=1;
X->fpc=4272101u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f412ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4272112u:goto L412ff0;
case 4272126u:goto L412ffe;
case 4272142u:goto L41300e;
case 4272146u:goto L413012;
case 4272151u:goto L413017;
case 4272160u:goto L413020;
case 4272164u:goto L413024;
case 4272166u:goto L413026;
case 4272175u:goto L41302f;
case 4272183u:goto L413037;
case 4272184u:goto L413038;
case 4272187u:goto L41303b;
case 4272192u:goto L413040;
case 4272201u:goto L413049;
case 4272202u:goto L41304a;
case 4272205u:goto L41304d;
case 4272206u:goto L41304e;
case 4272220u:goto L41305c;
case 4272226u:goto L413062;
case 4272244u:goto L413074;
case 4272246u:goto L413076;
case 4272250u:goto L41307a;
case 4272255u:goto L41307f;
case 4272258u:goto L413082;
case 4272264u:goto L413088;
case 4272268u:goto L41308c;
case 4272274u:goto L413092;
case 4272279u:goto L413097;
case 4272290u:goto L4130a2;
case 4272292u:goto L4130a4;
case 4272294u:goto L4130a6;
case 4272299u:goto L4130ab;
case 4272308u:goto L4130b4;
case 4272312u:goto L4130b8;
case 4272326u:goto L4130c6;
case 4272328u:goto L4130c8;
case 4272332u:goto L4130cc;
case 4272344u:goto L4130d8;
case 4272352u:goto L4130e0;
case 4272356u:goto L4130e4;
case 4272361u:goto L4130e9;
case 4272370u:goto L4130f2;
case 4272374u:goto L4130f6;
case 4272385u:goto L413101;
case 4272388u:goto L413104;
case 4272396u:goto L41310c;
case 4272400u:goto L413110;
case 4272404u:goto L413114;
case 4272405u:goto L413115;
case 4272414u:goto L41311e;
case 4272418u:goto L413122;
case 4272424u:goto L413128;
case 4272433u:goto L413131;
case 4272439u:goto L413137;
case 4272442u:goto L41313a;
case 4272447u:goto L41313f;
case 4272458u:goto L41314a;
case 4272460u:goto L41314c;
case 4272462u:goto L41314e;
case 4272467u:goto L413153;
case 4272476u:goto L41315c;
case 4272480u:goto L413160;
case 4272482u:goto L413162;
case 4272487u:goto L413167;
case 4272494u:goto L41316e;
case 4272496u:goto L413170;
case 4272498u:goto L413172;
case 4272502u:goto L413176;
case 4272507u:goto L41317b;
case 4272510u:goto L41317e;
case 4272516u:goto L413184;
case 4272520u:goto L413188;
case 4272522u:goto L41318a;
case 4272535u:goto L413197;
case 4272540u:goto L41319c;
case 4272563u:goto L4131b3;
case 4272564u:goto L4131b4;
case 4272567u:goto L4131b7;
default:goto out_flags;}
L412ff0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4272112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4272118u);
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L412ffe:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4272126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272127u);r4=p;}
r6=LD(u32,4,(120u+r0),4272128u);
r0=LD(u32,4,(12u+r6),4272131u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4272136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4272139u);r4=p;}
if(!cf)goto L41305c;
L41300e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41305c;
L413012:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4272146u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413024;
L413017:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272160u,4272155u);r4=p;pc=t;goto out;}
L413020:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41305c;
L413024:steps+=4;
r0=LD(u32,4,(8u+r0),4272164u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4272169u);
if(!zf)goto L413062;
goto L41302f;
L413026:steps+=2;
{u32 x=LD(u8,1,(0u+r3),4272166u),y=(((r3>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,4272166u);}
{pc=LD(u32,4,r4,4272168u);r4+=4;goto out;}
L41302f:steps+=3;
r0=LD(u32,4,(12u+r6),4272175u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4272178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41304d;
L413037:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41304d;
goto L41303b;
L413038:steps+=1;
{pc=LD(u32,4,r4,4272184u);r4+=4;goto out;}
L41303b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4272187u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413062;
L413040:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272201u,4272196u);r4=p;pc=t;goto out;}
L413049:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L413062;
goto L41304d;
L41304a:steps+=1;
X->fpc=4272202u;X->fault=2;goto fault;
L41304d:steps+=5;
r1=LD(u32,4,(7980672u),4272205u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272211u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4272212u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272214u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4272220u,4272215u);r4=p;pc=t;goto out;}
L41304e:steps+=5;
{u32 x=r0,y=(7980672u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272211u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4272212u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272214u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4272220u,4272215u);r4=p;pc=t;goto out;}
L41305c:steps+=2;
ST(u32,4,(20u+r4),r3,4272220u);
{if(steps>=X->end){pc=4272175u;goto out_flags;}goto L41302f;}
L413062:steps+=5;
r2=LD(u32,4,(8547524u),4272226u);
r6=LD(u32,4,(120u+r2),4272232u);
r0=LD(u32,4,(12u+r6),4272235u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4272241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L413074:steps+=1;
if(!cf)goto L4130c6;
L413076:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4130c6;
L41307a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4272250u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41308c;
L41307f:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272264u,4272259u);r4=p;pc=t;goto out;}
L413082:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=989868090u,p=r4-4;ST(u32,4,p,x,4272260u);r4=p;}
{pc=LD(u32,4,r4,4272265u);r4+=4;goto out;}
L413088:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4130c6;
L41308c:steps+=4;
r0=LD(u32,4,(8u+r0),4272268u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4272273u);
if(!zf)goto L4130cc;
goto L413097;
L413092:steps+=3;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(!zf)goto L4130cc;
L413097:steps+=4;
r0=LD(u32,4,(12u+r6),4272279u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4272285u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4130b8;
L4130a2:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4130a4:steps+=1;
if(zf)goto L4130b8;
L4130a6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4272294u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4130cc;
L4130ab:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272308u,4272303u);r4=p;pc=t;goto out;}
L4130b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4130cc;
L4130b8:steps+=5;
r0=LD(u32,4,(7980672u),4272312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272317u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4272318u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272320u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4272326u,4272321u);r4=p;pc=t;goto out;}
L4130c6:steps+=2;
ST(u32,4,(16u+r4),r3,4272326u);
{if(steps>=X->end){pc=4272279u;goto out_flags;}goto L413097;}
L4130c8:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=4272279u;goto out_flags;}goto L413097;}
L4130cc:steps+=3;
r1=LD(u32,4,(8547524u),4272332u);
r6=LD(u32,4,(120u+r1),4272338u);
r0=LD(u32,4,(12u+r6),4272341u);
L4130d8:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4272347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L413131;
L4130e0:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413131;
L4130e4:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4272356u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4130f6;
L4130e9:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272370u,4272365u);r4=p;pc=t;goto out;}
L4130f2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413131;
L4130f6:steps+=4;
r0=LD(u32,4,(8u+r0),4272374u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4272379u);
if(!zf)goto L413137;
L413101:steps+=1;
r0=LD(u32,4,(12u+r6),4272385u);
L413104:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4272391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L413122;
L41310c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413122;
L413110:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4272400u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413137;
goto L413115;
L413114:steps+=3;
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(3899139196u+r5),4272404u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=LD(u8,1,(0u+r1),4272410u);i32 s=(i8)x;u32 z=(u32)(s>>k)&255u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,4272410u);}}
{u32 x=LD(u8,1,(0u+r0),4272412u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4272412u);}
goto L41311e;
L413115:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272414u,4272409u);r4=p;pc=t;goto out;}
L41311e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L413137;
L413122:steps+=1;
r2=LD(u32,4,(7980672u),4272418u);
L413128:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4272424u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4272425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272427u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4272433u,4272428u);r4=p;pc=t;goto out;}
L413131:steps+=2;
ST(u32,4,(12u+r4),r3,4272433u);
{if(steps>=X->end){pc=4272385u;goto out_flags;}goto L413101;}
L413137:steps+=2;
r0=LD(u32,4,(8547524u),4272439u);
r6=LD(u32,4,(120u+r0),4272444u);
goto L41313f;
L41313a:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4272442u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4272442u);}
if(of)goto L4131b7;
L41313f:steps+=4;
r0=LD(u32,4,(12u+r6),4272447u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4272453u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L413167;
L41314a:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L41314c:steps+=1;
if(zf)goto L413167;
L41314e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4272462u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413160;
L413153:steps+=2;
r7=(104u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272476u,4272471u);r4=p;pc=t;goto out;}
L41315c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413167;
L413160:steps+=3;
r3=LD(u32,4,(8u+r0),4272480u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L413197;
goto L413167;
L413162:steps+=4;
{u32 x=LD(u8,1,(2335208923u+r5),4272482u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2335208923u+r5),z,4272482u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4272491u;X->fault=2;goto fault;
L413167:steps+=3;
r0=LD(u32,4,(12u+r6),4272487u);
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4272493u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L413170;
L41316e:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(22u+r3),4272495u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4272495u);}
goto L413172;
L413170:steps+=1;
if(!cf)goto L413188;
L413172:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413188;
L413176:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4272502u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413197;
L41317b:steps+=2;
r7=(88u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272516u,4272511u);r4=p;pc=t;goto out;}
L41317e:steps+=2;
{u32 x=LD(u32,4,r4,4272510u);r4+=4;r0=x;}
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272516u,4272511u);r4=p;pc=t;goto out;}
L413184:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L413197;
L413188:steps+=5;
r1=LD(u32,4,(7980672u),4272520u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272526u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4272527u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272529u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4272535u,4272530u);r4=p;pc=t;goto out;}
L41318a:steps+=4;
{u32 x=((r2>>8)&255u),y=(121u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=LD(u8,1,(106u+r1),4272525u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(106u+r1),z,4272525u);}
{u32 x=((r0>>0)&255u),y=(86u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4272535u,4272530u);r4=p;pc=t;goto out;}
L413197:steps+=11;
r2=LD(u32,4,(12u+r4),4272535u);
r0=LD(u32,4,(16u+r4),4272539u);
r1=LD(u32,4,(20u+r4),4272543u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4272547u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4272548u);r4=p;}
r2=LD(u32,4,(16u+r5),4272549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272552u);r4=p;}
r0=LD(u32,4,(8u+r5),4272553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272556u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4272560u),p=r4-4;ST(u32,4,p,4272563u,4272560u);r4=p;pc=t;goto out;}
L41319c:steps+=11;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(20u+r4),4272543u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4272547u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4272548u);r4=p;}
r2=LD(u32,4,(16u+r5),4272549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4272552u);r4=p;}
r0=LD(u32,4,(8u+r5),4272553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272556u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4272560u),p=r4-4;ST(u32,4,p,4272563u,4272560u);r4=p;pc=t;goto out;}
L4131b3:steps+=1;
{u32 x=LD(u32,4,r4,4272563u);r4+=4;r7=x;}
L4131b4:steps+=2;
{u32 x=LD(u32,4,r4,4272564u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4131b7:steps+=4;
{u32 x=LD(u32,4,r4,4272567u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4272570u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4272571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4131c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4272576u:goto L4131c0;
case 4272592u:goto L4131d0;
case 4272604u:goto L4131dc;
case 4272608u:goto L4131e0;
case 4272613u:goto L4131e5;
case 4272614u:goto L4131e6;
case 4272616u:goto L4131e8;
case 4272622u:goto L4131ee;
case 4272626u:goto L4131f2;
case 4272628u:goto L4131f4;
case 4272633u:goto L4131f9;
case 4272640u:goto L413200;
case 4272641u:goto L413201;
case 4272645u:goto L413205;
case 4272650u:goto L41320a;
case 4272652u:goto L41320c;
case 4272656u:goto L413210;
case 4272659u:goto L413213;
case 4272663u:goto L413217;
case 4272674u:goto L413222;
case 4272678u:goto L413226;
case 4272682u:goto L41322a;
case 4272686u:goto L41322e;
case 4272695u:goto L413237;
case 4272702u:goto L41323e;
default:goto out_flags;}
L4131c0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4272576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4272582u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4272590u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272591u);r4=p;}
L4131d0:steps+=5;
r6=LD(u32,4,(120u+r0),4272592u);
r0=LD(u32,4,(12u+r6),4272595u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4272598u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4272601u);r4=p;}
if(!cf)goto L413226;
L4131dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413226;
L4131e0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4272608u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4131f2;
L4131e5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272622u,4272617u);r4=p;pc=t;goto out;}
L4131e6:steps+=1;
if((sf^of))goto L41320c;
L4131e8:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>8)&255u),y=(LD(u8,1,(0u+r1),4272618u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=LD(u8,1,(0u+r0),4272620u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4272620u);}
L4131ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413226;
L4131f2:steps+=3;
r3=LD(u32,4,(8u+r0),4272626u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41322a;
goto L4131f9;
L4131f4:steps+=5;
{u32 x=LD(u8,1,(2335274459u+r5),4272628u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2335274459u+r5),z,4272628u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(22u+r3),4272638u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4272638u);}
goto L413201;
L4131f9:steps+=3;
r0=LD(u32,4,(12u+r6),4272633u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4272636u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L413217;
goto L413201;
L413200:steps+=1;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,4272640u);r4=p;}
L413201:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413217;
L413205:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4272645u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41322a;
L41320a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272659u,4272654u);r4=p;pc=t;goto out;}
L41320c:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272659u,4272654u);r4=p;pc=t;goto out;}
L413210:steps+=7;
{u32 x=LD(u8,1,(0u+r0),4272656u),y=(((r2>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u8,1,(2333308352u+r5),4272658u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2333308352u+r5),z,4272658u);}
{u32 x=r0,y=(7980672u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272669u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4272670u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272672u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4272678u,4272673u);r4=p;pc=t;goto out;}
L413213:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41322a;
L413217:steps+=5;
r1=LD(u32,4,(7980672u),4272663u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272669u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4272670u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272672u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4272678u,4272673u);r4=p;pc=t;goto out;}
L413222:steps+=3;
r2=(r2&4294902015u)|((((u32)(((r2>>0)&255u)))<<8)&65280u);
{u32 x=r0,y=(3957011200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
X->fpc=4272681u;X->fault=2;goto fault;
L413226:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4272633u;goto out_flags;}goto L4131f9;}
L41322a:steps+=5;
r2=LD(u32,4,(8u+r5),4272682u);
r0=LD(u32,4,(16u+r5),4272685u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4272688u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4272692u),p=r4-4;ST(u32,4,p,4272695u,4272692u);r4=p;pc=t;goto out;}
L41322e:steps+=4;
{u32 x=r5,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(4294967181u+r3),4272687u),y=(((r2>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967181u+r3),z,4272687u);}
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=LD(u32,4,(12u+r5),4272692u),p=r4-4;ST(u32,4,p,4272695u,4272692u);r4=p;pc=t;goto out;}
L413237:steps+=5;
{u32 x=LD(u32,4,r4,4272695u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4272696u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4272699u);r4+=4;r3=x;}
r4=r5;
L41323e:steps+=2;
{u32 x=LD(u32,4,r4,4272702u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4272703u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4272704u:goto L413240;
case 4272720u:goto L413250;
case 4272722u:goto L413252;
case 4272724u:goto L413254;
case 4272728u:goto L413258;
case 4272730u:goto L41325a;
case 4272732u:goto L41325c;
case 4272733u:goto L41325d;
case 4272741u:goto L413265;
case 4272744u:goto L413268;
case 4272746u:goto L41326a;
case 4272750u:goto L41326e;
case 4272753u:goto L413271;
case 4272758u:goto L413276;
case 4272760u:goto L413278;
case 4272761u:goto L413279;
case 4272762u:goto L41327a;
case 4272771u:goto L413283;
case 4272778u:goto L41328a;
case 4272782u:goto L41328e;
case 4272796u:goto L41329c;
case 4272797u:goto L41329d;
case 4272812u:goto L4132ac;
case 4272816u:goto L4132b0;
case 4272836u:goto L4132c4;
case 4272843u:goto L4132cb;
case 4272848u:goto L4132d0;
case 4272860u:goto L4132dc;
case 4272880u:goto L4132f0;
default:goto out_flags;}
L413240:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272704u);r4=p;}
r0=LD(u32,4,(8547524u),4272705u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4272710u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272711u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4272712u);r4=p;}
r7=LD(u32,4,(120u+r0),4272713u);
r6=LD(u32,4,(12u+r7),4272716u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4272719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L413252;
L413250:steps+=1;
if(!(cf|zf))goto L41325a;
L413252:steps+=1;
if(!cf)goto L41328e;
L413254:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41328e;
L413258:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4272728u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L413265;
goto L41325d;
L41325a:steps+=2;
{u32 x=r0,y=(1988823157u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(636164294u+r3),4272735u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(636164294u+r3),z,4272735u);}
goto L413265;
L41325c:steps+=5;
{u32 x=LD(u8,1,(3330476150u+r3),4272732u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3330476150u+r3),z,4272732u);}
{u32 x=((r3>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(809035496u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(2332587200u+r5),4272745u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2332587200u+r5),z,4272745u);}
if((cf|zf))goto L413279;
goto L413271;
L41325d:steps+=3;
r6=LD(u32,4,(8u+r6),4272733u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L41328a;
L413265:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4272746u,4272741u);r4=p;pc=t;goto out;}
L413268:steps+=1;
{u32 x=LD(u8,1,(0u+r0),4272744u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4272744u);}
L41326a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413276;
L41326e:steps+=1;
r6=LD(u32,4,(8u+r6),4272750u);
L413271:steps+=2;
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L413278;
L413276:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L413278:steps+=4;
r0=LD(u32,4,(16u+r7),4272760u);
r1=LD(u32,4,(60u+r0),4272763u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4272766u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41328a;
goto L413283;
L413279:steps+=1;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L41327a:steps+=2;
{u32 x=LD(u8,1,(1211841608u+r3),4272762u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1211841608u+r3),z,4272762u);}
{u32 x=LD(u8,1,(7u+r2),4272768u),y=(((r2>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L413283:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4272778u,4272773u);r4=p;pc=t;goto out;}
L41328a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41329d;
L41328e:steps+=5;
r2=LD(u32,4,(7980676u),4272782u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4272788u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4272789u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4272791u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4272797u,4272792u);r4=p;pc=t;goto out;}
L41329c:steps+=6;
{u32 x=LD(u8,1,(2333877316u+r3),4272796u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2333877316u+r3),z,4272796u);}
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(20u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272805u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),4272808u),p=r4-4;ST(u32,4,p,4272812u,4272808u);r4=p;pc=t;goto out;}
L41329d:steps+=5;
r0=LD(u32,4,(28u+r4),4272797u);
r1=LD(u32,4,(20u+r4),4272801u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272805u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(28u+r4),4272808u),p=r4-4;ST(u32,4,p,4272812u,4272808u);r4=p;pc=t;goto out;}
L4132ac:steps+=3;
{u32 x=LD(u32,4,r4,4272812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4272813u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4132b0:steps+=3;
{u32 x=LD(u32,4,r4,4272816u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4272817u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4272818u);r4+=4;goto out;}
L4132c4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272836u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(8u+r4),4272839u),p=r4-4;ST(u32,4,p,4272843u,4272839u);r4=p;pc=t;goto out;}
L4132cb:steps+=10;
r2=LD(u32,4,(8547524u),4272843u);
r1=LD(u32,4,(120u+r2),4272849u);
r6=LD(u32,4,(8u+r1),4272852u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4272862u);
r0=1u;
ST(u32,4,(8u+r6),r2,4272873u);
{u32 x=LD(u32,4,(8u+r1),4272876u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4272876u);}
goto L4132f0;
L4132d0:steps+=9;
{u32 x=LD(u8,1,(1904965706u+r3),4272848u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1904965706u+r3),z,4272848u);}
{u32 x=LD(u8,1,(0u+r3),4272854u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,4272854u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4272856u;if(X->exec(X->cpu,3,211135353754895ull,296352743424ull,0ull)){X->fault=3;*X->steps=steps;return 4272856u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,4272863u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),4272864u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4272864u);}
{u32 x=LD(u8,1,(0u+r0),4272866u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4272866u);}
r0=1u;
ST(u32,4,(8u+r6),r2,4272873u);
{u32 x=LD(u32,4,(8u+r1),4272876u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4272876u);}
goto L4132f0;
L4132dc:steps+=2;
{u32 x=r5,y=r0;r0=x;r5=y;}
{pc=LD(u32,4,r4,4272861u);r4+=1739;goto out;}
L4132f0:steps+=2;
{u32 x=LD(u32,4,r4,4272880u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4272881u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4272896u:goto L413300;
case 4272908u:goto L41330c;
case 4272909u:goto L41330d;
case 4272924u:goto L41331c;
case 4272928u:goto L413320;
case 4272933u:goto L413325;
case 4272936u:goto L413328;
case 4272942u:goto L41332e;
case 4272946u:goto L413332;
case 4272952u:goto L413338;
case 4272953u:goto L413339;
case 4272961u:goto L413341;
case 4272965u:goto L413345;
case 4272966u:goto L413346;
case 4272970u:goto L41334a;
case 4272977u:goto L413351;
case 4272978u:goto L413352;
case 4272979u:goto L413353;
case 4272982u:goto L413356;
case 4272983u:goto L413357;
case 4272996u:goto L413364;
case 4272998u:goto L413366;
case 4273002u:goto L41336a;
case 4273004u:goto L41336c;
case 4273008u:goto L413370;
case 4273016u:goto L413378;
case 4273022u:goto L41337e;
case 4273026u:goto L413382;
case 4273030u:goto L413386;
case 4273033u:goto L413389;
case 4273036u:goto L41338c;
case 4273038u:goto L41338e;
case 4273046u:goto L413396;
case 4273047u:goto L413397;
case 4273058u:goto L4133a2;
case 4273062u:goto L4133a6;
case 4273068u:goto L4133ac;
case 4273073u:goto L4133b1;
case 4273076u:goto L4133b4;
case 4273079u:goto L4133b7;
case 4273086u:goto L4133be;
case 4273088u:goto L4133c0;
case 4273090u:goto L4133c2;
case 4273107u:goto L4133d3;
case 4273110u:goto L4133d6;
default:goto out_flags;}
L413300:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4272896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4272902u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4272910u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272911u);r4=p;}
r6=LD(u32,4,(120u+r0),4272912u);
r0=LD(u32,4,(12u+r6),4272915u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4272918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4272921u);r4=p;}
if(!cf)goto L413366;
goto L41331c;
L41330c:steps+=1;
X->fpc=4272908u;X->fault=2;goto fault;
L41330d:steps+=7;
{u32 x=((r0>>0)&255u),y=(83u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272911u);r4=p;}
r6=LD(u32,4,(120u+r0),4272912u);
r0=LD(u32,4,(12u+r6),4272915u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4272918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4272921u);r4=p;}
if(!cf)goto L413366;
L41331c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413366;
L413320:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4272928u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413332;
L413325:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272942u,4272937u);r4=p;pc=t;goto out;}
L413328:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4272938u);r4+=12347;goto out;}
L41332e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413366;
L413332:steps+=3;
r3=LD(u32,4,(8u+r0),4272946u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41336a;
goto L413339;
L413338:steps+=2;
{u32 x=LD(u32,4,(1178274886u+r3),4272952u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1178274886u+r3),z,4272952u);}
{u32 x=LD(u8,1,(22u+r3),4272958u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4272958u);}
goto L413341;
L413339:steps+=3;
r0=LD(u32,4,(12u+r6),4272953u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4272956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L413357;
L413341:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413357;
L413345:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4272965u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41336a;
goto L41334a;
L413346:steps+=4;
{u32 x=LD(u8,1,(0u+r4+(r6<<1)),4272966u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u8,1,(3894420604u+r5),4272969u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3894420604u+r5),z,4272969u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4272975u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4272975u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=4272976u;X->fault=2;goto fault;
L41334a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4272979u,4272974u);r4=p;pc=t;goto out;}
L413351:steps+=1;
{u32 x=LD(u8,1,(0u+r0),4272977u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4272977u);}
goto L413353;
L413352:steps+=6;
{u32 x=LD(u8,1,(2333308352u+r5),4272978u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2333308352u+r5),z,4272978u);}
{u32 x=r0,y=(7980672u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272989u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4272990u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272992u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4272998u,4272993u);r4=p;pc=t;goto out;}
L413353:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41336a;
goto L413357;
L413356:steps+=5;
{u32 x=r1,y=(LD(u32,4,(2043052045u+r3),4272982u))&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(106u+r1),4272988u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(106u+r1),z,4272988u);}
{u32 x=LD(u32,4,(4294967272u+r6),4272991u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r6),z,4272991u);}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
X->fpc=4272995u;X->fault=2;goto fault;
L413357:steps+=5;
r1=LD(u32,4,(7980672u),4272983u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4272989u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4272990u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4272992u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4272998u,4272993u);r4=p;pc=t;goto out;}
L413364:steps+=2;
{u32 x=r0,y=(3957011200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
X->fpc=4273001u;X->fault=2;goto fault;
L413366:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4272953u;goto out_flags;}goto L413339;}
L41336a:steps+=1;
r2=LD(u32,4,(8547524u),4273002u);
goto L413370;
L41336c:steps+=1;
X->fpc=4273004u;X->fault=2;goto fault;
L413370:steps+=5;
r1=LD(u32,4,(120u+r2),4273008u);
r0=LD(u32,4,(12u+r1),4273011u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4273017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L413389;
goto L41337e;
L413378:steps+=3;
{u32 x=LD(u8,1,(0u+r3),4273016u),y=(((r3>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,4273016u);}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(11u+r3),4273019u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(11u+r3),z,4273019u);}
L41337e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413389;
L413382:steps+=3;
r0=LD(u32,4,(0u+r0),4273026u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413397;
goto L413389;
L413386:steps+=2;
{u32 x=LD(u32,4,(4294967201u+r6+(r1<<0)),4273030u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967201u+r6+(r1<<0)),z,4273030u);}
if(zf){if(steps>=X->end){pc=4272978u;goto out_flags;}goto L413352;}
goto L41338c;
L413389:steps+=1;
r0=LD(u32,4,(7980660u),4273033u);
goto L41338e;
L41338c:steps+=1;
if(!sf)goto L41338e;
L41338e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273038u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4273039u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273041u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4273047u,4273042u);r4=p;pc=t;goto out;}
L413396:steps+=4;
{u32 x=LD(u8,1,(3229813825u+r3),4273046u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3229813825u+r3),z,4273046u);}
{u32 x=LD(u8,1,(0u+r3),4273052u),y=(((r3>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,4273052u);}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(28u+r3),4273055u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(28u+r3),z,4273055u);}
goto L4133a2;
L413397:steps+=4;
r0=LD(u32,4,(12u+r1),4273047u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4273053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4133be;
L4133a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4133be;
L4133a6:steps+=3;
r1=LD(u32,4,(0u+r0),4273062u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4133be;
L4133ac:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4133b7;
L4133b1:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4273073u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4133be;
goto L4133b7;
L4133b4:steps+=4;
{u32 x=LD(u8,1,(4294967224u+r7+(r0<<0)),4273076u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967224u+r7+(r0<<0)),z,4273076u);}
{u32 x=LD(u32,4,(0u+r0),4273080u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,4273080u);}
{u32 x=LD(u8,1,(0u+r0),4273082u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4273082u);}
goto L4133c0;
L4133b7:steps+=2;
r0=1u;
goto L4133c0;
L4133be:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4133c0:steps+=8;
r2=LD(u32,4,(8u+r5),4273088u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),4273093u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273099u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4273100u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4273104u),p=r4-4;ST(u32,4,p,4273107u,4273104u);r4=p;pc=t;goto out;}
L4133c2:steps+=6;
{u32 x=LD(u8,1,(272993216u+r5),4273090u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(272993216u+r5),z,4273090u);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273099u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4273100u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4273104u),p=r4-4;ST(u32,4,p,4273107u,4273104u);r4=p;pc=t;goto out;}
L4133d3:steps+=7;
{u32 x=LD(u32,4,r4,4273107u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4273108u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4273111u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4273114u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4273115u);r4+=4;goto out;}
L4133d6:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4273110u;if(X->exec(X->cpu,11,66825396158347ull,17179869413ull,0ull)){X->fault=3;*X->steps=steps;return 4273110u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4273114u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4273115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4133e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4273120u:goto L4133e0;
case 4273128u:goto L4133e8;
case 4273129u:goto L4133e9;
case 4273133u:goto L4133ed;
case 4273140u:goto L4133f4;
case 4273148u:goto L4133fc;
case 4273154u:goto L413402;
case 4273159u:goto L413407;
case 4273162u:goto L41340a;
case 4273166u:goto L41340e;
case 4273168u:goto L413410;
case 4273172u:goto L413414;
case 4273178u:goto L41341a;
case 4273183u:goto L41341f;
case 4273191u:goto L413427;
case 4273194u:goto L41342a;
case 4273195u:goto L41342b;
case 4273200u:goto L413430;
case 4273206u:goto L413436;
case 4273209u:goto L413439;
case 4273213u:goto L41343d;
case 4273218u:goto L413442;
case 4273220u:goto L413444;
case 4273228u:goto L41344c;
case 4273236u:goto L413454;
case 4273240u:goto L413458;
case 4273245u:goto L41345d;
case 4273254u:goto L413466;
case 4273256u:goto L413468;
case 4273260u:goto L41346c;
case 4273265u:goto L413471;
case 4273270u:goto L413476;
case 4273272u:goto L413478;
case 4273274u:goto L41347a;
case 4273278u:goto L41347e;
case 4273284u:goto L413484;
case 4273289u:goto L413489;
case 4273300u:goto L413494;
case 4273304u:goto L413498;
case 4273309u:goto L41349d;
case 4273316u:goto L4134a4;
case 4273318u:goto L4134a6;
case 4273322u:goto L4134aa;
case 4273326u:goto L4134ae;
case 4273332u:goto L4134b4;
case 4273334u:goto L4134b6;
case 4273336u:goto L4134b8;
case 4273342u:goto L4134be;
case 4273358u:goto L4134ce;
case 4273362u:goto L4134d2;
case 4273365u:goto L4134d5;
case 4273366u:goto L4134d6;
case 4273371u:goto L4134db;
case 4273374u:goto L4134de;
case 4273380u:goto L4134e4;
case 4273384u:goto L4134e8;
case 4273391u:goto L4134ef;
case 4273398u:goto L4134f6;
case 4273402u:goto L4134fa;
case 4273406u:goto L4134fe;
case 4273411u:goto L413503;
case 4273418u:goto L41350a;
case 4273420u:goto L41350c;
case 4273424u:goto L413510;
case 4273428u:goto L413514;
case 4273430u:goto L413516;
case 4273439u:goto L41351f;
case 4273444u:goto L413524;
case 4273458u:goto L413532;
case 4273462u:goto L413536;
default:goto out_flags;}
L4133e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4273120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4273126u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4273134u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4273135u);r4=p;}
r6=LD(u32,4,(120u+r0),4273136u);
r0=LD(u32,4,(12u+r6),4273139u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4273142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4273145u);r4=p;}
if(!cf)goto L41344c;
goto L4133fc;
L4133e8:steps+=1;
X->fpc=4273128u;X->fault=2;goto fault;
L4133e9:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4273129u),y=(131u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4273129u);}
X->fpc=4273132u;X->fault=2;goto fault;
L4133ed:steps+=8;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4273134u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4273135u);r4=p;}
r6=LD(u32,4,(120u+r0),4273136u);
r0=LD(u32,4,(12u+r6),4273139u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4273142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4273145u);r4=p;}
if(!cf)goto L41344c;
goto L4133fc;
L4133f4:steps+=5;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(115u+r7),4273144u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(115u+r7),z,4273144u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273147u);r4=p;}
L4133fc:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41344c;
L413402:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4273154u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413414;
L413407:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4273168u,4273163u);r4=p;pc=t;goto out;}
L41340a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4273164u;X->fault=2;goto fault;
L41340e:steps+=1;
{u32 x=LD(u8,1,(0u+r0),4273166u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4273166u);}
L413410:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41344c;
L413414:steps+=4;
r0=LD(u32,4,(8u+r0),4273172u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4273177u);
if(!zf)goto L413454;
goto L41341f;
L41341a:steps+=3;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(20u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(!zf)goto L413454;
L41341f:steps+=3;
r0=LD(u32,4,(12u+r6),4273183u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4273186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41343d;
L413427:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41343d;
goto L41342b;
L41342a:steps+=1;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(611583032u+r3),4273194u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L413430;
L41342b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4273195u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413454;
L413430:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4273209u,4273204u);r4=p;pc=t;goto out;}
L413436:steps+=1;
{u32 x=LD(u8,1,(0u+r0),4273206u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4273206u);}
L413439:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L413454;
L41343d:steps+=2;
r1=LD(u32,4,(7980672u),4273213u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273219u);r4=p;}
goto L413444;
L413442:steps+=2;
{u32 x=LD(u8,1,(106u+r1),4273218u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(106u+r1),z,4273218u);}
{u32 x=LD(u32,4,(4294967272u+r6),4273221u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r6),z,4273221u);}
{pc=4273224u;goto out_flags;}
L413444:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4273220u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4273222u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4273228u,4273223u);r4=p;pc=t;goto out;}
L41344c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4273230u);
{if(steps>=X->end){pc=4273183u;goto out_flags;}goto L41341f;}
L413454:steps+=2;
r2=LD(u32,4,(8547524u),4273236u);
r6=LD(u32,4,(120u+r2),4273242u);
goto L41345d;
L413458:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4273240u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4273240u);}
if(cf)goto L4134d5;
L41345d:steps+=3;
r0=LD(u32,4,(12u+r6),4273245u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4273251u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L413466:steps+=1;
if(!cf)goto L4134b8;
L413468:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4134b8;
L41346c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4273260u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41347e;
L413471:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4273274u,4273269u);r4=p;pc=t;goto out;}
L413476:steps+=1;
if((cf|zf))goto L4134ae;
L413478:steps+=1;
{u32 x=LD(u8,1,(0u+r0),4273272u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4273272u);}
L41347a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4134b8;
L41347e:steps+=4;
r0=LD(u32,4,(8u+r0),4273278u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4273283u);
if(!zf)goto L4134be;
goto L413489;
L413484:steps+=3;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(!zf)goto L4134be;
L413489:steps+=4;
r0=LD(u32,4,(12u+r6),4273289u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4273295u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4134aa;
L413494:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4134aa;
L413498:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4273304u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4134be;
L41349d:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4273318u,4273313u);r4=p;pc=t;goto out;}
L4134a4:steps+=1;
{u32 x=LD(u8,1,(0u+r0),4273316u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4273316u);}
L4134a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4134be;
L4134aa:steps+=5;
r0=LD(u32,4,(7980672u),4273322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273327u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4273328u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4273330u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4273336u,4273331u);r4=p;pc=t;goto out;}
L4134ae:steps+=2;
{u32 x=LD(u8,1,(106u+r0),4273326u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(106u+r0),z,4273326u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(4294967272u+r6),4273329u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
L4134b4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4273332u;if(X->exec(X->cpu,9,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4273332u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=4273333u;X->fault=2;goto fault;
L4134b6:steps+=3;
{u32 x=r0,y=(610044160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4273341u;X->fault=2;goto fault;
L4134b8:steps+=2;
ST(u32,4,(16u+r4),r3,4273336u);
{if(steps>=X->end){pc=4273289u;goto out_flags;}goto L413489;}
L4134be:steps+=6;
r1=LD(u32,4,(8547524u),4273342u);
r6=LD(u32,4,(120u+r1),4273348u);
r0=LD(u32,4,(12u+r6),4273351u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4273357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4134ef;
goto L4134d2;
L4134ce:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(29u+r3),4273359u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r3),z,4273359u);}
L4134d2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4134ef;
goto L4134d6;
L4134d5:steps+=1;
{u32 x=LD(u32,4,(225707064u+r3),4273365u),y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(225707064u+r3),z,4273365u);}
goto L4134db;
L4134d6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4273366u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4134e8;
L4134db:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4273380u,4273375u);r4=p;pc=t;goto out;}
L4134de:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4273380u,4273375u);r4=p;pc=t;goto out;}
L4134e4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4134ef;
L4134e8:steps+=3;
r3=LD(u32,4,(8u+r0),4273384u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41351f;
L4134ef:steps+=4;
r0=LD(u32,4,(12u+r6),4273391u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4273397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L413510;
goto L4134fa;
L4134f6:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(22u+r3),4273399u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4273399u);}
L4134fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413510;
L4134fe:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4273406u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41351f;
L413503:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4273420u,4273415u);r4=p;pc=t;goto out;}
L41350a:steps+=1;
{u32 x=LD(u8,1,(0u+r0),4273418u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4273418u);}
L41350c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41351f;
L413510:steps+=1;
r2=LD(u32,4,(7980672u),4273424u);
goto L413516;
L413514:steps+=1;
if(!sf)goto L413516;
L413516:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4273430u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4273431u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4273433u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4273439u,4273434u);r4=p;pc=t;goto out;}
L41351f:steps+=9;
r0=LD(u32,4,(16u+r4),4273439u);
r1=LD(u32,4,(20u+r4),4273443u);
r2=LD(u32,4,(16u+r5),4273447u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4273450u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273451u);r4=p;}
r0=LD(u32,4,(8u+r5),4273452u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273455u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4273459u),p=r4-4;ST(u32,4,p,4273462u,4273459u);r4=p;pc=t;goto out;}
L413524:steps+=9;
{u32 x=r4,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(20u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=LD(u32,4,(16u+r5),4273447u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4273450u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273451u);r4=p;}
r0=LD(u32,4,(8u+r5),4273452u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273455u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4273459u),p=r4-4;ST(u32,4,p,4273462u,4273459u);r4=p;pc=t;goto out;}
L413532:steps+=9;
{u32 x=((r3>>8)&255u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4273460u);r4=p;}
{u32 x=((r0>>0)&255u),y=(95u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4273463u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4273466u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4273469u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4273470u);r4+=4;goto out;}
L413536:steps+=7;
{u32 x=LD(u32,4,r4,4273462u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4273463u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4273466u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4273469u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4273470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4273472u:goto L413540;
case 4273476u:goto L413544;
case 4273478u:goto L413546;
case 4273496u:goto L413558;
case 4273500u:goto L41355c;
case 4273504u:goto L413560;
case 4273509u:goto L413565;
case 4273514u:goto L41356a;
case 4273518u:goto L41356e;
case 4273522u:goto L413572;
case 4273528u:goto L413578;
case 4273529u:goto L413579;
case 4273537u:goto L413581;
case 4273541u:goto L413585;
case 4273544u:goto L413588;
case 4273546u:goto L41358a;
case 4273555u:goto L413593;
case 4273559u:goto L413597;
case 4273560u:goto L413598;
case 4273574u:goto L4135a6;
case 4273578u:goto L4135aa;
case 4273593u:goto L4135b9;
case 4273606u:goto L4135c6;
case 4273613u:goto L4135cd;
case 4273620u:goto L4135d4;
default:goto out_flags;}
L413540:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4273472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L413546;
L413544:steps+=1;
X->fpc=4273476u;X->fault=2;goto fault;
L413546:steps+=9;
r0=LD(u32,4,(8547524u),4273478u);
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4273486u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4273487u);r4=p;}
r6=LD(u32,4,(120u+r0),4273488u);
r0=LD(u32,4,(12u+r6),4273491u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4273494u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4273497u);r4=p;}
if(!cf)goto L4135a6;
goto L41355c;
L413558:steps+=2;
{u32 x=LD(u8,1,(115u+r7),4273496u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(115u+r7),z,4273496u);}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L41355c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4135a6;
L413560:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4273504u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413572;
L413565:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4273518u,4273513u);r4=p;pc=t;goto out;}
L41356a:steps+=8;
{u32 x=LD(u8,1,(3229941808u),4273514u),y=(116u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3229941808u),z,4273514u);}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4273523u);r4+=4;r0=x;}
{u32 x=LD(u8,1,(2335274459u+r5),4273524u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2335274459u+r5),z,4273524u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(22u+r3),4273534u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4273534u);}
goto L413581;
L41356e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4135a6;
L413572:steps+=3;
r3=LD(u32,4,(8u+r0),4273522u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4135aa;
goto L413579;
L413578:steps+=2;
{u32 x=LD(u32,4,(1178274886u+r3),4273528u),y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1178274886u+r3),z,4273528u);}
{u32 x=LD(u8,1,(22u+r3),4273534u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(22u+r3),z,4273534u);}
goto L413581;
L413579:steps+=3;
r0=LD(u32,4,(12u+r6),4273529u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4273532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L413597;
L413581:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413597;
L413585:steps+=1;
{u32 x=LD(u32,4,(0u+r0),4273541u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L413588:steps+=1;
if(zf)goto L4135aa;
L41358a:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4273555u,4273550u);r4=p;pc=t;goto out;}
L413593:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4135aa;
L413597:steps+=5;
r1=LD(u32,4,(7980672u),4273559u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273565u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4273566u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4273568u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4273574u,4273569u);r4=p;pc=t;goto out;}
L413598:steps+=5;
{u32 x=r0,y=(7980672u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273565u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4273566u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4273568u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4273574u,4273569u);r4=p;pc=t;goto out;}
L4135a6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4273529u;goto out_flags;}goto L413579;}
L4135aa:steps+=4;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4273582u);r4=p;}
r7=2u;
{u32 t=7124496u,p=r4-4;ST(u32,4,p,4273593u,4273588u);r4=p;pc=t;goto out;}
L4135b9:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4273593u;if(X->exec(X->cpu,4,67216238182436ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4273593u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r5),4273597u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273600u);r4=p;}
r1=LD(u32,4,(8u+r5),4273601u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4273604u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4273604u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4273607u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),4273610u),p=r4-4;ST(u32,4,p,4273613u,4273610u);r4=p;pc=t;goto out;}
L4135c6:steps+=3;
{u32 x=((r0>>0)&255u),y=(83u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),4273610u),p=r4-4;ST(u32,4,p,4273613u,4273610u);r4=p;pc=t;goto out;}
L4135cd:steps+=5;
{u32 x=LD(u32,4,r4,4273613u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4273614u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4273617u);r4+=4;r3=x;}
r4=r5;
L4135d4:steps+=2;
{u32 x=LD(u32,4,r4,4273620u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4273621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4135e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4273632u:goto L4135e0;
case 4273636u:goto L4135e4;
case 4273638u:goto L4135e6;
case 4273648u:goto L4135f0;
case 4273654u:goto L4135f6;
case 4273668u:goto L413604;
case 4273684u:goto L413614;
case 4273696u:goto L413620;
case 4273702u:goto L413626;
case 4273712u:goto L413630;
case 4273713u:goto L413631;
case 4273717u:goto L413635;
case 4273722u:goto L41363a;
case 4273726u:goto L41363e;
case 4273731u:goto L413643;
case 4273735u:goto L413647;
case 4273746u:goto L413652;
case 4273754u:goto L41365a;
case 4273758u:goto L41365e;
case 4273763u:goto L413663;
case 4273772u:goto L41366c;
case 4273776u:goto L413670;
case 4273791u:goto L41367f;
case 4273797u:goto L413685;
case 4273836u:goto L4136ac;
case 4273840u:goto L4136b0;
case 4273845u:goto L4136b5;
case 4273853u:goto L4136bd;
case 4273858u:goto L4136c2;
case 4273862u:goto L4136c6;
case 4273870u:goto L4136ce;
case 4273872u:goto L4136d0;
case 4273883u:goto L4136db;
case 4273890u:goto L4136e2;
case 4273892u:goto L4136e4;
case 4273896u:goto L4136e8;
case 4273911u:goto L4136f7;
case 4273920u:goto L413700;
case 4273929u:goto L413709;
case 4273942u:goto L413716;
case 4273965u:goto L41372d;
case 4273972u:goto L413734;
case 4273982u:goto L41373e;
case 4273985u:goto L413741;
case 4274013u:goto L41375d;
default:goto out_flags;}
L4135e0:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4273632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4135e6;
L4135e4:steps+=1;
X->fpc=4273636u;X->fault=2;goto fault;
L4135e6:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4273638u);r4=p;}
{u32 x=7947864u,p=r4-4;ST(u32,4,p,x,4273640u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4273645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273651u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4273655u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,4273662u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4273666u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4273667u);r4=p;}
goto L413604;
L4135f0:steps+=3;
{u32 x=LD(u8,1,(0u+r0),4273648u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4273648u);}
{u32 x=LD(u8,1,(4294967171u+r0),4273650u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967171u+r0),z,4273650u);}
X->fpc=4273653u;X->fault=2;goto fault;
L4135f6:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273654u);r4=p;}
r0=LD(u32,4,(8474856u),4273655u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,4273662u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4273666u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4273667u);r4=p;}
L413604:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4273668u);r4=p;}
r0=LD(u32,4,(8474856u),4273669u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273676u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4273681u);
r0=LD(u32,4,(8u+r5),4273687u);
r1=LD(u32,4,(8547524u),4273690u);
goto L413620;
L413614:steps+=3;
{u32 x=LD(u8,1,(0u+r0),4273684u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4273684u);}
{u32 x=LD(u8,1,(227215429u+r3),4273686u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(227215429u+r3),z,4273686u);}
X->fpc=4273692u;X->fault=2;goto fault;
L413620:steps+=6;
r6=LD(u32,4,(120u+r1),4273696u);
ST(u32,4,(24u+r4),r0,4273699u);
r0=LD(u32,4,(12u+r6),4273703u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4273708u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41367f;
goto L413631;
L413626:steps+=3;
{u32 x=LD(u8,1,(3677555782u+r3),4273702u),y=(((r1>>0)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3677555782u+r3),z,4273702u);}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4273708u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41367f;
goto L413631;
L413630:steps+=1;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L413631:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41367f;
L413635:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4273717u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413647;
L41363a:steps+=1;
r7=(28u+r4);
L41363e:steps+=1;
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4273731u,4273726u);r4=p;pc=t;goto out;}
L413643:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41367f;
L413647:steps+=4;
r0=LD(u32,4,(8u+r0),4273735u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4273740u);
if(!zf)goto L413685;
L413652:steps+=3;
r0=LD(u32,4,(12u+r6),4273746u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4273749u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L413670;
L41365a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413670;
L41365e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4273758u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413685;
L413663:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4273772u,4273767u);r4=p;pc=t;goto out;}
L41366c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L413685;
L413670:steps+=5;
r2=LD(u32,4,(7980672u),4273776u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4273782u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4273783u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4273785u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4273791u,4273786u);r4=p;pc=t;goto out;}
L41367f:steps+=2;
ST(u32,4,(20u+r4),r3,4273791u);
{if(steps>=X->end){pc=4273746u;goto out_flags;}goto L413652;}
L413685:steps+=10;
ST(u32,4,(84u+r4),15u,4273797u);
ST(u32,4,(80u+r4),r3,4273805u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4273809u);
ST(u32,4,(104u+r4),r3,4273813u);
r0=LD(u32,4,(8547524u),4273817u);
r7=LD(u32,4,(120u+r0),4273822u);
r6=LD(u32,4,(12u+r7),4273825u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4273831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4136e8;
L4136ac:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4136e8;
L4136b0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4273840u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4136bd;
L4136b5:steps+=3;
r6=LD(u32,4,(8u+r6),4273845u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4136e4;
L4136bd:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4273858u,4273853u);r4=p;pc=t;goto out;}
L4136c2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4136ce;
L4136c6:steps+=3;
r6=LD(u32,4,(8u+r6),4273862u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4136d0;
L4136ce:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4136d0:steps+=4;
r0=LD(u32,4,(16u+r7),4273872u);
r1=LD(u32,4,(60u+r0),4273875u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4273878u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4136e4;
L4136db:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4273890u,4273885u);r4=p;pc=t;goto out;}
L4136e2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4136e4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4136f7;
L4136e8:steps+=5;
r2=LD(u32,4,(7980676u),4273896u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4273902u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4273903u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4273905u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4273911u,4273906u);r4=p;pc=t;goto out;}
L4136f7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L413700:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4273920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4273920u;goto out_flags;}goto L413700;}
L413709:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273931u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4273932u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4273942u,4273937u);r4=p;pc=t;goto out;}
L413716:steps+=8;
r1=LD(u32,4,(20u+r4),4273942u);
r2=LD(u32,4,(16u+r5),4273946u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4273953u);r4=p;}
r0=LD(u32,4,(28u+r4),4273954u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273958u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4273962u),p=r4-4;ST(u32,4,p,4273965u,4273962u);r4=p;pc=t;goto out;}
L41372d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4273965u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L413741;
L413734:steps+=3;
r1=LD(u32,4,(64u+r4),4273972u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4273976u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4273982u,4273977u);r4=p;pc=t;goto out;}
L41373e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413741:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(96u+r4),4273987u);
ST(u32,4,(0u+X->fs),r1,4273991u);
{u32 x=LD(u32,4,r4,4273998u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4273999u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4274000u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4274001u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),4274002u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4274013u,4274008u);r4=p;pc=t;goto out;}
L41375d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4274015u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4274016u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4274032u:goto L413770;
case 4274060u:goto L41378c;
case 4274064u:goto L413790;
case 4274069u:goto L413795;
case 4274078u:goto L41379e;
case 4274082u:goto L4137a2;
case 4274093u:goto L4137ad;
case 4274101u:goto L4137b5;
case 4274105u:goto L4137b9;
case 4274110u:goto L4137be;
case 4274119u:goto L4137c7;
case 4274123u:goto L4137cb;
case 4274138u:goto L4137da;
case 4274148u:goto L4137e4;
case 4274168u:goto L4137f8;
case 4274172u:goto L4137fc;
case 4274177u:goto L413801;
case 4274185u:goto L413809;
case 4274190u:goto L41380e;
case 4274194u:goto L413812;
case 4274202u:goto L41381a;
case 4274204u:goto L41381c;
case 4274215u:goto L413827;
case 4274222u:goto L41382e;
case 4274226u:goto L413832;
case 4274241u:goto L413841;
case 4274258u:goto L413852;
default:goto out_flags;}
L413770:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4274032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4274038u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4274046u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4274047u);r4=p;}
r6=LD(u32,4,(120u+r0),4274048u);
r0=LD(u32,4,(12u+r6),4274051u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4274054u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4274057u);r4=p;}
if(!cf)goto L4137da;
L41378c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4137da;
L413790:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4274064u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4137a2;
L413795:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4274078u,4274073u);r4=p;pc=t;goto out;}
L41379e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4137da;
L4137a2:steps+=4;
r0=LD(u32,4,(8u+r0),4274082u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4274087u);
if(!zf)goto L4137e4;
L4137ad:steps+=3;
r0=LD(u32,4,(12u+r6),4274093u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4274096u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4137cb;
L4137b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4137cb;
L4137b9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4274105u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4137e4;
L4137be:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4274119u,4274114u);r4=p;pc=t;goto out;}
L4137c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4137e4;
L4137cb:steps+=5;
r1=LD(u32,4,(7980672u),4274123u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4274129u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4274130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4274132u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4274138u,4274133u);r4=p;pc=t;goto out;}
L4137da:steps+=2;
ST(u32,4,(12u+r4),0u,4274138u);
{if(steps>=X->end){pc=4274093u;goto out_flags;}goto L4137ad;}
L4137e4:steps+=6;
r2=LD(u32,4,(8547524u),4274148u);
r7=LD(u32,4,(120u+r2),4274154u);
r6=LD(u32,4,(12u+r7),4274157u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4274163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L413832;
L4137f8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413832;
L4137fc:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4274172u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L413809;
L413801:steps+=3;
r6=LD(u32,4,(8u+r6),4274177u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L41382e;
L413809:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4274190u,4274185u);r4=p;pc=t;goto out;}
L41380e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41381a;
L413812:steps+=3;
r6=LD(u32,4,(8u+r6),4274194u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L41381c;
L41381a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L41381c:steps+=4;
r0=LD(u32,4,(16u+r7),4274204u);
r1=LD(u32,4,(60u+r0),4274207u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4274210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41382e;
L413827:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4274222u,4274217u);r4=p;pc=t;goto out;}
L41382e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L413841;
L413832:steps+=5;
r2=LD(u32,4,(7980676u),4274226u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4274232u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4274233u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4274235u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4274241u,4274236u);r4=p;pc=t;goto out;}
L413841:steps+=7;
r0=LD(u32,4,(12u+r4),4274241u);
r2=LD(u32,4,(8u+r5),4274245u);
r1=LD(u32,4,(16u+r5),4274248u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4274251u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274252u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),4274255u),p=r4-4;ST(u32,4,p,4274258u,4274255u);r4=p;pc=t;goto out;}
L413852:steps+=16;
r1=LD(u32,4,(8547524u),4274258u);
r1=LD(u32,4,(120u+r1),4274264u);
r6=LD(u32,4,(8u+r1),4274267u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,4274277u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),1u,4274278u);
r0=1u;
ST(u32,4,(8u+r6),r2,4274289u);
{u32 x=LD(u32,4,(8u+r1),4274292u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4274292u);}
{u32 x=LD(u32,4,r4,4274296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4274297u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4274300u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4274301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4274304u:goto L413880;
case 4274385u:goto L4138d1;
case 4274389u:goto L4138d5;
case 4274394u:goto L4138da;
case 4274403u:goto L4138e3;
case 4274407u:goto L4138e7;
case 4274418u:goto L4138f2;
case 4274426u:goto L4138fa;
case 4274430u:goto L4138fe;
case 4274435u:goto L413903;
case 4274444u:goto L41390c;
case 4274448u:goto L413910;
case 4274463u:goto L41391f;
case 4274469u:goto L413925;
case 4274508u:goto L41394c;
case 4274512u:goto L413950;
case 4274517u:goto L413955;
case 4274525u:goto L41395d;
case 4274530u:goto L413962;
case 4274534u:goto L413966;
case 4274542u:goto L41396e;
case 4274544u:goto L413970;
case 4274555u:goto L41397b;
case 4274562u:goto L413982;
case 4274564u:goto L413984;
case 4274568u:goto L413988;
case 4274583u:goto L413997;
case 4274592u:goto L4139a0;
case 4274601u:goto L4139a9;
case 4274614u:goto L4139b6;
case 4274637u:goto L4139cd;
case 4274679u:goto L4139f7;
case 4274689u:goto L413a01;
case 4274692u:goto L413a04;
case 4274723u:goto L413a23;
default:goto out_flags;}
L413880:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4274304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4274310u);r4=p;}
{u32 x=7947816u,p=r4-4;ST(u32,4,p,x,4274312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4274317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274323u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4274327u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,4274334u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4274338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4274339u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4274340u);r4=p;}
r0=LD(u32,4,(8474856u),4274341u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274348u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4274353u);
r0=LD(u32,4,(8u+r5),4274359u);
r1=LD(u32,4,(8547524u),4274362u);
r6=LD(u32,4,(120u+r1),4274368u);
ST(u32,4,(24u+r4),r0,4274371u);
r0=LD(u32,4,(12u+r6),4274375u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4274380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41391f;
L4138d1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41391f;
L4138d5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4274389u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4138e7;
L4138da:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4274403u,4274398u);r4=p;pc=t;goto out;}
L4138e3:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41391f;
L4138e7:steps+=4;
r0=LD(u32,4,(8u+r0),4274407u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4274412u);
if(!zf)goto L413925;
L4138f2:steps+=3;
r0=LD(u32,4,(12u+r6),4274418u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4274421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L413910;
L4138fa:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413910;
L4138fe:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4274430u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413925;
L413903:steps+=2;
r7=(44u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4274444u,4274439u);r4=p;pc=t;goto out;}
L41390c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L413925;
L413910:steps+=5;
r2=LD(u32,4,(7980672u),4274448u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4274454u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4274455u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4274457u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4274463u,4274458u);r4=p;pc=t;goto out;}
L41391f:steps+=2;
ST(u32,4,(20u+r4),r3,4274463u);
{if(steps>=X->end){pc=4274418u;goto out_flags;}goto L4138f2;}
L413925:steps+=10;
ST(u32,4,(84u+r4),15u,4274469u);
ST(u32,4,(80u+r4),r3,4274477u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4274481u);
ST(u32,4,(104u+r4),r3,4274485u);
r0=LD(u32,4,(8547524u),4274489u);
r7=LD(u32,4,(120u+r0),4274494u);
r6=LD(u32,4,(12u+r7),4274497u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4274503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L413988;
L41394c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L413988;
L413950:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4274512u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41395d;
L413955:steps+=3;
r6=LD(u32,4,(8u+r6),4274517u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L413984;
L41395d:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4274530u,4274525u);r4=p;pc=t;goto out;}
L413962:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41396e;
L413966:steps+=3;
r6=LD(u32,4,(8u+r6),4274534u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L413970;
L41396e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L413970:steps+=4;
r0=LD(u32,4,(16u+r7),4274544u);
r1=LD(u32,4,(60u+r0),4274547u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4274550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L413984;
L41397b:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4274562u,4274557u);r4=p;pc=t;goto out;}
L413982:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L413984:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L413997;
L413988:steps+=5;
r2=LD(u32,4,(7980676u),4274568u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4274574u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4274575u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4274577u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4274583u,4274578u);r4=p;pc=t;goto out;}
L413997:steps+=3;
r0=r6;
r1=(1u+r0);
r4=(0u+r4);
L4139a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4274592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4274592u;goto out_flags;}goto L4139a0;}
L4139a9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274603u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4274604u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4274614u,4274609u);r4=p;pc=t;goto out;}
L4139b6:steps+=8;
r1=LD(u32,4,(20u+r4),4274614u);
r2=LD(u32,4,(16u+r5),4274618u);
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274625u);r4=p;}
r0=LD(u32,4,(28u+r4),4274626u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4274630u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4274634u),p=r4-4;ST(u32,4,p,4274637u,4274634u);r4=p;pc=t;goto out;}
L4139cd:steps+=12;
r1=LD(u32,4,(8547524u),4274637u);
r1=LD(u32,4,(120u+r1),4274643u);
r6=LD(u32,4,(8u+r1),4274646u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=16u;
ST(u32,4,(0u+r6),1u,4274661u);
ST(u32,4,(8u+r6),r2,4274667u);
{u32 x=LD(u32,4,(8u+r1),4274670u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4274670u);}
{u32 x=LD(u32,4,(84u+r4),4274673u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L413a04;
L4139f7:steps+=3;
r0=LD(u32,4,(64u+r4),4274679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274683u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4274689u,4274684u);r4=p;pc=t;goto out;}
L413a01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413a04:steps+=10;
r0=1u;
r1=LD(u32,4,(96u+r4),4274697u);
ST(u32,4,(0u+X->fs),r1,4274701u);
{u32 x=LD(u32,4,r4,4274708u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4274709u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4274710u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4274711u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),4274712u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4274723u,4274718u);r4=p;pc=t;goto out;}
L413a23:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4274725u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4274726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4274816u:goto L413a80;
case 4274832u:goto L413a90;
case 4274838u:goto L413a96;
case 4274847u:goto L413a9f;
case 4274850u:goto L413aa2;
case 4274933u:goto L413af5;
default:goto out_flags;}
L413a80:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),15u,4274818u);
ST(u32,4,(20u+r0),r1,4274825u);
ST(u8,1,(4u+r0),((r1>>0)&255u),4274828u);
{pc=LD(u32,4,r4,4274831u);r4+=4;goto out;}
L413a90:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4274832u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L413aa2;
L413a96:steps+=3;
r0=LD(u32,4,(4u+r6),4274838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4274841u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4274847u,4274842u);r4=p;pc=t;goto out;}
L413a9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413aa2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4274852u);
ST(u32,4,(20u+r6),r0,4274859u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4274862u);
{pc=LD(u32,4,r4,4274865u);r4+=4;goto out;}
L413af5:steps+=5;
r2=LD(u32,4,(12u+r4),4274933u);
ST(u32,4,(0u+r2),r0,4274937u);
{u32 x=LD(u32,4,r4,4274939u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4274940u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4274941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4274992u:goto L413b30;
case 4275029u:goto L413b55;
case 4275043u:goto L413b63;
case 4275044u:goto L413b64;
case 4275086u:goto L413b8e;
case 4275109u:goto L413ba5;
case 4275123u:goto L413bb3;
case 4275124u:goto L413bb4;
default:goto out_flags;}
L413b30:steps+=2;
r0=LD(u32,4,(0u+r0),4274992u);
{pc=LD(u32,4,r4,4274994u);r4+=4;goto out;}
L413b55:steps+=6;
r6=LD(u32,4,(0u+r2),4275029u);
ST(u32,4,(0u+r1),r6,4275031u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4275029u;goto out_flags;}goto L413b55;}
L413b63:steps+=1;
{u32 x=LD(u32,4,r4,4275043u);r4+=4;r6=x;}
L413b64:steps+=1;
{pc=LD(u32,4,r4,4275044u);r4+=4;goto out;}
L413b8e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4275088u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4275089u);r4+=4;goto out;}
L413ba5:steps+=6;
r6=LD(u32,4,(0u+r2),4275109u);
ST(u32,4,(0u+r1),r6,4275111u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4275109u;goto out_flags;}goto L413ba5;}
L413bb3:steps+=1;
{u32 x=LD(u32,4,r4,4275123u);r4+=4;r6=x;}
L413bb4:steps+=1;
{pc=LD(u32,4,r4,4275124u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275168u:goto L413be0;
default:goto out_flags;}
L413be0:steps+=2;
r0=LD(u32,4,(0u+r1),4275168u);
{pc=LD(u32,4,(308u+r0),4275170u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275184u:goto L413bf0;
default:goto out_flags;}
L413bf0:steps+=2;
r0=LD(u32,4,(0u+r1),4275184u);
{pc=LD(u32,4,(324u+r0),4275186u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275200u:goto L413c00;
default:goto out_flags;}
L413c00:steps+=2;
r0=LD(u32,4,(0u+r1),4275200u);
{pc=LD(u32,4,(340u+r0),4275202u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275216u:goto L413c10;
default:goto out_flags;}
L413c10:steps+=2;
r0=LD(u32,4,(0u+r1),4275216u);
{pc=LD(u32,4,(356u+r0),4275218u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275232u:goto L413c20;
default:goto out_flags;}
L413c20:steps+=2;
r0=LD(u32,4,(0u+r1),4275232u);
{pc=LD(u32,4,(372u+r0),4275234u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275248u:goto L413c30;
default:goto out_flags;}
L413c30:steps+=2;
r0=LD(u32,4,(0u+r1),4275248u);
{pc=LD(u32,4,(388u+r0),4275250u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275264u:goto L413c40;
default:goto out_flags;}
L413c40:steps+=2;
r0=LD(u32,4,(0u+r1),4275264u);
{pc=LD(u32,4,(280u+r0),4275266u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275280u:goto L413c50;
default:goto out_flags;}
L413c50:steps+=2;
r0=LD(u32,4,(0u+r1),4275280u);
{pc=LD(u32,4,(296u+r0),4275282u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275296u:goto L413c60;
default:goto out_flags;}
L413c60:steps+=2;
r0=LD(u32,4,(0u+r1),4275296u);
{pc=LD(u32,4,(312u+r0),4275298u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275312u:goto L413c70;
default:goto out_flags;}
L413c70:steps+=2;
r0=LD(u32,4,(0u+r1),4275312u);
{pc=LD(u32,4,(328u+r0),4275314u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275328u:goto L413c80;
default:goto out_flags;}
L413c80:steps+=2;
r0=LD(u32,4,(0u+r1),4275328u);
{pc=LD(u32,4,(344u+r0),4275330u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275344u:goto L413c90;
default:goto out_flags;}
L413c90:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4248896u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275360u:goto L413ca0;
default:goto out_flags;}
L413ca0:steps+=2;
r0=LD(u32,4,(0u+r1),4275360u);
{pc=LD(u32,4,(360u+r0),4275362u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275376u:goto L413cb0;
default:goto out_flags;}
L413cb0:steps+=2;
r0=LD(u32,4,(0u+r1),4275376u);
{pc=LD(u32,4,(376u+r0),4275378u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275392u:goto L413cc0;
default:goto out_flags;}
L413cc0:steps+=2;
r0=LD(u32,4,(0u+r1),4275392u);
{pc=LD(u32,4,(392u+r0),4275394u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275408u:goto L413cd0;
default:goto out_flags;}
L413cd0:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4240528u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275424u:goto L413ce0;
default:goto out_flags;}
L413ce0:steps+=2;
r0=LD(u32,4,(0u+r1),4275424u);
{pc=LD(u32,4,(284u+r0),4275426u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275440u:goto L413cf0;
default:goto out_flags;}
L413cf0:steps+=2;
r0=LD(u32,4,(0u+r1),4275440u);
{pc=LD(u32,4,(160u+r0),4275442u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275456u:goto L413d00;
default:goto out_flags;}
L413d00:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4239792u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275472u:goto L413d10;
default:goto out_flags;}
L413d10:steps+=2;
r0=LD(u32,4,(0u+r1),4275472u);
{pc=LD(u32,4,(300u+r0),4275474u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275488u:goto L413d20;
default:goto out_flags;}
L413d20:steps+=2;
r0=LD(u32,4,(0u+r1),4275488u);
{pc=LD(u32,4,(316u+r0),4275490u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275504u:goto L413d30;
default:goto out_flags;}
L413d30:steps+=2;
r0=LD(u32,4,(0u+r1),4275504u);
{pc=LD(u32,4,(68u+r0),4275506u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275520u:goto L413d40;
default:goto out_flags;}
L413d40:steps+=2;
r0=LD(u32,4,(0u+r1),4275520u);
{pc=LD(u32,4,(332u+r0),4275522u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275536u:goto L413d50;
default:goto out_flags;}
L413d50:steps+=2;
r0=LD(u32,4,(0u+r1),4275536u);
{pc=LD(u32,4,(348u+r0),4275538u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275552u:goto L413d60;
default:goto out_flags;}
L413d60:steps+=2;
r0=LD(u32,4,(0u+r1),4275552u);
{pc=LD(u32,4,(364u+r0),4275554u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275568u:goto L413d70;
default:goto out_flags;}
L413d70:steps+=2;
r0=LD(u32,4,(0u+r1),4275568u);
{pc=LD(u32,4,(380u+r0),4275570u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275584u:goto L413d80;
default:goto out_flags;}
L413d80:steps+=2;
r0=LD(u32,4,(0u+r1),4275584u);
{pc=LD(u32,4,(288u+r0),4275586u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275600u:goto L413d90;
default:goto out_flags;}
L413d90:steps+=2;
r0=LD(u32,4,(0u+r1),4275600u);
{pc=LD(u32,4,(304u+r0),4275602u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275616u:goto L413da0;
default:goto out_flags;}
L413da0:steps+=2;
r0=LD(u32,4,(0u+r1),4275616u);
{pc=LD(u32,4,(320u+r0),4275618u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275632u:goto L413db0;
default:goto out_flags;}
L413db0:steps+=2;
r0=LD(u32,4,(0u+r1),4275632u);
{pc=LD(u32,4,(336u+r0),4275634u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275648u:goto L413dc0;
default:goto out_flags;}
L413dc0:steps+=2;
r0=LD(u32,4,(0u+r1),4275648u);
{pc=LD(u32,4,(352u+r0),4275650u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275664u:goto L413dd0;
default:goto out_flags;}
L413dd0:steps+=2;
r0=LD(u32,4,(0u+r1),4275664u);
{pc=LD(u32,4,(368u+r0),4275666u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275680u:goto L413de0;
default:goto out_flags;}
L413de0:steps+=2;
r0=LD(u32,4,(0u+r1),4275680u);
{pc=LD(u32,4,(384u+r0),4275682u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275696u:goto L413df0;
default:goto out_flags;}
L413df0:steps+=2;
r0=LD(u32,4,(0u+r1),4275696u);
{pc=LD(u32,4,(152u+r0),4275698u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275712u:goto L413e00;
default:goto out_flags;}
L413e00:steps+=2;
r0=LD(u32,4,(0u+r1),4275712u);
{pc=LD(u32,4,(292u+r0),4275714u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275728u:goto L413e10;
default:goto out_flags;}
L413e10:steps+=2;
r0=8042164u;
{pc=LD(u32,4,r4,4275733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275744u:goto L413e20;
default:goto out_flags;}
L413e20:steps+=2;
r0=8042164u;
{pc=LD(u32,4,r4,4275749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275760u:goto L413e30;
case 4275776u:goto L413e40;
default:goto out_flags;}
L413e30:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4275762u);r4+=4;goto out;}
L413e40:steps+=1;
{pc=LD(u32,4,r4,4275776u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275792u:goto L413e50;
default:goto out_flags;}
L413e50:steps+=2;
r0=LD(u32,4,(44u+r1),4275792u);
{pc=LD(u32,4,r4,4275795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275808u:goto L413e60;
default:goto out_flags;}
L413e60:steps+=2;
r0=LD(u32,4,(48u+r1),4275808u);
{pc=LD(u32,4,r4,4275811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275824u:goto L413e70;
default:goto out_flags;}
L413e70:steps+=2;
r0=8042180u;
{pc=LD(u32,4,r4,4275829u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275840u:goto L413e80;
default:goto out_flags;}
L413e80:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4275840u)))<<0)&255u);
ST(u8,1,(227u+r1),((r0>>0)&255u),4275844u);
{pc=LD(u32,4,r4,4275850u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275856u:goto L413e90;
default:goto out_flags;}
L413e90:steps+=2;
r0=LD(u32,4,(472u+r0),4275856u);
{pc=LD(u32,4,r4,4275862u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f413eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4275888u:goto L413eb0;
case 4275937u:goto L413ee1;
case 4275979u:goto L413f0b;
case 4275985u:goto L413f11;
case 4275991u:goto L413f17;
case 4275997u:goto L413f1d;
case 4276003u:goto L413f23;
case 4276009u:goto L413f29;
case 4276015u:goto L413f2f;
case 4276048u:goto L413f50;
case 4276068u:goto L413f64;
case 4276089u:goto L413f79;
case 4276099u:goto L413f83;
case 4276102u:goto L413f86;
case 4276130u:goto L413fa2;
case 4276147u:goto L413fb3;
case 4276159u:goto L413fbf;
case 4276169u:goto L413fc9;
case 4276172u:goto L413fcc;
case 4276200u:goto L413fe8;
case 4276217u:goto L413ff9;
case 4276233u:goto L414009;
case 4276243u:goto L414013;
case 4276246u:goto L414016;
case 4276274u:goto L414032;
case 4276291u:goto L414043;
case 4276307u:goto L414053;
case 4276317u:goto L41405d;
case 4276320u:goto L414060;
case 4276348u:goto L41407c;
case 4276365u:goto L41408d;
case 4276381u:goto L41409d;
case 4276391u:goto L4140a7;
case 4276394u:goto L4140aa;
case 4276422u:goto L4140c6;
case 4276439u:goto L4140d7;
case 4276455u:goto L4140e7;
case 4276465u:goto L4140f1;
case 4276468u:goto L4140f4;
case 4276496u:goto L414110;
case 4276513u:goto L414121;
case 4276529u:goto L414131;
case 4276539u:goto L41413b;
case 4276542u:goto L41413e;
case 4276570u:goto L41415a;
case 4276587u:goto L41416b;
case 4276603u:goto L41417b;
case 4276613u:goto L414185;
case 4276616u:goto L414188;
case 4276644u:goto L4141a4;
case 4276661u:goto L4141b5;
case 4276677u:goto L4141c5;
case 4276687u:goto L4141cf;
case 4276690u:goto L4141d2;
case 4276718u:goto L4141ee;
case 4276735u:goto L4141ff;
case 4276751u:goto L41420f;
case 4276761u:goto L414219;
case 4276764u:goto L41421c;
case 4276792u:goto L414238;
case 4276809u:goto L414249;
case 4276821u:goto L414255;
case 4276831u:goto L41425f;
case 4276834u:goto L414262;
default:goto out_flags;}
L413eb0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4275888u);r4=p;}
{u32 x=7935824u,p=r4-4;ST(u32,4,p,x,4275890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4275895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275901u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4275905u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4275906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4275907u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4275908u);r4=p;}
r0=LD(u32,4,(8474856u),4275909u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275916u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4275921u);
r6=LD(u32,4,(76u+r4),4275927u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4275931u);r4=p;}
{u32 t=7119120u,p=r4-4;ST(u32,4,p,4275937u,4275932u);r4=p;pc=t;goto out;}
L413ee1:steps+=11;
r0=LD(u32,4,(80u+r4),4275937u);
r1=LD(u32,4,(84u+r4),4275941u);
r2=(20u+r4);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(68u+r4),r3,4275951u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4275955u);r4=p;}
ST(u32,4,(0u+r6),8042648u,4275956u);
ST(u32,4,(8546544u),r6,4275962u);
ST(u32,4,(44u+r6),r0,4275968u);
ST(u32,4,(40u+r6),r1,4275971u);
{u32 t=4280160u,p=r4-4;ST(u32,4,p,4275979u,4275974u);r4=p;pc=t;goto out;}
L413f0b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275979u);r4=p;}
{u32 t=4280800u,p=r4-4;ST(u32,4,p,4275985u,4275980u);r4=p;pc=t;goto out;}
L413f11:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275985u);r4=p;}
{u32 t=4281184u,p=r4-4;ST(u32,4,p,4275991u,4275986u);r4=p;pc=t;goto out;}
L413f17:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275991u);r4=p;}
{u32 t=4281568u,p=r4-4;ST(u32,4,p,4275997u,4275992u);r4=p;pc=t;goto out;}
L413f1d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4275997u);r4=p;}
{u32 t=4281952u,p=r4-4;ST(u32,4,p,4276003u,4275998u);r4=p;pc=t;goto out;}
L413f23:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276003u);r4=p;}
{u32 t=4282336u,p=r4-4;ST(u32,4,p,4276009u,4276004u);r4=p;pc=t;goto out;}
L413f29:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276009u);r4=p;}
{u32 t=4282720u,p=r4-4;ST(u32,4,p,4276015u,4276010u);r4=p;pc=t;goto out;}
L413f2f:steps+=8;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4276015u);r4=p;}
r5=15u;
{u32 x=8042268u,p=r4-4;ST(u32,4,p,x,4276022u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4276031u);
ST(u32,4,(56u+r4),r3,4276035u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4276039u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4276048u,4276043u);r4=p;pc=t;goto out;}
L413f50:steps+=6;
r0=(28u+r4);
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276055u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),1u,4276058u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4276068u,4276063u);r4=p;pc=t;goto out;}
L413f64:steps+=5;
r7=16u;
ST(u32,4,(0u+r0),4294967295u,4276073u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4276079u);
{u32 x=LD(u32,4,(52u+r4),4276083u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L413f86;
L413f79:steps+=3;
r1=LD(u32,4,(32u+r4),4276089u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4276093u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4276099u,4276094u);r4=p;pc=t;goto out;}
L413f83:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413f86:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4276102u);r4=p;}
{u32 x=8042284u,p=r4-4;ST(u32,4,p,x,4276104u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4276113u);
ST(u32,4,(56u+r4),r3,4276117u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4276121u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4276130u,4276125u);r4=p;pc=t;goto out;}
L413fa2:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4276134u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),2u,4276137u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4276147u,4276142u);r4=p;pc=t;goto out;}
L413fb3:steps+=4;
ST(u32,4,(0u+r0),r3,4276147u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4276149u);
{u32 x=LD(u32,4,(52u+r4),4276153u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L413fcc;
L413fbf:steps+=3;
r0=LD(u32,4,(32u+r4),4276159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276163u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4276169u,4276164u);r4=p;pc=t;goto out;}
L413fc9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L413fcc:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4276172u);r4=p;}
{u32 x=8042300u,p=r4-4;ST(u32,4,p,x,4276174u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4276183u);
ST(u32,4,(56u+r4),r3,4276187u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4276191u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4276200u,4276195u);r4=p;pc=t;goto out;}
L413fe8:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4276204u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),3u,4276207u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4276217u,4276212u);r4=p;pc=t;goto out;}
L413ff9:steps+=4;
ST(u32,4,(0u+r0),1u,4276217u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4276223u);
{u32 x=LD(u32,4,(52u+r4),4276227u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414016;
L414009:steps+=3;
r2=LD(u32,4,(32u+r4),4276233u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4276237u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4276243u,4276238u);r4=p;pc=t;goto out;}
L414013:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L414016:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4276246u);r4=p;}
{u32 x=8042308u,p=r4-4;ST(u32,4,p,x,4276248u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4276257u);
ST(u32,4,(56u+r4),r3,4276261u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4276265u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4276274u,4276269u);r4=p;pc=t;goto out;}
L414032:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276278u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),4u,4276281u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4276291u,4276286u);r4=p;pc=t;goto out;}
L414043:steps+=4;
ST(u32,4,(0u+r0),2u,4276291u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4276297u);
{u32 x=LD(u32,4,(52u+r4),4276301u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414060;
L414053:steps+=3;
r1=LD(u32,4,(32u+r4),4276307u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4276311u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4276317u,4276312u);r4=p;pc=t;goto out;}
L41405d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L414060:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4276320u);r4=p;}
{u32 x=8042324u,p=r4-4;ST(u32,4,p,x,4276322u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4276331u);
ST(u32,4,(56u+r4),r3,4276335u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4276339u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4276348u,4276343u);r4=p;pc=t;goto out;}
L41407c:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4276352u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),5u,4276355u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4276365u,4276360u);r4=p;pc=t;goto out;}
L41408d:steps+=4;
ST(u32,4,(0u+r0),3u,4276365u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4276371u);
{u32 x=LD(u32,4,(52u+r4),4276375u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4140aa;
L41409d:steps+=3;
r0=LD(u32,4,(32u+r4),4276381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276385u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4276391u,4276386u);r4=p;pc=t;goto out;}
L4140a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4140aa:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4276394u);r4=p;}
{u32 x=8042336u,p=r4-4;ST(u32,4,p,x,4276396u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4276405u);
ST(u32,4,(56u+r4),r3,4276409u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4276413u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4276422u,4276417u);r4=p;pc=t;goto out;}
L4140c6:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4276426u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),6u,4276429u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4276439u,4276434u);r4=p;pc=t;goto out;}
L4140d7:steps+=4;
ST(u32,4,(0u+r0),4u,4276439u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4276445u);
{u32 x=LD(u32,4,(52u+r4),4276449u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4140f4;
L4140e7:steps+=3;
r2=LD(u32,4,(32u+r4),4276455u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4276459u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4276465u,4276460u);r4=p;pc=t;goto out;}
L4140f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4140f4:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4276468u);r4=p;}
{u32 x=8042348u,p=r4-4;ST(u32,4,p,x,4276470u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4276479u);
ST(u32,4,(56u+r4),r3,4276483u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4276487u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4276496u,4276491u);r4=p;pc=t;goto out;}
L414110:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276500u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),7u,4276503u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4276513u,4276508u);r4=p;pc=t;goto out;}
L414121:steps+=4;
ST(u32,4,(0u+r0),5u,4276513u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4276519u);
{u32 x=LD(u32,4,(52u+r4),4276523u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41413e;
L414131:steps+=3;
r1=LD(u32,4,(32u+r4),4276529u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4276533u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4276539u,4276534u);r4=p;pc=t;goto out;}
L41413b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41413e:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4276542u);r4=p;}
{u32 x=8042356u,p=r4-4;ST(u32,4,p,x,4276544u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4276553u);
ST(u32,4,(56u+r4),r3,4276557u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4276561u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4276570u,4276565u);r4=p;pc=t;goto out;}
L41415a:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4276574u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),8u,4276577u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4276587u,4276582u);r4=p;pc=t;goto out;}
L41416b:steps+=4;
ST(u32,4,(0u+r0),6u,4276587u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4276593u);
{u32 x=LD(u32,4,(52u+r4),4276597u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414188;
L41417b:steps+=3;
r0=LD(u32,4,(32u+r4),4276603u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276607u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4276613u,4276608u);r4=p;pc=t;goto out;}
L414185:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L414188:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4276616u);r4=p;}
{u32 x=8042376u,p=r4-4;ST(u32,4,p,x,4276618u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4276627u);
ST(u32,4,(56u+r4),r3,4276631u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4276635u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4276644u,4276639u);r4=p;pc=t;goto out;}
L4141a4:steps+=5;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4276648u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),9u,4276651u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4276661u,4276656u);r4=p;pc=t;goto out;}
L4141b5:steps+=4;
ST(u32,4,(0u+r0),7u,4276661u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4276667u);
{u32 x=LD(u32,4,(52u+r4),4276671u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4141d2;
L4141c5:steps+=3;
r2=LD(u32,4,(32u+r4),4276677u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4276681u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4276687u,4276682u);r4=p;pc=t;goto out;}
L4141cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4141d2:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4276690u);r4=p;}
{u32 x=8042388u,p=r4-4;ST(u32,4,p,x,4276692u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4276701u);
ST(u32,4,(56u+r4),r3,4276705u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4276709u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4276718u,4276713u);r4=p;pc=t;goto out;}
L4141ee:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276722u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),10u,4276725u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4276735u,4276730u);r4=p;pc=t;goto out;}
L4141ff:steps+=4;
ST(u32,4,(0u+r0),8u,4276735u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4276741u);
{u32 x=LD(u32,4,(52u+r4),4276745u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41421c;
L41420f:steps+=3;
r1=LD(u32,4,(32u+r4),4276751u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4276755u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4276761u,4276756u);r4=p;pc=t;goto out;}
L414219:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41421c:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4276764u);r4=p;}
{u32 x=8042404u,p=r4-4;ST(u32,4,p,x,4276766u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,4276775u);
ST(u32,4,(56u+r4),r3,4276779u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4276783u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4276792u,4276787u);r4=p;pc=t;goto out;}
L414238:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4276796u);r4=p;}
r1=r6;
ST(u8,1,(72u+r4),11u,4276799u);
{u32 t=4214768u,p=r4-4;ST(u32,4,p,4276809u,4276804u);r4=p;pc=t;goto out;}
L414249:steps+=3;
ST(u32,4,(0u+r0),9u,4276809u);
{u32 x=LD(u32,4,(52u+r4),4276815u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414262;
L414255:steps+=3;
r0=LD(u32,4,(32u+r4),4276821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276825u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4276831u,4276826u);r4=p;pc=t;goto out;}
L41425f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L414262:steps+=13;
r0=LD(u32,4,(76u+r4),4276834u);
ST(u8,1,(56u+r0),((r3>>0)&255u),4276838u);
ST(u32,4,(48u+r0),4294967295u,4276841u);
ST(u32,4,(52u+r0),r3,4276848u);
r1=LD(u32,4,(60u+r4),4276851u);
ST(u32,4,(0u+X->fs),r1,4276855u);
{u32 x=LD(u32,4,r4,4276862u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4276863u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4276864u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4276865u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4276866u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4276870u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f414290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4276880u:goto L414290;
case 4276889u:goto L414299;
case 4276896u:goto L4142a0;
case 4276902u:goto L4142a6;
case 4276905u:goto L4142a9;
default:goto out_flags;}
L414290:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4276880u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4276883u);r4=p;}
{u32 t=4276912u,p=r4-4;ST(u32,4,p,4276889u,4276884u);r4=p;pc=t;goto out;}
L414299:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4276889u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4142a9;
L4142a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4276896u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4276902u,4276897u);r4=p;pc=t;goto out;}
L4142a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4142a9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4276907u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4276908u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4142b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4276912u:goto L4142b0;
case 4276995u:goto L414303;
case 4277027u:goto L414323;
case 4277048u:goto L414338;
case 4277063u:goto L414347;
case 4277067u:goto L41434b;
case 4277076u:goto L414354;
case 4277092u:goto L414364;
case 4277102u:goto L41436e;
case 4277105u:goto L414371;
case 4277158u:goto L4143a6;
case 4277187u:goto L4143c3;
case 4277196u:goto L4143cc;
case 4277205u:goto L4143d5;
case 4277221u:goto L4143e5;
case 4277248u:goto L414400;
default:goto out_flags;}
L4142b0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4276912u);r4=p;}
{u32 x=7893843u,p=r4-4;ST(u32,4,p,x,4276914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4276919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276925u);r4=p;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4276932u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4276933u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4276934u);r4=p;}
r0=LD(u32,4,(8474856u),4276935u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276942u);r4=p;}
r0=(180u+r4);
ST(u32,4,(0u+X->fs),r0,4276950u);
r1=LD(u32,4,(196u+r4),4276956u);
ST(u32,4,(0u+r1),8042648u,4276963u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4276971u);r4=p;}
{u32 x=8042412u,p=r4-4;ST(u32,4,p,x,4276972u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4276981u);r4=p;}
ST(u32,4,(200u+r4),r3,4276982u);
{u32 t=LD(u32,4,(8042680u),4276989u),p=r4-4;ST(u32,4,p,4276995u,4276989u);r4=p;pc=t;goto out;}
L414303:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4276995u);r4=p;}
{u32 x=8042424u,p=r4-4;ST(u32,4,p,x,4276997u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4277006u);
ST(u32,4,(44u+r4),r3,4277014u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4277018u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4277027u,4277022u);r4=p;pc=t;goto out;}
L414323:steps+=4;
ST(u8,1,(188u+r4),1u,4277027u);
r1=LD(u32,4,(8546584u),4277035u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4277048u,4277043u);r4=p;pc=t;goto out;}
L414338:steps+=4;
r0=LD(u32,4,(20u+r4),4277048u);
r7=16u;
{u32 x=LD(u32,4,(40u+r4),4277057u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L41434b;
L414347:steps+=1;
r0=(20u+r4);
L41434b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277067u);r4=p;}
r0=LD(u32,4,(120u+r6),4277068u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4277076u,4277071u);r4=p;pc=t;goto out;}
L414354:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(188u+r4),((r3>>0)&255u),4277079u);
{u32 x=LD(u32,4,(40u+r4),4277086u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414371;
L414364:steps+=3;
r1=LD(u32,4,(20u+r4),4277092u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4277096u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4277102u,4277097u);r4=p;pc=t;goto out;}
L41436e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L414371:steps+=16;
r1=LD(u32,4,(8546584u),4277105u);
ST(u32,4,(40u+r4),15u,4277111u);
ST(u32,4,(36u+r4),r3,4277119u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4277123u);
r0=LD(u32,4,(120u+r1),4277127u);
r2=LD(u32,4,(8u+r0),4277130u);
ST(u32,4,(0u+r2),r3,4277133u);
{u32 x=LD(u32,4,(8u+r0),4277135u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4277135u);}
r6=LD(u32,4,(120u+r1),4277138u);
r7=LD(u32,4,(8u+r6),4277141u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4277144u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277148u);r4=p;}
r0=LD(u32,4,(72u+r6),4277149u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4277152u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4277158u,4277153u);r4=p;pc=t;goto out;}
L4143a6:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4277158u);
ST(u32,4,(0u+r0),r1,4277161u);
r2=LD(u32,4,(4294967288u+r7),4277163u);
ST(u32,4,(8u+r0),r2,4277166u);
r1=LD(u32,4,(4294967292u+r7),4277169u);
ST(u32,4,(12u+r0),r1,4277172u);
r0=LD(u32,4,(8u+r6),4277175u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4277181u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4143e5;
L4143c3:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4277187u);
{u32 x=LD(u8,1,(5u+r2),4277190u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4143e5;
L4143cc:steps+=3;
r0=LD(u32,4,(72u+r6),4277196u);
{u32 x=LD(u8,1,(5u+r0),4277199u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4143e5;
L4143d5:steps+=5;
r1=LD(u32,4,(16u+r6),4277205u);
{u32 x=LD(u8,1,(5u+r0),4277208u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4277208u);}
r2=LD(u32,4,(36u+r1),4277212u);
ST(u32,4,(28u+r0),r2,4277215u);
ST(u32,4,(36u+r1),r0,4277218u);
L4143e5:steps+=4;
{u32 x=LD(u32,4,(8u+r6),4277221u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4277221u);}
ST(u32,4,(188u+r4),4294967295u,4277225u);
r1=LD(u32,4,(196u+r4),4277236u);
{u32 t=7119280u,p=r4-4;ST(u32,4,p,4277248u,4277243u);r4=p;pc=t;goto out;}
L414400:steps+=8;
r1=LD(u32,4,(180u+r4),4277248u);
ST(u32,4,(0u+X->fs),r1,4277255u);
{u32 x=LD(u32,4,r4,4277262u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4277263u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4277264u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4277265u);r4+=4;r3=x;}
{u32 x=r4,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4277272u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f414420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4277280u:goto L414420;
case 4277311u:goto L41443f;
case 4277328u:goto L414450;
case 4277346u:goto L414462;
case 4277352u:goto L414468;
case 4277356u:goto L41446c;
case 4277374u:goto L41447e;
case 4277380u:goto L414484;
case 4277389u:goto L41448d;
case 4277393u:goto L414491;
case 4277411u:goto L4144a3;
case 4277417u:goto L4144a9;
case 4277421u:goto L4144ad;
case 4277432u:goto L4144b8;
case 4277443u:goto L4144c3;
default:goto out_flags;}
L414420:steps+=12;
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4277286u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4277287u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4277288u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r6),4277292u);
r2=LD(u32,4,(32u+r0),4277294u);
{u32 x=8042440u,p=r4-4;ST(u32,4,p,x,4277297u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4277306u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4277311u,4277309u);r4=p;pc=t;goto out;}
L41443f:steps+=4;
{u32 x=LD(u32,4,(48u+r6),4277311u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(136u+r4),4277318u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4144c3;
L414450:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4277328u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4277346u,4277341u);r4=p;pc=t;goto out;}
L414462:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277346u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4277352u,4277347u);r4=p;pc=t;goto out;}
L414468:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41448d;
L41446c:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4277356u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4277374u,4277369u);r4=p;pc=t;goto out;}
L41447e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277374u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4277380u,4277375u);r4=p;pc=t;goto out;}
L414484:steps+=4;
{u32 x=LD(u32,4,r4,4277380u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4277381u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4277388u);r4+=4;goto out;}
L41448d:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4144b8;
L414491:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4277393u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4277411u,4277406u);r4=p;pc=t;goto out;}
L4144a3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277411u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4277417u,4277412u);r4=p;pc=t;goto out;}
L4144a9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4144b8;
L4144ad:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4277423u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4277424u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4277431u);r4+=4;goto out;}
L4144b8:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4277434u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4277435u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4277442u);r4+=4;goto out;}
L4144c3:steps+=5;
{u32 x=LD(u32,4,r4,4277443u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4277446u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4277453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4144d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4277456u:goto L4144d0;
case 4277491u:goto L4144f3;
case 4277508u:goto L414504;
case 4277526u:goto L414516;
case 4277532u:goto L41451c;
case 4277536u:goto L414520;
case 4277554u:goto L414532;
case 4277560u:goto L414538;
case 4277569u:goto L414541;
case 4277572u:goto L414544;
case 4277573u:goto L414545;
case 4277591u:goto L414557;
case 4277597u:goto L41455d;
case 4277601u:goto L414561;
case 4277612u:goto L41456c;
case 4277623u:goto L414577;
default:goto out_flags;}
L4144d0:steps+=12;
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4277462u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4277463u);r4=p;}
r6=LD(u32,4,(8546544u),4277464u);
r0=LD(u32,4,(0u+r6),4277470u);
r2=LD(u32,4,(32u+r0),4277472u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4277475u);r4=p;}
{u32 x=8042456u,p=r4-4;ST(u32,4,p,x,4277477u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4277486u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4277491u,4277489u);r4=p;pc=t;goto out;}
L4144f3:steps+=4;
{u32 x=LD(u32,4,(48u+r6),4277491u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(136u+r4),4277498u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L414577;
L414504:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4277508u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4277526u,4277521u);r4=p;pc=t;goto out;}
L414516:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277526u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4277532u,4277527u);r4=p;pc=t;goto out;}
L41451c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L414541;
L414520:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4277536u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4277554u,4277549u);r4=p;pc=t;goto out;}
L414532:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277554u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4277560u,4277555u);r4=p;pc=t;goto out;}
L414538:steps+=4;
{u32 x=LD(u32,4,r4,4277560u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4277561u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4277568u);r4+=4;goto out;}
L414541:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41456c;
goto L414545;
L414544:steps+=1;
X->fpc=4277572u;X->fault=2;goto fault;
L414545:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4277573u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4277591u,4277586u);r4=p;pc=t;goto out;}
L414557:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277591u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4277597u,4277592u);r4=p;pc=t;goto out;}
L41455d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41456c;
L414561:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4277603u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4277604u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4277611u);r4+=4;goto out;}
L41456c:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4277614u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4277615u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4277622u);r4+=4;goto out;}
L414577:steps+=5;
{u32 x=LD(u32,4,r4,4277623u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4277626u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4277633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f414590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4277648u:goto L414590;
case 4277683u:goto L4145b3;
case 4277700u:goto L4145c4;
case 4277718u:goto L4145d6;
case 4277724u:goto L4145dc;
case 4277728u:goto L4145e0;
case 4277746u:goto L4145f2;
case 4277752u:goto L4145f8;
case 4277761u:goto L414601;
case 4277765u:goto L414605;
case 4277783u:goto L414617;
case 4277789u:goto L41461d;
case 4277793u:goto L414621;
case 4277804u:goto L41462c;
case 4277815u:goto L414637;
default:goto out_flags;}
L414590:steps+=12;
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4277654u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4277655u);r4=p;}
r6=LD(u32,4,(8546544u),4277656u);
r0=LD(u32,4,(0u+r6),4277662u);
r2=LD(u32,4,(32u+r0),4277664u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4277667u);r4=p;}
{u32 x=8042476u,p=r4-4;ST(u32,4,p,x,4277669u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4277678u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4277683u,4277681u);r4=p;pc=t;goto out;}
L4145b3:steps+=4;
{u32 x=LD(u32,4,(48u+r6),4277683u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(136u+r4),4277690u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L414637;
L4145c4:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4277700u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4277718u,4277713u);r4=p;pc=t;goto out;}
L4145d6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277718u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4277724u,4277719u);r4=p;pc=t;goto out;}
L4145dc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L414601;
L4145e0:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4277728u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4277746u,4277741u);r4=p;pc=t;goto out;}
L4145f2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277746u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4277752u,4277747u);r4=p;pc=t;goto out;}
L4145f8:steps+=4;
{u32 x=LD(u32,4,r4,4277752u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4277753u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4277760u);r4+=4;goto out;}
L414601:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41462c;
L414605:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4277765u);r4=p;}
r6=(148u+r4);
r1=(12u+r4);
{u32 t=7118752u,p=r4-4;ST(u32,4,p,4277783u,4277778u);r4=p;pc=t;goto out;}
L414617:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277783u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4277789u,4277784u);r4=p;pc=t;goto out;}
L41461d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41462c;
L414621:steps+=5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4277795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4277796u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4277803u);r4+=4;goto out;}
L41462c:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4277806u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4277807u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4277814u);r4+=4;goto out;}
L414637:steps+=5;
{u32 x=LD(u32,4,r4,4277815u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4277818u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4277825u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f414650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4277840u:goto L414650;
case 4277925u:goto L4146a5;
case 4277942u:goto L4146b6;
case 4277953u:goto L4146c1;
case 4277957u:goto L4146c5;
case 4277966u:goto L4146ce;
case 4277984u:goto L4146e0;
case 4277994u:goto L4146ea;
case 4277997u:goto L4146ed;
case 4278029u:goto L41470d;
case 4278058u:goto L41472a;
case 4278065u:goto L414731;
case 4278075u:goto L41473b;
case 4278078u:goto L41473e;
default:goto out_flags;}
L414650:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4277840u);r4=p;}
{u32 x=7883376u,p=r4-4;ST(u32,4,p,x,4277842u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4277847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277853u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4277857u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4277858u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4277859u);r4=p;}
r0=LD(u32,4,(8474856u),4277860u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277867u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4277872u);
r6=LD(u32,4,(8546544u),4277878u);
r0=LD(u32,4,(88u+r4),4277884u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4277888u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8042492u,p=r4-4;ST(u32,4,p,x,4277892u);r4=p;}
r1=(24u+r4);
ST(u32,4,(44u+r6),r0,4277901u);
ST(u32,4,(48u+r4),15u,4277904u);
ST(u32,4,(44u+r4),r3,4277912u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4277916u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4277925u,4277920u);r4=p;pc=t;goto out;}
L4146a5:steps+=4;
ST(u32,4,(80u+r4),r3,4277925u);
r1=LD(u32,4,(8546584u),4277929u);
r7=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4277942u,4277937u);r4=p;pc=t;goto out;}
L4146b6:steps+=3;
{u32 x=LD(u32,4,(40u+r4),4277942u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),4277947u);
if(!cf)goto L4146c5;
L4146c1:steps+=1;
r0=(20u+r4);
L4146c5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4277957u);r4=p;}
r0=LD(u32,4,(120u+r7),4277958u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4277966u,4277961u);r4=p;pc=t;goto out;}
L4146ce:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(80u+r4),4294967295u,4277969u);
{u32 x=LD(u32,4,(40u+r4),4277977u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4146ed;
L4146e0:steps+=3;
r1=LD(u32,4,(20u+r4),4277984u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4277988u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4277994u,4277989u);r4=p;pc=t;goto out;}
L4146ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4146ed:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4277997u);r4=p;}
{u32 x=8042520u,p=r4-4;ST(u32,4,p,x,4277999u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,4278008u);
ST(u32,4,(72u+r4),r3,4278016u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4278020u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4278029u,4278024u);r4=p;pc=t;goto out;}
L41470d:steps+=9;
ST(u32,4,(80u+r4),1u,4278029u);
r1=LD(u32,4,(8546584u),4278037u);
r2=LD(u32,4,(0u+r1),4278043u);
r2=LD(u32,4,(32u+r2),4278045u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4278048u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4278049u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278055u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4278058u,4278056u);r4=p;pc=t;goto out;}
L41472a:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4278058u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41473e;
L414731:steps+=3;
r0=LD(u32,4,(48u+r4),4278065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278069u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4278075u,4278070u);r4=p;pc=t;goto out;}
L41473b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41473e:steps+=9;
ST(u8,1,(56u+r6),1u,4278078u);
r1=LD(u32,4,(72u+r4),4278082u);
ST(u32,4,(0u+X->fs),r1,4278086u);
{u32 x=LD(u32,4,r4,4278093u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4278094u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4278095u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4278096u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4278100u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f414760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4278112u:goto L414760;
case 4278152u:goto L414788;
case 4278163u:goto L414793;
case 4278168u:goto L414798;
case 4278178u:goto L4147a2;
case 4278196u:goto L4147b4;
case 4278200u:goto L4147b8;
case 4278215u:goto L4147c7;
case 4278238u:goto L4147de;
case 4278244u:goto L4147e4;
case 4278264u:goto L4147f8;
default:goto out_flags;}
L414760:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4278112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4278121u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,4278128u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4278132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4278133u);r4=p;}
r0=8u;
{u32 x=LD(u32,4,(8u+r5),4278139u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4278144u);r4=p;}
r1=1u;
if(!zf)goto L414793;
L414788:steps+=3;
r0=LD(u32,4,(44u+r6),4278152u);
ST(u8,1,(227u+r0),((r1>>0)&255u),4278155u);
goto L4147a2;
L414793:steps+=2;
{u32 x=LD(u32,4,(48u+r6),4278163u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4147a2;
L414798:steps+=2;
r2=LD(u32,4,(44u+r6),4278168u);
ST(u8,1,(227u+r2),0u,4278171u);
L4147a2:steps+=4;
r3=LD(u32,4,(8546584u),4278178u);
r2=LD(u32,4,(120u+r3),4278184u);
r7=(16u+r4);
{u32 t=7279824u,p=r4-4;ST(u32,4,p,4278196u,4278191u);r4=p;pc=t;goto out;}
L4147b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4147e4;
L4147b8:steps+=4;
r3=LD(u32,4,(120u+r3),4278200u);
{u32 x=8042528u,p=r4-4;ST(u32,4,p,x,4278203u);r4=p;}
r0=r7;
{u32 t=7281056u,p=r4-4;ST(u32,4,p,4278215u,4278210u);r4=p;pc=t;goto out;}
L4147c7:steps+=9;
r0=LD(u32,4,(8u+r5),4278215u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r6),r0,4278221u);
{u32 x=LD(u32,4,r4,4278224u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4278225u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4278226u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),4278227u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4278238u,4278233u);r4=p;pc=t;goto out;}
L4147de:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4278240u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4278241u);r4+=8;goto out;}
L4147e4:steps+=8;
r1=LD(u32,4,(8u+r5),4278244u);
ST(u32,4,(48u+r6),r1,4278247u);
r1=LD(u32,4,(116u+r4),4278250u);
{u32 x=LD(u32,4,r4,4278254u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4278255u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4278256u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4278264u,4278259u);r4=p;pc=t;goto out;}
L4147f8:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4278266u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4278267u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f414800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4278272u:goto L414800;
case 4278363u:goto L41485b;
case 4278384u:goto L414870;
case 4278394u:goto L41487a;
case 4278398u:goto L41487e;
case 4278405u:goto L414885;
case 4278409u:goto L414889;
case 4278423u:goto L414897;
case 4278446u:goto L4148ae;
case 4278450u:goto L4148b2;
case 4278457u:goto L4148b9;
case 4278459u:goto L4148bb;
case 4278492u:goto L4148dc;
case 4278501u:goto L4148e5;
case 4278513u:goto L4148f1;
case 4278520u:goto L4148f8;
case 4278534u:goto L414906;
case 4278557u:goto L41491d;
case 4278572u:goto L41492c;
case 4278592u:goto L414940;
case 4278630u:goto L414966;
case 4278658u:goto L414982;
case 4278675u:goto L414993;
case 4278692u:goto L4149a4;
case 4278727u:goto L4149c7;
case 4278750u:goto L4149de;
case 4278765u:goto L4149ed;
case 4278779u:goto L4149fb;
case 4278796u:goto L414a0c;
case 4278813u:goto L414a1d;
case 4278836u:goto L414a34;
case 4278851u:goto L414a43;
case 4278868u:goto L414a54;
case 4278900u:goto L414a74;
case 4278909u:goto L414a7d;
case 4278965u:goto L414ab5;
case 4278978u:goto L414ac2;
case 4278983u:goto L414ac7;
case 4279005u:goto L414add;
case 4279020u:goto L414aec;
case 4279030u:goto L414af6;
case 4279033u:goto L414af9;
case 4279067u:goto L414b1b;
case 4279075u:goto L414b23;
case 4279080u:goto L414b28;
case 4279100u:goto L414b3c;
case 4279124u:goto L414b54;
case 4279131u:goto L414b5b;
case 4279151u:goto L414b6f;
case 4279161u:goto L414b79;
case 4279174u:goto L414b86;
case 4279177u:goto L414b89;
default:goto out_flags;}
L414800:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4278272u);r4=p;}
{u32 x=7893775u,p=r4-4;ST(u32,4,p,x,4278274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4278279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278285u);r4=p;}
{u32 x=r4,y=(352u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4278292u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(344u+r4),r0,4278299u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4278306u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4278307u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4278308u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4278309u);r4=p;}
r0=LD(u32,4,(8474856u),4278310u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278317u);r4=p;}
r0=(372u+r4);
ST(u32,4,(0u+X->fs),r0,4278325u);
r0=LD(u32,4,(8546644u),4278331u);
r0=LD(u32,4,(472u+r0),4278336u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8546544u),4278344u);
r5=LD(u32,4,(388u+r4),4278350u);
ST(u32,4,(56u+r4),r7,4278357u);
if(!((sf^of)|zf))goto L4148b9;
L41485b:steps+=8;
r2=LD(u32,4,(0u+r7),4278363u);
r2=LD(u32,4,(32u+r2),4278365u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4278368u);r4=p;}
{u32 x=8042532u,p=r4-4;ST(u32,4,p,x,4278370u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278379u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4278384u,4278382u);r4=p;pc=t;goto out;}
L414870:steps+=3;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278388u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4278394u,4278389u);r4=p;pc=t;goto out;}
L41487a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4148b9;
L41487e:steps+=2;
r0=r7;
{u32 t=4277280u,p=r4-4;ST(u32,4,p,4278405u,4278400u);r4=p;pc=t;goto out;}
L414885:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4148b9;
L414889:steps+=3;
r3=r5;
r6=(336u+r4);
{u32 t=4295776u,p=r4-4;ST(u32,4,p,4278423u,4278418u);r4=p;pc=t;goto out;}
L414897:steps+=5;
ST(u32,4,(380u+r4),0u,4278423u);
r3=r6;
r6=LD(u32,4,(44u+r7),4278436u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4278439u);r4=p;}
{u32 t=4302016u,p=r4-4;ST(u32,4,p,4278446u,4278441u);r4=p;pc=t;goto out;}
L4148ae:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4148e5;
L4148b2:steps+=2;
r1=r3;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4278457u,4278452u);r4=p;pc=t;goto out;}
L4148b9:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4148bb:steps+=10;
r1=LD(u32,4,(372u+r4),4278459u);
ST(u32,4,(0u+X->fs),r1,4278466u);
{u32 x=LD(u32,4,r4,4278473u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4278474u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4278475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4278476u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4278477u);r4+=4;r3=x;}
r1=LD(u32,4,(344u+r4),4278478u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4278492u,4278487u);r4=p;pc=t;goto out;}
L4148dc:steps+=2;
{u32 x=r4,y=(364u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4278498u);r4+=8;goto out;}
L4148e5:steps+=3;
r1=LD(u32,4,(40u+r7),4278501u);
{u32 x=LD(u8,1,(2414u+r1),4278504u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4148f8;
L4148f1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4278513u);r4=p;}
{u32 t=4828304u,p=r4-4;ST(u32,4,p,4278520u,4278515u);r4=p;pc=t;goto out;}
L4148f8:steps+=3;
{u32 x=8042544u,p=r4-4;ST(u32,4,p,x,4278520u);r4=p;}
r1=(32u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4278534u,4278529u);r4=p;pc=t;goto out;}
L414906:steps+=4;
ST(u8,1,(380u+r4),1u,4278534u);
r7=LD(u32,4,(8547524u),4278542u);
r6=(28u+r4);
{u32 t=7157184u,p=r4-4;ST(u32,4,p,4278557u,4278552u);r4=p;pc=t;goto out;}
L41491d:steps+=3;
r1=r6;
ST(u8,1,(380u+r4),0u,4278559u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4278572u,4278567u);r4=p;pc=t;goto out;}
L41492c:steps+=5;
r2=LD(u32,4,(8547524u),4278572u);
r0=LD(u32,4,(120u+r2),4278578u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278581u);r4=p;}
r0=4294957294u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,4278592u,4278587u);r4=p;pc=t;goto out;}
L414940:steps+=11;
r1=LD(u32,4,(8547524u),4278592u);
r0=LD(u32,4,(120u+r1),4278598u);
r6=LD(u32,4,(8u+r0),4278601u);
r7=LD(u32,4,(60u+r4),4278604u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),4278608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(8u+r7),4278611u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4278617u);r4=p;}
r1=(32u+r4);
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4278630u,4278625u);r4=p;pc=t;goto out;}
L414966:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4278630u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4278632u);r4=p;}
r0=(36u+r4);
ST(u8,1,(388u+r4),2u,4278637u);
r1=LD(u32,4,(8547524u),4278645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278651u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4278652u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4278658u,4278653u);r4=p;pc=t;goto out;}
L414982:steps+=3;
r1=(28u+r4);
ST(u8,1,(380u+r4),0u,4278662u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4278675u,4278670u);r4=p;pc=t;goto out;}
L414993:steps+=5;
r2=LD(u32,4,(8547524u),4278675u);
r0=LD(u32,4,(120u+r2),4278681u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278684u);r4=p;}
r0=r6;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,4278692u,4278687u);r4=p;pc=t;goto out;}
L4149a4:steps+=9;
r1=LD(u32,4,(8547524u),4278692u);
r0=LD(u32,4,(120u+r1),4278698u);
r3=LD(u32,4,(8u+r0),4278701u);
{u32 x=r3,y=(LD(u32,4,(12u+r0),4278704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8042564u,p=r4-4;ST(u32,4,p,x,4278710u);r4=p;}
r1=(32u+r4);
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4278727u,4278722u);r4=p;pc=t;goto out;}
L4149c7:steps+=4;
ST(u8,1,(380u+r4),3u,4278727u);
r7=LD(u32,4,(8547524u),4278735u);
r6=(28u+r4);
{u32 t=7157184u,p=r4-4;ST(u32,4,p,4278750u,4278745u);r4=p;pc=t;goto out;}
L4149de:steps+=3;
r1=r6;
ST(u8,1,(380u+r4),0u,4278752u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4278765u,4278760u);r4=p;pc=t;goto out;}
L4149ed:steps+=3;
r2=LD(u32,4,(8547524u),4278765u);
r0=LD(u32,4,(120u+r2),4278771u);
{u32 t=7273632u,p=r4-4;ST(u32,4,p,4278779u,4278774u);r4=p;pc=t;goto out;}
L4149fb:steps+=5;
r0=LD(u32,4,(8547524u),4278779u);
r6=LD(u32,4,(120u+r0),4278784u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4278787u);r4=p;}
r0=r3;
{u32 t=7274016u,p=r4-4;ST(u32,4,p,4278796u,4278791u);r4=p;pc=t;goto out;}
L414a0c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8042564u,p=r4-4;ST(u32,4,p,x,4278799u);r4=p;}
r1=(32u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4278813u,4278808u);r4=p;pc=t;goto out;}
L414a1d:steps+=4;
ST(u8,1,(380u+r4),4u,4278813u);
r7=LD(u32,4,(8547524u),4278821u);
r6=(28u+r4);
{u32 t=7157184u,p=r4-4;ST(u32,4,p,4278836u,4278831u);r4=p;pc=t;goto out;}
L414a34:steps+=3;
r1=r6;
ST(u8,1,(380u+r4),0u,4278838u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4278851u,4278846u);r4=p;pc=t;goto out;}
L414a43:steps+=5;
r1=LD(u32,4,(8547524u),4278851u);
r2=LD(u32,4,(120u+r1),4278857u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4278860u);r4=p;}
r0=r3;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,4278868u,4278863u);r4=p;pc=t;goto out;}
L414a54:steps+=10;
r1=LD(u32,4,(8547524u),4278868u);
r0=LD(u32,4,(120u+r1),4278874u);
r3=LD(u32,4,(8u+r0),4278877u);
{u32 x=r3,y=(LD(u32,4,(12u+r0),4278880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4u+r5),4278883u);
r7=LD(u32,4,(0u+r0),4278886u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,4278896u);
L414a74:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r5),4278900u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L414b3c;
L414a7d:steps+=13;
r0=LD(u32,4,(120u+r1),4278909u);
r1=LD(u32,4,(8u+r0),4278912u);
r2=LD(u32,4,(24u+r4),4278915u);
ST(u32,4,(0u+r1),4u,4278919u);
ST(u32,4,(8u+r1),r2,4278925u);
{u32 x=LD(u32,4,(8u+r0),4278928u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4278928u);}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4278932u);r4=p;}
{u32 x=8042188u,p=r4-4;ST(u32,4,p,x,4278934u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4278943u);
ST(u32,4,(56u+r4),r6,4278951u);
ST(u8,1,(40u+r4),0u,4278955u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4278965u,4278960u);r4=p;pc=t;goto out;}
L414ab5:steps+=3;
ST(u8,1,(380u+r4),5u,4278965u);
{u32 x=r7,y=(LD(u32,4,(4u+r5),4278973u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414ac7;
L414ac2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4278983u,4278978u);r4=p;pc=t;goto out;}
L414ac7:steps+=8;
r0=LD(u32,4,(8u+r7),4278983u);
r2=LD(u32,4,(8546584u),4278986u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4278992u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4278993u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4278998u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4278999u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4279005u,4279000u);r4=p;pc=t;goto out;}
L414add:steps+=3;
ST(u8,1,(380u+r4),0u,4279005u);
{u32 x=LD(u32,4,(52u+r4),4279013u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414af9;
L414aec:steps+=3;
r0=LD(u32,4,(32u+r4),4279020u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4279024u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4279030u,4279025u);r4=p;pc=t;goto out;}
L414af6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L414af9:steps+=8;
r1=LD(u32,4,(8547524u),4279033u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4279039u);r4=p;}
ST(u32,4,(56u+r4),15u,4279040u);
ST(u32,4,(52u+r4),r6,4279048u);
ST(u8,1,(36u+r4),0u,4279052u);
r6=LD(u32,4,(120u+r1),4279057u);
r0=r3;
{u32 t=7274016u,p=r4-4;ST(u32,4,p,4279067u,4279062u);r4=p;pc=t;goto out;}
L414b1b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r5),4279070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414b28;
L414b23:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4279080u,4279075u);r4=p;pc=t;goto out;}
L414b28:steps+=5;
{u32 x=LD(u32,4,(24u+r4),4279080u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4279080u);}
r7=LD(u32,4,(0u+r7),4279085u);
r1=LD(u32,4,(8547524u),4279087u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4278900u;goto out_flags;}goto L414a74;}
L414b3c:steps+=5;
r1=LD(u32,4,(120u+r1),4279100u);
{u32 x=LD(u32,4,(8u+r1),4279103u),y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4279103u);}
{u32 x=LD(u32,4,(360u+r4),4279107u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(340u+r4),4279115u);
if(!cf)goto L414b5b;
L414b54:steps+=1;
r0=(340u+r4);
L414b5b:steps+=5;
r3=LD(u32,4,(8u+r5),4279131u);
r7=LD(u32,4,(56u+r4),4279134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4279138u);r4=p;}
r6=(200u+r4);
{u32 t=4283104u,p=r4-4;ST(u32,4,p,4279151u,4279146u);r4=p;pc=t;goto out;}
L414b6f:steps+=2;
{u32 x=LD(u32,4,(360u+r4),4279151u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414b89;
L414b79:steps+=3;
r2=LD(u32,4,(340u+r4),4279161u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4279168u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4279174u,4279169u);r4=p;pc=t;goto out;}
L414b86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L414b89:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{if(steps>=X->end){pc=4278459u;goto out_flags;}goto L4148bb;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f414b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4279184u:goto L414b90;
case 4279278u:goto L414bee;
case 4279298u:goto L414c02;
case 4279313u:goto L414c11;
case 4279317u:goto L414c15;
case 4279326u:goto L414c1e;
case 4279346u:goto L414c32;
case 4279356u:goto L414c3c;
case 4279359u:goto L414c3f;
case 4279395u:goto L414c63;
case 4279400u:goto L414c68;
case 4279408u:goto L414c70;
case 4279413u:goto L414c75;
case 4279424u:goto L414c80;
case 4279431u:goto L414c87;
case 4279439u:goto L414c8f;
case 4279444u:goto L414c94;
case 4279491u:goto L414cc3;
case 4279510u:goto L414cd6;
case 4279543u:goto L414cf7;
case 4279567u:goto L414d0f;
case 4279577u:goto L414d19;
case 4279581u:goto L414d1d;
case 4279590u:goto L414d26;
case 4279610u:goto L414d3a;
case 4279620u:goto L414d44;
case 4279623u:goto L414d47;
case 4279662u:goto L414d6e;
case 4279691u:goto L414d8b;
case 4279710u:goto L414d9e;
case 4279731u:goto L414db3;
case 4279771u:goto L414ddb;
case 4279783u:goto L414de7;
case 4279793u:goto L414df1;
case 4279797u:goto L414df5;
case 4279824u:goto L414e10;
case 4279837u:goto L414e1d;
case 4279841u:goto L414e21;
case 4279848u:goto L414e28;
case 4279852u:goto L414e2c;
case 4279854u:goto L414e2e;
case 4279863u:goto L414e37;
case 4279888u:goto L414e50;
case 4279893u:goto L414e55;
case 4279901u:goto L414e5d;
case 4279909u:goto L414e65;
case 4279941u:goto L414e85;
case 4279946u:goto L414e8a;
case 4279954u:goto L414e92;
case 4279962u:goto L414e9a;
default:goto out_flags;}
L414b90:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4279184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4279190u);r4=p;}
{u32 x=7893672u,p=r4-4;ST(u32,4,p,x,4279192u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4279197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4279203u);r4=p;}
{u32 x=r4,y=(340u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4279210u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4279211u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4279212u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4279213u);r4=p;}
r0=LD(u32,4,(8474856u),4279214u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4279221u);r4=p;}
r0=(360u+r4);
ST(u32,4,(0u+X->fs),r0,4279229u);
ST(u32,4,(48u+r4),r1,4279235u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,4279241u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4279245u);r4=p;}
r5=15u;
{u32 x=8042424u,p=r4-4;ST(u32,4,p,x,4279252u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4279261u);
ST(u32,4,(48u+r4),r3,4279265u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4279269u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4279278u,4279273u);r4=p;pc=t;goto out;}
L414bee:steps+=4;
ST(u32,4,(368u+r4),r3,4279278u);
r1=LD(u32,4,(8546584u),4279285u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4279298u,4279293u);r4=p;pc=t;goto out;}
L414c02:steps+=4;
r0=LD(u32,4,(24u+r4),4279298u);
r7=16u;
{u32 x=LD(u32,4,(44u+r4),4279307u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L414c15;
L414c11:steps+=1;
r0=(24u+r4);
L414c15:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4279317u);r4=p;}
r0=LD(u32,4,(120u+r6),4279318u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4279326u,4279321u);r4=p;pc=t;goto out;}
L414c1e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(368u+r4),4294967295u,4279329u);
{u32 x=LD(u32,4,(44u+r4),4279340u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414c3f;
L414c32:steps+=3;
r0=LD(u32,4,(24u+r4),4279346u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4279350u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4279356u,4279351u);r4=p;pc=t;goto out;}
L414c3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L414c3f:steps+=11;
r1=LD(u32,4,(8546584u),4279359u);
ST(u32,4,(44u+r4),r5,4279365u);
ST(u32,4,(40u+r4),r3,4279369u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4279373u);
r5=LD(u32,4,(120u+r1),4279377u);
r0=LD(u32,4,(8u+r5),4279380u);
r6=LD(u32,4,(72u+r5),4279383u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r0),4279388u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L414c87;
L414c63:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L414c75;
L414c68:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4279400u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,4279408u,4279403u);r4=p;pc=t;goto out;}
L414c70:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L414c94;
L414c75:steps+=4;
r2=LD(u32,4,(8u+r0),4279413u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4279416u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,4279424u,4279419u);r4=p;pc=t;goto out;}
L414c80:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L414c94;
L414c87:steps+=2;
r7=LD(u32,4,(8u+r0),4279431u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,4279439u,4279434u);r4=p;pc=t;goto out;}
L414c8f:steps+=1;
r7=16u;
L414c94:steps+=15;
r2=LD(u32,4,(0u+r0),4279444u);
r1=LD(u32,4,(8u+r5),4279446u);
r6=LD(u32,4,(8546584u),4279449u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4279457u);
r2=LD(u32,4,(8u+r0),4279459u);
ST(u32,4,(8u+r1),r2,4279462u);
r0=LD(u32,4,(12u+r0),4279465u);
ST(u32,4,(12u+r1),r0,4279468u);
r1=LD(u32,4,(120u+r6),4279471u);
r0=LD(u32,4,(8u+r1),4279474u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),4279477u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L414e50;
L414cc3:steps+=5;
r2=LD(u32,4,(12u+r1),4279491u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),4279501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414e55;
L414cd6:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4279510u);r4=p;}
r5=15u;
{u32 x=8042596u,p=r4-4;ST(u32,4,p,x,4279517u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,4279526u);
ST(u32,4,(48u+r4),r3,4279530u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4279534u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4279543u,4279538u);r4=p;pc=t;goto out;}
L414cf7:steps+=4;
ST(u32,4,(368u+r4),1u,4279543u);
r1=LD(u32,4,(8546584u),4279554u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4279567u,4279562u);r4=p;pc=t;goto out;}
L414d0f:steps+=3;
{u32 x=LD(u32,4,(44u+r4),4279567u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4279571u);
if(!cf)goto L414d1d;
L414d19:steps+=1;
r0=(24u+r4);
L414d1d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4279581u);r4=p;}
r0=LD(u32,4,(120u+r6),4279582u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4279590u,4279585u);r4=p;pc=t;goto out;}
L414d26:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(368u+r4),4294967295u,4279593u);
{u32 x=LD(u32,4,(44u+r4),4279604u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414d47;
L414d3a:steps+=3;
r0=LD(u32,4,(24u+r4),4279610u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4279614u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4279620u,4279615u);r4=p;pc=t;goto out;}
L414d44:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L414d47:steps+=11;
r1=LD(u32,4,(8546584u),4279623u);
ST(u32,4,(44u+r4),r5,4279629u);
ST(u32,4,(40u+r4),r3,4279633u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4279637u);
r1=LD(u32,4,(120u+r1),4279641u);
r0=LD(u32,4,(8u+r1),4279644u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),4279647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4279650u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7273440u,p=r4-4;ST(u32,4,p,4279662u,4279657u);r4=p;pc=t;goto out;}
L414d6e:steps+=8;
r6=LD(u32,4,(8546584u),4279662u);
r1=LD(u32,4,(120u+r6),4279668u);
r0=LD(u32,4,(8u+r1),4279671u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),4279674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L414e85;
L414d8b:steps+=5;
r2=LD(u32,4,(12u+r1),4279691u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),4279701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L414e8a;
L414d9e:steps+=5;
r0=LD(u32,4,(120u+r6),4279710u);
{u32 x=LD(u32,4,(8u+r0),4279713u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4279713u);}
{u32 x=8042608u,p=r4-4;ST(u32,4,p,x,4279717u);r4=p;}
r1=(60u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4279731u,4279726u);r4=p;pc=t;goto out;}
L414db3:steps+=10;
ST(u32,4,(368u+r4),2u,4279731u);
r1=LD(u32,4,(8547524u),4279742u);
r0=LD(u32,4,(0u+r1),4279748u);
r0=LD(u32,4,(32u+r0),4279750u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4279753u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4279755u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4279760u);r4=p;}
ST(u32,4,(64u+r4),1u,4279761u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4279771u,4279769u);r4=p;pc=t;goto out;}
L414ddb:steps+=4;
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4279775u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4279783u,4279778u);r4=p;pc=t;goto out;}
L414de7:steps+=3;
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4279787u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4279793u,4279788u);r4=p;pc=t;goto out;}
L414df1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414e2e;
L414df5:steps+=9;
r6=LD(u32,4,(48u+r4),4279797u);
r0=LD(u32,4,(0u+r6),4279801u);
r2=LD(u32,4,(32u+r0),4279803u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4279806u);r4=p;}
{u32 x=8042532u,p=r4-4;ST(u32,4,p,x,4279807u);r4=p;}
r1=(228u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4279819u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4279824u,4279822u);r4=p;pc=t;goto out;}
L414e10:steps+=3;
r0=(220u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4279831u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4279837u,4279832u);r4=p;pc=t;goto out;}
L414e1d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L414e2e;
L414e21:steps+=2;
r0=r6;
{u32 t=4277280u,p=r4-4;ST(u32,4,p,4279848u,4279843u);r4=p;pc=t;goto out;}
L414e28:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L414e2e;
L414e2c:steps+=1;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L414e2e:steps+=2;
r1=(56u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4279863u,4279858u);r4=p;pc=t;goto out;}
L414e37:steps+=11;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(360u+r4),4279865u);
ST(u32,4,(0u+X->fs),r1,4279872u);
{u32 x=LD(u32,4,r4,4279879u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4279880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4279881u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4279882u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4279883u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4279886u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4279887u);r4+=4;goto out;}
L414e50:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,4279893u,4279888u);r4=p;pc=t;goto out;}
L414e55:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4279510u;goto out_flags;}goto L414cd6;}
L414e5d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4279901u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4279510u;goto out_flags;}goto L414cd6;}
L414e65:steps+=13;
r0=LD(u32,4,(120u+r6),4279909u);
{u32 x=LD(u32,4,(8u+r0),4279912u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4279912u);}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(360u+r4),4279918u);
ST(u32,4,(0u+X->fs),r1,4279925u);
{u32 x=LD(u32,4,r4,4279932u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4279933u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4279934u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4279935u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4279936u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4279939u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4279940u);r4+=4;goto out;}
L414e85:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,4279946u,4279941u);r4=p;pc=t;goto out;}
L414e8a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4279710u;goto out_flags;}goto L414d9e;}
L414e92:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4279954u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4279710u;goto out_flags;}goto L414d9e;}
L414e9a:steps+=13;
r6=LD(u32,4,(120u+r6),4279962u);
{u32 x=LD(u32,4,(8u+r6),4279965u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4279965u);}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(360u+r4),4279971u);
ST(u32,4,(0u+X->fs),r1,4279978u);
{u32 x=LD(u32,4,r4,4279985u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4279986u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4279987u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4279988u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4279989u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4279992u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4279993u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f414ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4280000u:goto L414ec0;
default:goto out_flags;}
L414ec0:steps+=5;
r2=LD(u32,4,(4u+r1),4280000u);
r2=LD(u32,4,(0u+r2),4280003u);
ST(u32,4,(4u+r0),r2,4280005u);
ST(u32,4,(0u+r0),r1,4280008u);
{pc=LD(u32,4,r4,4280010u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f414ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4280016u:goto L414ed0;
default:goto out_flags;}
L414ed0:steps+=4;
r2=LD(u32,4,(4u+r1),4280016u);
ST(u32,4,(4u+r0),r2,4280019u);
ST(u32,4,(0u+r0),r1,4280022u);
{pc=LD(u32,4,r4,4280024u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f414ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4280032u:goto L414ee0;
default:goto out_flags;}
L414ee0:steps+=2;
r0=LD(u32,4,(8u+r0),4280032u);
{pc=LD(u32,4,r4,4280035u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f414ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4280048u:goto L414ef0;
case 4280053u:goto L414ef5;
case 4280058u:goto L414efa;
case 4280068u:goto L414f04;
case 4280073u:goto L414f09;
case 4280090u:goto L414f1a;
case 4280100u:goto L414f24;
case 4280105u:goto L414f29;
case 4280138u:goto L414f4a;
case 4280143u:goto L414f4f;
default:goto out_flags;}
L414ef0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4280048u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414efa;
L414ef5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4280058u,4280053u);r4=p;pc=t;goto out;}
L414efa:steps+=4;
r0=LD(u32,4,(0u+r6),4280058u);
r1=LD(u32,4,(4u+r6),4280060u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4280063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414f09;
L414f04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4280073u,4280068u);r4=p;pc=t;goto out;}
L414f09:steps+=3;
r0=LD(u32,4,(4u+r6),4280073u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4280079u);r4+=4;goto out;}
L414f1a:steps+=4;
r0=LD(u32,4,(0u+r6),4280090u);
r1=LD(u32,4,(4u+r6),4280092u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4280095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L414f29;
L414f24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4280105u,4280100u);r4=p;pc=t;goto out;}
L414f29:steps+=5;
r2=LD(u32,4,(4u+r6),4280105u);
r0=LD(u32,4,(0u+r2),4280108u);
ST(u32,4,(4u+r6),r0,4280110u);
r0=r6;
{pc=LD(u32,4,r4,4280115u);r4+=4;goto out;}
L414f4a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4280143u,4280138u);r4=p;pc=t;goto out;}
L414f4f:steps+=6;
r0=LD(u32,4,(4u+r7),4280143u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4280148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4280156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f414f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4280160u:goto L414f60;
case 4280240u:goto L414fb0;
case 4280249u:goto L414fb9;
case 4280266u:goto L414fca;
case 4280304u:goto L414ff0;
case 4280312u:goto L414ff8;
case 4280316u:goto L414ffc;
case 4280321u:goto L415001;
case 4280352u:goto L415020;
case 4280362u:goto L41502a;
case 4280365u:goto L41502d;
case 4280371u:goto L415033;
case 4280400u:goto L415050;
case 4280409u:goto L415059;
case 4280422u:goto L415066;
case 4280445u:goto L41507d;
case 4280451u:goto L415083;
case 4280461u:goto L41508d;
case 4280464u:goto L415090;
case 4280530u:goto L4150d2;
case 4280554u:goto L4150ea;
case 4280564u:goto L4150f4;
case 4280569u:goto L4150f9;
case 4280586u:goto L41510a;
case 4280596u:goto L415114;
case 4280601u:goto L415119;
case 4280634u:goto L41513a;
case 4280639u:goto L41513f;
default:goto out_flags;}
L414f60:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4280160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4280166u);r4=p;}
{u32 x=7893584u,p=r4-4;ST(u32,4,p,x,4280168u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4280173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4280179u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4280183u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4280184u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4280185u);r4=p;}
r0=LD(u32,4,(8474856u),4280186u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4280193u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4280198u);
r0=LD(u32,4,(8u+r5),4280204u);
ST(u32,4,(0u+r0),8042164u,4280207u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8042164u;
ST(u32,4,(52u+r4),15u,4280220u);
ST(u32,4,(48u+r4),r3,4280228u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4280232u);
r1=(1u+r0);

L414fb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4280240u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4280240u;goto out_flags;}goto L414fb0;}
L414fb9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4280251u);r4=p;}
{u32 x=8042164u,p=r4-4;ST(u32,4,p,x,4280252u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4280266u,4280261u);r4=p;pc=t;goto out;}
L414fca:steps+=9;
ST(u32,4,(96u+r4),r3,4280266u);
r6=LD(u32,4,(8547524u),4280270u);
r7=LD(u32,4,(472u+r6),4280276u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4280292u);r4=p;}
r0=(32u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,4280304u,4280299u);r4=p;pc=t;goto out;}
L414ff0:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4280306u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L414ffc;
L414ff8:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L415001;
L414ffc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4280321u,4280316u);r4=p;pc=t;goto out;}
L415001:steps+=8;
{u32 x=LD(u32,4,(4u+r3),4280321u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4280324u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,4280335u);
{u32 x=LD(u32,4,(52u+r4),4280343u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),4280347u);
if(cf)goto L41502d;
L415020:steps+=3;
r0=LD(u32,4,(32u+r4),4280352u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4280356u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4280362u,4280357u);r4=p;pc=t;goto out;}
L41502a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41502d:steps+=2;
{u32 x=LD(u8,1,(4u+r7),4280365u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L415090;
L415033:steps+=7;
r1=LD(u32,4,(0u+r7),4280371u);
r0=r1;
ST(u32,4,(80u+r4),15u,4280375u);
ST(u32,4,(76u+r4),0u,4280383u);
ST(u8,1,(60u+r4),0u,4280391u);
r6=(1u+r0);

L415050:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4280400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4280400u;goto out_flags;}goto L415050;}
L415059:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4280411u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4280412u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4280422u,4280417u);r4=p;pc=t;goto out;}
L415066:steps+=5;
{u32 x=4280656u,p=r4-4;ST(u32,4,p,x,4280422u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4280431u);r4=p;}
ST(u32,4,(104u+r4),1u,4280432u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,4280445u,4280440u);r4=p;pc=t;goto out;}
L41507d:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4280445u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L415090;
L415083:steps+=3;
r2=LD(u32,4,(60u+r4),4280451u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4280455u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4280461u,4280456u);r4=p;pc=t;goto out;}
L41508d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415090:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),4280466u);
ST(u32,4,(0u+X->fs),r1,4280470u);
{u32 x=LD(u32,4,r4,4280477u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4280478u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4280479u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4280480u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4280483u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4280484u);r4+=8;goto out;}
L4150d2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4280532u);
{pc=LD(u32,4,r4,4280534u);r4+=4;goto out;}
L4150ea:steps+=4;
r0=LD(u32,4,(0u+r6),4280554u);
r1=LD(u32,4,(4u+r6),4280556u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4280559u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4150f9;
L4150f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4280569u,4280564u);r4=p;pc=t;goto out;}
L4150f9:steps+=3;
r0=LD(u32,4,(4u+r6),4280569u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4280575u);r4+=4;goto out;}
L41510a:steps+=4;
r0=LD(u32,4,(0u+r6),4280586u);
r1=LD(u32,4,(4u+r6),4280588u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4280591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L415119;
L415114:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4280601u,4280596u);r4=p;pc=t;goto out;}
L415119:steps+=5;
r2=LD(u32,4,(4u+r6),4280601u);
r0=LD(u32,4,(0u+r2),4280604u);
ST(u32,4,(4u+r6),r0,4280606u);
r0=r6;
{pc=LD(u32,4,r4,4280611u);r4+=4;goto out;}
L41513a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4280639u,4280634u);r4=p;pc=t;goto out;}
L41513f:steps+=6;
r0=LD(u32,4,(4u+r7),4280639u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4280644u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4280652u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4280656u:goto L415150;
case 4280668u:goto L41515c;
case 4280672u:goto L415160;
case 4280676u:goto L415164;
case 4280683u:goto L41516b;
case 4280688u:goto L415170;
case 4280692u:goto L415174;
case 4280700u:goto L41517c;
case 4280703u:goto L41517f;
case 4280709u:goto L415185;
case 4280719u:goto L41518f;
default:goto out_flags;}
L415150:steps+=4;
r1=LD(u32,4,(4u+r4),4280656u);
r0=LD(u32,4,(12u+r1),4280660u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4280663u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L415160;
L41515c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L415164;
L415160:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41517f;
L415164:steps+=3;
r1=LD(u32,4,(0u+r0),4280676u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L41517c;
L41516b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L415174;
L415170:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41517f;
L415174:steps+=3;
r0=LD(u32,4,(8u+r0),4280692u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L41517f;
L41517c:steps+=1;
r0=LD(u32,4,(8u+r0),4280700u);
L41517f:steps+=3;
r0=LD(u32,4,(0u+r0),4280703u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41518f;
L415185:steps+=5;
r2=LD(u32,4,(0u+r0),4280709u);
r1=r0;
r0=LD(u32,4,(0u+r2),4280713u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4280715u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4280719u,4280717u);r4=p;pc=t;goto out;}
L41518f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4280721u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4151a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4280736u:goto L4151a0;
case 4280770u:goto L4151c2;
default:goto out_flags;}
L4151a0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4280739u);r4+=4;goto out;}
L4151c2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4280772u);
{pc=LD(u32,4,r4,4280774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4151d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4280784u:goto L4151d0;
default:goto out_flags;}
L4151d0:steps+=2;
ST(u32,4,(0u+r0),0u,4280784u);
{pc=LD(u32,4,r4,4280790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4151e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4280800u:goto L4151e0;
case 4280853u:goto L415215;
case 4280860u:goto L41521c;
case 4280877u:goto L41522d;
case 4280896u:goto L415240;
case 4280914u:goto L415252;
case 4280916u:goto L415254;
case 4280948u:goto L415274;
case 4280957u:goto L41527d;
case 4280974u:goto L41528e;
case 4281008u:goto L4152b0;
case 4281017u:goto L4152b9;
case 4281030u:goto L4152c6;
case 4281063u:goto L4152e7;
case 4281074u:goto L4152f2;
case 4281084u:goto L4152fc;
case 4281087u:goto L4152ff;
case 4281109u:goto L415315;
case 4281119u:goto L41531f;
case 4281122u:goto L415322;
case 4281147u:goto L41533b;
default:goto out_flags;}
L4151e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4280800u);r4=p;}
{u32 x=7935691u,p=r4-4;ST(u32,4,p,x,4280802u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4280807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4280813u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4280817u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4280818u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4280819u);r4=p;}
r0=LD(u32,4,(8474856u),4280820u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4280827u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4280832u);
r7=LD(u32,4,(100u+r4),4280838u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4280844u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41533b;
L415215:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4280853u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4280860u,4280855u);r4=p;pc=t;goto out;}
L41521c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4280865u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4280871u);
if(zf)goto L415252;
L41522d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4280881u);
ST(u32,4,(20u+r4),r6,4280887u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4280896u,4280891u);r4=p;pc=t;goto out;}
L415240:steps+=4;
ST(u32,4,(0u+r6),8042688u,4280896u);
ST(u32,4,(4u+r6),4284752u,4280902u);
ST(u32,4,(8u+r6),r3,4280909u);
goto L415254;
L415252:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L415254:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4280916u);
r0=8042196u;
ST(u32,4,(80u+r4),15u,4280929u);
ST(u32,4,(76u+r4),r3,4280937u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4280941u);
r2=(1u+r0);
L415274:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4280948u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4280948u;goto out_flags;}goto L415274;}
L41527d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4280959u);r4=p;}
{u32 x=8042196u,p=r4-4;ST(u32,4,p,x,4280960u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4280974u,4280969u);r4=p;pc=t;goto out;}
L41528e:steps+=8;
ST(u32,4,(92u+r4),1u,4280974u);
r1=LD(u32,4,(0u+r7),4280982u);
r0=r1;
ST(u32,4,(52u+r4),15u,4280986u);
ST(u32,4,(48u+r4),r3,4280994u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4280998u);
r7=(1u+r0);
r1=(0u+r1);
L4152b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4281008u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4281008u;goto out_flags;}goto L4152b0;}
L4152b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281019u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4281020u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4281030u,4281025u);r4=p;pc=t;goto out;}
L4152c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4281030u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4281031u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281040u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4281045u);
r2=LD(u32,4,(8547524u),4281050u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4281056u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4281057u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4281063u,4281058u);r4=p;pc=t;goto out;}
L4152e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4281068u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4152ff;
L4152f2:steps+=3;
r0=LD(u32,4,(32u+r4),4281074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281078u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4281084u,4281079u);r4=p;pc=t;goto out;}
L4152fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4152ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4281087u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4281091u);
ST(u32,4,(48u+r4),r3,4281099u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4281103u);
if(cf)goto L415322;
L415315:steps+=3;
r1=LD(u32,4,(60u+r4),4281109u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4281113u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4281119u,4281114u);r4=p;pc=t;goto out;}
L41531f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415322:steps+=9;
r0=LD(u32,4,(100u+r4),4281122u);
r1=LD(u32,4,(84u+r4),4281126u);
ST(u32,4,(0u+X->fs),r1,4281130u);
{u32 x=LD(u32,4,r4,4281137u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4281138u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4281139u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4281140u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4281144u);r4+=8;goto out;}
L41533b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4281149u);
ST(u32,4,(0u+X->fs),r1,4281153u);
{u32 x=LD(u32,4,r4,4281160u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4281161u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4281162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4281163u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4281167u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4281184u:goto L415360;
case 4281237u:goto L415395;
case 4281244u:goto L41539c;
case 4281261u:goto L4153ad;
case 4281280u:goto L4153c0;
case 4281298u:goto L4153d2;
case 4281300u:goto L4153d4;
case 4281332u:goto L4153f4;
case 4281341u:goto L4153fd;
case 4281358u:goto L41540e;
case 4281392u:goto L415430;
case 4281401u:goto L415439;
case 4281414u:goto L415446;
case 4281447u:goto L415467;
case 4281458u:goto L415472;
case 4281468u:goto L41547c;
case 4281471u:goto L41547f;
case 4281493u:goto L415495;
case 4281503u:goto L41549f;
case 4281506u:goto L4154a2;
case 4281531u:goto L4154bb;
default:goto out_flags;}
L415360:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4281184u);r4=p;}
{u32 x=7935627u,p=r4-4;ST(u32,4,p,x,4281186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4281191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281197u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4281201u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4281202u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4281203u);r4=p;}
r0=LD(u32,4,(8474856u),4281204u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281211u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4281216u);
r7=LD(u32,4,(100u+r4),4281222u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4281228u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4154bb;
L415395:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4281237u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4281244u,4281239u);r4=p;pc=t;goto out;}
L41539c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4281249u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4281255u);
if(zf)goto L4153d2;
L4153ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4281265u);
ST(u32,4,(20u+r4),r6,4281271u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4281280u,4281275u);r4=p;pc=t;goto out;}
L4153c0:steps+=4;
ST(u32,4,(0u+r6),8042700u,4281280u);
ST(u32,4,(4u+r6),4275792u,4281286u);
ST(u32,4,(8u+r6),r3,4281293u);
goto L4153d4;
L4153d2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4153d4:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4281300u);
r0=8042220u;
ST(u32,4,(80u+r4),15u,4281313u);
ST(u32,4,(76u+r4),r3,4281321u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4281325u);
r2=(1u+r0);
L4153f4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4281332u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4281332u;goto out_flags;}goto L4153f4;}
L4153fd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281343u);r4=p;}
{u32 x=8042220u,p=r4-4;ST(u32,4,p,x,4281344u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4281358u,4281353u);r4=p;pc=t;goto out;}
L41540e:steps+=8;
ST(u32,4,(92u+r4),1u,4281358u);
r1=LD(u32,4,(0u+r7),4281366u);
r0=r1;
ST(u32,4,(52u+r4),15u,4281370u);
ST(u32,4,(48u+r4),r3,4281378u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4281382u);
r7=(1u+r0);
r1=(0u+r1);
L415430:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4281392u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4281392u;goto out_flags;}goto L415430;}
L415439:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281403u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4281404u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4281414u,4281409u);r4=p;pc=t;goto out;}
L415446:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4281414u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4281415u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281424u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4281429u);
r2=LD(u32,4,(8547524u),4281434u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4281440u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4281441u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4281447u,4281442u);r4=p;pc=t;goto out;}
L415467:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4281452u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41547f;
L415472:steps+=3;
r0=LD(u32,4,(32u+r4),4281458u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281462u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4281468u,4281463u);r4=p;pc=t;goto out;}
L41547c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41547f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4281471u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4281475u);
ST(u32,4,(48u+r4),r3,4281483u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4281487u);
if(cf)goto L4154a2;
L415495:steps+=3;
r1=LD(u32,4,(60u+r4),4281493u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4281497u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4281503u,4281498u);r4=p;pc=t;goto out;}
L41549f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4154a2:steps+=9;
r0=LD(u32,4,(100u+r4),4281506u);
r1=LD(u32,4,(84u+r4),4281510u);
ST(u32,4,(0u+X->fs),r1,4281514u);
{u32 x=LD(u32,4,r4,4281521u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4281522u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4281523u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4281524u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4281528u);r4+=8;goto out;}
L4154bb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4281533u);
ST(u32,4,(0u+X->fs),r1,4281537u);
{u32 x=LD(u32,4,r4,4281544u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4281545u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4281546u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4281547u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4281551u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4154e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4281568u:goto L4154e0;
case 4281621u:goto L415515;
case 4281628u:goto L41551c;
case 4281645u:goto L41552d;
case 4281664u:goto L415540;
case 4281682u:goto L415552;
case 4281684u:goto L415554;
case 4281716u:goto L415574;
case 4281725u:goto L41557d;
case 4281742u:goto L41558e;
case 4281776u:goto L4155b0;
case 4281785u:goto L4155b9;
case 4281798u:goto L4155c6;
case 4281831u:goto L4155e7;
case 4281842u:goto L4155f2;
case 4281852u:goto L4155fc;
case 4281855u:goto L4155ff;
case 4281877u:goto L415615;
case 4281887u:goto L41561f;
case 4281890u:goto L415622;
case 4281915u:goto L41563b;
default:goto out_flags;}
L4154e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4281568u);r4=p;}
{u32 x=7935563u,p=r4-4;ST(u32,4,p,x,4281570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4281575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281581u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4281585u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4281586u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4281587u);r4=p;}
r0=LD(u32,4,(8474856u),4281588u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281595u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4281600u);
r7=LD(u32,4,(100u+r4),4281606u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4281612u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41563b;
L415515:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4281621u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4281628u,4281623u);r4=p;pc=t;goto out;}
L41551c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4281633u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4281639u);
if(zf)goto L415552;
L41552d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4281649u);
ST(u32,4,(20u+r4),r6,4281655u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4281664u,4281659u);r4=p;pc=t;goto out;}
L415540:steps+=4;
ST(u32,4,(0u+r6),8042712u,4281664u);
ST(u32,4,(4u+r6),4275776u,4281670u);
ST(u32,4,(8u+r6),r3,4281677u);
goto L415554;
L415552:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L415554:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4281684u);
r0=8039504u;
ST(u32,4,(80u+r4),15u,4281697u);
ST(u32,4,(76u+r4),r3,4281705u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4281709u);
r2=(1u+r0);
L415574:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4281716u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4281716u;goto out_flags;}goto L415574;}
L41557d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281727u);r4=p;}
{u32 x=8039504u,p=r4-4;ST(u32,4,p,x,4281728u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4281742u,4281737u);r4=p;pc=t;goto out;}
L41558e:steps+=8;
ST(u32,4,(92u+r4),1u,4281742u);
r1=LD(u32,4,(0u+r7),4281750u);
r0=r1;
ST(u32,4,(52u+r4),15u,4281754u);
ST(u32,4,(48u+r4),r3,4281762u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4281766u);
r7=(1u+r0);
r1=(0u+r1);
L4155b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4281776u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4281776u;goto out_flags;}goto L4155b0;}
L4155b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281787u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4281788u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4281798u,4281793u);r4=p;pc=t;goto out;}
L4155c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4281798u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4281799u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281808u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4281813u);
r2=LD(u32,4,(8547524u),4281818u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4281824u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4281825u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4281831u,4281826u);r4=p;pc=t;goto out;}
L4155e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4281836u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4155ff;
L4155f2:steps+=3;
r0=LD(u32,4,(32u+r4),4281842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281846u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4281852u,4281847u);r4=p;pc=t;goto out;}
L4155fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4155ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4281855u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4281859u);
ST(u32,4,(48u+r4),r3,4281867u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4281871u);
if(cf)goto L415622;
L415615:steps+=3;
r1=LD(u32,4,(60u+r4),4281877u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4281881u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4281887u,4281882u);r4=p;pc=t;goto out;}
L41561f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415622:steps+=9;
r0=LD(u32,4,(100u+r4),4281890u);
r1=LD(u32,4,(84u+r4),4281894u);
ST(u32,4,(0u+X->fs),r1,4281898u);
{u32 x=LD(u32,4,r4,4281905u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4281906u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4281907u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4281908u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4281912u);r4+=8;goto out;}
L41563b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4281917u);
ST(u32,4,(0u+X->fs),r1,4281921u);
{u32 x=LD(u32,4,r4,4281928u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4281929u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4281930u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4281931u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4281935u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4281952u:goto L415660;
case 4282005u:goto L415695;
case 4282012u:goto L41569c;
case 4282029u:goto L4156ad;
case 4282048u:goto L4156c0;
case 4282066u:goto L4156d2;
case 4282068u:goto L4156d4;
case 4282100u:goto L4156f4;
case 4282109u:goto L4156fd;
case 4282126u:goto L41570e;
case 4282160u:goto L415730;
case 4282169u:goto L415739;
case 4282182u:goto L415746;
case 4282215u:goto L415767;
case 4282226u:goto L415772;
case 4282236u:goto L41577c;
case 4282239u:goto L41577f;
case 4282261u:goto L415795;
case 4282271u:goto L41579f;
case 4282274u:goto L4157a2;
case 4282299u:goto L4157bb;
default:goto out_flags;}
L415660:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4281952u);r4=p;}
{u32 x=7935499u,p=r4-4;ST(u32,4,p,x,4281954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4281959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281965u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4281969u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4281970u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4281971u);r4=p;}
r0=LD(u32,4,(8474856u),4281972u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4281979u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4281984u);
r7=LD(u32,4,(100u+r4),4281990u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4281996u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4157bb;
L415695:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4282005u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4282012u,4282007u);r4=p;pc=t;goto out;}
L41569c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4282017u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4282023u);
if(zf)goto L4156d2;
L4156ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4282033u);
ST(u32,4,(20u+r4),r6,4282039u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4282048u,4282043u);r4=p;pc=t;goto out;}
L4156c0:steps+=4;
ST(u32,4,(0u+r6),8042724u,4282048u);
ST(u32,4,(4u+r6),4275808u,4282054u);
ST(u32,4,(8u+r6),r3,4282061u);
goto L4156d4;
L4156d2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4156d4:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4282068u);
r0=8042232u;
ST(u32,4,(80u+r4),15u,4282081u);
ST(u32,4,(76u+r4),r3,4282089u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4282093u);
r2=(1u+r0);
L4156f4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4282100u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4282100u;goto out_flags;}goto L4156f4;}
L4156fd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282111u);r4=p;}
{u32 x=8042232u,p=r4-4;ST(u32,4,p,x,4282112u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4282126u,4282121u);r4=p;pc=t;goto out;}
L41570e:steps+=8;
ST(u32,4,(92u+r4),1u,4282126u);
r1=LD(u32,4,(0u+r7),4282134u);
r0=r1;
ST(u32,4,(52u+r4),15u,4282138u);
ST(u32,4,(48u+r4),r3,4282146u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4282150u);
r7=(1u+r0);
r1=(0u+r1);
L415730:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4282160u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4282160u;goto out_flags;}goto L415730;}
L415739:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282171u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4282172u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4282182u,4282177u);r4=p;pc=t;goto out;}
L415746:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4282182u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4282183u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282192u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4282197u);
r2=LD(u32,4,(8547524u),4282202u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4282208u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4282209u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4282215u,4282210u);r4=p;pc=t;goto out;}
L415767:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4282220u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L41577f;
L415772:steps+=3;
r0=LD(u32,4,(32u+r4),4282226u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282230u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4282236u,4282231u);r4=p;pc=t;goto out;}
L41577c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L41577f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4282239u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4282243u);
ST(u32,4,(48u+r4),r3,4282251u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4282255u);
if(cf)goto L4157a2;
L415795:steps+=3;
r1=LD(u32,4,(60u+r4),4282261u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4282265u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4282271u,4282266u);r4=p;pc=t;goto out;}
L41579f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4157a2:steps+=9;
r0=LD(u32,4,(100u+r4),4282274u);
r1=LD(u32,4,(84u+r4),4282278u);
ST(u32,4,(0u+X->fs),r1,4282282u);
{u32 x=LD(u32,4,r4,4282289u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4282290u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4282291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4282292u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4282296u);r4+=8;goto out;}
L4157bb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4282301u);
ST(u32,4,(0u+X->fs),r1,4282305u);
{u32 x=LD(u32,4,r4,4282312u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4282313u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4282314u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4282315u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4282319u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4157e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4282336u:goto L4157e0;
case 4282389u:goto L415815;
case 4282396u:goto L41581c;
case 4282413u:goto L41582d;
case 4282432u:goto L415840;
case 4282450u:goto L415852;
case 4282452u:goto L415854;
case 4282484u:goto L415874;
case 4282493u:goto L41587d;
case 4282510u:goto L41588e;
case 4282544u:goto L4158b0;
case 4282553u:goto L4158b9;
case 4282566u:goto L4158c6;
case 4282599u:goto L4158e7;
case 4282610u:goto L4158f2;
case 4282620u:goto L4158fc;
case 4282623u:goto L4158ff;
case 4282645u:goto L415915;
case 4282655u:goto L41591f;
case 4282658u:goto L415922;
case 4282683u:goto L41593b;
default:goto out_flags;}
L4157e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4282336u);r4=p;}
{u32 x=7935435u,p=r4-4;ST(u32,4,p,x,4282338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4282343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282349u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4282353u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4282354u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4282355u);r4=p;}
r0=LD(u32,4,(8474856u),4282356u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282363u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4282368u);
r7=LD(u32,4,(100u+r4),4282374u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4282380u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41593b;
L415815:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4282389u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4282396u,4282391u);r4=p;pc=t;goto out;}
L41581c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4282401u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4282407u);
if(zf)goto L415852;
L41582d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4282417u);
ST(u32,4,(20u+r4),r6,4282423u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4282432u,4282427u);r4=p;pc=t;goto out;}
L415840:steps+=4;
ST(u32,4,(0u+r6),8042736u,4282432u);
ST(u32,4,(4u+r6),4279184u,4282438u);
ST(u32,4,(8u+r6),r3,4282445u);
goto L415854;
L415852:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L415854:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4282452u);
r0=8042244u;
ST(u32,4,(80u+r4),15u,4282465u);
ST(u32,4,(76u+r4),r3,4282473u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4282477u);
r2=(1u+r0);
L415874:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4282484u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4282484u;goto out_flags;}goto L415874;}
L41587d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282495u);r4=p;}
{u32 x=8042244u,p=r4-4;ST(u32,4,p,x,4282496u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4282510u,4282505u);r4=p;pc=t;goto out;}
L41588e:steps+=8;
ST(u32,4,(92u+r4),1u,4282510u);
r1=LD(u32,4,(0u+r7),4282518u);
r0=r1;
ST(u32,4,(52u+r4),15u,4282522u);
ST(u32,4,(48u+r4),r3,4282530u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4282534u);
r7=(1u+r0);
r1=(0u+r1);
L4158b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4282544u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4282544u;goto out_flags;}goto L4158b0;}
L4158b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282555u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4282556u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4282566u,4282561u);r4=p;pc=t;goto out;}
L4158c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4282566u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4282567u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282576u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4282581u);
r2=LD(u32,4,(8547524u),4282586u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4282592u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4282593u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4282599u,4282594u);r4=p;pc=t;goto out;}
L4158e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4282604u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4158ff;
L4158f2:steps+=3;
r0=LD(u32,4,(32u+r4),4282610u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282614u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4282620u,4282615u);r4=p;pc=t;goto out;}
L4158fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4158ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4282623u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4282627u);
ST(u32,4,(48u+r4),r3,4282635u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4282639u);
if(cf)goto L415922;
L415915:steps+=3;
r1=LD(u32,4,(60u+r4),4282645u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4282649u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4282655u,4282650u);r4=p;pc=t;goto out;}
L41591f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415922:steps+=9;
r0=LD(u32,4,(100u+r4),4282658u);
r1=LD(u32,4,(84u+r4),4282662u);
ST(u32,4,(0u+X->fs),r1,4282666u);
{u32 x=LD(u32,4,r4,4282673u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4282674u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4282675u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4282676u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4282680u);r4+=8;goto out;}
L41593b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4282685u);
ST(u32,4,(0u+X->fs),r1,4282689u);
{u32 x=LD(u32,4,r4,4282696u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4282697u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4282698u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4282699u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4282703u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4282720u:goto L415960;
case 4282773u:goto L415995;
case 4282780u:goto L41599c;
case 4282797u:goto L4159ad;
case 4282816u:goto L4159c0;
case 4282834u:goto L4159d2;
case 4282836u:goto L4159d4;
case 4282868u:goto L4159f4;
case 4282877u:goto L4159fd;
case 4282894u:goto L415a0e;
case 4282928u:goto L415a30;
case 4282937u:goto L415a39;
case 4282950u:goto L415a46;
case 4282983u:goto L415a67;
case 4282994u:goto L415a72;
case 4283004u:goto L415a7c;
case 4283007u:goto L415a7f;
case 4283029u:goto L415a95;
case 4283039u:goto L415a9f;
case 4283042u:goto L415aa2;
case 4283067u:goto L415abb;
default:goto out_flags;}
L415960:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4282720u);r4=p;}
{u32 x=7935371u,p=r4-4;ST(u32,4,p,x,4282722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4282727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282733u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4282737u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4282738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4282739u);r4=p;}
r0=LD(u32,4,(8474856u),4282740u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282747u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4282752u);
r7=LD(u32,4,(100u+r4),4282758u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4282764u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L415abb;
L415995:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4282773u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4282780u,4282775u);r4=p;pc=t;goto out;}
L41599c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4282785u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4282791u);
if(zf)goto L4159d2;
L4159ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,4282801u);
ST(u32,4,(20u+r4),r6,4282807u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4282816u,4282811u);r4=p;pc=t;goto out;}
L4159c0:steps+=4;
ST(u32,4,(0u+r6),8042748u,4282816u);
ST(u32,4,(4u+r6),4278112u,4282822u);
ST(u32,4,(8u+r6),r3,4282829u);
goto L4159d4;
L4159d2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4159d4:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4282836u);
r0=8042256u;
ST(u32,4,(80u+r4),15u,4282849u);
ST(u32,4,(76u+r4),r3,4282857u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4282861u);
r2=(1u+r0);
L4159f4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4282868u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4282868u;goto out_flags;}goto L4159f4;}
L4159fd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282879u);r4=p;}
{u32 x=8042256u,p=r4-4;ST(u32,4,p,x,4282880u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4282894u,4282889u);r4=p;pc=t;goto out;}
L415a0e:steps+=8;
ST(u32,4,(92u+r4),1u,4282894u);
r1=LD(u32,4,(0u+r7),4282902u);
r0=r1;
ST(u32,4,(52u+r4),15u,4282906u);
ST(u32,4,(48u+r4),r3,4282914u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4282918u);
r7=(1u+r0);
r1=(0u+r1);
L415a30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4282928u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4282928u;goto out_flags;}goto L415a30;}
L415a39:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282939u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4282940u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4282950u,4282945u);r4=p;pc=t;goto out;}
L415a46:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4282950u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4282951u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282960u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4282965u);
r2=LD(u32,4,(8547524u),4282970u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4282976u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4282977u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4282983u,4282978u);r4=p;pc=t;goto out;}
L415a67:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4282988u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L415a7f;
L415a72:steps+=3;
r0=LD(u32,4,(32u+r4),4282994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4282998u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4283004u,4282999u);r4=p;pc=t;goto out;}
L415a7c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415a7f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4283007u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4283011u);
ST(u32,4,(48u+r4),r3,4283019u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4283023u);
if(cf)goto L415aa2;
L415a95:steps+=3;
r1=LD(u32,4,(60u+r4),4283029u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4283033u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4283039u,4283034u);r4=p;pc=t;goto out;}
L415a9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415aa2:steps+=9;
r0=LD(u32,4,(100u+r4),4283042u);
r1=LD(u32,4,(84u+r4),4283046u);
ST(u32,4,(0u+X->fs),r1,4283050u);
{u32 x=LD(u32,4,r4,4283057u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4283058u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4283059u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4283060u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4283064u);r4+=8;goto out;}
L415abb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4283069u);
ST(u32,4,(0u+X->fs),r1,4283073u);
{u32 x=LD(u32,4,r4,4283080u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4283081u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4283082u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4283083u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4283087u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283104u:goto L415ae0;
case 4283142u:goto L415b06;
case 4283162u:goto L415b1a;
default:goto out_flags;}
L415ae0:steps+=10;
r2=LD(u32,4,(8547524u),4283104u);
r0=LD(u32,4,(120u+r2),4283110u);
r1=LD(u32,4,(8u+r0),4283113u);
ST(u32,4,(0u+r1),4u,4283116u);
ST(u32,4,(8u+r1),r3,4283122u);
{u32 x=LD(u32,4,(8u+r0),4283125u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4283125u);}
r0=LD(u32,4,(4u+r4),4283129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4283133u);r4=p;}
r0=LD(u32,4,(120u+r2),4283134u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4283142u,4283137u);r4=p;pc=t;goto out;}
L415b06:steps+=8;
r2=LD(u32,4,(0u+r7),4283142u);
r0=LD(u32,4,(32u+r2),4283144u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4283150u);r4=p;}
{u32 x=8042584u,p=r4-4;ST(u32,4,p,x,4283152u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283157u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4283162u,4283160u);r4=p;pc=t;goto out;}
L415b1a:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,4283164u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283216u:goto L415b50;
case 4283225u:goto L415b59;
case 4283239u:goto L415b67;
default:goto out_flags;}
L415b50:steps+=3;
r0=LD(u32,4,(4u+r1),4283216u);
r1=LD(u32,4,(4u+r4),4283219u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4283225u,4283223u);r4=p;pc=t;goto out;}
L415b59:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4283225u);r4=p;}
r0=LD(u32,4,(8547524u),4283226u);
r0=LD(u32,4,(120u+r0),4283231u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4283239u,4283234u);r4=p;pc=t;goto out;}
L415b67:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{pc=LD(u32,4,r4,4283247u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283312u:goto L415bb0;
case 4283325u:goto L415bbd;
case 4283329u:goto L415bc1;
case 4283342u:goto L415bce;
case 4283346u:goto L415bd2;
case 4283355u:goto L415bdb;
default:goto out_flags;}
L415bb0:steps+=5;
r0=LD(u32,4,(4u+r1),4283312u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283315u);r4=p;}
r6=LD(u32,4,(8u+r1),4283316u);
r1=LD(u32,4,(8u+r4),4283319u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4283325u,4283323u);r4=p;pc=t;goto out;}
L415bbd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L415bd2;
L415bc1:steps+=3;
r2=(136u+r0);
r1=r6;
{u32 t=4284560u,p=r4-4;ST(u32,4,p,4283342u,4283337u);r4=p;pc=t;goto out;}
L415bce:steps+=2;
{u32 x=LD(u32,4,r4,4283342u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4283343u);r4+=8;goto out;}
L415bd2:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 t=4284560u,p=r4-4;ST(u32,4,p,4283355u,4283350u);r4=p;pc=t;goto out;}
L415bdb:steps+=2;
{u32 x=LD(u32,4,r4,4283355u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4283356u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283408u:goto L415c10;
case 4283419u:goto L415c1b;
default:goto out_flags;}
L415c10:steps+=4;
r0=r1;
r1=LD(u32,4,(4u+r4),4283410u);
r0=LD(u32,4,(4u+r0),4283414u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4283419u,4283417u);r4=p;pc=t;goto out;}
L415c1b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4283421u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283472u:goto L415c50;
case 4283481u:goto L415c59;
default:goto out_flags;}
L415c50:steps+=3;
r0=LD(u32,4,(4u+r1),4283472u);
r1=LD(u32,4,(4u+r4),4283475u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4283481u,4283479u);r4=p;pc=t;goto out;}
L415c59:steps+=8;
r1=LD(u32,4,(8547524u),4283481u);
r1=LD(u32,4,(120u+r1),4283487u);
r2=LD(u32,4,(8u+r1),4283490u);
ST(u32,4,(8u+r2),r0,4283493u);
ST(u32,4,(0u+r2),4u,4283496u);
{u32 x=LD(u32,4,(8u+r1),4283502u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4283502u);}
r0=1u;
{pc=LD(u32,4,r4,4283511u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283568u:goto L415cb0;
case 4283578u:goto L415cba;
default:goto out_flags;}
L415cb0:steps+=4;
r0=LD(u32,4,(4u+r1),4283568u);
r1=LD(u32,4,(4u+r4),4283571u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283575u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4283578u,4283576u);r4=p;pc=t;goto out;}
L415cba:steps+=12;
r1=LD(u32,4,(8547524u),4283578u);
r1=LD(u32,4,(120u+r1),4283584u);
r6=LD(u32,4,(8u+r1),4283587u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4283597u);
r0=1u;
ST(u32,4,(8u+r6),r2,4283608u);
{u32 x=LD(u32,4,(8u+r1),4283611u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4283611u);}
{u32 x=LD(u32,4,r4,4283615u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4283616u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283680u:goto L415d20;
case 4283694u:goto L415d2e;
default:goto out_flags;}
L415d20:steps+=5;
r1=LD(u32,4,(4u+r1),4283680u);
r0=LD(u32,4,(4u+r4),4283683u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4283687u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4283688u);r4=p;}
{u32 t=4284432u,p=r4-4;ST(u32,4,p,4283694u,4283689u);r4=p;pc=t;goto out;}
L415d2e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4283697u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283744u:goto L415d60;
case 4283760u:goto L415d70;
case 4283766u:goto L415d76;
case 4283769u:goto L415d79;
default:goto out_flags;}
L415d60:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4283744u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283749u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4283752u);
if(zf)goto L415d79;
L415d70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283760u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4283766u,4283761u);r4=p;pc=t;goto out;}
L415d76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415d79:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4283771u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4283772u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283776u:goto L415d80;
case 4283792u:goto L415d90;
case 4283798u:goto L415d96;
case 4283801u:goto L415d99;
default:goto out_flags;}
L415d80:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4283776u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283781u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4283784u);
if(zf)goto L415d99;
L415d90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283792u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4283798u,4283793u);r4=p;pc=t;goto out;}
L415d96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415d99:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4283803u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4283804u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283808u:goto L415da0;
case 4283824u:goto L415db0;
case 4283830u:goto L415db6;
case 4283833u:goto L415db9;
default:goto out_flags;}
L415da0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4283808u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283813u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4283816u);
if(zf)goto L415db9;
L415db0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283824u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4283830u,4283825u);r4=p;pc=t;goto out;}
L415db6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415db9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4283835u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4283836u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283840u:goto L415dc0;
case 4283856u:goto L415dd0;
case 4283862u:goto L415dd6;
case 4283865u:goto L415dd9;
default:goto out_flags;}
L415dc0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4283840u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283845u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4283848u);
if(zf)goto L415dd9;
L415dd0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283856u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4283862u,4283857u);r4=p;pc=t;goto out;}
L415dd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415dd9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4283867u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4283868u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283872u:goto L415de0;
case 4283888u:goto L415df0;
case 4283894u:goto L415df6;
case 4283897u:goto L415df9;
default:goto out_flags;}
L415de0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4283872u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283877u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4283880u);
if(zf)goto L415df9;
L415df0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283888u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4283894u,4283889u);r4=p;pc=t;goto out;}
L415df6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415df9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4283899u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4283900u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283904u:goto L415e00;
case 4283920u:goto L415e10;
case 4283926u:goto L415e16;
case 4283929u:goto L415e19;
default:goto out_flags;}
L415e00:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4283904u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283909u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4283912u);
if(zf)goto L415e19;
L415e10:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4283920u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4283926u,4283921u);r4=p;pc=t;goto out;}
L415e16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L415e19:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4283931u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4283932u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283936u:goto L415e20;
default:goto out_flags;}
L415e20:steps+=2;
ST(u32,4,(0u+r0),8039068u,4283936u);
{pc=LD(u32,4,r4,4283942u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283952u:goto L415e30;
default:goto out_flags;}
L415e30:steps+=2;
ST(u32,4,(0u+r0),8039068u,4283952u);
{pc=LD(u32,4,r4,4283958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283968u:goto L415e40;
default:goto out_flags;}
L415e40:steps+=2;
ST(u32,4,(0u+r0),8039068u,4283968u);
{pc=LD(u32,4,r4,4283974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4283984u:goto L415e50;
default:goto out_flags;}
L415e50:steps+=2;
ST(u32,4,(0u+r0),8039068u,4283984u);
{pc=LD(u32,4,r4,4283990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4284000u:goto L415e60;
default:goto out_flags;}
L415e60:steps+=2;
ST(u32,4,(0u+r0),8039068u,4284000u);
{pc=LD(u32,4,r4,4284006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f415e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4284016u:goto L415e70;
case 4284087u:goto L415eb7;
case 4284295u:goto L415f87;
default:goto out_flags;}
L415e70:steps+=2;
ST(u32,4,(0u+r0),8039068u,4284016u);
{pc=LD(u32,4,r4,4284022u);r4+=4;goto out;}
L415eb7:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(8u+r4),4284089u);
{pc=4284560u;goto out_flags;}
L415f87:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(8u+r4),4284297u);
{pc=4284560u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4284432u:goto L416010;
case 4284460u:goto L41602c;
case 4284464u:goto L416030;
case 4284469u:goto L416035;
case 4284478u:goto L41603e;
case 4284482u:goto L416042;
case 4284489u:goto L416049;
case 4284497u:goto L416051;
case 4284501u:goto L416055;
case 4284506u:goto L41605a;
case 4284515u:goto L416063;
case 4284519u:goto L416067;
case 4284534u:goto L416076;
case 4284538u:goto L41607a;
case 4284545u:goto L416081;
default:goto out_flags;}
L416010:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4284432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4284438u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4284446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4284447u);r4=p;}
r6=LD(u32,4,(120u+r0),4284448u);
r0=LD(u32,4,(12u+r6),4284451u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4284454u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4284457u);r4=p;}
if(!cf)goto L416076;
L41602c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416076;
L416030:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4284464u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416042;
L416035:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4284478u,4284473u);r4=p;pc=t;goto out;}
L41603e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416076;
L416042:steps+=3;
r3=LD(u32,4,(8u+r0),4284482u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41607a;
L416049:steps+=3;
r0=LD(u32,4,(12u+r6),4284489u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4284492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L416067;
L416051:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416067;
L416055:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4284501u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41607a;
L41605a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4284515u,4284510u);r4=p;pc=t;goto out;}
L416063:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L41607a;
L416067:steps+=5;
r1=LD(u32,4,(7980672u),4284519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4284525u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4284526u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4284528u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4284534u,4284529u);r4=p;pc=t;goto out;}
L416076:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4284489u;goto out_flags;}goto L416049;}
L41607a:steps+=3;
r1=LD(u32,4,(8u+r5),4284538u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4284541u);r4=p;}
{u32 t=LD(u32,4,(12u+r5),4284542u),p=r4-4;ST(u32,4,p,4284545u,4284542u);r4=p;pc=t;goto out;}
L416081:steps+=7;
{u32 x=LD(u32,4,r4,4284545u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4284546u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4284549u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4284552u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4284553u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4284560u:goto L416090;
case 4284606u:goto L4160be;
case 4284615u:goto L4160c7;
case 4284619u:goto L4160cb;
case 4284621u:goto L4160cd;
case 4284658u:goto L4160f2;
case 4284693u:goto L416115;
case 4284700u:goto L41611c;
case 4284710u:goto L416126;
case 4284713u:goto L416129;
default:goto out_flags;}
L416090:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4284560u);r4=p;}
{u32 x=7893528u,p=r4-4;ST(u32,4,p,x,4284562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4284567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284573u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4284577u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4284578u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4284579u);r4=p;}
r0=LD(u32,4,(8474856u),4284580u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284587u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4284592u);
r3=r1;
r6=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4160cb;
L4160be:steps+=4;
r0=LD(u32,4,(0u+r6),4284606u);
r2=LD(u32,4,(8u+r0),4284608u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4284615u,4284613u);r4=p;pc=t;goto out;}
L4160c7:steps+=2;
r7=r0;
goto L4160cd;
L4160cb:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4160cd:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4284621u);r4=p;}
{u32 x=8042180u,p=r4-4;ST(u32,4,p,x,4284623u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4284632u);
ST(u32,4,(44u+r4),0u,4284640u);
ST(u8,1,(28u+r4),0u,4284648u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4284658u,4284653u);r4=p;pc=t;goto out;}
L4160f2:steps+=10;
{u32 x=r3,y=(4294967041u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4284664u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4284667u);r4=p;}
r0=(24u+r4);
ST(u32,4,(60u+r4),0u,4284672u);
r1=LD(u32,4,(8547524u),4284680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4284686u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4284687u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4284693u,4284688u);r4=p;pc=t;goto out;}
L416115:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4284693u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L416129;
L41611c:steps+=3;
r2=LD(u32,4,(20u+r4),4284700u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4284704u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4284710u,4284705u);r4=p;pc=t;goto out;}
L416126:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L416129:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),4284718u);
ST(u32,4,(0u+X->fs),r1,4284722u);
{u32 x=LD(u32,4,r4,4284729u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4284730u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4284731u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4284732u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4284736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4284752u:goto L416150;
default:goto out_flags;}
L416150:steps+=2;
r0=LD(u32,4,(0u+r1),4284752u);
{pc=LD(u32,4,(4u+r0),4284754u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4161a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4284832u:goto L4161a0;
default:goto out_flags;}
L4161a0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(76u+r0),4284832u)))<<0)&255u);
{pc=LD(u32,4,r4,4284835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4161c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4284864u:goto L4161c0;
default:goto out_flags;}
L4161c0:steps+=2;
r0=8042180u;
{pc=LD(u32,4,r4,4284869u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4161d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4284880u:goto L4161d0;
default:goto out_flags;}
L4161d0:steps+=2;
r0=136u;
{pc=LD(u32,4,r4,4284885u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4161e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4284896u:goto L4161e0;
case 4284944u:goto L416210;
case 4284948u:goto L416214;
case 4284953u:goto L416219;
case 4284957u:goto L41621d;
case 4284961u:goto L416221;
case 4284966u:goto L416226;
case 4284970u:goto L41622a;
case 4284974u:goto L41622e;
case 4284979u:goto L416233;
default:goto out_flags;}
L4161e0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4284896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(420u+r1),4284905u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4284911u);r4=p;}
r6=(416u+r1);
r2=r0;
ST(u32,4,(8u+r4),r0,4284920u);
r1=r0;
r0=LD(u32,4,(0u+r2),4284926u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4284928u);r4=p;}
ST(u32,4,(20u+r4),r0,4284929u);
r7=r0;
r0=LD(u32,4,(8u+r5),4284935u);
r2=r6;
r4=(0u+r4);
L416210:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41621d;
L416214:steps+=2;
{u32 x=LD(u32,4,(8u+r7),4284948u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41621d;
L416219:steps+=2;
r7=LD(u32,4,(0u+r7),4284953u);
{if(steps>=X->end){pc=4284944u;goto out_flags;}goto L416210;}
L41621d:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416226;
L416221:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4284966u,4284961u);r4=p;pc=t;goto out;}
L416226:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L41622e;
L41622a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L416233;
L41622e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4284979u,4284974u);r4=p;pc=t;goto out;}
L416233:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(12u+r4),4284981u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4284985u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,4284989u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4284992u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4284993u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285008u:goto L416250;
default:goto out_flags;}
L416250:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(252u+r1),4285010u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{pc=LD(u32,4,r4,4285019u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f416260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4285024u:goto L416260;
case 4285034u:goto L41626a;
case 4285043u:goto L416273;
default:goto out_flags;}
L416260:steps+=3;
r0=LD(u32,4,(436u+r1),4285024u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L416273;
L41626a:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4285042u);r4+=4;goto out;}
L416273:steps+=14;
r1=LD(u32,4,(440u+r1),4285043u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4285056u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4285056u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4285078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
