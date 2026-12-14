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
u32 a1_f57d260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5755488u:goto L57d260;
case 5755495u:goto L57d267;
case 5755502u:goto L57d26e;
case 5755504u:goto L57d270;
case 5755515u:goto L57d27b;
case 5755519u:goto L57d27f;
case 5755525u:goto L57d285;
case 5755532u:goto L57d28c;
case 5755536u:goto L57d290;
default:goto out_flags;}
L57d260:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5755488u);r4=p;}
{u32 x=LD(u8,1,(4u+r0),5755489u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d270;
L57d267:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5755495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5755496u);r4=p;}
{u32 t=5751712u,p=r4-4;ST(u32,4,p,5755502u,5755497u);r4=p;pc=t;goto out;}
L57d26e:steps+=2;
{u32 x=LD(u32,4,r4,5755502u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5755503u);r4+=4;goto out;}
L57d270:steps+=5;
r2=LD(u32,4,(0u+r1),5755504u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5755509u);r4=p;}
r0=LD(u32,4,(4u+r2),5755510u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5755515u,5755513u);r4=p;pc=t;goto out;}
L57d27b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d290;
L57d27f:steps+=2;
{u32 x=LD(u8,1,(4u+r0),5755519u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d290;
L57d285:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5755525u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5755526u);r4=p;}
{u32 t=5750048u,p=r4-4;ST(u32,4,p,5755532u,5755527u);r4=p;pc=t;goto out;}
L57d28c:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5755534u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5755535u);r4+=4;goto out;}
L57d290:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5755538u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5755539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57d2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5755552u:goto L57d2a0;
case 5755607u:goto L57d2d7;
case 5755612u:goto L57d2dc;
case 5755620u:goto L57d2e4;
case 5755625u:goto L57d2e9;
case 5755639u:goto L57d2f7;
case 5755673u:goto L57d319;
case 5755677u:goto L57d31d;
case 5755686u:goto L57d326;
case 5755709u:goto L57d33d;
case 5755715u:goto L57d343;
case 5755727u:goto L57d34f;
case 5755762u:goto L57d372;
case 5755810u:goto L57d3a2;
case 5755817u:goto L57d3a9;
case 5755824u:goto L57d3b0;
case 5755832u:goto L57d3b8;
case 5755847u:goto L57d3c7;
case 5755855u:goto L57d3cf;
case 5755869u:goto L57d3dd;
case 5755882u:goto L57d3ea;
case 5755885u:goto L57d3ed;
case 5755908u:goto L57d404;
case 5755912u:goto L57d408;
case 5755926u:goto L57d416;
case 5755939u:goto L57d423;
case 5755942u:goto L57d426;
default:goto out_flags;}
L57d2a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5755552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5755558u);r4=p;}
{u32 x=7875112u,p=r4-4;ST(u32,4,p,x,5755560u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5755565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5755571u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5755575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5755576u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5755577u);r4=p;}
r0=LD(u32,4,(8474856u),5755578u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5755585u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,5755590u);
r3=LD(u32,4,(16u+r5),5755596u);
r6=LD(u32,4,(8u+r3),5755599u);
{u32 x=LD(u32,4,(4u+r3),5755602u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57d2dc;
L57d2d7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5755612u,5755607u);r4=p;pc=t;goto out;}
L57d2dc:steps+=3;
r7=LD(u32,4,(4u+r3),5755612u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),5755615u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57d2e9;
L57d2e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5755625u,5755620u);r4=p;pc=t;goto out;}
L57d2e9:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5755625u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5755626u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5755627u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5755628u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5755633u);r4=p;}
{u32 t=4453120u,p=r4-4;ST(u32,4,p,5755639u,5755634u);r4=p;pc=t;goto out;}
L57d2f7:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(40u+r4),r3,5755641u);
ST(u32,4,(44u+r4),r3,5755645u);
ST(u32,4,(48u+r4),r3,5755649u);
r1=LD(u32,4,(8u+r5),5755653u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5755656u);r4=p;}
r1=LD(u32,4,(12u+r5),5755657u);
r2=(40u+r4);
ST(u32,4,(68u+r4),r3,5755664u);
{u32 t=5754800u,p=r4-4;ST(u32,4,p,5755673u,5755668u);r4=p;pc=t;goto out;}
L57d319:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d33d;
L57d31d:steps+=2;
r1=(36u+r4);
{u32 t=4214352u,p=r4-4;ST(u32,4,p,5755686u,5755681u);r4=p;pc=t;goto out;}
L57d326:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(56u+r4),5755688u);
ST(u32,4,(0u+X->fs),r1,5755692u);
{u32 x=LD(u32,4,r4,5755699u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5755700u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5755701u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5755702u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5755705u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5755706u);r4+=16;goto out;}
L57d33d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r3,5755711u);
L57d343:steps+=3;
r6=LD(u32,4,(40u+r4),5755715u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d426;
L57d34f:steps+=12;
r3=LD(u32,4,(44u+r4),5755727u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5755740u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5755740u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57d404;
L57d372:steps+=13;
r2=LD(u32,4,(20u+r4),5755762u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,5755771u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5755775u);r4=p;}
r0=(0u+r2+(r6<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5755780u);r4=p;}
ST(u32,4,(24u+r1),15u,5755782u);
ST(u32,4,(20u+r1),0u,5755789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5755796u);r4=p;}
r3=(64u+r4);
ST(u8,1,(4u+r1),0u,5755801u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5755810u,5755805u);r4=p;pc=t;goto out;}
L57d3a2:steps+=2;
r6=r3;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5755817u,5755812u);r4=p;pc=t;goto out;}
L57d3a9:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d3c7;
L57d3b0:steps+=2;
r6=LD(u32,4,(16u+r5),5755824u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5755832u,5755827u);r4=p;pc=t;goto out;}
L57d3b8:steps+=4;
{u32 x=LD(u32,4,(20u+r4),5755832u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5755832u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5755715u;goto out_flags;}goto L57d343;}
L57d3c7:steps+=3;
r0=LD(u32,4,(40u+r4),5755847u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d3ed;
L57d3cf:steps+=4;
r1=LD(u32,4,(28u+r4),5755855u);
r7=LD(u32,4,(44u+r4),5755859u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5755863u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5755869u,5755864u);r4=p;pc=t;goto out;}
L57d3dd:steps+=4;
r2=LD(u32,4,(44u+r4),5755869u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5755876u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5755882u,5755877u);r4=p;pc=t;goto out;}
L57d3ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57d3ed:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(56u+r4),5755887u);
ST(u32,4,(0u+X->fs),r1,5755891u);
{u32 x=LD(u32,4,r4,5755898u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5755899u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5755900u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5755901u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5755904u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5755905u);r4+=16;goto out;}
L57d404:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d426;
L57d408:steps+=5;
r0=LD(u32,4,(28u+r4),5755912u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5755916u);r4=p;}
r7=r3;
r0=r6;
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5755926u,5755921u);r4=p;pc=t;goto out;}
L57d416:steps+=4;
r1=LD(u32,4,(44u+r4),5755926u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5755933u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5755939u,5755934u);r4=p;pc=t;goto out;}
L57d423:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57d426:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(56u+r4),5755944u);
ST(u32,4,(0u+X->fs),r1,5755948u);
{u32 x=LD(u32,4,r4,5755955u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5755956u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5755957u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5755958u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5755961u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5755962u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57d440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5755968u:goto L57d440;
case 5756019u:goto L57d473;
case 5756024u:goto L57d478;
case 5756032u:goto L57d480;
case 5756037u:goto L57d485;
case 5756051u:goto L57d493;
case 5756087u:goto L57d4b7;
case 5756091u:goto L57d4bb;
case 5756100u:goto L57d4c4;
case 5756107u:goto L57d4cb;
case 5756113u:goto L57d4d1;
case 5756125u:goto L57d4dd;
case 5756156u:goto L57d4fc;
case 5756198u:goto L57d526;
case 5756203u:goto L57d52b;
case 5756210u:goto L57d532;
case 5756221u:goto L57d53d;
case 5756233u:goto L57d549;
case 5756241u:goto L57d551;
case 5756255u:goto L57d55f;
case 5756268u:goto L57d56c;
case 5756271u:goto L57d56f;
case 5756275u:goto L57d573;
case 5756279u:goto L57d577;
case 5756291u:goto L57d583;
case 5756304u:goto L57d590;
case 5756307u:goto L57d593;
case 5756309u:goto L57d595;
default:goto out_flags;}
L57d440:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5755968u);r4=p;}
{u32 x=7875064u,p=r4-4;ST(u32,4,p,x,5755970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5755975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5755981u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5755985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5755986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5755987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5755988u);r4=p;}
r0=LD(u32,4,(8474856u),5755989u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5755996u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5756001u);
r3=LD(u32,4,(76u+r4),5756007u);
r6=LD(u32,4,(8u+r3),5756011u);
{u32 x=LD(u32,4,(4u+r3),5756014u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57d478;
L57d473:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5756024u,5756019u);r4=p;pc=t;goto out;}
L57d478:steps+=3;
r7=LD(u32,4,(4u+r3),5756024u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),5756027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57d485;
L57d480:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5756037u,5756032u);r4=p;pc=t;goto out;}
L57d485:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5756037u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5756038u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5756039u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5756040u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5756045u);r4=p;}
{u32 t=5794416u,p=r4-4;ST(u32,4,p,5756051u,5756046u);r4=p;pc=t;goto out;}
L57d493:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,5756053u);
ST(u32,4,(40u+r4),r3,5756057u);
ST(u32,4,(44u+r4),r3,5756061u);
r1=LD(u32,4,(68u+r4),5756065u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5756069u);r4=p;}
r1=LD(u32,4,(76u+r4),5756070u);
r2=(36u+r4);
ST(u32,4,(64u+r4),r3,5756078u);
{u32 t=5754800u,p=r4-4;ST(u32,4,p,5756087u,5756082u);r4=p;pc=t;goto out;}
L57d4b7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d4cb;
L57d4bb:steps+=2;
r1=(32u+r4);
{u32 t=4214352u,p=r4-4;ST(u32,4,p,5756100u,5756095u);r4=p;pc=t;goto out;}
L57d4c4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57d595;
L57d4cb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(68u+r4),r3,5756109u);
L57d4d1:steps+=3;
r6=LD(u32,4,(36u+r4),5756113u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d593;
L57d4dd:steps+=12;
r7=LD(u32,4,(40u+r4),5756125u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5756138u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5756138u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57d573;
L57d4fc:steps+=13;
r2=LD(u32,4,(68u+r4),5756156u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(100u+r4),r4,5756165u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5756169u);r4=p;}
r0=(0u+r2+(r6<<0));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5756174u);r4=p;}
ST(u32,4,(24u+r1),15u,5756175u);
ST(u32,4,(20u+r1),r3,5756182u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5756185u);r4=p;}
r7=(60u+r4);
ST(u8,1,(4u+r1),((r3>>0)&255u),5756190u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5756198u,5756193u);r4=p;pc=t;goto out;}
L57d526:steps+=1;
{u32 t=5691712u,p=r4-4;ST(u32,4,p,5756203u,5756198u);r4=p;pc=t;goto out;}
L57d52b:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d549;
L57d532:steps+=3;
r6=LD(u32,4,(76u+r4),5756210u);
r3=r7;
{u32 t=5775904u,p=r4-4;ST(u32,4,p,5756221u,5756216u);r4=p;pc=t;goto out;}
L57d53d:steps+=4;
{u32 x=LD(u32,4,(68u+r4),5756221u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5756221u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5756113u;goto out_flags;}goto L57d4d1;}
L57d549:steps+=3;
r0=LD(u32,4,(36u+r4),5756233u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d56f;
L57d551:steps+=4;
r1=LD(u32,4,(76u+r4),5756241u);
r7=LD(u32,4,(40u+r4),5756245u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5756249u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5756255u,5756250u);r4=p;pc=t;goto out;}
L57d55f:steps+=4;
r2=LD(u32,4,(40u+r4),5756255u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5756262u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5756268u,5756263u);r4=p;pc=t;goto out;}
L57d56c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57d56f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57d595;
L57d573:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d593;
L57d577:steps+=4;
r0=LD(u32,4,(76u+r4),5756279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5756283u);r4=p;}
r0=r6;
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5756291u,5756286u);r4=p;pc=t;goto out;}
L57d583:steps+=4;
r1=LD(u32,4,(40u+r4),5756291u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5756298u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5756304u,5756299u);r4=p;pc=t;goto out;}
L57d590:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57d593:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L57d595:steps+=9;
r1=LD(u32,4,(52u+r4),5756309u);
ST(u32,4,(0u+X->fs),r1,5756313u);
{u32 x=LD(u32,4,r4,5756320u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5756321u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5756322u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5756323u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5756324u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5756328u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57d5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5756336u:goto L57d5b0;
case 5756415u:goto L57d5ff;
case 5756425u:goto L57d609;
case 5756440u:goto L57d618;
case 5756448u:goto L57d620;
case 5756456u:goto L57d628;
case 5756468u:goto L57d634;
case 5756473u:goto L57d639;
case 5756477u:goto L57d63d;
case 5756483u:goto L57d643;
case 5756488u:goto L57d648;
case 5756491u:goto L57d64b;
case 5756502u:goto L57d656;
case 5756506u:goto L57d65a;
case 5756510u:goto L57d65e;
case 5756514u:goto L57d662;
case 5756518u:goto L57d666;
case 5756520u:goto L57d668;
case 5756530u:goto L57d672;
case 5756534u:goto L57d676;
case 5756540u:goto L57d67c;
case 5756551u:goto L57d687;
case 5756561u:goto L57d691;
case 5756571u:goto L57d69b;
case 5756579u:goto L57d6a3;
case 5756587u:goto L57d6ab;
case 5756593u:goto L57d6b1;
case 5756601u:goto L57d6b9;
case 5756605u:goto L57d6bd;
case 5756615u:goto L57d6c7;
case 5756628u:goto L57d6d4;
case 5756632u:goto L57d6d8;
case 5756642u:goto L57d6e2;
case 5756650u:goto L57d6ea;
case 5756657u:goto L57d6f1;
case 5756676u:goto L57d704;
case 5756682u:goto L57d70a;
case 5756686u:goto L57d70e;
case 5756688u:goto L57d710;
case 5756718u:goto L57d72e;
case 5756726u:goto L57d736;
case 5756730u:goto L57d73a;
case 5756740u:goto L57d744;
case 5756760u:goto L57d758;
case 5756767u:goto L57d75f;
case 5756771u:goto L57d763;
case 5756783u:goto L57d76f;
case 5756787u:goto L57d773;
case 5756791u:goto L57d777;
case 5756796u:goto L57d77c;
case 5756803u:goto L57d783;
case 5756809u:goto L57d789;
case 5756815u:goto L57d78f;
case 5756819u:goto L57d793;
case 5756826u:goto L57d79a;
case 5756833u:goto L57d7a1;
case 5756838u:goto L57d7a6;
case 5756840u:goto L57d7a8;
case 5756842u:goto L57d7aa;
case 5756848u:goto L57d7b0;
case 5756855u:goto L57d7b7;
case 5756875u:goto L57d7cb;
case 5756877u:goto L57d7cd;
case 5756883u:goto L57d7d3;
case 5756898u:goto L57d7e2;
case 5756902u:goto L57d7e6;
case 5756917u:goto L57d7f5;
case 5756936u:goto L57d808;
case 5756946u:goto L57d812;
case 5756960u:goto L57d820;
case 5756970u:goto L57d82a;
case 5756980u:goto L57d834;
case 5756994u:goto L57d842;
case 5756998u:goto L57d846;
case 5757013u:goto L57d855;
case 5757022u:goto L57d85e;
case 5757029u:goto L57d865;
case 5757043u:goto L57d873;
case 5757066u:goto L57d88a;
case 5757073u:goto L57d891;
case 5757083u:goto L57d89b;
case 5757086u:goto L57d89e;
case 5757090u:goto L57d8a2;
case 5757096u:goto L57d8a8;
case 5757110u:goto L57d8b6;
case 5757133u:goto L57d8cd;
case 5757142u:goto L57d8d6;
case 5757146u:goto L57d8da;
case 5757150u:goto L57d8de;
case 5757156u:goto L57d8e4;
case 5757170u:goto L57d8f2;
case 5757191u:goto L57d907;
case 5757200u:goto L57d910;
case 5757204u:goto L57d914;
case 5757206u:goto L57d916;
default:goto out_flags;}
L57d5b0:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5756336u);r4=p;}
{u32 x=7856195u,p=r4-4;ST(u32,4,p,x,5756338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5756343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5756349u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5756353u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5756354u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5756355u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5756356u);r4=p;}
r0=LD(u32,4,(8474856u),5756357u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5756364u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5756369u);
r6=r1;
ST(u32,4,(24u+r4),r6,5756377u);
r1=LD(u32,4,(124u+r4),5756381u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(21u+r4),((r3>>0)&255u),5756393u);
ST(u8,1,(22u+r4),((r3>>0)&255u),5756397u);
ST(u8,1,(23u+r4),((r3>>0)&255u),5756401u);
ST(u8,1,(20u+r4),((r3>>0)&255u),5756405u);
ST(u32,4,(28u+r4),r3,5756409u);
if(!zf)goto L57d609;
L57d5ff:steps+=3;
r0=(28u+r4);
ST(u32,4,(124u+r4),r0,5756419u);
r1=r0;
L57d609:steps+=4;
r2=LD(u32,4,(112u+r4),5756425u);
r0=LD(u32,4,(20u+r2),5756429u);
{u32 x=LD(u32,4,(0u+r1),5756432u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L57d8de;
L57d618:steps+=1;
goto L57d628;
L57d620:steps+=2;
r2=LD(u32,4,(112u+r4),5756448u);
r1=LD(u32,4,(124u+r4),5756452u);
L57d628:steps+=5;
r6=LD(u32,4,(0u+r1),5756456u);
r0=(1u+r6);
ST(u32,4,(0u+r1),r0,5756461u);
{u32 x=r6,y=(LD(u32,4,(20u+r2),5756463u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57d63d;
L57d634:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5756473u,5756468u);r4=p;pc=t;goto out;}
L57d639:steps+=1;
r2=LD(u32,4,(112u+r4),5756473u);
L57d63d:steps+=2;
{u32 x=LD(u32,4,(24u+r2),5756477u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57d648;
L57d643:steps+=2;
r0=LD(u32,4,(4u+r2),5756483u);
goto L57d64b;
L57d648:steps+=1;
r0=(4u+r2);
L57d64b:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5756491u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),5756496u);
if(zf)goto L57d666;
L57d656:steps+=2;
{u32 x=((r0>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d666;
L57d65a:steps+=2;
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d666;
L57d65e:steps+=2;
{u32 x=((r0>>0)&255u),y=(44u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d666;
L57d662:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57d668;
L57d666:steps+=1;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
L57d668:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5756520u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d78f;
L57d672:steps+=2;
{u32 x=((r0>>0)&255u),y=(39u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d6b9;
L57d676:steps+=2;
{u32 x=LD(u8,1,(22u+r4),5756534u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d687;
L57d67c:steps+=3;
{u32 x=LD(u8,1,(21u+r4),5756540u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(21u+r4),((r2>>0)&255u),5756547u);
L57d687:steps+=2;
{u32 x=LD(u8,1,(21u+r4),5756551u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d783;
L57d691:steps+=2;
{u32 x=LD(u8,1,(22u+r4),5756561u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d783;
L57d69b:steps+=2;
{u32 x=((r0>>0)&255u),y=(41u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d82a;
L57d6a3:steps+=2;
{u32 x=((r0>>0)&255u),y=(40u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d75f;
L57d6ab:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5756587u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d6e2;
L57d6b1:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(20u+r4),((r3>>0)&255u),5756595u);
goto L57d6ea;
L57d6b9:steps+=2;
{u32 x=((r0>>0)&255u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d6d4;
L57d6bd:steps+=2;
{u32 x=LD(u8,1,(21u+r4),5756605u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d783;
L57d6c7:steps+=4;
{u32 x=LD(u8,1,(22u+r4),5756615u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(22u+r4),((r2>>0)&255u),5756622u);
{if(steps>=X->end){pc=5756561u;goto out_flags;}goto L57d691;}
L57d6d4:steps+=2;
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5756551u;goto out_flags;}goto L57d687;}
L57d6d8:steps+=2;
ST(u8,1,(23u+r4),1u,5756632u);
goto L57d7f5;
L57d6e2:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d865;
L57d6ea:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5756650u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5756657u,5756652u);r4=p;pc=t;goto out;}
L57d6f1:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r4),r0,5756660u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),2u,5756666u);
if(zf)goto L57d70e;
L57d704:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5756676u);r4=p;}
{u32 t=5749552u,p=r4-4;ST(u32,4,p,5756682u,5756677u);r4=p;pc=t;goto out;}
L57d70a:steps+=2;
r6=r0;
goto L57d710;
L57d70e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L57d710:steps+=9;
r0=LD(u32,4,(124u+r4),5756688u);
r1=LD(u32,4,(112u+r4),5756692u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5756696u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5756697u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5756699u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5756700u);r4=p;}
r1=LD(u32,4,(40u+r4),5756701u);
ST(u32,4,(120u+r4),4294967295u,5756705u);
{u32 t=5756336u,p=r4-4;ST(u32,4,p,5756718u,5756713u);r4=p;pc=t;goto out;}
L57d72e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d85e;
L57d736:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d744;
L57d73a:steps+=3;
ST(u32,4,(36u+r5),r6,5756730u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L57d7f5;
L57d744:steps+=5;
ST(u32,4,(32u+r4),r6,5756740u);
r6=LD(u32,4,(116u+r4),5756744u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(32u+r4);
{u32 t=5280528u,p=r4-4;ST(u32,4,p,5756760u,5756755u);r4=p;pc=t;goto out;}
L57d758:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L57d7f5;
L57d75f:steps+=2;
{u32 x=((r0>>0)&255u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d76f;
L57d763:steps+=3;
r5=r7;
ST(u8,1,(20u+r4),1u,5756773u);
goto L57d7f5;
L57d76f:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d783;
L57d773:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d7f5;
L57d777:steps+=2;
{u32 x=LD(u32,4,(28u+r7),5756791u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57d7f5;
L57d77c:steps+=2;
ST(u8,1,(20u+r4),1u,5756796u);
goto L57d7f5;
L57d783:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5756803u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d78f;
L57d789:steps+=2;
ST(u8,1,(20u+r4),((r3>>0)&255u),5756809u);
goto L57d793;
L57d78f:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d7cd;
L57d793:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5756819u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5756826u,5756821u);r4=p;pc=t;goto out;}
L57d79a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d7a8;
L57d7a1:steps+=1;
{u32 t=5748912u,p=r4-4;ST(u32,4,p,5756838u,5756833u);r4=p;pc=t;goto out;}
L57d7a6:steps+=1;
goto L57d7aa;
L57d7a8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57d7aa:steps+=3;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L57d7b7;
L57d7b0:steps+=3;
ST(u32,4,(36u+r5),r0,5756848u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L57d7cd;
L57d7b7:steps+=5;
r6=LD(u32,4,(116u+r4),5756855u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(32u+r4);
ST(u32,4,(32u+r4),r0,5756866u);
{u32 t=5280528u,p=r4-4;ST(u32,4,p,5756875u,5756870u);r4=p;pc=t;goto out;}
L57d7cb:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L57d7cd:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5756877u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d7e6;
L57d7d3:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5756883u);r4=p;}
{u32 x=8093924u,p=r4-4;ST(u32,4,p,x,5756885u);r4=p;}
r1=(8u+r7);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5756898u,5756893u);r4=p;pc=t;goto out;}
L57d7e2:steps+=1;
ST(u8,1,(23u+r4),((r3>>0)&255u),5756898u);
L57d7e6:steps+=5;
r2=LD(u32,4,(36u+r4),5756902u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5756906u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5756907u);r4=p;}
r1=(8u+r7);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5756917u,5756912u);r4=p;pc=t;goto out;}
L57d7f5:steps+=5;
r0=LD(u32,4,(112u+r4),5756917u);
r0=LD(u32,4,(20u+r0),5756921u);
r1=LD(u32,4,(124u+r4),5756924u);
{u32 x=LD(u32,4,(0u+r1),5756928u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5756448u;goto out_flags;}goto L57d620;}
L57d808:steps+=2;
{u32 x=LD(u8,1,(21u+r4),5756936u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d8a2;
L57d812:steps+=3;
{u32 x=8119472u,p=r4-4;ST(u32,4,p,x,5756946u);r4=p;}
r1=(44u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5756960u,5756955u);r4=p;pc=t;goto out;}
L57d820:steps+=2;
ST(u32,4,(104u+r4),3u,5756960u);
goto L57d846;
L57d82a:steps+=2;
{u32 x=LD(u8,1,(120u+r4),5756970u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d914;
L57d834:steps+=3;
{u32 x=8119428u,p=r4-4;ST(u32,4,p,x,5756980u);r4=p;}
r1=(44u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5756994u,5756989u);r4=p;pc=t;goto out;}
L57d842:steps+=1;
ST(u32,4,(104u+r4),r3,5756994u);
L57d846:steps+=6;
r1=LD(u32,4,(24u+r4),5756998u);
r2=LD(u32,4,(0u+r1),5757002u);
r2=LD(u32,4,(0u+r2),5757004u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5757010u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5757013u,5757011u);r4=p;pc=t;goto out;}
L57d855:steps+=2;
r1=(40u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5757022u,5757017u);r4=p;pc=t;goto out;}
L57d85e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57d916;
L57d865:steps+=3;
{u32 x=8119448u,p=r4-4;ST(u32,4,p,x,5757029u);r4=p;}
r1=(44u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5757043u,5757038u);r4=p;pc=t;goto out;}
L57d873:steps+=7;
r1=LD(u32,4,(24u+r4),5757043u);
ST(u32,4,(104u+r4),1u,5757047u);
r0=LD(u32,4,(0u+r1),5757055u);
r0=LD(u32,4,(0u+r0),5757057u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5757063u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5757066u,5757064u);r4=p;pc=t;goto out;}
L57d88a:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5757066u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57d89e;
L57d891:steps+=3;
r1=LD(u32,4,(44u+r4),5757073u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5757077u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5757083u,5757078u);r4=p;pc=t;goto out;}
L57d89b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57d89e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57d916;
L57d8a2:steps+=2;
{u32 x=LD(u8,1,(22u+r4),5757090u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d8da;
L57d8a8:steps+=3;
{u32 x=8119500u,p=r4-4;ST(u32,4,p,x,5757096u);r4=p;}
r1=(44u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5757110u,5757105u);r4=p;pc=t;goto out;}
L57d8b6:steps+=7;
r1=LD(u32,4,(24u+r4),5757110u);
ST(u32,4,(104u+r4),4u,5757114u);
r0=LD(u32,4,(0u+r1),5757122u);
r0=LD(u32,4,(0u+r0),5757124u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5757130u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5757133u,5757131u);r4=p;pc=t;goto out;}
L57d8cd:steps+=2;
r1=(40u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5757142u,5757137u);r4=p;pc=t;goto out;}
L57d8d6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57d916;
L57d8da:steps+=1;
r6=LD(u32,4,(24u+r4),5757146u);
L57d8de:steps+=2;
{u32 x=LD(u8,1,(120u+r4),5757150u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d914;
L57d8e4:steps+=3;
{u32 x=8119528u,p=r4-4;ST(u32,4,p,x,5757156u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5757170u,5757165u);r4=p;pc=t;goto out;}
L57d8f2:steps+=7;
ST(u32,4,(104u+r4),5u,5757170u);
r2=LD(u32,4,(0u+r6),5757178u);
r2=LD(u32,4,(0u+r2),5757180u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5757186u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5757191u,5757189u);r4=p;pc=t;goto out;}
L57d907:steps+=2;
r1=(68u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5757200u,5757195u);r4=p;pc=t;goto out;}
L57d910:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57d916;
L57d914:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L57d916:steps+=9;
r1=LD(u32,4,(96u+r4),5757206u);
ST(u32,4,(0u+X->fs),r1,5757210u);
{u32 x=LD(u32,4,r4,5757217u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5757218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5757219u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5757220u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5757221u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5757225u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57d930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5757232u:goto L57d930;
case 5757277u:goto L57d95d;
case 5757302u:goto L57d976;
case 5757306u:goto L57d97a;
case 5757314u:goto L57d982;
case 5757325u:goto L57d98d;
case 5757329u:goto L57d991;
case 5757334u:goto L57d996;
case 5757338u:goto L57d99a;
case 5757346u:goto L57d9a2;
case 5757360u:goto L57d9b0;
case 5757378u:goto L57d9c2;
case 5757387u:goto L57d9cb;
case 5757404u:goto L57d9dc;
case 5757422u:goto L57d9ee;
case 5757436u:goto L57d9fc;
case 5757440u:goto L57da00;
case 5757457u:goto L57da11;
default:goto out_flags;}
L57d930:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5757232u);r4=p;}
{u32 x=7865488u,p=r4-4;ST(u32,4,p,x,5757234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5757239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5757245u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5757249u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5757256u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,5757261u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5757271u);r4=p;}
{u32 t=5749552u,p=r4-4;ST(u32,4,p,5757277u,5757272u);r4=p;pc=t;goto out;}
L57d95d:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5757277u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5757279u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5757285u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5757286u);r4=p;}
r1=r6;
ST(u32,4,(80u+r4),0u,5757289u);
{u32 t=5756336u,p=r4-4;ST(u32,4,p,5757302u,5757297u);r4=p;pc=t;goto out;}
L57d976:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d9cb;
L57d97a:steps+=3;
r1=LD(u32,4,(16u+r4),5757306u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57da00;
L57d982:steps+=4;
r0=LD(u32,4,(20u+r4),5757314u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(zf)goto L57da00;
L57d98d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L57d99a;
L57d991:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5757334u,5757329u);r4=p;pc=t;goto out;}
L57d996:steps+=1;
r1=LD(u32,4,(16u+r4),5757334u);
L57d99a:steps+=3;
r0=LD(u32,4,(0u+r1),5757338u);
{u32 x=LD(u8,1,(4u+r0),5757340u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d9ee;
L57d9a2:steps+=3;
{u32 x=8119548u,p=r4-4;ST(u32,4,p,x,5757346u);r4=p;}
r1=(32u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5757360u,5757355u);r4=p;pc=t;goto out;}
L57d9b0:steps+=7;
ST(u8,1,(64u+r4),1u,5757360u);
r2=LD(u32,4,(0u+r6),5757365u);
r2=LD(u32,4,(0u+r2),5757367u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5757373u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5757378u,5757376u);r4=p;pc=t;goto out;}
L57d9c2:steps+=2;
r1=(28u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5757387u,5757382u);r4=p;pc=t;goto out;}
L57d9cb:steps+=3;
r1=(4u+r4);
ST(u32,4,(64u+r4),4294967295u,5757391u);
{u32 t=5749664u,p=r4-4;ST(u32,4,p,5757404u,5757399u);r4=p;pc=t;goto out;}
L57d9dc:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(56u+r4),5757406u);
ST(u32,4,(0u+X->fs),r1,5757410u);
{u32 x=LD(u32,4,r4,5757417u);r4+=4;r1=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5757421u);r4+=4;goto out;}
L57d9ee:steps+=6;
r0=LD(u32,4,(0u+r6),5757422u);
r2=LD(u32,4,(8u+r0),5757424u);
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5757431u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5757436u,5757434u);r4=p;pc=t;goto out;}
L57d9fc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5757387u;goto out_flags;}goto L57d9cb;}
L57da00:steps+=3;
r1=(4u+r4);
ST(u32,4,(64u+r4),4294967295u,5757444u);
{u32 t=5749664u,p=r4-4;ST(u32,4,p,5757457u,5757452u);r4=p;pc=t;goto out;}
L57da11:steps+=6;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(56u+r4),5757459u);
ST(u32,4,(0u+X->fs),r1,5757463u);
{u32 x=LD(u32,4,r4,5757470u);r4+=4;r1=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5757474u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57da30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5757488u:goto L57da30;
case 5757564u:goto L57da7c;
case 5757574u:goto L57da86;
case 5757579u:goto L57da8b;
case 5757582u:goto L57da8e;
case 5757593u:goto L57da99;
case 5757613u:goto L57daad;
case 5757632u:goto L57dac0;
case 5757640u:goto L57dac8;
case 5757645u:goto L57dacd;
case 5757648u:goto L57dad0;
case 5757653u:goto L57dad5;
case 5757663u:goto L57dadf;
case 5757678u:goto L57daee;
case 5757698u:goto L57db02;
case 5757707u:goto L57db0b;
case 5757717u:goto L57db15;
case 5757720u:goto L57db18;
case 5757743u:goto L57db2f;
case 5757755u:goto L57db3b;
case 5757763u:goto L57db43;
case 5757788u:goto L57db5c;
case 5757793u:goto L57db61;
case 5757801u:goto L57db69;
case 5757811u:goto L57db73;
case 5757818u:goto L57db7a;
case 5757829u:goto L57db85;
case 5757837u:goto L57db8d;
case 5757842u:goto L57db92;
case 5757847u:goto L57db97;
case 5757854u:goto L57db9e;
case 5757859u:goto L57dba3;
case 5757864u:goto L57dba8;
case 5757871u:goto L57dbaf;
case 5757876u:goto L57dbb4;
case 5757883u:goto L57dbbb;
case 5757888u:goto L57dbc0;
case 5757893u:goto L57dbc5;
case 5757898u:goto L57dbca;
case 5757908u:goto L57dbd4;
case 5757915u:goto L57dbdb;
case 5757925u:goto L57dbe5;
case 5757930u:goto L57dbea;
case 5757935u:goto L57dbef;
case 5757940u:goto L57dbf4;
case 5757945u:goto L57dbf9;
case 5757962u:goto L57dc0a;
case 5757967u:goto L57dc0f;
case 5757978u:goto L57dc1a;
case 5757983u:goto L57dc1f;
case 5757987u:goto L57dc23;
case 5757991u:goto L57dc27;
case 5757998u:goto L57dc2e;
case 5758008u:goto L57dc38;
case 5758013u:goto L57dc3d;
case 5758017u:goto L57dc41;
case 5758023u:goto L57dc47;
case 5758034u:goto L57dc52;
case 5758039u:goto L57dc57;
case 5758043u:goto L57dc5b;
case 5758049u:goto L57dc61;
case 5758060u:goto L57dc6c;
case 5758065u:goto L57dc71;
case 5758075u:goto L57dc7b;
case 5758079u:goto L57dc7f;
case 5758083u:goto L57dc83;
case 5758090u:goto L57dc8a;
case 5758103u:goto L57dc97;
case 5758108u:goto L57dc9c;
case 5758118u:goto L57dca6;
case 5758128u:goto L57dcb0;
case 5758140u:goto L57dcbc;
case 5758153u:goto L57dcc9;
case 5758157u:goto L57dccd;
case 5758167u:goto L57dcd7;
case 5758178u:goto L57dce2;
case 5758182u:goto L57dce6;
case 5758193u:goto L57dcf1;
case 5758197u:goto L57dcf5;
case 5758204u:goto L57dcfc;
case 5758212u:goto L57dd04;
case 5758216u:goto L57dd08;
case 5758220u:goto L57dd0c;
case 5758231u:goto L57dd17;
case 5758247u:goto L57dd27;
case 5758277u:goto L57dd45;
default:goto out_flags;}
L57da30:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5757488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5757494u);r4=p;}
{u32 x=7875016u,p=r4-4;ST(u32,4,p,x,5757496u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5757501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5757507u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5757511u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5757512u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5757513u);r4=p;}
r0=LD(u32,4,(8474856u),5757514u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5757521u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,5757526u);
r3=r1;
ST(u32,4,(28u+r4),r3,5757534u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5757540u);r4=p;}
r6=(8u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5757545u);r4=p;}
r1=r6;
ST(u32,4,(36u+r3),r0,5757548u);
ST(u32,4,(44u+r4),r0,5757551u);
ST(u8,1,(35u+r4),((r0>>0)&255u),5757555u);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5757564u,5757559u);r4=p;pc=t;goto out;}
L57da7c:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(24u+r6),5757569u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57da8b;
L57da86:steps+=2;
r0=LD(u32,4,(4u+r6),5757574u);
goto L57da8e;
L57da8b:steps+=1;
r0=(4u+r6);
L57da8e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5757582u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5757583u);r4=p;}
r1=(48u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5757593u,5757588u);r4=p;pc=t;goto out;}
L57da99:steps+=7;
r0=LD(u32,4,(44u+r4),5757593u);
r1=LD(u32,4,(40u+r4),5757597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5757601u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5757602u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5757607u);r4=p;}
{u32 t=5764064u,p=r4-4;ST(u32,4,p,5757613u,5757608u);r4=p;pc=t;goto out;}
L57daad:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5757613u);r4=p;}
r1=(40u+r3);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5757618u);r4=p;}
ST(u32,4,(40u+r4),r1,5757623u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5757632u,5757627u);r4=p;pc=t;goto out;}
L57dac0:steps+=3;
r6=LD(u32,4,(8u+r5),5757632u);
{u32 x=LD(u32,4,(24u+r6),5757635u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57dacd;
L57dac8:steps+=2;
r0=LD(u32,4,(4u+r6),5757640u);
goto L57dad0;
L57dacd:steps+=1;
r0=(4u+r6);
L57dad0:steps+=1;
{u32 t=5627360u,p=r4-4;ST(u32,4,p,5757653u,5757648u);r4=p;pc=t;goto out;}
L57dad5:steps+=4;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r7,5757657u);
if(!zf)goto L57db2f;
L57dadf:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5757663u);r4=p;}
r7=8119564u;
r6=(52u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5757678u,5757673u);r4=p;pc=t;goto out;}
L57daee:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),0u,5757681u);
r2=LD(u32,4,(0u+r3),5757689u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5757691u);r4=p;}
r0=LD(u32,4,(0u+r2),5757692u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5757698u,5757696u);r4=p;pc=t;goto out;}
L57db02:steps+=3;
{u32 x=LD(u32,4,(72u+r4),5757698u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L57db18;
L57db0b:steps+=3;
r1=LD(u32,4,(52u+r4),5757707u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5757711u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5757717u,5757712u);r4=p;pc=t;goto out;}
L57db15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57db18:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(80u+r4),5757722u);
ST(u32,4,(0u+X->fs),r1,5757726u);
{u32 x=LD(u32,4,r4,5757733u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5757734u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5757735u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5757736u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5757739u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5757740u);r4+=8;goto out;}
L57db2f:steps+=3;
r6=r7;
ST(u8,1,(26u+r4),0u,5757745u);
{u32 t=5627760u,p=r4-4;ST(u32,4,p,5757755u,5757750u);r4=p;pc=t;goto out;}
L57db3b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dd08;
L57db43:steps+=7;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(21u+r4),1u,5757767u);
ST(u8,1,(24u+r4),((r1>>0)&255u),5757772u);
ST(u8,1,(25u+r4),((r2>>0)&255u),5757776u);
ST(u8,1,(20u+r4),((r2>>0)&255u),5757780u);
ST(u8,1,(23u+r4),((r2>>0)&255u),5757784u);
L57db5c:steps+=1;
ST(u8,1,(22u+r4),0u,5757788u);
L57db61:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(26u+r4),5757793u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57db73;
L57db69:steps+=3;
r3=(u32)(i32)(i8)(((r0>>0)&255u));
ST(u8,1,(26u+r4),0u,5757804u);
goto L57db8d;
L57db73:steps+=2;
r6=r7;
{u32 t=5627664u,p=r4-4;ST(u32,4,p,5757818u,5757813u);r4=p;pc=t;goto out;}
L57db7a:steps+=3;
r3=r0;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57dccd;
L57db85:steps+=2;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r4),5757829u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(25u+r4),5757833u)))<<0)&255u);
L57db8d:steps+=2;
{u32 x=r3,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5757793u;goto out_flags;}goto L57db61;}
L57db92:steps+=2;
{u32 x=r3,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57db9e;
L57db97:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5757847u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5757847u);}
goto L57dbb4;
L57db9e:steps+=2;
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57dba8;
L57dba3:steps+=2;
{u32 x=r3,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dbb4;
L57dba8:steps+=2;
{u32 x=LD(u8,1,(21u+r4),5757864u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57dbf4;
L57dbaf:steps+=1;
ST(u8,1,(23u+r4),1u,5757871u);
L57dbb4:steps+=2;
{u32 x=LD(u8,1,(21u+r4),5757876u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57dbf4;
L57dbbb:steps+=2;
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5757793u;goto out_flags;}goto L57db61;}
L57dbc0:steps+=2;
{u32 x=r3,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5757793u;goto out_flags;}goto L57db61;}
L57dbc5:steps+=2;
{u32 x=r3,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5757793u;goto out_flags;}goto L57db61;}
L57dbca:steps+=3;
r6=LD(u32,4,(28u+r4),5757898u);
{u32 x=LD(u8,1,(4u+r6),5757902u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57dbe5;
L57dbd4:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5757908u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dbe5;
L57dbdb:steps+=2;
{u32 x=LD(u32,4,(60u+r6),5757915u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L57dcc9;
L57dbe5:steps+=2;
{u32 x=r3,y=(35u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dbef;
L57dbea:steps+=1;
ST(u8,1,(22u+r4),1u,5757930u);
L57dbef:steps+=1;
ST(u8,1,(21u+r4),0u,5757935u);
L57dbf4:steps+=2;
{u32 x=r3,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dc0f;
L57dbf9:steps+=4;
{u32 x=LD(u8,1,(22u+r4),5757945u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),0u,5757950u);
ST(u8,1,(21u+r4),1u,5757955u);
if(zf)goto L57dc83;
L57dc0a:steps+=1;
{if(steps>=X->end){pc=5757788u;goto out_flags;}goto L57db5c;}
L57dc0f:steps+=2;
{u32 x=LD(u8,1,(22u+r4),5757967u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5757793u;goto out_flags;}goto L57db61;}
L57dc1a:steps+=2;
{u32 x=r3,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dc38;
L57dc1f:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dc27;
L57dc23:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57dc83;
L57dc27:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5757991u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dc8a;
L57dc2e:steps+=2;
ST(u8,1,(20u+r4),1u,5757998u);
{if(steps>=X->end){pc=5757793u;goto out_flags;}goto L57db61;}
L57dc38:steps+=2;
{u32 x=r3,y=(39u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dc52;
L57dc3d:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dc83;
L57dc41:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5758017u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dc8a;
L57dc47:steps+=4;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(24u+r4),((r2>>0)&255u),5758028u);
goto L57dc9c;
L57dc52:steps+=2;
{u32 x=r3,y=(34u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dc6c;
L57dc57:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dc83;
L57dc5b:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5758043u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dc8a;
L57dc61:steps+=4;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(25u+r4),((r0>>0)&255u),5758054u);
goto L57dc9c;
L57dc6c:steps+=2;
{u32 x=r3,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dc83;
L57dc71:steps+=3;
r0=LD(u32,4,(28u+r4),5758065u);
{u32 x=LD(u8,1,(4u+r0),5758069u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57dc83;
L57dc7b:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dc83;
L57dc7f:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57dccd;
L57dc83:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5758083u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57dc9c;
L57dc8a:steps+=4;
r1=LD(u32,4,(32u+r4),5758090u);
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5758094u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5758096u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5758103u,5758098u);r4=p;pc=t;goto out;}
L57dc97:steps+=1;
ST(u8,1,(20u+r4),0u,5758103u);
L57dc9c:steps+=3;
r0=LD(u32,4,(28u+r4),5758108u);
{u32 x=LD(u32,4,(60u+r0),5758112u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57dcb0;
L57dca6:steps+=3;
r1=LD(u32,4,(36u+r4),5758118u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r0),r1,5758125u);
L57dcb0:steps+=4;
r1=LD(u32,4,(32u+r4),5758128u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5758132u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5758133u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5758140u,5758135u);r4=p;pc=t;goto out;}
L57dcbc:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r4),5758140u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(25u+r4),5758144u)))<<0)&255u);
{if(steps>=X->end){pc=5757793u;goto out_flags;}goto L57db61;}
L57dcc9:steps+=1;
ST(u8,1,(26u+r4),((r3>>0)&255u),5758153u);
L57dccd:steps+=3;
r6=LD(u32,4,(28u+r4),5758157u);
{u32 x=LD(u32,4,(60u+r6),5758161u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57dcf5;
L57dcd7:steps+=3;
r7=LD(u32,4,(32u+r4),5758167u);
r2=r7;
{u32 t=5757232u,p=r4-4;ST(u32,4,p,5758178u,5758173u);r4=p;pc=t;goto out;}
L57dce2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57dd45;
L57dce6:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5758182u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5758184u);r4=p;}
r1=r7;
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5758193u,5758188u);r4=p;pc=t;goto out;}
L57dcf1:steps+=1;
r7=LD(u32,4,(40u+r4),5758193u);
L57dcf5:steps+=2;
r6=r7;
{u32 t=5627760u,p=r4-4;ST(u32,4,p,5758204u,5758199u);r4=p;pc=t;goto out;}
L57dcfc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5757763u;goto out_flags;}goto L57db43;}
L57dd04:steps+=1;
r3=LD(u32,4,(28u+r4),5758212u);
L57dd08:steps+=1;
r7=LD(u32,4,(32u+r4),5758216u);
L57dd0c:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5758220u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5758222u);r4=p;}
r1=r7;
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5758231u,5758226u);r4=p;pc=t;goto out;}
L57dd17:steps+=3;
r6=LD(u32,4,(40u+r4),5758231u);
ST(u32,4,(36u+r3),0u,5758235u);
{u32 t=5627456u,p=r4-4;ST(u32,4,p,5758247u,5758242u);r4=p;pc=t;goto out;}
L57dd27:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(27u+r4),5758249u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
r1=LD(u32,4,(80u+r4),5758256u);
ST(u32,4,(0u+X->fs),r1,5758260u);
{u32 x=LD(u32,4,r4,5758267u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5758268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5758269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5758270u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5758273u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5758274u);r4+=8;goto out;}
L57dd45:steps+=3;
ST(u8,1,(27u+r4),1u,5758277u);
r3=r6;
{if(steps>=X->end){pc=5758220u;goto out_flags;}goto L57dd0c;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57dd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5758288u:goto L57dd50;
default:goto out_flags;}
L57dd50:steps+=3;
ST(u32,4,(0u+r0),1u,5758288u);
ST(u32,4,(4u+r0),1u,5758294u);
{pc=LD(u32,4,r4,5758301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57dd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5758320u:goto L57dd70;
case 5758334u:goto L57dd7e;
case 5758336u:goto L57dd80;
case 5758351u:goto L57dd8f;
case 5758352u:goto L57dd90;
default:goto out_flags;}
L57dd70:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5758322u);r4=p;}
r5=LD(u32,4,(12u+r4),5758323u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5758327u);r4=p;}
r6=r5;
r1=r3;
if(zf)goto L57dd90;
L57dd7e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5758334u);r4=p;}

L57dd80:steps+=8;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5758339u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5758339u;}LOAD_REGS;LOAD_FLAGS;
r7=r1;
r6=r7;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5758336u;goto out_flags;}goto L57dd80;}
L57dd8f:steps+=1;
{u32 x=LD(u32,4,r4,5758351u);r4+=4;r7=x;}
L57dd90:steps+=12;
r0=r5;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5758355u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5758355u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r4),5758357u);
ST(u32,4,(0u+r1),r0,5758361u);
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5758366u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5758366u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5758368u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5758369u);r4+=4;r5=x;}
ST(u32,4,(4u+r1),r0,5758370u);
{pc=LD(u32,4,r4,5758373u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57ddb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5758384u:goto L57ddb0;
case 5758443u:goto L57ddeb;
case 5758453u:goto L57ddf5;
default:goto out_flags;}
L57ddb0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5758384u);r4=p;}
{u32 x=7843576u,p=r4-4;ST(u32,4,p,x,5758386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5758391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5758397u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5758398u);r4=p;}
r0=LD(u32,4,(8474856u),5758399u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5758406u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5758411u);
ST(u32,4,(4u+r4),8763644u,5758417u);
r0=8763688u;
ST(u32,4,(16u+r4),0u,5758430u);
{u32 t=5795472u,p=r4-4;ST(u32,4,p,5758443u,5758438u);r4=p;pc=t;goto out;}
L57ddeb:steps+=2;
r0=8763644u;
{u32 t=5687104u,p=r4-4;ST(u32,4,p,5758453u,5758448u);r4=p;pc=t;goto out;}
L57ddf5:steps+=5;
r1=LD(u32,4,(8u+r4),5758453u);
ST(u32,4,(0u+X->fs),r1,5758457u);
{u32 x=LD(u32,4,r4,5758464u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5758468u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57de10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5758480u:goto L57de10;
default:goto out_flags;}
L57de10:steps+=1;
{pc=5795472u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57de20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5758496u:goto L57de20;
case 5758549u:goto L57de55;
case 5758560u:goto L57de60;
case 5758633u:goto L57dea9;
case 5758639u:goto L57deaf;
case 5758655u:goto L57debf;
case 5758697u:goto L57dee9;
case 5758704u:goto L57def0;
case 5758715u:goto L57defb;
case 5758720u:goto L57df00;
case 5758752u:goto L57df20;
default:goto out_flags;}
L57de20:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5758496u);r4=p;}
{u32 x=7856104u,p=r4-4;ST(u32,4,p,x,5758498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5758503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5758509u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5758510u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5758511u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5758512u);r4=p;}
r0=LD(u32,4,(8474856u),5758513u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5758520u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5758525u);
r6=8763644u;
ST(u32,4,(12u+r4),8763644u,5758536u);
{u32 t=5687088u,p=r4-4;ST(u32,4,p,5758549u,5758544u);r4=p;pc=t;goto out;}
L57de55:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r7,5758551u);
{u32 t=5831072u,p=r4-4;ST(u32,4,p,5758560u,5758555u);r4=p;pc=t;goto out;}
L57de60:steps+=16;
ST(u32,4,(8763692u),r0,5758560u);
ST(u8,1,(21u+r0),1u,5758565u);
r0=LD(u32,4,(8763692u),5758569u);
ST(u32,4,(4u+r0),r0,5758574u);
r0=LD(u32,4,(8763692u),5758577u);
ST(u32,4,(0u+r0),r0,5758582u);
r0=LD(u32,4,(8763692u),5758584u);
{u32 x=8119588u,p=r4-4;ST(u32,4,p,x,5758589u);r4=p;}
ST(u32,4,(8u+r0),r0,5758594u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5758597u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5758598u);r4=p;}
ST(u32,4,(8763696u),r7,5758603u);
ST(u32,4,(8763684u),r7,5758609u);
ST(u32,4,(8763672u),r7,5758615u);
ST(u32,4,(8763668u),r7,5758621u);
{u32 t=LD(u32,4,(7963060u),5758627u),p=r4-4;ST(u32,4,p,5758633u,5758627u);r4=p;pc=t;goto out;}
L57dea9:steps+=3;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57df00;
L57deaf:steps+=6;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5758639u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5758641u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5758642u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5758643u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5758648u);r4=p;}
{u32 t=LD(u32,4,(7962828u),5758649u),p=r4-4;ST(u32,4,p,5758655u,5758649u);r4=p;pc=t;goto out;}
L57debf:steps+=10;
r1=LD(u32,4,(0u+r0),5758655u);
ST(u32,4,(8763668u),r1,5758657u);
r2=LD(u32,4,(4u+r0),5758663u);
ST(u32,4,(8763672u),r2,5758666u);
r1=LD(u32,4,(8u+r0),5758672u);
ST(u32,4,(8763676u),r1,5758675u);
r2=LD(u32,4,(12u+r0),5758681u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5758684u);r4=p;}
ST(u32,4,(8763680u),r2,5758685u);
{u32 t=LD(u32,4,(7962812u),5758691u),p=r4-4;ST(u32,4,p,5758697u,5758691u);r4=p;pc=t;goto out;}
L57dee9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5758697u);r4=p;}
{u32 t=LD(u32,4,(7962772u),5758698u),p=r4-4;ST(u32,4,p,5758704u,5758698u);r4=p;pc=t;goto out;}
L57def0:steps+=2;
{u32 x=8119604u,p=r4-4;ST(u32,4,p,x,5758704u);r4=p;}
{u32 t=LD(u32,4,(7963808u),5758709u),p=r4-4;ST(u32,4,p,5758715u,5758709u);r4=p;pc=t;goto out;}
L57defb:steps+=1;
ST(u32,4,(8763684u),r0,5758715u);
L57df00:steps+=8;
r0=8763644u;
r1=LD(u32,4,(16u+r4),5758725u);
ST(u32,4,(0u+X->fs),r1,5758729u);
{u32 x=LD(u32,4,r4,5758736u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5758737u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5758738u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5758742u);r4+=4;goto out;}
L57df20:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8763684u),5758754u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{pc=LD(u32,4,r4,5758763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57df30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5758768u:goto L57df30;
case 5758822u:goto L57df66;
default:goto out_flags;}
L57df30:steps+=2;
ST(u32,4,(40u+r0),0u,5758768u);
{pc=LD(u32,4,r4,5758775u);r4+=4;goto out;}
L57df66:steps+=1;
{pc=LD(u32,4,r4,5758822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57df70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5758832u:goto L57df70;
case 5758918u:goto L57dfc6;
case 5758925u:goto L57dfcd;
case 5758931u:goto L57dfd3;
case 5758947u:goto L57dfe3;
case 5758974u:goto L57dffe;
case 5759001u:goto L57e019;
case 5759009u:goto L57e021;
case 5759014u:goto L57e026;
case 5759017u:goto L57e029;
case 5759024u:goto L57e030;
case 5759038u:goto L57e03e;
case 5759047u:goto L57e047;
case 5759052u:goto L57e04c;
case 5759055u:goto L57e04f;
case 5759061u:goto L57e055;
case 5759075u:goto L57e063;
case 5759095u:goto L57e077;
case 5759118u:goto L57e08e;
case 5759126u:goto L57e096;
case 5759145u:goto L57e0a9;
case 5759169u:goto L57e0c1;
case 5759175u:goto L57e0c7;
case 5759198u:goto L57e0de;
case 5759225u:goto L57e0f9;
case 5759264u:goto L57e120;
case 5759280u:goto L57e130;
case 5759284u:goto L57e134;
case 5759296u:goto L57e140;
case 5759303u:goto L57e147;
case 5759310u:goto L57e14e;
case 5759314u:goto L57e152;
case 5759346u:goto L57e172;
default:goto out_flags;}
L57df70:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5758832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5758838u);r4=p;}
{u32 x=7821227u,p=r4-4;ST(u32,4,p,x,5758840u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5758845u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5758851u);r4=p;}
{u32 x=r4,y=(560u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5758858u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(552u+r4),r0,5758865u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5758872u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5758873u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5758874u);r4=p;}
r0=LD(u32,4,(8474856u),5758875u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5758882u);r4=p;}
r0=(576u+r4);
ST(u32,4,(0u+X->fs),r0,5758890u);
r3=r2;
{u32 x=LD(u32,4,(8763684u),5758898u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r5),5758905u);
ST(u32,4,(20u+r4),r0,5758908u);
ST(u32,4,(24u+r4),r1,5758912u);
if(!zf)goto L57dfcd;
L57dfc6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57e152;
L57dfcd:steps+=1;
{u32 t=LD(u32,4,(7962776u),5758925u),p=r4-4;ST(u32,4,p,5758931u,5758925u);r4=p;pc=t;goto out;}
L57dfd3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5758931u);r4=p;}
r2=(56u+r4);
{u32 x=8119624u,p=r4-4;ST(u32,4,p,x,5758936u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5758941u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5758947u,5758942u);r4=p;pc=t;goto out;}
L57dfe3:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5758954u);r4=p;}
{u32 x=772u,p=r4-4;ST(u32,4,p,x,5758955u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5758960u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5758962u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5758964u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5758966u);r4=p;}
{u32 t=LD(u32,4,(7962820u),5758968u),p=r4-4;ST(u32,4,p,5758974u,5758968u);r4=p;pc=t;goto out;}
L57dffe:steps+=8;
{u32 x=772u,p=r4-4;ST(u32,4,p,x,5758974u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5758979u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5758981u);r4=p;}
r6=r0;
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5758985u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5758990u);r4=p;}
ST(u32,4,(48u+r4),r6,5758991u);
{u32 t=LD(u32,4,(7962828u),5758995u),p=r4-4;ST(u32,4,p,5759001u,5758995u);r4=p;pc=t;goto out;}
L57e019:steps+=3;
{u32 x=LD(u32,4,(24u+r3),5759001u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L57e026;
L57e021:steps+=2;
r1=LD(u32,4,(4u+r3),5759009u);
goto L57e029;
L57e026:steps+=1;
r1=(4u+r3);
L57e029:steps+=2;
r2=r7;
goto L57e030;
L57e030:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5759024u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5759026u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5759024u;goto out_flags;}goto L57e030;}
L57e03e:steps+=3;
r1=LD(u32,4,(8u+r5),5759038u);
{u32 x=LD(u32,4,(24u+r1),5759041u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57e04c;
L57e047:steps+=2;
r1=LD(u32,4,(4u+r1),5759047u);
goto L57e04f;
L57e04c:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L57e04f:steps+=1;
r2=(256u+r7);
L57e055:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5759061u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5759063u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5759061u;goto out_flags;}goto L57e055;}
L57e063:steps+=3;
ST(u32,4,(768u+r7),0u,5759075u);
ST(u8,1,(19u+r4),((r0>>0)&255u),5759085u);
{u32 t=LD(u32,4,(7962776u),5759089u),p=r4-4;ST(u32,4,p,5759095u,5759089u);r4=p;pc=t;goto out;}
L57e077:steps+=7;
r1=LD(u32,4,(8763684u),5759095u);
r2=LD(u32,4,(8763672u),5759101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5759107u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5759108u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5759110u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5759111u);r4=p;}
{u32 t=LD(u32,4,(7963812u),5759112u),p=r4-4;ST(u32,4,p,5759118u,5759112u);r4=p;pc=t;goto out;}
L57e08e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57e140;
L57e096:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5759126u);r4=p;}
r0=(312u+r4);
{u32 x=8119640u,p=r4-4;ST(u32,4,p,x,5759134u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5759139u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5759145u,5759140u);r4=p;pc=t;goto out;}
L57e0a9:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(308u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5759155u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5759156u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5759158u);r4=p;}
{u32 t=LD(u32,4,(7963060u),5759163u),p=r4-4;ST(u32,4,p,5759169u,5759163u);r4=p;pc=t;goto out;}
L57e0c1:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57e134;
L57e0c7:steps+=7;
r2=LD(u32,4,(768u+r7),5759175u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5759181u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5759182u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5759184u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5759186u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5759191u);r4=p;}
{u32 t=LD(u32,4,(7962828u),5759192u),p=r4-4;ST(u32,4,p,5759198u,5759192u);r4=p;pc=t;goto out;}
L57e0de:steps+=6;
r6=r0;
r0=LD(u32,4,(20u+r4),5759200u);
{u32 x=8763644u,p=r4-4;ST(u32,4,p,x,5759204u);r4=p;}
ST(u32,4,(0u+r0),r6,5759209u);
ST(u32,4,(24u+r4),8763644u,5759211u);
{u32 t=LD(u32,4,(7962788u),5759219u),p=r4-4;ST(u32,4,p,5759225u,5759219u);r4=p;pc=t;goto out;}
L57e0f9:steps+=9;
r1=(32u+r4);
ST(u32,4,(584u+r4),0u,5759229u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5759240u);r4=p;}
r2=(44u+r4);
ST(u32,4,(40u+r4),r3,5759245u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5759249u);r4=p;}
r3=8763688u;
ST(u32,4,(40u+r4),r6,5759255u);
{u32 t=5776144u,p=r4-4;ST(u32,4,p,5759264u,5759259u);r4=p;pc=t;goto out;}
L57e120:steps+=3;
{u32 x=8763644u,p=r4-4;ST(u32,4,p,x,5759264u);r4=p;}
ST(u8,1,(23u+r4),1u,5759269u);
{u32 t=LD(u32,4,(7962792u),5759274u),p=r4-4;ST(u32,4,p,5759280u,5759274u);r4=p;pc=t;goto out;}
L57e130:steps+=1;
r6=LD(u32,4,(28u+r4),5759280u);
L57e134:steps+=3;
r0=LD(u32,4,(768u+r7),5759284u);
r1=LD(u32,4,(24u+r4),5759290u);
ST(u32,4,(0u+r1),r0,5759294u);
L57e140:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5759296u);r4=p;}
{u32 t=LD(u32,4,(7962812u),5759297u),p=r4-4;ST(u32,4,p,5759303u,5759297u);r4=p;pc=t;goto out;}
L57e147:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5759303u);r4=p;}
{u32 t=LD(u32,4,(7962772u),5759304u),p=r4-4;ST(u32,4,p,5759310u,5759304u);r4=p;pc=t;goto out;}
L57e14e:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(19u+r4),5759310u)))<<0)&255u);
L57e152:steps+=9;
r1=LD(u32,4,(576u+r4),5759314u);
ST(u32,4,(0u+X->fs),r1,5759321u);
{u32 x=LD(u32,4,r4,5759328u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5759329u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5759330u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5759331u);r4+=4;r3=x;}
r1=LD(u32,4,(552u+r4),5759332u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5759346u,5759341u);r4=p;pc=t;goto out;}
L57e172:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5759348u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5759349u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57e180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5759360u:goto L57e180;
case 5759423u:goto L57e1bf;
case 5759448u:goto L57e1d8;
case 5759462u:goto L57e1e6;
case 5759470u:goto L57e1ee;
case 5759475u:goto L57e1f3;
case 5759483u:goto L57e1fb;
case 5759487u:goto L57e1ff;
case 5759492u:goto L57e204;
case 5759497u:goto L57e209;
case 5759502u:goto L57e20e;
case 5759512u:goto L57e218;
case 5759517u:goto L57e21d;
case 5759522u:goto L57e222;
case 5759532u:goto L57e22c;
case 5759549u:goto L57e23d;
case 5759560u:goto L57e248;
default:goto out_flags;}
L57e180:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5759360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5759366u);r4=p;}
{u32 x=7821176u,p=r4-4;ST(u32,4,p,x,5759368u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5759373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5759379u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5759383u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5759384u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5759385u);r4=p;}
r0=LD(u32,4,(8474856u),5759386u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5759393u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,5759398u);
{u32 x=8763644u,p=r4-4;ST(u32,4,p,x,5759404u);r4=p;}
ST(u32,4,(20u+r4),8763644u,5759409u);
{u32 t=LD(u32,4,(7962788u),5759417u),p=r4-4;ST(u32,4,p,5759423u,5759417u);r4=p;pc=t;goto out;}
L57e1bf:steps+=5;
r3=(8u+r5);
r0=(20u+r4);
r6=8763688u;
ST(u32,4,(40u+r4),0u,5759435u);
{u32 t=5777072u,p=r4-4;ST(u32,4,p,5759448u,5759443u);r4=p;pc=t;goto out;}
L57e1d8:steps+=4;
r6=LD(u32,4,(20u+r4),5759448u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8763692u),5759454u);
if(zf)goto L57e1ee;
L57e1e6:steps+=2;
{u32 x=r6,y=(8763688u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57e1f3;
L57e1ee:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5759475u,5759470u);r4=p;pc=t;goto out;}
L57e1f3:steps+=3;
r7=LD(u32,4,(24u+r4),5759475u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57e23d;
L57e1fb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57e204;
L57e1ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5759492u,5759487u);r4=p;pc=t;goto out;}
L57e204:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5759492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57e20e;
L57e209:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5759502u,5759497u);r4=p;pc=t;goto out;}
L57e20e:steps+=3;
r0=LD(u32,4,(12u+r7),5759502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5759505u);r4=p;}
{u32 t=LD(u32,4,(7962812u),5759506u),p=r4-4;ST(u32,4,p,5759512u,5759506u);r4=p;pc=t;goto out;}
L57e218:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5759512u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57e222;
L57e21d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5759522u,5759517u);r4=p;pc=t;goto out;}
L57e222:steps+=3;
r1=LD(u32,4,(16u+r7),5759522u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5759525u);r4=p;}
{u32 t=LD(u32,4,(7962772u),5759526u),p=r4-4;ST(u32,4,p,5759532u,5759526u);r4=p;pc=t;goto out;}
L57e22c:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5759532u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5759533u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5759538u);r4=p;}
{u32 x=8763688u,p=r4-4;ST(u32,4,p,x,5759539u);r4=p;}
{u32 t=5776368u,p=r4-4;ST(u32,4,p,5759549u,5759544u);r4=p;pc=t;goto out;}
L57e23d:steps+=2;
{u32 x=8763644u,p=r4-4;ST(u32,4,p,x,5759549u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5759554u),p=r4-4;ST(u32,4,p,5759560u,5759554u);r4=p;pc=t;goto out;}
L57e248:steps+=9;
r1=LD(u32,4,(32u+r4),5759560u);
ST(u32,4,(0u+X->fs),r1,5759564u);
{u32 x=LD(u32,4,r4,5759571u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5759572u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5759573u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5759574u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5759577u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5759578u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57e260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5759584u:goto L57e260;
case 5759612u:goto L57e27c;
case 5759618u:goto L57e282;
case 5759627u:goto L57e28b;
case 5759632u:goto L57e290;
case 5759635u:goto L57e293;
case 5759646u:goto L57e29e;
case 5759655u:goto L57e2a7;
case 5759678u:goto L57e2be;
case 5759684u:goto L57e2c4;
default:goto out_flags;}
L57e260:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5759584u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5759590u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r6),5759593u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5759596u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5759600u);r4=p;}
r0=LD(u32,4,(8u+r5),5759601u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5759604u);r4=p;}
r7=r1;
{u32 t=5759696u,p=r4-4;ST(u32,4,p,5759612u,5759607u);r4=p;pc=t;goto out;}
L57e27c:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57e2c4;
L57e282:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5759618u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r6),5759622u);
if(cf)goto L57e290;
L57e28b:steps+=2;
r6=LD(u32,4,(4u+r6),5759627u);
goto L57e293;
L57e290:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L57e293:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5759638u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5759639u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5759640u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5759646u,5759641u);r4=p;pc=t;goto out;}
L57e29e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=LD(u32,4,(7962776u),5759649u),p=r4-4;ST(u32,4,p,5759655u,5759649u);r4=p;pc=t;goto out;}
L57e2a7:steps+=7;
r1=LD(u32,4,(8763684u),5759655u);
r2=LD(u32,4,(8763672u),5759661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5759667u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5759668u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5759670u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5759671u);r4=p;}
{u32 t=LD(u32,4,(7963812u),5759672u),p=r4-4;ST(u32,4,p,5759678u,5759672u);r4=p;pc=t;goto out;}
L57e2be:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5759678u);r4=p;}
{u32 t=5760048u,p=r4-4;ST(u32,4,p,5759684u,5759679u);r4=p;pc=t;goto out;}
L57e2c4:steps+=5;
{u32 x=LD(u32,4,r4,5759684u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5759685u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5759688u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5759689u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57e2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5759696u:goto L57e2d0;
case 5759768u:goto L57e318;
case 5759775u:goto L57e31f;
case 5759781u:goto L57e325;
case 5759797u:goto L57e335;
case 5759829u:goto L57e355;
case 5759848u:goto L57e368;
case 5759856u:goto L57e370;
case 5759861u:goto L57e375;
case 5759864u:goto L57e378;
case 5759872u:goto L57e380;
case 5759886u:goto L57e38e;
case 5759895u:goto L57e397;
case 5759900u:goto L57e39c;
case 5759903u:goto L57e39f;
case 5759909u:goto L57e3a5;
case 5759923u:goto L57e3b3;
case 5759951u:goto L57e3cf;
case 5759996u:goto L57e3fc;
case 5760007u:goto L57e407;
case 5760009u:goto L57e409;
case 5760040u:goto L57e428;
default:goto out_flags;}
L57e2d0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5759696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5759702u);r4=p;}
{u32 x=7821115u,p=r4-4;ST(u32,4,p,x,5759704u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5759709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5759715u);r4=p;}
{u32 x=r4,y=(292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5759722u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(284u+r4),r0,5759729u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5759736u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5759737u);r4=p;}
r0=LD(u32,4,(8474856u),5759738u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5759745u);r4=p;}
r0=(304u+r4);
ST(u32,4,(0u+X->fs),r0,5759753u);
{u32 x=LD(u32,4,(8763684u),5759759u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57e31f;
L57e318:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L57e409;
L57e31f:steps+=1;
{u32 t=LD(u32,4,(7962776u),5759775u),p=r4-4;ST(u32,4,p,5759781u,5759775u);r4=p;pc=t;goto out;}
L57e325:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5759781u);r4=p;}
r0=(40u+r4);
{u32 x=8119624u,p=r4-4;ST(u32,4,p,x,5759786u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5759791u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5759797u,5759792u);r4=p;pc=t;goto out;}
L57e335:steps+=11;
r6=LD(u32,4,(12u+r5),5759797u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5759807u);r4=p;}
{u32 x=r6,y=(772u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5759814u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5759815u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5759817u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5759819u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5759821u);r4=p;}
{u32 t=LD(u32,4,(7962820u),5759823u),p=r4-4;ST(u32,4,p,5759829u,5759823u);r4=p;pc=t;goto out;}
L57e355:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5759829u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5759830u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5759832u);r4=p;}
r3=r0;
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5759836u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5759841u);r4=p;}
{u32 t=LD(u32,4,(7962828u),5759842u),p=r4-4;ST(u32,4,p,5759848u,5759842u);r4=p;pc=t;goto out;}
L57e368:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5759848u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L57e375;
L57e370:steps+=2;
r1=LD(u32,4,(4u+r7),5759856u);
goto L57e378;
L57e375:steps+=1;
r1=(4u+r7);
L57e378:steps+=2;
r2=r6;
r3=(0u+r3);
L57e380:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5759872u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5759874u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5759872u;goto out_flags;}goto L57e380;}
L57e38e:steps+=3;
r1=LD(u32,4,(8u+r5),5759886u);
{u32 x=LD(u32,4,(24u+r1),5759889u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57e39c;
L57e397:steps+=2;
r1=LD(u32,4,(4u+r1),5759895u);
goto L57e39f;
L57e39c:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L57e39f:steps+=1;
r2=(256u+r6);
L57e3a5:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5759909u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5759911u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5759909u;goto out_flags;}goto L57e3a5;}
L57e3b3:steps+=5;
r2=LD(u32,4,(12u+r5),5759923u);
{u32 x=8763644u,p=r4-4;ST(u32,4,p,x,5759926u);r4=p;}
ST(u32,4,(768u+r6),r2,5759931u);
ST(u32,4,(24u+r4),8763644u,5759937u);
{u32 t=LD(u32,4,(7962788u),5759945u),p=r4-4;ST(u32,4,p,5759951u,5759945u);r4=p;pc=t;goto out;}
L57e3cf:steps+=10;
r0=(12u+r4);
ST(u32,4,(312u+r4),0u,5759955u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5759966u);r4=p;}
r1=(28u+r4);
ST(u32,4,(20u+r4),r3,5759971u);
{u32 x=r6,y=(772u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5759981u);r4=p;}
r3=8763688u;
ST(u32,4,(20u+r4),r6,5759987u);
{u32 t=5776144u,p=r4-4;ST(u32,4,p,5759996u,5759991u);r4=p;pc=t;goto out;}
L57e3fc:steps+=2;
{u32 x=8763644u,p=r4-4;ST(u32,4,p,x,5759996u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5760001u),p=r4-4;ST(u32,4,p,5760007u,5760001u);r4=p;pc=t;goto out;}
L57e407:steps+=1;
r0=r6;
L57e409:steps+=8;
r1=LD(u32,4,(304u+r4),5760009u);
ST(u32,4,(0u+X->fs),r1,5760016u);
{u32 x=LD(u32,4,r4,5760023u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5760024u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5760025u);r4+=4;r3=x;}
r1=LD(u32,4,(284u+r4),5760026u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5760040u,5760035u);r4=p;pc=t;goto out;}
L57e428:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5760042u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5760043u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57e430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5760048u:goto L57e430;
case 5760111u:goto L57e46f;
case 5760136u:goto L57e488;
case 5760150u:goto L57e496;
case 5760158u:goto L57e49e;
case 5760163u:goto L57e4a3;
case 5760171u:goto L57e4ab;
case 5760175u:goto L57e4af;
case 5760180u:goto L57e4b4;
case 5760185u:goto L57e4b9;
case 5760190u:goto L57e4be;
case 5760205u:goto L57e4cd;
case 5760210u:goto L57e4d2;
case 5760215u:goto L57e4d7;
case 5760225u:goto L57e4e1;
case 5760242u:goto L57e4f2;
case 5760253u:goto L57e4fd;
default:goto out_flags;}
L57e430:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5760048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5760054u);r4=p;}
{u32 x=7821064u,p=r4-4;ST(u32,4,p,x,5760056u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5760061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5760067u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5760071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5760072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5760073u);r4=p;}
r0=LD(u32,4,(8474856u),5760074u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5760081u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,5760086u);
{u32 x=8763644u,p=r4-4;ST(u32,4,p,x,5760092u);r4=p;}
ST(u32,4,(20u+r4),8763644u,5760097u);
{u32 t=LD(u32,4,(7962788u),5760105u),p=r4-4;ST(u32,4,p,5760111u,5760105u);r4=p;pc=t;goto out;}
L57e46f:steps+=5;
r3=(8u+r5);
r0=(20u+r4);
r6=8763688u;
ST(u32,4,(40u+r4),0u,5760123u);
{u32 t=5777072u,p=r4-4;ST(u32,4,p,5760136u,5760131u);r4=p;pc=t;goto out;}
L57e488:steps+=4;
r6=LD(u32,4,(20u+r4),5760136u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8763692u),5760142u);
if(zf)goto L57e49e;
L57e496:steps+=2;
{u32 x=r6,y=(8763688u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57e4a3;
L57e49e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5760163u,5760158u);r4=p;pc=t;goto out;}
L57e4a3:steps+=3;
r7=LD(u32,4,(24u+r4),5760163u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57e4f2;
L57e4ab:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57e4b4;
L57e4af:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5760180u,5760175u);r4=p;pc=t;goto out;}
L57e4b4:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5760180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57e4be;
L57e4b9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5760190u,5760185u);r4=p;pc=t;goto out;}
L57e4be:steps+=4;
r0=LD(u32,4,(12u+r7),5760190u);
{u32 x=r0,y=(772u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5760198u);r4=p;}
{u32 t=LD(u32,4,(7962812u),5760199u),p=r4-4;ST(u32,4,p,5760205u,5760199u);r4=p;pc=t;goto out;}
L57e4cd:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5760205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57e4d7;
L57e4d2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5760215u,5760210u);r4=p;pc=t;goto out;}
L57e4d7:steps+=3;
r1=LD(u32,4,(16u+r7),5760215u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5760218u);r4=p;}
{u32 t=LD(u32,4,(7962772u),5760219u),p=r4-4;ST(u32,4,p,5760225u,5760219u);r4=p;pc=t;goto out;}
L57e4e1:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5760225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5760226u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5760231u);r4=p;}
{u32 x=8763688u,p=r4-4;ST(u32,4,p,x,5760232u);r4=p;}
{u32 t=5776368u,p=r4-4;ST(u32,4,p,5760242u,5760237u);r4=p;pc=t;goto out;}
L57e4f2:steps+=2;
{u32 x=8763644u,p=r4-4;ST(u32,4,p,x,5760242u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5760247u),p=r4-4;ST(u32,4,p,5760253u,5760247u);r4=p;pc=t;goto out;}
L57e4fd:steps+=9;
r1=LD(u32,4,(32u+r4),5760253u);
ST(u32,4,(0u+X->fs),r1,5760257u);
{u32 x=LD(u32,4,r4,5760264u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5760265u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5760266u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5760267u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5760270u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5760271u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57e520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5760288u:goto L57e520;
case 5760310u:goto L57e536;
case 5760327u:goto L57e547;
case 5760341u:goto L57e555;
case 5760348u:goto L57e55c;
case 5760353u:goto L57e561;
case 5760364u:goto L57e56c;
case 5760370u:goto L57e572;
case 5760376u:goto L57e578;
case 5760398u:goto L57e58e;
case 5760403u:goto L57e593;
case 5760413u:goto L57e59d;
case 5760423u:goto L57e5a7;
default:goto out_flags;}
L57e520:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5760288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5760297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5760298u);r4=p;}
{u32 x=8763644u,p=r4-4;ST(u32,4,p,x,5760299u);r4=p;}
{u32 t=LD(u32,4,(7962788u),5760304u),p=r4-4;ST(u32,4,p,5760310u,5760304u);r4=p;pc=t;goto out;}
L57e536:steps+=4;
r3=(8u+r5);
r0=(8u+r4);
r6=8763688u;
{u32 t=5777072u,p=r4-4;ST(u32,4,p,5760327u,5760322u);r4=p;pc=t;goto out;}
L57e547:steps+=4;
r0=LD(u32,4,(8u+r4),5760327u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8763692u),5760333u);
if(zf)goto L57e55c;
L57e555:steps+=2;
{u32 x=r0,y=(8763688u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57e561;
L57e55c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5760353u,5760348u);r4=p;pc=t;goto out;}
L57e561:steps+=2;
{u32 x=8763644u,p=r4-4;ST(u32,4,p,x,5760353u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5760358u),p=r4-4;ST(u32,4,p,5760364u,5760358u);r4=p;pc=t;goto out;}
L57e56c:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5760364u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57e59d;
L57e572:steps+=1;
{u32 t=LD(u32,4,(7962776u),5760370u),p=r4-4;ST(u32,4,p,5760376u,5760370u);r4=p;pc=t;goto out;}
L57e578:steps+=7;
r1=LD(u32,4,(8763672u),5760376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5760382u);r4=p;}
r0=LD(u32,4,(8763684u),5760383u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5760388u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5760390u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5760391u);r4=p;}
{u32 t=LD(u32,4,(7963812u),5760392u),p=r4-4;ST(u32,4,p,5760398u,5760392u);r4=p;pc=t;goto out;}
L57e58e:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57e5a7;
L57e593:steps+=1;
ST(u32,4,(8763684u),0u,5760403u);
L57e59d:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5760415u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5760416u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5760419u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5760420u);r4+=8;goto out;}
L57e5a7:steps+=6;
{u32 x=LD(u32,4,r4,5760423u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5760426u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5760429u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5760430u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57e5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5760448u:goto L57e5c0;
case 5760458u:goto L57e5ca;
default:goto out_flags;}
L57e5c0:steps+=5;
r1=LD(u32,4,(0u+r6),5760448u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5760450u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5760451u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5760452u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5760458u,5760453u);r4=p;pc=t;goto out;}
L57e5ca:steps+=3;
{u32 x=LD(u32,4,(0u+r6),5760458u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,5760458u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5760463u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57e5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5760464u:goto L57e5d0;
case 5760490u:goto L57e5ea;
case 5760496u:goto L57e5f0;
case 5760508u:goto L57e5fc;
case 5760512u:goto L57e600;
case 5760524u:goto L57e60c;
default:goto out_flags;}
L57e5d0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5760464u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5760465u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r3),5760468u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5760471u);r4=p;}
ST(u32,4,(8u+r4),r0,5760472u);
r7=4u;
r0=(8u+r4);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5760490u,5760485u);r4=p;pc=t;goto out;}
L57e5ea:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5760490u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57e600;
L57e5f0:steps+=3;
r0=LD(u32,4,(4u+r3),5760496u);
r7=LD(u32,4,(8u+r4),5760499u);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5760508u,5760503u);r4=p;pc=t;goto out;}
L57e5fc:steps+=4;
{u32 x=LD(u32,4,r4,5760508u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5760509u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5760510u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5760511u);r4+=4;goto out;}
L57e600:steps+=3;
r7=LD(u32,4,(8u+r4),5760512u);
r0=(4u+r3);
{u32 t=5760448u,p=r4-4;ST(u32,4,p,5760524u,5760519u);r4=p;pc=t;goto out;}
L57e60c:steps+=4;
{u32 x=LD(u32,4,r4,5760524u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5760525u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5760526u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5760527u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57e610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5760528u:goto L57e610;
case 5760538u:goto L57e61a;
default:goto out_flags;}
L57e610:steps+=5;
r0=LD(u32,4,(0u+r6),5760528u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5760530u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5760531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5760532u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5760538u,5760533u);r4=p;pc=t;goto out;}
L57e61a:steps+=3;
{u32 x=LD(u32,4,(0u+r6),5760538u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,5760538u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5760543u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57e620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5760544u:goto L57e620;
case 5760563u:goto L57e633;
case 5760574u:goto L57e63e;
case 5760584u:goto L57e648;
case 5760586u:goto L57e64a;
case 5760600u:goto L57e658;
case 5760606u:goto L57e65e;
case 5760614u:goto L57e666;
case 5760618u:goto L57e66a;
case 5760626u:goto L57e672;
default:goto out_flags;}
L57e620:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5760544u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5760545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5760546u);r4=p;}
r6=r0;
r7=4u;
r1=(8u+r4);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5760563u,5760558u);r4=p;pc=t;goto out;}
L57e633:steps+=4;
r0=LD(u32,4,(20u+r3),5760563u);
r7=LD(u32,4,(8u+r4),5760566u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L57e64a;
L57e63e:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5760574u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5760576u);r4=p;}
r1=r3;
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5760584u,5760579u);r4=p;pc=t;goto out;}
L57e648:steps+=1;
goto L57e658;
L57e64a:steps+=6;
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5760590u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5760592u);r4=p;}
r1=r3;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5760600u,5760595u);r4=p;pc=t;goto out;}
L57e658:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5760600u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57e66a;
L57e65e:steps+=2;
r1=LD(u32,4,(4u+r3),5760606u);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5760614u,5760609u);r4=p;pc=t;goto out;}
L57e666:steps+=4;
{u32 x=LD(u32,4,r4,5760614u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5760615u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5760616u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5760617u);r4+=4;goto out;}
L57e66a:steps+=2;
r1=(4u+r3);
{u32 t=5760528u,p=r4-4;ST(u32,4,p,5760626u,5760621u);r4=p;pc=t;goto out;}
L57e672:steps+=4;
{u32 x=LD(u32,4,r4,5760626u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5760627u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5760628u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5760629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57e680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5760640u:goto L57e680;
case 5760645u:goto L57e685;
default:goto out_flags;}
L57e680:steps+=1;
{u32 t=5795824u,p=r4-4;ST(u32,4,p,5760645u,5760640u);r4=p;pc=t;goto out;}
L57e685:steps+=4;
ST(u32,4,(4u+r6),r0,5760645u);
ST(u32,4,(8u+r6),0u,5760648u);
r0=r6;
{pc=LD(u32,4,r4,5760657u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57e6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5760672u:goto L57e6a0;
case 5760678u:goto L57e6a6;
case 5760687u:goto L57e6af;
default:goto out_flags;}
L57e6a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5760672u);r4=p;}
{u32 t=5817136u,p=r4-4;ST(u32,4,p,5760678u,5760673u);r4=p;pc=t;goto out;}
L57e6a6:steps+=3;
r0=LD(u32,4,(4u+r6),5760678u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5760681u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5760687u,5760682u);r4=p;pc=t;goto out;}
L57e6af:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5760690u);
{pc=LD(u32,4,r4,5760697u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57e6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5760704u:goto L57e6c0;
case 5760790u:goto L57e716;
case 5760798u:goto L57e71e;
case 5760807u:goto L57e727;
case 5760827u:goto L57e73b;
case 5760850u:goto L57e752;
case 5760875u:goto L57e76b;
case 5760889u:goto L57e779;
case 5760899u:goto L57e783;
case 5760902u:goto L57e786;
case 5760925u:goto L57e79d;
case 5760935u:goto L57e7a7;
case 5760938u:goto L57e7aa;
case 5760964u:goto L57e7c4;
case 5760974u:goto L57e7ce;
case 5760977u:goto L57e7d1;
case 5761001u:goto L57e7e9;
case 5761024u:goto L57e800;
case 5761044u:goto L57e814;
case 5761057u:goto L57e821;
case 5761060u:goto L57e824;
case 5761073u:goto L57e831;
case 5761084u:goto L57e83c;
case 5761094u:goto L57e846;
case 5761105u:goto L57e851;
case 5761178u:goto L57e89a;
case 5761198u:goto L57e8ae;
case 5761223u:goto L57e8c7;
case 5761234u:goto L57e8d2;
case 5761254u:goto L57e8e6;
case 5761259u:goto L57e8eb;
case 5761268u:goto L57e8f4;
case 5761278u:goto L57e8fe;
case 5761281u:goto L57e901;
case 5761308u:goto L57e91c;
case 5761321u:goto L57e929;
case 5761324u:goto L57e92c;
case 5761357u:goto L57e94d;
default:goto out_flags;}
L57e6c0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5760704u);r4=p;}
{u32 x=7843521u,p=r4-4;ST(u32,4,p,x,5760706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5760711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5760717u);r4=p;}
{u32 x=r4,y=(212u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5760724u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r4),r0,5760731u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5760738u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5760739u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5760740u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5760741u);r4=p;}
r0=LD(u32,4,(8474856u),5760742u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5760749u);r4=p;}
r0=(232u+r4);
ST(u32,4,(0u+X->fs),r0,5760757u);
r0=LD(u32,4,(248u+r4),5760763u);
r5=LD(u32,4,(252u+r4),5760770u);
ST(u32,4,(24u+r4),r0,5760777u);
ST(u32,4,(28u+r4),r5,5760781u);
{u32 t=5687792u,p=r4-4;ST(u32,4,p,5760790u,5760785u);r4=p;pc=t;goto out;}
L57e716:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57e92c;
L57e71e:steps+=2;
r6=(60u+r4);
{u32 t=5693056u,p=r4-4;ST(u32,4,p,5760807u,5760802u);r4=p;pc=t;goto out;}
L57e727:steps+=5;
r7=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(88u+r4);
ST(u32,4,(240u+r4),r3,5760815u);
{u32 t=5695344u,p=r4-4;ST(u32,4,p,5760827u,5760822u);r4=p;pc=t;goto out;}
L57e73b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5760827u);r4=p;}
r7=8093924u;
r6=(36u+r4);
ST(u8,1,(244u+r4),1u,5760837u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5760850u,5760845u);r4=p;pc=t;goto out;}
L57e752:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5760853u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5760854u);r4=p;}
r6=(208u+r4);
ST(u8,1,(248u+r4),2u,5760862u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5760875u,5760870u);r4=p;pc=t;goto out;}
L57e76b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
{u32 x=LD(u32,4,(56u+r4),5760883u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57e786;
L57e779:steps+=3;
r1=LD(u32,4,(36u+r4),5760889u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5760893u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5760899u,5760894u);r4=p;pc=t;goto out;}
L57e783:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57e786:steps+=6;
r5=15u;
ST(u32,4,(56u+r4),r5,5760907u);
ST(u32,4,(52u+r4),r3,5760911u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5760915u);
{u32 x=LD(u32,4,(112u+r4),5760919u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57e7aa;
L57e79d:steps+=3;
r2=LD(u32,4,(92u+r4),5760925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5760929u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5760935u,5760930u);r4=p;pc=t;goto out;}
L57e7a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57e7aa:steps+=6;
ST(u32,4,(112u+r4),r5,5760938u);
ST(u32,4,(108u+r4),r3,5760942u);
ST(u8,1,(92u+r4),((r3>>0)&255u),5760946u);
ST(u8,1,(240u+r4),6u,5760950u);
{u32 x=LD(u32,4,(84u+r4),5760958u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57e7d1;
L57e7c4:steps+=3;
r0=LD(u32,4,(64u+r4),5760964u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5760968u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5760974u,5760969u);r4=p;pc=t;goto out;}
L57e7ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57e7d1:steps+=5;
r6=(144u+r4);
ST(u32,4,(84u+r4),r5,5760984u);
ST(u32,4,(80u+r4),r3,5760988u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5760992u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,5761001u,5760996u);r4=p;pc=t;goto out;}
L57e7e9:steps+=6;
r1=LD(u32,4,(28u+r4),5761001u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5761005u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761006u);r4=p;}
r6=(124u+r4);
ST(u8,1,(248u+r4),7u,5761011u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5761024u,5761019u);r4=p;pc=t;goto out;}
L57e800:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(240u+r4),9u,5761027u);
{u32 x=LD(u32,4,(168u+r4),5761035u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57e824;
L57e814:steps+=3;
r2=LD(u32,4,(148u+r4),5761044u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5761051u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5761057u,5761052u);r4=p;pc=t;goto out;}
L57e821:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57e824:steps+=3;
r0=(200u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761067u);r4=p;}
{u32 t=5694576u,p=r4-4;ST(u32,4,p,5761073u,5761068u);r4=p;pc=t;goto out;}
L57e831:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57e8eb;
L57e83c:steps+=3;
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5761088u);r4=p;}
{u32 t=5694576u,p=r4-4;ST(u32,4,p,5761094u,5761089u);r4=p;pc=t;goto out;}
L57e846:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57e8eb;
L57e851:steps+=13;
ST(u32,4,(168u+r4),r5,5761105u);
ST(u32,4,(164u+r4),r3,5761112u);
ST(u8,1,(148u+r4),((r3>>0)&255u),5761119u);
ST(u32,4,(196u+r4),r5,5761126u);
ST(u32,4,(192u+r4),r3,5761133u);
ST(u8,1,(176u+r4),((r3>>0)&255u),5761140u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5761147u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5761149u);r4=p;}
r2=(208u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5761157u);r4=p;}
r1=(156u+r4);
ST(u8,1,(252u+r4),10u,5761165u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5761178u,5761173u);r4=p;pc=t;goto out;}
L57e89a:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5761178u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5761180u);r4=p;}
r0=(124u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761185u);r4=p;}
r1=(184u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5761198u,5761193u);r4=p;pc=t;goto out;}
L57e8ae:steps+=8;
r1=LD(u32,4,(24u+r4),5761198u);
r6=LD(u32,4,(4u+r1),5761202u);
r0=LD(u32,4,(4u+r6),5761205u);
r2=(144u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5761215u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761216u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5761217u);r4=p;}
{u32 t=5817264u,p=r4-4;ST(u32,4,p,5761223u,5761218u);r4=p;pc=t;goto out;}
L57e8c7:steps+=3;
r1=LD(u32,4,(24u+r4),5761223u);
r7=r0;
{u32 t=5817424u,p=r4-4;ST(u32,4,p,5761234u,5761229u);r4=p;pc=t;goto out;}
L57e8d2:steps+=5;
ST(u32,4,(4u+r6),r7,5761234u);
r1=LD(u32,4,(4u+r7),5761237u);
r6=(144u+r4);
ST(u32,4,(0u+r1),r7,5761247u);
{u32 t=5761408u,p=r4-4;ST(u32,4,p,5761254u,5761249u);r4=p;pc=t;goto out;}
L57e8e6:steps+=1;
r7=16u;
L57e8eb:steps+=2;
{u32 x=LD(u32,4,(140u+r4),5761259u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57e901;
L57e8f4:steps+=3;
r2=LD(u32,4,(120u+r4),5761268u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5761272u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5761278u,5761273u);r4=p;pc=t;goto out;}
L57e8fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57e901:steps+=5;
{u32 x=LD(u32,4,(224u+r4),5761281u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r5,5761288u);
ST(u32,4,(136u+r4),r3,5761295u);
ST(u8,1,(120u+r4),((r3>>0)&255u),5761302u);
if(cf)goto L57e92c;
L57e91c:steps+=3;
r0=LD(u32,4,(204u+r4),5761308u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761315u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5761321u,5761316u);r4=p;pc=t;goto out;}
L57e929:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57e92c:steps+=10;
r1=LD(u32,4,(232u+r4),5761324u);
ST(u32,4,(0u+X->fs),r1,5761331u);
{u32 x=LD(u32,4,r4,5761338u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5761339u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5761340u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5761341u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5761342u);r4+=4;r3=x;}
r1=LD(u32,4,(208u+r4),5761343u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5761357u,5761352u);r4=p;pc=t;goto out;}
L57e94d:steps+=2;
{u32 x=r4,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5761363u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57e960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5761376u:goto L57e960;
default:goto out_flags;}
L57e960:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=15u;
ST(u32,4,(24u+r0),r2,5761383u);
ST(u32,4,(20u+r0),r1,5761386u);
ST(u8,1,(4u+r0),((r1>>0)&255u),5761389u);
ST(u32,4,(52u+r0),r2,5761392u);
ST(u32,4,(48u+r0),r1,5761395u);
ST(u8,1,(32u+r0),((r1>>0)&255u),5761398u);
{pc=LD(u32,4,r4,5761401u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57e980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5761408u:goto L57e980;
case 5761414u:goto L57e986;
case 5761423u:goto L57e98f;
case 5761426u:goto L57e992;
case 5761448u:goto L57e9a8;
case 5761457u:goto L57e9b1;
case 5761460u:goto L57e9b4;
default:goto out_flags;}
L57e980:steps+=2;
{u32 x=LD(u32,4,(52u+r6),5761408u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57e992;
L57e986:steps+=3;
r0=LD(u32,4,(32u+r6),5761414u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761417u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5761423u,5761418u);r4=p;pc=t;goto out;}
L57e98f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57e992:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5761426u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r6),15u,5761429u);
ST(u32,4,(48u+r6),r3,5761436u);
ST(u8,1,(32u+r6),((r3>>0)&255u),5761439u);
{u32 x=LD(u32,4,(24u+r6),5761442u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57e9b4;
L57e9a8:steps+=3;
r1=LD(u32,4,(4u+r6),5761448u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5761451u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5761457u,5761452u);r4=p;pc=t;goto out;}
L57e9b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57e9b4:steps+=5;
ST(u32,4,(20u+r6),r3,5761460u);
ST(u32,4,(24u+r6),15u,5761463u);
ST(u8,1,(4u+r6),((r3>>0)&255u),5761470u);
{u32 x=LD(u32,4,r4,5761473u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5761474u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57e9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5761488u:goto L57e9d0;
case 5761565u:goto L57ea1d;
case 5761576u:goto L57ea28;
case 5761580u:goto L57ea2c;
case 5761585u:goto L57ea31;
case 5761595u:goto L57ea3b;
case 5761599u:goto L57ea3f;
case 5761604u:goto L57ea44;
case 5761613u:goto L57ea4d;
case 5761618u:goto L57ea52;
case 5761637u:goto L57ea65;
case 5761642u:goto L57ea6a;
case 5761645u:goto L57ea6d;
case 5761653u:goto L57ea75;
case 5761657u:goto L57ea79;
case 5761659u:goto L57ea7b;
case 5761669u:goto L57ea85;
case 5761677u:goto L57ea8d;
case 5761682u:goto L57ea92;
case 5761686u:goto L57ea96;
case 5761688u:goto L57ea98;
case 5761703u:goto L57eaa7;
case 5761712u:goto L57eab0;
case 5761726u:goto L57eabe;
case 5761732u:goto L57eac4;
case 5761737u:goto L57eac9;
case 5761784u:goto L57eaf8;
case 5761814u:goto L57eb16;
case 5761830u:goto L57eb26;
case 5761851u:goto L57eb3b;
case 5761861u:goto L57eb45;
case 5761864u:goto L57eb48;
case 5761874u:goto L57eb52;
case 5761884u:goto L57eb5c;
case 5761889u:goto L57eb61;
case 5761934u:goto L57eb8e;
case 5761970u:goto L57ebb2;
case 5761992u:goto L57ebc8;
case 5762024u:goto L57ebe8;
case 5762047u:goto L57ebff;
case 5762055u:goto L57ec07;
case 5762060u:goto L57ec0c;
case 5762063u:goto L57ec0f;
case 5762078u:goto L57ec1e;
case 5762090u:goto L57ec2a;
case 5762100u:goto L57ec34;
case 5762103u:goto L57ec37;
case 5762130u:goto L57ec52;
case 5762143u:goto L57ec5f;
case 5762146u:goto L57ec62;
case 5762185u:goto L57ec89;
case 5762195u:goto L57ec93;
case 5762198u:goto L57ec96;
case 5762226u:goto L57ecb2;
case 5762245u:goto L57ecc5;
case 5762277u:goto L57ece5;
case 5762291u:goto L57ecf3;
case 5762303u:goto L57ecff;
case 5762316u:goto L57ed0c;
case 5762319u:goto L57ed0f;
case 5762359u:goto L57ed37;
case 5762369u:goto L57ed41;
case 5762372u:goto L57ed44;
case 5762416u:goto L57ed70;
case 5762425u:goto L57ed79;
case 5762448u:goto L57ed90;
case 5762470u:goto L57eda6;
case 5762475u:goto L57edab;
case 5762495u:goto L57edbf;
case 5762502u:goto L57edc6;
case 5762514u:goto L57edd2;
case 5762521u:goto L57edd9;
case 5762526u:goto L57edde;
case 5762540u:goto L57edec;
case 5762547u:goto L57edf3;
case 5762552u:goto L57edf8;
case 5762558u:goto L57edfe;
case 5762565u:goto L57ee05;
case 5762577u:goto L57ee11;
case 5762584u:goto L57ee18;
case 5762589u:goto L57ee1d;
case 5762603u:goto L57ee2b;
case 5762616u:goto L57ee38;
case 5762626u:goto L57ee42;
case 5762651u:goto L57ee5b;
case 5762667u:goto L57ee6b;
case 5762679u:goto L57ee77;
case 5762704u:goto L57ee90;
case 5762733u:goto L57eead;
case 5762762u:goto L57eeca;
case 5762778u:goto L57eeda;
case 5762791u:goto L57eee7;
case 5762801u:goto L57eef1;
case 5762804u:goto L57eef4;
case 5762838u:goto L57ef16;
case 5762851u:goto L57ef23;
case 5762859u:goto L57ef2b;
case 5762881u:goto L57ef41;
case 5762913u:goto L57ef61;
case 5762934u:goto L57ef76;
case 5762966u:goto L57ef96;
case 5762996u:goto L57efb4;
case 5763028u:goto L57efd4;
case 5763049u:goto L57efe9;
case 5763080u:goto L57f008;
case 5763088u:goto L57f010;
case 5763093u:goto L57f015;
case 5763096u:goto L57f018;
case 5763101u:goto L57f01d;
case 5763106u:goto L57f022;
case 5763109u:goto L57f025;
case 5763119u:goto L57f02f;
case 5763128u:goto L57f038;
case 5763141u:goto L57f045;
case 5763144u:goto L57f048;
case 5763182u:goto L57f06e;
case 5763195u:goto L57f07b;
case 5763198u:goto L57f07e;
case 5763229u:goto L57f09d;
case 5763242u:goto L57f0aa;
case 5763245u:goto L57f0ad;
case 5763276u:goto L57f0cc;
case 5763289u:goto L57f0d9;
case 5763292u:goto L57f0dc;
case 5763323u:goto L57f0fb;
case 5763336u:goto L57f108;
case 5763339u:goto L57f10b;
case 5763370u:goto L57f12a;
case 5763383u:goto L57f137;
case 5763386u:goto L57f13a;
case 5763417u:goto L57f159;
case 5763430u:goto L57f166;
case 5763433u:goto L57f169;
case 5763464u:goto L57f188;
case 5763477u:goto L57f195;
case 5763480u:goto L57f198;
case 5763502u:goto L57f1ae;
case 5763519u:goto L57f1bf;
case 5763529u:goto L57f1c9;
case 5763541u:goto L57f1d5;
case 5763542u:goto L57f1d6;
case 5763547u:goto L57f1db;
case 5763550u:goto L57f1de;
case 5763599u:goto L57f20f;
case 5763607u:goto L57f217;
case 5763618u:goto L57f222;
case 5763625u:goto L57f229;
case 5763642u:goto L57f23a;
case 5763655u:goto L57f247;
case 5763658u:goto L57f24a;
case 5763690u:goto L57f26a;
case 5763711u:goto L57f27f;
case 5763721u:goto L57f289;
case 5763730u:goto L57f292;
case 5763736u:goto L57f298;
case 5763745u:goto L57f2a1;
case 5763750u:goto L57f2a6;
case 5763753u:goto L57f2a9;
case 5763758u:goto L57f2ae;
case 5763760u:goto L57f2b0;
case 5763770u:goto L57f2ba;
case 5763783u:goto L57f2c7;
case 5763788u:goto L57f2cc;
case 5763797u:goto L57f2d5;
case 5763830u:goto L57f2f6;
case 5763846u:goto L57f306;
case 5763855u:goto L57f30f;
case 5763872u:goto L57f320;
default:goto out_flags;}
L57e9d0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5761488u);r4=p;}
{u32 x=7843403u,p=r4-4;ST(u32,4,p,x,5761490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5761495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761501u);r4=p;}
{u32 x=r4,y=(788u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5761508u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(784u+r4),r0,5761515u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5761522u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5761523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5761524u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5761525u);r4=p;}
r0=LD(u32,4,(8474856u),5761526u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761533u);r4=p;}
r0=(808u+r4);
ST(u32,4,(0u+X->fs),r0,5761541u);
r0=LD(u32,4,(4u+r1),5761547u);
r0=LD(u32,4,(0u+r0),5761550u);
ST(u32,4,(52u+r4),r1,5761552u);
r6=r1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=16u;
L57ea1d:steps+=4;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r1),5761567u);
ST(u32,4,(40u+r4),r0,5761570u);
if(zf)goto L57ea2c;
L57ea28:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57ea31;
L57ea2c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5761585u,5761580u);r4=p;pc=t;goto out;}
L57ea31:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5761585u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f2d5;
L57ea3b:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57ea44;
L57ea3f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5761604u,5761599u);r4=p;pc=t;goto out;}
L57ea44:steps+=3;
r0=LD(u32,4,(40u+r4),5761604u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5761608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57ea52;
L57ea4d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5761618u,5761613u);r4=p;pc=t;goto out;}
L57ea52:steps+=6;
r7=LD(u32,4,(40u+r4),5761618u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(52u+r7),5761625u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(28u+r7);
ST(u32,4,(44u+r4),r1,5761631u);
if(cf)goto L57ea6a;
L57ea65:steps+=2;
r1=LD(u32,4,(4u+r1),5761637u);
goto L57ea6d;
L57ea6a:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L57ea6d:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5761645u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4u+r7);
if(cf)goto L57ea79;
L57ea75:steps+=2;
r0=LD(u32,4,(0u+r6),5761653u);
goto L57ea7b;
L57ea79:steps+=1;
r0=r6;
L57ea7b:steps+=4;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5761659u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5761661u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761662u);r4=p;}
{u32 t=LD(u32,4,(7963016u),5761663u),p=r4-4;ST(u32,4,p,5761669u,5761663u);r4=p;pc=t;goto out;}
L57ea85:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57f2ba;
L57ea8d:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5761677u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57ea96;
L57ea92:steps+=2;
r0=LD(u32,4,(0u+r6),5761682u);
goto L57ea98;
L57ea96:steps+=1;
r0=r6;
L57ea98:steps+=4;
r1=(484u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5761695u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761696u);r4=p;}
{u32 t=LD(u32,4,(7962844u),5761697u),p=r4-4;ST(u32,4,p,5761703u,5761697u);r4=p;pc=t;goto out;}
L57eaa7:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f2ba;
L57eab0:steps+=3;
{u32 x=LD(u8,1,(484u+r4),5761712u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761719u);r4=p;}
if(zf)goto L57f292;
L57eabe:steps+=1;
{u32 t=LD(u32,4,(7962956u),5761726u),p=r4-4;ST(u32,4,p,5761732u,5761726u);r4=p;pc=t;goto out;}
L57eac4:steps+=1;
{u32 t=4968256u,p=r4-4;ST(u32,4,p,5761737u,5761732u);r4=p;pc=t;goto out;}
L57eac9:steps+=10;
ST(u32,4,(28u+r4),r0,5761737u);
ST(u32,4,(32u+r4),r5,5761741u);
ST(u32,4,(816u+r4),r5,5761745u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5761752u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5761753u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,5761762u);
ST(u32,4,(84u+r4),r5,5761770u);
ST(u8,1,(68u+r4),0u,5761774u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5761784u,5761779u);r4=p;pc=t;goto out;}
L57eaf8:steps+=9;
ST(u8,1,(816u+r4),1u,5761784u);
r0=LD(u32,4,(28u+r4),5761792u);
r1=LD(u32,4,(4u+r0),5761796u);
r7=(4u+r0);
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5761806u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5761807u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761808u);r4=p;}
{u32 t=4968288u,p=r4-4;ST(u32,4,p,5761814u,5761809u);r4=p;pc=t;goto out;}
L57eb16:steps+=4;
r1=1u;
r2=(24u+r4);
r6=r0;
{u32 t=4966640u,p=r4-4;ST(u32,4,p,5761830u,5761825u);r4=p;pc=t;goto out;}
L57eb26:steps+=6;
ST(u32,4,(0u+r7),r6,5761830u);
r0=LD(u32,4,(4u+r6),5761832u);
ST(u32,4,(0u+r0),r6,5761835u);
ST(u8,1,(816u+r4),0u,5761837u);
{u32 x=LD(u32,4,(80u+r4),5761845u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57eb48;
L57eb3b:steps+=3;
r2=LD(u32,4,(60u+r4),5761851u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5761855u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5761861u,5761856u);r4=p;pc=t;goto out;}
L57eb45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57eb48:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5761864u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f26a;
L57eb52:steps+=4;
r0=LD(u32,4,(28u+r4),5761874u);
r6=LD(u32,4,(0u+r0),5761878u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57eb61;
L57eb5c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5761889u,5761884u);r4=p;pc=t;goto out;}
L57eb61:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5761889u);r4=p;}
r0=(8u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5761894u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761895u);r4=p;}
r1=(468u+r4);
ST(u32,4,(492u+r4),15u,5761903u);
ST(u32,4,(488u+r4),r5,5761914u);
ST(u8,1,(472u+r4),0u,5761921u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5761934u,5761929u);r4=p;pc=t;goto out;}
L57eb8e:steps+=11;
ST(u8,1,(816u+r4),2u,5761934u);
r0=LD(u32,4,(28u+r4),5761942u);
r0=LD(u32,4,(0u+r0),5761946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761948u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761953u);r4=p;}
r1=(400u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5761961u);r4=p;}
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5761964u);r4=p;}
{u32 t=4968016u,p=r4-4;ST(u32,4,p,5761970u,5761965u);r4=p;pc=t;goto out;}
L57ebb2:steps+=6;
r0=LD(u32,4,(40u+r4),5761970u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5761977u);r4=p;}
r7=8093924u;
r6=(116u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5761992u,5761987u);r4=p;pc=t;goto out;}
L57ebc8:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(456u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5762002u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762003u);r4=p;}
r6=(204u+r4);
ST(u8,1,(824u+r4),3u,5762011u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5762024u,5762019u);r4=p;pc=t;goto out;}
L57ebe8:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762024u);r4=p;}
r7=8119660u;
r6=(68u+r4);
ST(u8,1,(828u+r4),4u,5762034u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5762047u,5762042u);r4=p;pc=t;goto out;}
L57ebff:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5762050u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57ec0c;
L57ec07:steps+=2;
r0=LD(u32,4,(4u+r0),5762055u);
goto L57ec0f;
L57ec0c:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57ec0f:steps+=4;
r2=(484u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762071u);r4=p;}
{u32 t=LD(u32,4,(7962844u),5762072u),p=r4-4;ST(u32,4,p,5762078u,5762072u);r4=p;pc=t;goto out;}
L57ec1e:steps+=4;
{u32 x=LD(u32,4,(80u+r4),5762078u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(48u+r4),r6,5762084u);
if(cf)goto L57ec37;
L57ec2a:steps+=3;
r0=LD(u32,4,(60u+r4),5762090u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762094u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5762100u,5762095u);r4=p;pc=t;goto out;}
L57ec34:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57ec37:steps+=6;
{u32 x=LD(u32,4,(220u+r4),5762103u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(80u+r4),r7,5762115u);
ST(u32,4,(76u+r4),r5,5762119u);
ST(u8,1,(60u+r4),0u,5762123u);
if(cf)goto L57ec62;
L57ec52:steps+=3;
r1=LD(u32,4,(200u+r4),5762130u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5762137u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5762143u,5762138u);r4=p;pc=t;goto out;}
L57ec5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57ec62:steps+=6;
ST(u8,1,(816u+r4),2u,5762146u);
{u32 x=LD(u32,4,(136u+r4),5762154u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r7,5762161u);
ST(u32,4,(216u+r4),r5,5762168u);
ST(u8,1,(200u+r4),0u,5762175u);
if(cf)goto L57ec96;
L57ec89:steps+=3;
r2=LD(u32,4,(116u+r4),5762185u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762189u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5762195u,5762190u);r4=p;pc=t;goto out;}
L57ec93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57ec96:steps+=5;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r7,5762201u);
ST(u32,4,(132u+r4),r5,5762208u);
ST(u8,1,(116u+r4),0u,5762215u);
if(zf)goto L57f229;
L57ecb2:steps+=5;
r0=LD(u32,4,(44u+r4),5762226u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762230u);r4=p;}
r7=8093924u;
r6=(88u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5762245u,5762240u);r4=p;pc=t;goto out;}
L57ecc5:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(456u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5762255u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762256u);r4=p;}
r6=(436u+r4);
ST(u8,1,(824u+r4),5u,5762264u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5762277u,5762272u);r4=p;pc=t;goto out;}
L57ece5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762277u);r4=p;}
ST(u8,1,(828u+r4),6u,5762278u);
{u32 t=5694928u,p=r4-4;ST(u32,4,p,5762291u,5762286u);r4=p;pc=t;goto out;}
L57ecf3:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(452u+r4),5762294u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57ed0f;
L57ecff:steps+=3;
r2=LD(u32,4,(432u+r4),5762303u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762310u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5762316u,5762311u);r4=p;pc=t;goto out;}
L57ed0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57ed0f:steps+=6;
ST(u8,1,(816u+r4),2u,5762319u);
{u32 x=LD(u32,4,(108u+r4),5762327u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(452u+r4),15u,5762331u);
ST(u32,4,(448u+r4),r5,5762342u);
ST(u8,1,(432u+r4),0u,5762349u);
if(cf)goto L57ed44;
L57ed37:steps+=3;
r0=LD(u32,4,(88u+r4),5762359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762363u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5762369u,5762364u);r4=p;pc=t;goto out;}
L57ed41:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57ed44:steps+=6;
r0=(528u+r4);
ST(u32,4,(452u+r4),15u,5762379u);
ST(u32,4,(448u+r4),0u,5762390u);
ST(u8,1,(432u+r4),0u,5762401u);
r2=(1u+r0);
r4=(0u+r4);
L57ed70:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5762416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5762416u;goto out_flags;}goto L57ed70;}
L57ed79:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762427u);r4=p;}
r1=(532u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5762435u);r4=p;}
r1=(436u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5762448u,5762443u);r4=p;pc=t;goto out;}
L57ed90:steps+=5;
ST(u8,1,(816u+r4),7u,5762448u);
r6=LD(u32,4,(448u+r4),5762456u);
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L57edab;
L57eda6:steps+=1;
r1=2u;
L57edab:steps+=5;
r7=LD(u32,4,(452u+r4),5762475u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(432u+r4),5762484u);
r0=r5;
if(!cf)goto L57edc6;
L57edbf:steps+=1;
r0=(432u+r4);
L57edc6:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5762502u);r4=p;}
{u32 x=8093920u,p=r4-4;ST(u32,4,p,x,5762503u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762508u);r4=p;}
{u32 t=4203712u,p=r4-4;ST(u32,4,p,5762514u,5762509u);r4=p;pc=t;goto out;}
L57edd2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57edec;
L57edd9:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57edec;
L57edde:steps+=4;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f1c9;
L57edec:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L57edf8;
L57edf3:steps+=1;
r1=1u;
L57edf8:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(!cf)goto L57ee05;
L57edfe:steps+=1;
r0=(432u+r4);
L57ee05:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5762565u);r4=p;}
{u32 x=8115440u,p=r4-4;ST(u32,4,p,x,5762566u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762571u);r4=p;}
{u32 t=4203712u,p=r4-4;ST(u32,4,p,5762577u,5762572u);r4=p;pc=t;goto out;}
L57ee11:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57ee2b;
L57ee18:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57ee2b;
L57ee1d:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f1c9;
L57ee2b:steps+=2;
{u32 x=LD(u8,1,(484u+r4),5762603u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57ef2b;
L57ee38:steps+=2;
{u32 x=LD(u32,4,(476u+r4),5762616u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57ee77;
L57ee42:steps+=8;
r0=LD(u32,4,(28u+r4),5762626u);
r1=LD(u32,4,(4u+r0),5762630u);
r7=(4u+r0);
r2=(428u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5762644u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762645u);r4=p;}
{u32 t=4968288u,p=r4-4;ST(u32,4,p,5762651u,5762646u);r4=p;pc=t;goto out;}
L57ee5b:steps+=4;
r1=1u;
r2=(24u+r4);
r6=r0;
{u32 t=4966640u,p=r4-4;ST(u32,4,p,5762667u,5762662u);r4=p;pc=t;goto out;}
L57ee6b:steps+=4;
ST(u32,4,(0u+r7),r6,5762667u);
r0=LD(u32,4,(4u+r6),5762669u);
ST(u32,4,(0u+r0),r6,5762672u);
goto L57f1ae;
L57ee77:steps+=5;
r2=(456u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762686u);r4=p;}
r7=8093924u;
r6=(404u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5762704u,5762699u);r4=p;pc=t;goto out;}
L57ee90:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(428u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5762714u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762715u);r4=p;}
r6=(92u+r4);
ST(u8,1,(824u+r4),8u,5762720u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5762733u,5762728u);r4=p;pc=t;goto out;}
L57eead:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(816u+r4),9u,5762736u);
r1=LD(u32,4,(28u+r4),5762744u);
r2=LD(u32,4,(4u+r1),5762748u);
r7=(4u+r1);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762754u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762755u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5762756u);r4=p;}
{u32 t=4968288u,p=r4-4;ST(u32,4,p,5762762u,5762757u);r4=p;pc=t;goto out;}
L57eeca:steps+=4;
r1=1u;
r2=(24u+r4);
r6=r0;
{u32 t=4966640u,p=r4-4;ST(u32,4,p,5762778u,5762773u);r4=p;pc=t;goto out;}
L57eeda:steps+=5;
ST(u32,4,(0u+r7),r6,5762778u);
r0=LD(u32,4,(4u+r6),5762780u);
ST(u32,4,(0u+r0),r6,5762783u);
{u32 x=LD(u32,4,(108u+r4),5762785u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57eef4;
L57eee7:steps+=3;
r0=LD(u32,4,(88u+r4),5762791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762795u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5762801u,5762796u);r4=p;pc=t;goto out;}
L57eef1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57eef4:steps+=5;
{u32 x=LD(u32,4,(424u+r4),5762804u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),15u,5762811u);
ST(u32,4,(104u+r4),0u,5762819u);
ST(u8,1,(88u+r4),0u,5762827u);
if(cf)goto L57f1ae;
L57ef16:steps+=3;
r1=LD(u32,4,(404u+r4),5762838u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5762845u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5762851u,5762846u);r4=p;pc=t;goto out;}
L57ef23:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L57f1ae;
L57ef2b:steps+=5;
r2=LD(u32,4,(44u+r4),5762859u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762863u);r4=p;}
r7=8093924u;
r6=(312u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5762881u,5762876u);r4=p;pc=t;goto out;}
L57ef41:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(456u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5762891u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762892u);r4=p;}
r6=(260u+r4);
ST(u8,1,(824u+r4),10u,5762900u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5762913u,5762908u);r4=p;pc=t;goto out;}
L57ef61:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762913u);r4=p;}
r6=(292u+r4);
ST(u8,1,(828u+r4),11u,5762921u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5762934u,5762929u);r4=p;pc=t;goto out;}
L57ef76:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(428u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5762944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762945u);r4=p;}
r6=(232u+r4);
ST(u8,1,(824u+r4),12u,5762953u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5762966u,5762961u);r4=p;pc=t;goto out;}
L57ef96:steps+=7;
r5=r0;
ST(u8,1,(824u+r4),13u,5762968u);
r0=LD(u32,4,(48u+r4),5762976u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5762983u);r4=p;}
r6=(180u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5762996u,5762991u);r4=p;pc=t;goto out;}
L57efb4:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(456u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763007u);r4=p;}
r6=(148u+r4);
ST(u8,1,(824u+r4),14u,5763015u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5763028u,5763023u);r4=p;pc=t;goto out;}
L57efd4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763028u);r4=p;}
r6=(348u+r4);
ST(u8,1,(828u+r4),15u,5763036u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5763049u,5763044u);r4=p;pc=t;goto out;}
L57efe9:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(428u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763060u);r4=p;}
r6=(372u+r4);
ST(u8,1,(824u+r4),((r3>>0)&255u),5763068u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5763080u,5763075u);r4=p;pc=t;goto out;}
L57f008:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r5),5763083u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57f015;
L57f010:steps+=2;
r5=LD(u32,4,(4u+r5),5763088u);
goto L57f018;
L57f015:steps+=1;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L57f018:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5763096u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57f022;
L57f01d:steps+=2;
r0=LD(u32,4,(4u+r0),5763101u);
goto L57f025;
L57f022:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57f025:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5763109u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5763111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763112u);r4=p;}
{u32 t=LD(u32,4,(7963044u),5763113u),p=r4-4;ST(u32,4,p,5763119u,5763113u);r4=p;pc=t;goto out;}
L57f02f:steps+=2;
{u32 x=LD(u32,4,(388u+r4),5763119u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57f048;
L57f038:steps+=3;
r0=LD(u32,4,(368u+r4),5763128u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763135u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5763141u,5763136u);r4=p;pc=t;goto out;}
L57f045:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57f048:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(360u+r4),5763146u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(388u+r4),r7,5763158u);
ST(u32,4,(384u+r4),r6,5763165u);
ST(u8,1,(368u+r4),0u,5763172u);
if(cf)goto L57f07e;
L57f06e:steps+=3;
r1=LD(u32,4,(340u+r4),5763182u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763189u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5763195u,5763190u);r4=p;pc=t;goto out;}
L57f07b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57f07e:steps+=5;
{u32 x=LD(u32,4,(164u+r4),5763198u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(360u+r4),r7,5763205u);
ST(u32,4,(356u+r4),r6,5763212u);
ST(u8,1,(340u+r4),0u,5763219u);
if(cf)goto L57f0ad;
L57f09d:steps+=3;
r2=LD(u32,4,(144u+r4),5763229u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763236u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5763242u,5763237u);r4=p;pc=t;goto out;}
L57f0aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57f0ad:steps+=5;
{u32 x=LD(u32,4,(192u+r4),5763245u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r7,5763252u);
ST(u32,4,(160u+r4),r6,5763259u);
ST(u8,1,(144u+r4),0u,5763266u);
if(cf)goto L57f0dc;
L57f0cc:steps+=3;
r0=LD(u32,4,(172u+r4),5763276u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763283u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5763289u,5763284u);r4=p;pc=t;goto out;}
L57f0d9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57f0dc:steps+=5;
{u32 x=LD(u32,4,(248u+r4),5763292u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),r7,5763299u);
ST(u32,4,(188u+r4),r6,5763306u);
ST(u8,1,(172u+r4),0u,5763313u);
if(cf)goto L57f10b;
L57f0fb:steps+=3;
r1=LD(u32,4,(228u+r4),5763323u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763330u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5763336u,5763331u);r4=p;pc=t;goto out;}
L57f108:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57f10b:steps+=5;
{u32 x=LD(u32,4,(304u+r4),5763339u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),r7,5763346u);
ST(u32,4,(244u+r4),r6,5763353u);
ST(u8,1,(228u+r4),0u,5763360u);
if(cf)goto L57f13a;
L57f12a:steps+=3;
r2=LD(u32,4,(284u+r4),5763370u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763377u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5763383u,5763378u);r4=p;pc=t;goto out;}
L57f137:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57f13a:steps+=5;
{u32 x=LD(u32,4,(276u+r4),5763386u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(304u+r4),r7,5763393u);
ST(u32,4,(300u+r4),r6,5763400u);
ST(u8,1,(284u+r4),0u,5763407u);
if(cf)goto L57f169;
L57f159:steps+=3;
r0=LD(u32,4,(256u+r4),5763417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763424u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5763430u,5763425u);r4=p;pc=t;goto out;}
L57f166:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57f169:steps+=5;
{u32 x=LD(u32,4,(332u+r4),5763433u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(276u+r4),r7,5763440u);
ST(u32,4,(272u+r4),r6,5763447u);
ST(u8,1,(256u+r4),0u,5763454u);
if(cf)goto L57f198;
L57f188:steps+=3;
r1=LD(u32,4,(312u+r4),5763464u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763471u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5763477u,5763472u);r4=p;pc=t;goto out;}
L57f195:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57f198:steps+=3;
ST(u32,4,(332u+r4),r7,5763480u);
ST(u32,4,(328u+r4),r6,5763487u);
ST(u8,1,(312u+r4),0u,5763494u);
L57f1ae:steps+=3;
ST(u8,1,(816u+r4),2u,5763502u);
{u32 x=LD(u32,4,(452u+r4),5763510u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57f1de;
L57f1bf:steps+=3;
r2=LD(u32,4,(432u+r4),5763519u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763526u);r4=p;}
goto L57f1d6;
L57f1c9:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(816u+r4),2u,5763531u);
if(cf)goto L57f1de;
L57f1d5:steps+=1;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5763541u);r4=p;}
L57f1d6:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5763547u,5763542u);r4=p;pc=t;goto out;}
L57f1db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57f1de:steps+=8;
r1=LD(u32,4,(48u+r4),5763550u);
r0=(484u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763561u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763562u);r4=p;}
ST(u8,1,(440u+r4),0u,5763563u);
ST(u32,4,(456u+r4),0u,5763571u);
ST(u32,4,(460u+r4),15u,5763582u);
{u32 t=LD(u32,4,(7962960u),5763593u),p=r4-4;ST(u32,4,p,5763599u,5763593u);r4=p;pc=t;goto out;}
L57f20f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5762372u;goto out_flags;}goto L57ed44;}
L57f217:steps+=3;
r2=LD(u32,4,(48u+r4),5763607u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763611u);r4=p;}
{u32 t=LD(u32,4,(7962956u),5763612u),p=r4-4;ST(u32,4,p,5763618u,5763612u);r4=p;pc=t;goto out;}
L57f222:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=15u;
L57f229:steps+=3;
ST(u8,1,(816u+r4),0u,5763625u);
{u32 x=LD(u32,4,(480u+r4),5763633u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57f24a;
L57f23a:steps+=3;
r0=LD(u32,4,(460u+r4),5763642u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763649u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5763655u,5763650u);r4=p;pc=t;goto out;}
L57f247:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57f24a:steps+=5;
{u32 x=LD(u32,4,(32u+r4),5763658u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(480u+r4),r7,5763662u);
ST(u32,4,(476u+r4),r5,5763669u);
ST(u8,1,(460u+r4),0u,5763676u);
if(!zf){if(steps>=X->end){pc=5761874u;goto out_flags;}goto L57eb52;}
L57f26a:steps+=4;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5763694u);r4=p;}
ST(u32,4,(820u+r4),4294967295u,5763695u);
{u32 t=4968160u,p=r4-4;ST(u32,4,p,5763711u,5763706u);r4=p;pc=t;goto out;}
L57f27f:steps+=3;
r2=LD(u32,4,(28u+r4),5763711u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763715u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5763721u,5763716u);r4=p;pc=t;goto out;}
L57f289:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r5,5763724u);
goto L57f2ba;
L57f292:steps+=1;
{u32 t=LD(u32,4,(7962956u),5763730u),p=r4-4;ST(u32,4,p,5763736u,5763730u);r4=p;pc=t;goto out;}
L57f298:steps+=3;
r0=LD(u32,4,(44u+r4),5763736u);
{u32 x=LD(u32,4,(24u+r0),5763740u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57f2a6;
L57f2a1:steps+=2;
r0=LD(u32,4,(4u+r0),5763745u);
goto L57f2a9;
L57f2a6:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57f2a9:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5763753u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57f2b0;
L57f2ae:steps+=1;
r6=LD(u32,4,(0u+r6),5763758u);
L57f2b0:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5763760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763762u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5763763u);r4=p;}
{u32 t=LD(u32,4,(7963044u),5763764u),p=r4-4;ST(u32,4,p,5763770u,5763764u);r4=p;pc=t;goto out;}
L57f2ba:steps+=4;
r6=LD(u32,4,(52u+r4),5763770u);
r7=LD(u32,4,(40u+r4),5763774u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5763778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57f2cc;
L57f2c7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5763788u,5763783u);r4=p;pc=t;goto out;}
L57f2cc:steps+=3;
r0=LD(u32,4,(0u+r7),5763788u);
r1=r6;
{if(steps>=X->end){pc=5761565u;goto out_flags;}goto L57ea1d;}
L57f2d5:steps+=10;
r1=LD(u32,4,(808u+r4),5763797u);
ST(u32,4,(0u+X->fs),r1,5763804u);
{u32 x=LD(u32,4,r4,5763811u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5763812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5763813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5763814u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5763815u);r4+=4;r3=x;}
r1=LD(u32,4,(784u+r4),5763816u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5763830u,5763825u);r4=p;pc=t;goto out;}
L57f2f6:steps+=2;
{u32 x=r4,y=(800u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5763836u);r4+=4;goto out;}
L57f306:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5763846u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5763846u;goto out_flags;}goto L57f306;}
L57f30f:steps+=6;
r1=LD(u32,4,(8u+r4),5763855u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763861u);r4=p;}
r0=LD(u32,4,(16u+r4),5763862u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5763866u);r4=p;}
{u32 t=5777872u,p=r4-4;ST(u32,4,p,5763872u,5763867u);r4=p;pc=t;goto out;}
L57f320:steps+=2;
{u32 x=LD(u32,4,r4,5763872u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5763873u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5763888u:goto L57f330;
case 5763907u:goto L57f343;
case 5763911u:goto L57f347;
case 5763913u:goto L57f349;
case 5763924u:goto L57f354;
case 5763932u:goto L57f35c;
case 5763941u:goto L57f365;
case 5763945u:goto L57f369;
case 5763951u:goto L57f36f;
case 5763956u:goto L57f374;
case 5763960u:goto L57f378;
case 5763975u:goto L57f387;
case 5763981u:goto L57f38d;
case 5763985u:goto L57f391;
case 5763987u:goto L57f393;
case 5763998u:goto L57f39e;
case 5764024u:goto L57f3b8;
default:goto out_flags;}
L57f330:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5763891u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5763895u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5763896u);r4=p;}
r5=LD(u32,4,(28u+r4),5763897u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5763901u);r4=p;}
r3=(4u+r6);
if(cf)goto L57f347;
L57f343:steps+=2;
r0=LD(u32,4,(0u+r3),5763907u);
goto L57f349;
L57f347:steps+=1;
r0=r3;
L57f349:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5763913u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763914u);r4=p;}
r1=(24u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5763924u,5763919u);r4=p;pc=t;goto out;}
L57f354:steps+=3;
r7=LD(u32,4,(44u+r4),5763924u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f378;
L57f35c:steps+=3;
r0=LD(u32,4,(40u+r4),5763932u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f374;
L57f365:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f36f;
L57f369:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5763945u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f374;
L57f36f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5763956u,5763951u);r4=p;pc=t;goto out;}
L57f374:steps+=1;
{u32 x=r7,y=(LD(u32,4,(20u+r4),5763956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L57f378:steps+=6;
r0=LD(u32,4,(36u+r4),5763960u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763964u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5763965u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5763967u);r4=p;}
r1=r6;
{u32 t=5603840u,p=r4-4;ST(u32,4,p,5763975u,5763970u);r4=p;pc=t;goto out;}
L57f387:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5763975u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57f391;
L57f38d:steps+=2;
r0=LD(u32,4,(0u+r3),5763981u);
goto L57f393;
L57f391:steps+=1;
r0=r3;
L57f393:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5763987u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5763988u);r4=p;}
r1=(24u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5763998u,5763993u);r4=p;pc=t;goto out;}
L57f39e:steps+=7;
r1=LD(u32,4,(16u+r4),5763998u);
r2=LD(u32,4,(20u+r4),5764002u);
ST(u32,4,(40u+r4),r1,5764006u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5764010u);r4=p;}
r1=(44u+r4);
ST(u32,4,(48u+r4),r2,5764015u);
{u32 t=5796848u,p=r4-4;ST(u32,4,p,5764024u,5764019u);r4=p;pc=t;goto out;}
L57f3b8:steps+=10;
r0=LD(u32,4,(40u+r4),5764024u);
r1=LD(u32,4,(44u+r4),5764028u);
ST(u32,4,(0u+r5),r0,5764032u);
{u32 x=LD(u32,4,r4,5764035u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r1,5764036u);
r0=r5;
{u32 x=LD(u32,4,r4,5764041u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5764042u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5764046u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5764064u:goto L57f3e0;
case 5764083u:goto L57f3f3;
case 5764087u:goto L57f3f7;
case 5764089u:goto L57f3f9;
case 5764100u:goto L57f404;
case 5764108u:goto L57f40c;
case 5764117u:goto L57f415;
case 5764121u:goto L57f419;
case 5764127u:goto L57f41f;
case 5764132u:goto L57f424;
case 5764136u:goto L57f428;
case 5764146u:goto L57f432;
case 5764152u:goto L57f438;
case 5764154u:goto L57f43a;
case 5764165u:goto L57f445;
case 5764189u:goto L57f45d;
case 5764195u:goto L57f463;
case 5764203u:goto L57f46b;
case 5764246u:goto L57f496;
case 5764256u:goto L57f4a0;
default:goto out_flags;}
L57f3e0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5764067u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5764071u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5764072u);r4=p;}
r5=LD(u32,4,(24u+r4),5764073u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5764077u);r4=p;}
r3=(4u+r6);
if(cf)goto L57f3f7;
L57f3f3:steps+=2;
r0=LD(u32,4,(0u+r3),5764083u);
goto L57f3f9;
L57f3f7:steps+=1;
r0=r3;
L57f3f9:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5764089u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5764090u);r4=p;}
r1=(24u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5764100u,5764095u);r4=p;pc=t;goto out;}
L57f404:steps+=3;
r7=LD(u32,4,(36u+r4),5764100u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f428;
L57f40c:steps+=3;
r0=LD(u32,4,(32u+r4),5764108u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f424;
L57f415:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f41f;
L57f419:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),5764121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f424;
L57f41f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5764132u,5764127u);r4=p;pc=t;goto out;}
L57f424:steps+=1;
{u32 x=r7,y=(LD(u32,4,(20u+r4),5764132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L57f428:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5764136u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5764138u);r4=p;}
r1=r6;
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5764146u,5764141u);r4=p;pc=t;goto out;}
L57f432:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5764146u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57f43a;
L57f438:steps+=1;
r3=LD(u32,4,(0u+r3),5764152u);
L57f43a:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5764154u);r4=p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5764157u);r4=p;}
r1=r5;
{u32 t=4332400u,p=r4-4;ST(u32,4,p,5764165u,5764160u);r4=p;pc=t;goto out;}
L57f445:steps+=6;
{u32 x=LD(u32,4,r4,5764165u);r4+=4;r7=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5764168u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5764169u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5764173u);r4+=16;goto out;}
L57f45d:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5764189u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57f46b;
L57f463:steps+=4;
r6=LD(u32,4,(4u+r6),5764195u);
r0=(0u+r6+(r7<<0));
{u32 x=LD(u32,4,r4,5764201u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5764202u);r4+=4;goto out;}
L57f46b:steps+=3;
r0=(4u+r6+(r7<<0));
{u32 x=LD(u32,4,r4,5764207u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5764208u);r4+=4;goto out;}
L57f496:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5764246u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5764250u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5764256u,5764251u);r4=p;pc=t;goto out;}
L57f4a0:steps+=1;
{pc=LD(u32,4,r4,5764256u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5764304u:goto L57f4d0;
default:goto out_flags;}
L57f4d0:steps+=6;
r0=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),7u,5764308u);
ST(u32,4,(20u+r0),r1,5764315u);
ST(u16,2,(4u+r0),((r1>>0)&65535u),5764318u);
{pc=LD(u32,4,r4,5764322u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5764336u:goto L57f4f0;
case 5764352u:goto L57f500;
case 5764363u:goto L57f50b;
case 5764382u:goto L57f51e;
case 5764406u:goto L57f536;
case 5764417u:goto L57f541;
case 5764432u:goto L57f550;
default:goto out_flags;}
L57f4f0:steps+=3;
r0=8096084u;
r2=(2u+r0);
goto L57f500;
L57f500:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5764352u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5764352u;goto out_flags;}goto L57f500;}
L57f50b:steps+=6;
r1=LD(u32,4,(4u+r4),5764363u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5764371u);r4=p;}
{u32 x=8096084u,p=r4-4;ST(u32,4,p,x,5764372u);r4=p;}
{u32 t=5588384u,p=r4-4;ST(u32,4,p,5764382u,5764377u);r4=p;pc=t;goto out;}
L57f51e:steps+=1;
{pc=LD(u32,4,r4,5764382u);r4+=8;goto out;}
L57f536:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5764406u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5764406u;goto out_flags;}goto L57f536;}
L57f541:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(8u+r4),5764419u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5764425u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5764426u);r4=p;}
{u32 t=5796480u,p=r4-4;ST(u32,4,p,5764432u,5764427u);r4=p;pc=t;goto out;}
L57f550:steps+=2;
{u32 x=LD(u32,4,r4,5764432u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5764433u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5764464u:goto L57f570;
case 5764470u:goto L57f576;
case 5764487u:goto L57f587;
case 5764493u:goto L57f58d;
case 5764510u:goto L57f59e;
default:goto out_flags;}
L57f570:steps+=2;
{u32 x=LD(u32,4,(24u+r1),5764464u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57f58d;
L57f576:steps+=7;
r0=LD(u32,4,(4u+r1),5764470u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5764473u);r4=p;}
r6=LD(u32,4,(8u+r4),5764474u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5764478u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5764479u);r4=p;}
r1=r6;
{u32 t=5796944u,p=r4-4;ST(u32,4,p,5764487u,5764482u);r4=p;pc=t;goto out;}
L57f587:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5764489u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5764490u);r4+=8;goto out;}
L57f58d:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5764493u);r4=p;}
r6=LD(u32,4,(8u+r4),5764494u);
r0=(4u+r1);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5764501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5764502u);r4=p;}
r1=r6;
{u32 t=5796944u,p=r4-4;ST(u32,4,p,5764510u,5764505u);r4=p;pc=t;goto out;}
L57f59e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5764512u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5764513u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5764528u:goto L57f5b0;
case 5764534u:goto L57f5b6;
case 5764539u:goto L57f5bb;
case 5764542u:goto L57f5be;
case 5764562u:goto L57f5d2;
default:goto out_flags;}
L57f5b0:steps+=2;
{u32 x=LD(u32,4,(24u+r1),5764528u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57f5bb;
L57f5b6:steps+=2;
r0=LD(u32,4,(4u+r1),5764534u);
goto L57f5be;
L57f5bb:steps+=1;
r0=(4u+r1);
L57f5be:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5764542u);r4=p;}
r6=LD(u32,4,(8u+r4),5764543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5764547u);r4=p;}
r1=LD(u32,4,(20u+r1),5764548u);
r2=(0u+r0+(r1<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5764554u);r4=p;}
r1=r6;
{u32 t=5796944u,p=r4-4;ST(u32,4,p,5764562u,5764557u);r4=p;pc=t;goto out;}
L57f5d2:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5764564u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5764565u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5764576u:goto L57f5e0;
case 5764589u:goto L57f5ed;
case 5764594u:goto L57f5f2;
case 5764600u:goto L57f5f8;
case 5764611u:goto L57f603;
case 5764637u:goto L57f61d;
case 5764643u:goto L57f623;
case 5764651u:goto L57f62b;
default:goto out_flags;}
L57f5e0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5764576u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5764577u);r4=p;}
r7=LD(u32,4,(12u+r4),5764578u);
r6=r1;
{u32 x=r7,y=(LD(u32,4,(20u+r6),5764584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57f5f2;
L57f5ed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5764594u,5764589u);r4=p;pc=t;goto out;}
L57f5f2:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5764594u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57f603;
L57f5f8:steps+=5;
r6=LD(u32,4,(4u+r6),5764600u);
r0=(0u+r6+(r7<<1));
{u32 x=LD(u32,4,r4,5764606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5764607u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5764608u);r4+=8;goto out;}
L57f603:steps+=4;
r0=(4u+r6+(r7<<1));
{u32 x=LD(u32,4,r4,5764615u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5764616u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5764617u);r4+=8;goto out;}
L57f61d:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5764637u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57f62b;
L57f623:steps+=4;
r6=LD(u32,4,(4u+r6),5764643u);
r0=(0u+r6+(r7<<1));
{u32 x=LD(u32,4,r4,5764649u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5764650u);r4+=4;goto out;}
L57f62b:steps+=3;
r0=(4u+r6+(r7<<1));
{u32 x=LD(u32,4,r4,5764655u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5764656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5764672u:goto L57f640;
case 5764737u:goto L57f681;
case 5764746u:goto L57f68a;
default:goto out_flags;}
L57f640:steps+=2;
r0=LD(u32,4,(20u+r0),5764672u);
{pc=LD(u32,4,r4,5764675u);r4+=4;goto out;}
L57f681:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r6+(r7<<1)),0u,5764740u);
L57f68a:steps+=3;
{u32 x=LD(u32,4,r4,5764746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5764747u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5764748u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5764768u:goto L57f6a0;
case 5764802u:goto L57f6c2;
default:goto out_flags;}
L57f6a0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5764768u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,5764771u);
ST(u32,4,(24u+r6),7u,5764774u);
ST(u32,4,(0u+r4),r0,5764781u);
ST(u16,2,(4u+r6),((r0>>0)&65535u),5764784u);
r0=LD(u32,4,(8u+r4),5764788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5764792u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5764793u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5764794u);r4=p;}
r1=r6;
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5764802u,5764797u);r4=p;pc=t;goto out;}
L57f6c2:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5764804u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5764805u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5764816u:goto L57f6d0;
case 5764846u:goto L57f6ee;
default:goto out_flags;}
L57f6d0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(0u+r1),5764819u);
r1=LD(u32,4,(4u+r1),5764821u);
r2=LD(u32,4,(20u+r4),5764824u);
ST(u32,4,(4u+r4),r1,5764828u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5764832u);r4=p;}
r1=(4u+r4);
ST(u32,4,(4u+r4),r0,5764837u);
{u32 t=5796848u,p=r4-4;ST(u32,4,p,5764846u,5764841u);r4=p;pc=t;goto out;}
L57f6ee:steps+=7;
r0=LD(u32,4,(16u+r4),5764846u);
r1=LD(u32,4,(0u+r4),5764850u);
r2=LD(u32,4,(4u+r4),5764853u);
ST(u32,4,(0u+r0),r1,5764857u);
ST(u32,4,(4u+r0),r2,5764859u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5764865u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5764880u:goto L57f710;
case 5764893u:goto L57f71d;
case 5764912u:goto L57f730;
case 5764919u:goto L57f737;
default:goto out_flags;}
L57f710:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5764883u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5764884u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f737;
L57f71d:steps+=9;
r0=LD(u32,4,(4u+r7),5764893u);
r1=LD(u32,4,(0u+r0),5764896u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5764898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5764899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5764900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5764901u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5764906u);r4=p;}
{u32 t=4809344u,p=r4-4;ST(u32,4,p,5764912u,5764907u);r4=p;pc=t;goto out;}
L57f730:steps+=2;
r0=r7;
{u32 t=5341088u,p=r4-4;ST(u32,4,p,5764919u,5764914u);r4=p;pc=t;goto out;}
L57f737:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,5764921u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5764922u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5764926u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5764928u:goto L57f740;
default:goto out_flags;}
L57f740:steps+=4;
r2=LD(u32,4,(4u+r1),5764928u);
ST(u32,4,(4u+r0),r2,5764931u);
ST(u32,4,(0u+r0),r1,5764934u);
{pc=LD(u32,4,r4,5764936u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5764944u:goto L57f750;
case 5764963u:goto L57f763;
case 5764973u:goto L57f76d;
case 5764978u:goto L57f772;
case 5764987u:goto L57f77b;
case 5764996u:goto L57f784;
case 5765001u:goto L57f789;
case 5765004u:goto L57f78c;
case 5765019u:goto L57f79b;
case 5765023u:goto L57f79f;
case 5765029u:goto L57f7a5;
case 5765044u:goto L57f7b4;
default:goto out_flags;}
L57f750:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5764947u);r4=p;}
r5=LD(u32,4,(28u+r4),5764948u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5764952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5764953u);r4=p;}
r7=r0;
r0=r3;
{u32 t=4810048u,p=r4-4;ST(u32,4,p,5764963u,5764958u);r4=p;pc=t;goto out;}
L57f763:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,5764967u);
if(!zf)goto L57f772;
L57f76d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5764978u,5764973u);r4=p;pc=t;goto out;}
L57f772:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5764978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5764981u);
if(zf)goto L57f7a5;
L57f77b:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5764987u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),5764991u);
if(cf)goto L57f789;
L57f784:steps+=2;
r6=LD(u32,4,(16u+r6),5764996u);
goto L57f78c;
L57f789:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L57f78c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765004u);r4=p;}
r0=LD(u32,4,(20u+r7),5765005u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5765008u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765009u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5765010u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5765019u,5765014u);r4=p;pc=t;goto out;}
L57f79b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L57f7a5;
L57f79f:steps+=2;
r0=(16u+r4);
goto L57f7b4;
L57f7a5:steps+=4;
r1=LD(u32,4,(4u+r3),5765029u);
ST(u32,4,(28u+r4),r1,5765032u);
ST(u32,4,(24u+r4),r3,5765036u);
r0=(24u+r4);
L57f7b4:steps+=10;
r2=LD(u32,4,(0u+r0),5765044u);
r0=LD(u32,4,(4u+r0),5765046u);
{u32 x=LD(u32,4,r4,5765049u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5765050u);
{u32 x=LD(u32,4,r4,5765053u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,5765054u);
r0=r5;
{u32 x=LD(u32,4,r4,5765059u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5765063u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5765072u:goto L57f7d0;
case 5765091u:goto L57f7e3;
case 5765101u:goto L57f7ed;
case 5765106u:goto L57f7f2;
case 5765115u:goto L57f7fb;
case 5765124u:goto L57f804;
case 5765129u:goto L57f809;
case 5765132u:goto L57f80c;
case 5765147u:goto L57f81b;
case 5765151u:goto L57f81f;
case 5765157u:goto L57f825;
case 5765172u:goto L57f834;
case 5765232u:goto L57f870;
case 5765240u:goto L57f878;
case 5765249u:goto L57f881;
default:goto out_flags;}
L57f7d0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5765075u);r4=p;}
r5=LD(u32,4,(28u+r4),5765076u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5765080u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5765081u);r4=p;}
r7=r0;
r0=r3;
{u32 t=4810048u,p=r4-4;ST(u32,4,p,5765091u,5765086u);r4=p;pc=t;goto out;}
L57f7e3:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,5765095u);
if(!zf)goto L57f7f2;
L57f7ed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5765106u,5765101u);r4=p;pc=t;goto out;}
L57f7f2:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5765106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5765109u);
if(zf)goto L57f825;
L57f7fb:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5765115u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),5765119u);
if(cf)goto L57f809;
L57f804:steps+=2;
r6=LD(u32,4,(16u+r6),5765124u);
goto L57f80c;
L57f809:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L57f80c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765132u);r4=p;}
r0=LD(u32,4,(20u+r7),5765133u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5765136u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765137u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5765138u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5765147u,5765142u);r4=p;pc=t;goto out;}
L57f81b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L57f825;
L57f81f:steps+=2;
r0=(16u+r4);
goto L57f834;
L57f825:steps+=4;
r1=LD(u32,4,(4u+r3),5765157u);
ST(u32,4,(28u+r4),r1,5765160u);
ST(u32,4,(24u+r4),r3,5765164u);
r0=(24u+r4);
L57f834:steps+=10;
r2=LD(u32,4,(0u+r0),5765172u);
r0=LD(u32,4,(4u+r0),5765174u);
{u32 x=LD(u32,4,r4,5765177u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5765178u);
{u32 x=LD(u32,4,r4,5765181u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,5765182u);
r0=r5;
{u32 x=LD(u32,4,r4,5765187u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5765191u);r4+=8;goto out;}
L57f870:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5765232u);r4=p;}
r6=r0;
{u32 t=5765312u,p=r4-4;ST(u32,4,p,5765240u,5765235u);r4=p;pc=t;goto out;}
L57f878:steps+=3;
r0=LD(u32,4,(4u+r6),5765240u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765243u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5765249u,5765244u);r4=p;pc=t;goto out;}
L57f881:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5765252u);
{u32 x=LD(u32,4,r4,5765259u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5765260u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5765312u:goto L57f8c0;
case 5765337u:goto L57f8d9;
case 5765344u:goto L57f8e0;
case 5765352u:goto L57f8e8;
case 5765362u:goto L57f8f2;
case 5765363u:goto L57f8f3;
default:goto out_flags;}
L57f8c0:steps+=8;
r1=LD(u32,4,(4u+r6),5765312u);
r0=LD(u32,4,(0u+r1),5765315u);
ST(u32,4,(0u+r1),r1,5765317u);
r1=LD(u32,4,(4u+r6),5765319u);
ST(u32,4,(4u+r1),r1,5765322u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5765325u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,5765328u);
if(zf)goto L57f8f3;
L57f8d9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5765337u);r4=p;}
r3=(0u+r3);
L57f8e0:steps+=3;
r7=LD(u32,4,(0u+r0),5765344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765346u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5765352u,5765347u);r4=p;pc=t;goto out;}
L57f8e8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5765355u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=5765344u;goto out_flags;}goto L57f8e0;}
L57f8f2:steps+=1;
{u32 x=LD(u32,4,r4,5765362u);r4+=4;r7=x;}
L57f8f3:steps+=1;
{pc=LD(u32,4,r4,5765363u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5765376u:goto L57f900;
case 5765392u:goto L57f910;
case 5765399u:goto L57f917;
case 5765405u:goto L57f91d;
case 5765408u:goto L57f920;
case 5765466u:goto L57f95a;
case 5765506u:goto L57f982;
case 5765511u:goto L57f987;
default:goto out_flags;}
L57f900:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5765378u);
ST(u32,4,(8u+r0),r1,5765381u);
ST(u32,4,(12u+r0),r1,5765384u);
{pc=LD(u32,4,r4,5765387u);r4+=4;goto out;}
L57f910:steps+=3;
r0=LD(u32,4,(4u+r6),5765392u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f920;
L57f917:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765399u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5765405u,5765400u);r4=p;pc=t;goto out;}
L57f91d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57f920:steps+=4;
ST(u32,4,(4u+r6),0u,5765408u);
ST(u32,4,(8u+r6),0u,5765415u);
ST(u32,4,(12u+r6),0u,5765422u);
{pc=LD(u32,4,r4,5765429u);r4+=4;goto out;}
L57f95a:steps+=4;
r0=LD(u32,4,(8u+r0),5765466u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5765473u);r4+=4;goto out;}
L57f982:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5765511u,5765506u);r4=p;pc=t;goto out;}
L57f987:steps+=3;
r0=LD(u32,4,(4u+r6),5765511u);
r0=(0u+r0+(r7<<1));
{pc=LD(u32,4,r4,5765517u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57f990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5765520u:goto L57f990;
case 5765531u:goto L57f99b;
case 5765535u:goto L57f99f;
case 5765542u:goto L57f9a6;
case 5765546u:goto L57f9aa;
case 5765557u:goto L57f9b5;
case 5765577u:goto L57f9c9;
case 5765584u:goto L57f9d0;
case 5765589u:goto L57f9d5;
case 5765604u:goto L57f9e4;
case 5765643u:goto L57fa0b;
default:goto out_flags;}
L57f990:steps+=5;
r1=LD(u32,4,(4u+r6),5765520u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5765528u);r4=p;}
if(!zf)goto L57f99f;
L57f99b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L57f9a6;
L57f99f:steps+=3;
r2=LD(u32,4,(8u+r6),5765535u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L57f9a6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57f9c9;
L57f9aa:steps+=5;
r0=LD(u32,4,(12u+r6),5765546u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57f9c9;
L57f9b5:steps+=8;
r0=LD(u32,4,(8u+r6),5765557u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r3),5765560u)))<<0)&65535u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),5765563u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,5765569u);
{u32 x=LD(u32,4,r4,5765572u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5765576u);r4+=4;goto out;}
L57f9c9:steps+=3;
r7=LD(u32,4,(8u+r6),5765577u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57f9d5;
L57f9d0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5765589u,5765584u);r4=p;pc=t;goto out;}
L57f9d5:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5765589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5765590u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5765591u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5765596u);r4=p;}
r0=r6;
{u32 t=5779488u,p=r4-4;ST(u32,4,p,5765604u,5765599u);r4=p;pc=t;goto out;}
L57f9e4:steps+=3;
{u32 x=LD(u32,4,r4,5765604u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5765608u);r4+=4;goto out;}
L57fa0b:steps+=2;
{u32 x=LD(u32,4,r4,5765643u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5765644u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57fa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5765648u:goto L57fa10;
case 5765674u:goto L57fa2a;
case 5765684u:goto L57fa34;
case 5765689u:goto L57fa39;
default:goto out_flags;}
L57fa10:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5765650u);
ST(u32,4,(4u+r0),r1,5765652u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5765655u);
{pc=LD(u32,4,r4,5765658u);r4+=4;goto out;}
L57fa2a:steps+=4;
r0=LD(u32,4,(0u+r6),5765674u);
r1=LD(u32,4,(4u+r6),5765676u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5765679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57fa39;
L57fa34:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5765689u,5765684u);r4=p;pc=t;goto out;}
L57fa39:steps+=3;
r0=LD(u32,4,(4u+r6),5765689u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5765695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57fa40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5765696u:goto L57fa40;
case 5765728u:goto L57fa60;
default:goto out_flags;}
L57fa40:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5765698u);
ST(u32,4,(8u+r0),r1,5765701u);
ST(u32,4,(12u+r0),r1,5765704u);
{pc=LD(u32,4,r4,5765707u);r4+=4;goto out;}
L57fa60:steps+=4;
ST(u32,4,(4u+r6),0u,5765728u);
ST(u32,4,(8u+r6),0u,5765735u);
ST(u32,4,(12u+r6),0u,5765742u);
{pc=LD(u32,4,r4,5765749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57fa80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5765760u:goto L57fa80;
case 5765776u:goto L57fa90;
case 5765785u:goto L57fa99;
case 5765794u:goto L57faa2;
case 5765801u:goto L57faa9;
case 5765810u:goto L57fab2;
case 5765817u:goto L57fab9;
case 5765821u:goto L57fabd;
case 5765826u:goto L57fac2;
case 5765830u:goto L57fac6;
case 5765836u:goto L57facc;
case 5765845u:goto L57fad5;
case 5765848u:goto L57fad8;
case 5765855u:goto L57fadf;
case 5765874u:goto L57faf2;
case 5765896u:goto L57fb08;
case 5765900u:goto L57fb0c;
case 5765904u:goto L57fb10;
case 5765909u:goto L57fb15;
case 5765913u:goto L57fb19;
case 5765917u:goto L57fb1d;
case 5765921u:goto L57fb21;
case 5765926u:goto L57fb26;
case 5765939u:goto L57fb33;
case 5765948u:goto L57fb3c;
case 5765951u:goto L57fb3f;
case 5765964u:goto L57fb4c;
case 5765973u:goto L57fb55;
case 5765976u:goto L57fb58;
case 5765988u:goto L57fb64;
case 5765992u:goto L57fb68;
case 5765998u:goto L57fb6e;
case 5766001u:goto L57fb71;
case 5766008u:goto L57fb78;
case 5766012u:goto L57fb7c;
case 5766017u:goto L57fb81;
case 5766032u:goto L57fb90;
case 5766037u:goto L57fb95;
case 5766041u:goto L57fb99;
case 5766055u:goto L57fba7;
case 5766058u:goto L57fbaa;
case 5766062u:goto L57fbae;
default:goto out_flags;}
L57fa80:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5765760u);r4=p;}
r5=LD(u32,4,(8u+r4),5765761u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5765765u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57fbae;
L57fa90:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5765776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5765777u);r4=p;}
r6=LD(u32,4,(4u+r5),5765778u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57faa2;
L57fa99:steps+=4;
r0=LD(u32,4,(8u+r5),5765785u);
r3=r0;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf)goto L57fab2;
L57faa2:steps+=2;
r0=r7;
{u32 t=5766304u,p=r4-4;ST(u32,4,p,5765801u,5765796u);r4=p;pc=t;goto out;}
L57faa9:steps+=6;
{u32 x=LD(u32,4,r4,5765801u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5765802u);r4+=4;r3=x;}
r0=r7;
{u32 x=LD(u32,4,r4,5765805u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5765806u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5765807u);r4+=8;goto out;}
L57fab2:steps+=3;
r2=LD(u32,4,(4u+r7),5765810u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57fabd;
L57fab9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L57fac2;
L57fabd:steps+=2;
r1=LD(u32,4,(8u+r7),5765821u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L57fac2:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L57fb08;
L57fac6:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L57fad8;
L57facc:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765836u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5765837u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765838u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5765839u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5765845u,5765840u);r4=p;pc=t;goto out;}
L57fad5:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57fad8:steps+=3;
r1=LD(u32,4,(4u+r5),5765848u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57faf2;
L57fadf:steps+=10;
r1=LD(u32,4,(4u+r7),5765855u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5765860u);r4+=4;r6=x;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,5765863u);r4+=4;r3=x;}
ST(u32,4,(8u+r7),r1,5765864u);
r0=r7;
{u32 x=LD(u32,4,r4,5765869u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5765870u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5765871u);r4+=8;goto out;}
L57faf2:steps+=11;
r0=LD(u32,4,(8u+r5),5765874u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r7),5765879u);
{u32 x=LD(u32,4,r4,5765882u);r4+=4;r6=x;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,5765885u);r4+=4;r3=x;}
ST(u32,4,(8u+r7),r1,5765886u);
r0=r7;
{u32 x=LD(u32,4,r4,5765891u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5765892u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5765893u);r4+=8;goto out;}
L57fb08:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57fb10;
L57fb0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L57fb15;
L57fb10:steps+=2;
r0=LD(u32,4,(12u+r7),5765904u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57fb15:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L57fb64;
L57fb19:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57fb21;
L57fb1d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L57fb26;
L57fb21:steps+=2;
r0=LD(u32,4,(8u+r7),5765921u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57fb26:steps+=6;
r1=r6;
r6=(0u+r1+(r0<<0));
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L57fb3f;
L57fb33:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765939u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5765940u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765941u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5765942u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5765948u,5765943u);r4=p;pc=t;goto out;}
L57fb3c:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57fb3f:steps+=5;
r0=LD(u32,4,(8u+r5),5765951u);
r1=LD(u32,4,(8u+r7),5765954u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(0u+r0+(r1<<0));
if(zf)goto L57fb58;
L57fb4c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765964u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5765965u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5765966u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5765967u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5765973u,5765968u);r4=p;pc=t;goto out;}
L57fb55:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57fb58:steps+=7;
{u32 x=LD(u32,4,r4,5765976u);r4+=4;r6=x;}
ST(u32,4,(8u+r7),r3,5765977u);
{u32 x=LD(u32,4,r4,5765980u);r4+=4;r3=x;}
r0=r7;
{u32 x=LD(u32,4,r4,5765983u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5765984u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5765985u);r4+=8;goto out;}
L57fb64:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57fb71;
L57fb68:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5765992u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5765998u,5765993u);r4=p;pc=t;goto out;}
L57fb6e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57fb71:steps+=3;
r0=LD(u32,4,(4u+r5),5766001u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57fb7c;
L57fb78:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L57fb81;
L57fb7c:steps+=2;
r6=LD(u32,4,(8u+r5),5766012u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L57fb81:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r0,5766021u);
ST(u32,4,(8u+r7),r0,5766024u);
ST(u32,4,(12u+r7),r0,5766027u);
if(zf)goto L57fbaa;
L57fb90:steps+=1;
{u32 t=5780432u,p=r4-4;ST(u32,4,p,5766037u,5766032u);r4=p;pc=t;goto out;}
L57fb95:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57fbaa;
L57fb99:steps+=4;
r1=LD(u32,4,(4u+r7),5766041u);
r0=LD(u32,4,(8u+r5),5766044u);
r2=LD(u32,4,(4u+r5),5766047u);
{u32 t=5844256u,p=r4-4;ST(u32,4,p,5766055u,5766050u);r4=p;pc=t;goto out;}
L57fba7:steps+=1;
ST(u32,4,(8u+r7),r0,5766055u);
L57fbaa:steps+=3;
{u32 x=LD(u32,4,r4,5766058u);r4+=4;r6=x;}
r0=r7;
{u32 x=LD(u32,4,r4,5766061u);r4+=4;r3=x;}
L57fbae:steps+=3;
{u32 x=LD(u32,4,r4,5766062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5766063u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5766064u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57fbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5766080u:goto L57fbc0;
case 5766095u:goto L57fbcf;
case 5766100u:goto L57fbd4;
default:goto out_flags;}
L57fbc0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5766080u);r4=p;}
r3=LD(u32,4,(4u+r7),5766081u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5766084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5766087u);
if((cf|zf))goto L57fbd4;
L57fbcf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5766100u,5766095u);r4=p;pc=t;goto out;}
L57fbd4:steps+=5;
ST(u32,4,(4u+r6),r3,5766100u);
ST(u32,4,(0u+r6),r7,5766103u);
r0=r6;
{u32 x=LD(u32,4,r4,5766107u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5766108u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57fbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5766112u:goto L57fbe0;
default:goto out_flags;}
L57fbe0:steps+=1;
{pc=5780000u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57fbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5766128u:goto L57fbf0;
case 5766135u:goto L57fbf7;
case 5766138u:goto L57fbfa;
case 5766160u:goto L57fc10;
case 5766165u:goto L57fc15;
case 5766192u:goto L57fc30;
case 5766197u:goto L57fc35;
default:goto out_flags;}
L57fbf0:steps+=3;
r1=LD(u32,4,(4u+r0),5766128u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57fbfa;
L57fbf7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5766137u);r4+=4;goto out;}
L57fbfa:steps+=3;
r0=LD(u32,4,(8u+r0),5766138u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5766143u);r4+=4;goto out;}
L57fc10:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5766165u,5766160u);r4=p;pc=t;goto out;}
L57fc15:steps+=3;
r0=LD(u32,4,(4u+r6),5766165u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5766170u);r4+=4;goto out;}
L57fc30:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5766197u,5766192u);r4=p;pc=t;goto out;}
L57fc35:steps+=3;
r0=LD(u32,4,(4u+r6),5766197u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5766202u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57fc40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5766208u:goto L57fc40;
case 5766219u:goto L57fc4b;
case 5766223u:goto L57fc4f;
case 5766228u:goto L57fc54;
case 5766232u:goto L57fc58;
case 5766241u:goto L57fc61;
case 5766259u:goto L57fc73;
case 5766266u:goto L57fc7a;
case 5766271u:goto L57fc7f;
case 5766286u:goto L57fc8e;
default:goto out_flags;}
L57fc40:steps+=5;
r0=LD(u32,4,(4u+r6),5766208u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5766216u);r4=p;}
if(!zf)goto L57fc4f;
L57fc4b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L57fc54;
L57fc4f:steps+=2;
r2=LD(u32,4,(8u+r6),5766223u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L57fc54:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57fc73;
L57fc58:steps+=4;
r1=LD(u32,4,(12u+r6),5766232u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57fc73;
L57fc61:steps+=8;
r0=LD(u32,4,(8u+r6),5766241u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r3),5766244u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),5766246u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,5766251u);
{u32 x=LD(u32,4,r4,5766254u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5766258u);r4+=4;goto out;}
L57fc73:steps+=3;
r7=LD(u32,4,(8u+r6),5766259u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57fc7f;
L57fc7a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5766271u,5766266u);r4=p;pc=t;goto out;}
L57fc7f:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5766271u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5766272u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5766273u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5766278u);r4=p;}
r0=r6;
{u32 t=5780192u,p=r4-4;ST(u32,4,p,5766286u,5766281u);r4=p;pc=t;goto out;}
L57fc8e:steps+=3;
{u32 x=LD(u32,4,r4,5766286u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5766290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57fca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5766304u:goto L57fca0;
case 5766320u:goto L57fcb0;
case 5766325u:goto L57fcb5;
case 5766333u:goto L57fcbd;
case 5766338u:goto L57fcc2;
case 5766352u:goto L57fcd0;
default:goto out_flags;}
L57fca0:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5766307u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5766308u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5766311u);r4=p;}
r7=LD(u32,4,(8u+r3),5766312u);
{u32 x=LD(u32,4,(4u+r3),5766315u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57fcb5;
L57fcb0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5766325u,5766320u);r4=p;pc=t;goto out;}
L57fcb5:steps+=3;
r6=LD(u32,4,(4u+r3),5766325u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5766328u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57fcc2;
L57fcbd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5766338u,5766333u);r4=p;pc=t;goto out;}
L57fcc2:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5766338u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5766339u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5766340u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5766341u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5766346u);r4=p;}
{u32 t=5780336u,p=r4-4;ST(u32,4,p,5766352u,5766347u);r4=p;pc=t;goto out;}
L57fcd0:steps+=5;
{u32 x=LD(u32,4,r4,5766352u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5766353u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5766354u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5766358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57fce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5766368u:goto L57fce0;
case 5766405u:goto L57fd05;
case 5766416u:goto L57fd10;
case 5766421u:goto L57fd15;
case 5766424u:goto L57fd18;
case 5766439u:goto L57fd27;
case 5766452u:goto L57fd34;
case 5766456u:goto L57fd38;
case 5766459u:goto L57fd3b;
case 5766465u:goto L57fd41;
case 5766469u:goto L57fd45;
case 5766483u:goto L57fd53;
case 5766490u:goto L57fd5a;
case 5766507u:goto L57fd6b;
case 5766534u:goto L57fd86;
case 5766543u:goto L57fd8f;
case 5766547u:goto L57fd93;
case 5766559u:goto L57fd9f;
case 5766564u:goto L57fda4;
case 5766567u:goto L57fda7;
case 5766580u:goto L57fdb4;
case 5766584u:goto L57fdb8;
case 5766606u:goto L57fdce;
case 5766633u:goto L57fde9;
default:goto out_flags;}
L57fce0:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),5766371u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5766375u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5766376u);r4=p;}
r5=LD(u32,4,(28u+r4),5766377u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5766381u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5766382u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),5766385u);
r6=LD(u32,4,(4u+r0),5766388u);
{u32 x=LD(u8,1,(57u+r6),5766391u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5766399u);
if(!zf)goto L57fd45;
L57fd05:steps+=4;
{u32 x=LD(u32,4,(36u+r6),5766405u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),5766409u);
r3=r6;
if(cf)goto L57fd15;
L57fd10:steps+=2;
r0=LD(u32,4,(16u+r6),5766416u);
goto L57fd18;
L57fd15:steps+=1;
r0=(16u+r6);
L57fd18:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5766424u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5766425u);r4=p;}
r0=LD(u32,4,(20u+r7),5766426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5766429u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5766430u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5766439u,5766434u);r4=p;pc=t;goto out;}
L57fd27:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),5766446u);
if(zf)goto L57fd38;
L57fd34:steps+=2;
r6=LD(u32,4,(0u+r6),5766452u);
goto L57fd3b;
L57fd38:steps+=1;
r6=LD(u32,4,(8u+r6),5766456u);
L57fd3b:steps+=2;
{u32 x=LD(u8,1,(57u+r6),5766459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5766405u;goto out_flags;}goto L57fd05;}
L57fd41:steps+=1;
r2=LD(u32,4,(32u+r4),5766465u);
L57fd45:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,5766473u);
ST(u32,4,(16u+r4),r2,5766477u);
if(zf)goto L57fd93;
L57fd53:steps+=3;
r1=LD(u32,4,(4u+r2),5766483u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),5766486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57fd86;
L57fd5a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5766490u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5766491u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5766497u);r4=p;}
r1=r3;
r7=r2;
{u32 t=5780656u,p=r4-4;ST(u32,4,p,5766507u,5766502u);r4=p;pc=t;goto out;}
L57fd6b:steps+=12;
r1=LD(u32,4,(0u+r0),5766507u);
r2=LD(u32,4,(4u+r0),5766509u);
ST(u32,4,(0u+r5),r1,5766512u);
ST(u32,4,(4u+r5),r2,5766515u);
ST(u8,1,(8u+r5),1u,5766518u);
r0=r5;
{u32 x=LD(u32,4,r4,5766524u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5766525u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5766526u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5766527u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5766531u);r4+=12;goto out;}
L57fd86:steps+=2;
r6=(16u+r4);
{u32 t=5821648u,p=r4-4;ST(u32,4,p,5766543u,5766538u);r4=p;pc=t;goto out;}
L57fd8f:steps+=1;
r6=LD(u32,4,(20u+r4),5766543u);
L57fd93:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5766547u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5766551u);
r1=(12u+r6);
if(cf)goto L57fda4;
L57fd9f:steps+=2;
r0=LD(u32,4,(4u+r7),5766559u);
goto L57fda7;
L57fda4:steps+=1;
r0=(4u+r7);
L57fda7:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5766567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5766568u);r4=p;}
r0=LD(u32,4,(20u+r1),5766569u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5766572u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5766573u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5766580u,5766575u);r4=p;pc=t;goto out;}
L57fdb4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L57fde9;
L57fdb8:steps+=8;
r1=LD(u32,4,(36u+r4),5766584u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5766588u);r4=p;}
r7=LD(u32,4,(36u+r4),5766589u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5766593u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5766598u);r4=p;}
r1=r3;
{u32 t=5780656u,p=r4-4;ST(u32,4,p,5766606u,5766601u);r4=p;pc=t;goto out;}
L57fdce:steps+=12;
r1=LD(u32,4,(0u+r0),5766606u);
r2=LD(u32,4,(4u+r0),5766608u);
ST(u32,4,(0u+r5),r1,5766611u);
ST(u32,4,(4u+r5),r2,5766614u);
ST(u8,1,(8u+r5),1u,5766617u);
r0=r5;
{u32 x=LD(u32,4,r4,5766623u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5766624u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5766625u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5766626u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5766630u);r4+=12;goto out;}
L57fde9:steps+=11;
r0=LD(u32,4,(16u+r4),5766633u);
{u32 x=LD(u32,4,r4,5766637u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5766638u);
ST(u32,4,(0u+r5),r0,5766641u);
{u32 x=LD(u32,4,r4,5766644u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5766645u);
r0=r5;
{u32 x=LD(u32,4,r4,5766651u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5766652u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5766656u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57fe40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5766720u:goto L57fe40;
case 5766772u:goto L57fe74;
case 5766780u:goto L57fe7c;
case 5766785u:goto L57fe81;
case 5766790u:goto L57fe86;
case 5766799u:goto L57fe8f;
case 5766805u:goto L57fe95;
case 5766817u:goto L57fea1;
case 5766880u:goto L57fee0;
case 5766904u:goto L57fef8;
case 5766920u:goto L57ff08;
case 5766930u:goto L57ff12;
case 5766933u:goto L57ff15;
case 5766955u:goto L57ff2b;
case 5766965u:goto L57ff35;
case 5766968u:goto L57ff38;
case 5766984u:goto L57ff48;
case 5766988u:goto L57ff4c;
case 5766993u:goto L57ff51;
case 5766998u:goto L57ff56;
case 5767003u:goto L57ff5b;
default:goto out_flags;}
L57fe40:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5766720u);r4=p;}
{u32 x=7821024u,p=r4-4;ST(u32,4,p,x,5766722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5766727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5766733u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5766737u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5766738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5766739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5766740u);r4=p;}
r0=LD(u32,4,(8474856u),5766741u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5766748u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,5766753u);
r7=r1;
r5=LD(u32,4,(116u+r4),5766761u);
r0=r5;
{u32 t=5781712u,p=r4-4;ST(u32,4,p,5766772u,5766767u);r4=p;pc=t;goto out;}
L57fe74:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L57fe81;
L57fe7c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5766785u,5766780u);r4=p;pc=t;goto out;}
L57fe81:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5766785u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57fea1;
L57fe86:steps+=4;
r0=LD(u32,4,(0u+r7),5766790u);
r1=LD(u32,4,(12u+r6),5766792u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L57fea1;
L57fe8f:steps+=1;
if(cf)goto L57ff48;
L57fe95:steps+=3;
r0=LD(u32,4,(4u+r7),5766805u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5766808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57ff48;
L57fea1:steps+=18;
r0=15u;
ST(u32,4,(56u+r4),r0,5766822u);
ST(u32,4,(52u+r4),r3,5766826u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5766830u);
ST(u32,4,(108u+r4),r3,5766834u);
r1=LD(u32,4,(0u+r7),5766838u);
r2=LD(u32,4,(4u+r7),5766840u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5766843u);r4=p;}
ST(u32,4,(96u+r4),r0,5766845u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5766849u);r4=p;}
r0=(40u+r4);
ST(u32,4,(68u+r4),r1,5766854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5766858u);r4=p;}
r1=(80u+r4);
ST(u32,4,(76u+r4),r2,5766863u);
ST(u32,4,(100u+r4),r3,5766867u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5766871u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5766880u,5766875u);r4=p;pc=t;goto out;}
L57fee0:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5766880u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5766881u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5766886u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5766891u);r4=p;}
r0=r5;
ST(u8,1,(124u+r4),1u,5766894u);
{u32 t=5781168u,p=r4-4;ST(u32,4,p,5766904u,5766899u);r4=p;pc=t;goto out;}
L57fef8:steps+=5;
r5=LD(u32,4,(0u+r0),5766904u);
r6=LD(u32,4,(4u+r0),5766906u);
r7=16u;
{u32 x=LD(u32,4,(92u+r4),5766914u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57ff15;
L57ff08:steps+=3;
r0=LD(u32,4,(72u+r4),5766920u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5766924u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5766930u,5766925u);r4=p;pc=t;goto out;}
L57ff12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57ff15:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5766933u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,5766937u);
ST(u32,4,(88u+r4),r3,5766945u);
ST(u8,1,(72u+r4),((r3>>0)&255u),5766949u);
if(cf)goto L57ff38;
L57ff2b:steps+=3;
r1=LD(u32,4,(36u+r4),5766955u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5766959u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5766965u,5766960u);r4=p;pc=t;goto out;}
L57ff35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57ff38:steps+=3;
ST(u32,4,(56u+r4),15u,5766968u);
ST(u32,4,(52u+r4),r3,5766976u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5766980u);
L57ff48:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57ff51;
L57ff4c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5766993u,5766988u);r4=p;pc=t;goto out;}
L57ff51:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5766993u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57ff5b;
L57ff56:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5767003u,5766998u);r4=p;pc=t;goto out;}
L57ff5b:steps+=10;
r0=(20u+r6);
r1=LD(u32,4,(100u+r4),5767006u);
ST(u32,4,(0u+X->fs),r1,5767010u);
{u32 x=LD(u32,4,r4,5767017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5767018u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5767019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5767020u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5767021u);r4+=4;r3=x;}
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5767025u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57ffc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5767104u:goto L57ffc0;
default:goto out_flags;}
L57ffc0:steps+=5;
r2=LD(u32,4,(4u+r1),5767104u);
r2=LD(u32,4,(0u+r2),5767107u);
ST(u32,4,(4u+r0),r2,5767109u);
ST(u32,4,(0u+r0),r1,5767112u);
{pc=LD(u32,4,r4,5767114u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57ffd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5767120u:goto L57ffd0;
case 5767161u:goto L57fff9;
default:goto out_flags;}
L57ffd0:steps+=4;
r2=LD(u32,4,(4u+r1),5767120u);
ST(u32,4,(4u+r0),r2,5767123u);
ST(u32,4,(0u+r0),r1,5767126u);
{pc=LD(u32,4,r4,5767128u);r4+=4;goto out;}
L57fff9:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,5767163u);
{pc=LD(u32,4,r4,5767165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5767168u:goto L580000;
case 5767173u:goto L580005;
default:goto out_flags;}
L580000:steps+=1;
{u32 t=5821296u,p=r4-4;ST(u32,4,p,5767173u,5767168u);r4=p;pc=t;goto out;}
L580005:steps+=11;
ST(u32,4,(4u+r6),r0,5767173u);
ST(u8,1,(53u+r0),1u,5767176u);
r0=LD(u32,4,(4u+r6),5767180u);
ST(u32,4,(4u+r0),r0,5767183u);
r0=LD(u32,4,(4u+r6),5767186u);
ST(u32,4,(0u+r0),r0,5767189u);
r0=LD(u32,4,(4u+r6),5767191u);
ST(u32,4,(8u+r0),r0,5767194u);
ST(u32,4,(8u+r6),0u,5767197u);
r0=r6;
{pc=LD(u32,4,r4,5767206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5767216u:goto L580030;
case 5767268u:goto L580064;
case 5767276u:goto L58006c;
case 5767281u:goto L580071;
case 5767286u:goto L580076;
case 5767295u:goto L58007f;
case 5767301u:goto L580085;
case 5767313u:goto L580091;
case 5767380u:goto L5800d4;
case 5767415u:goto L5800f7;
case 5767431u:goto L580107;
case 5767441u:goto L580111;
case 5767444u:goto L580114;
case 5767466u:goto L58012a;
case 5767476u:goto L580134;
case 5767479u:goto L580137;
case 5767495u:goto L580147;
case 5767499u:goto L58014b;
case 5767504u:goto L580150;
case 5767509u:goto L580155;
case 5767514u:goto L58015a;
default:goto out_flags;}
L580030:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5767216u);r4=p;}
{u32 x=7820976u,p=r4-4;ST(u32,4,p,x,5767218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5767223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5767229u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5767233u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5767234u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5767235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5767236u);r4=p;}
r0=LD(u32,4,(8474856u),5767237u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5767244u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,5767249u);
r7=r1;
r5=LD(u32,4,(124u+r4),5767257u);
r0=r5;
{u32 t=5782512u,p=r4-4;ST(u32,4,p,5767268u,5767263u);r4=p;pc=t;goto out;}
L580064:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L580071;
L58006c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5767281u,5767276u);r4=p;pc=t;goto out;}
L580071:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5767281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L580091;
L580076:steps+=4;
r0=LD(u32,4,(0u+r7),5767286u);
r1=LD(u32,4,(12u+r6),5767288u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L580091;
L58007f:steps+=1;
if(cf)goto L580147;
L580085:steps+=3;
r0=LD(u32,4,(4u+r7),5767301u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5767304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L580147;
L580091:steps+=19;
r0=15u;
ST(u32,4,(56u+r4),r0,5767318u);
ST(u32,4,(52u+r4),r3,5767322u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5767326u);
ST(u32,4,(60u+r4),r3,5767330u);
ST(u32,4,(116u+r4),r3,5767334u);
r1=LD(u32,4,(0u+r7),5767338u);
r2=LD(u32,4,(4u+r7),5767340u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5767343u);r4=p;}
ST(u32,4,(100u+r4),r0,5767345u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5767349u);r4=p;}
r0=(40u+r4);
ST(u32,4,(72u+r4),r1,5767354u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5767358u);r4=p;}
r1=(84u+r4);
ST(u32,4,(80u+r4),r2,5767363u);
ST(u32,4,(104u+r4),r3,5767367u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5767371u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5767380u,5767375u);r4=p;pc=t;goto out;}
L5800d4:steps+=11;
r1=LD(u32,4,(60u+r4),5767380u);
ST(u32,4,(100u+r4),r1,5767384u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5767388u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5767389u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5767394u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5767399u);r4=p;}
r0=r5;
ST(u8,1,(132u+r4),1u,5767402u);
{u32 t=5781968u,p=r4-4;ST(u32,4,p,5767415u,5767410u);r4=p;pc=t;goto out;}
L5800f7:steps+=5;
r5=LD(u32,4,(0u+r0),5767415u);
r6=LD(u32,4,(4u+r0),5767417u);
r7=16u;
{u32 x=LD(u32,4,(96u+r4),5767425u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L580114;
L580107:steps+=3;
r1=LD(u32,4,(76u+r4),5767431u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5767435u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5767441u,5767436u);r4=p;pc=t;goto out;}
L580111:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L580114:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5767444u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,5767448u);
ST(u32,4,(92u+r4),r3,5767456u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5767460u);
if(cf)goto L580137;
L58012a:steps+=3;
r2=LD(u32,4,(36u+r4),5767466u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5767470u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5767476u,5767471u);r4=p;pc=t;goto out;}
L580134:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L580137:steps+=3;
ST(u32,4,(56u+r4),15u,5767479u);
ST(u32,4,(52u+r4),r3,5767487u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5767491u);
L580147:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L580150;
L58014b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5767504u,5767499u);r4=p;pc=t;goto out;}
L580150:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5767504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58015a;
L580155:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5767514u,5767509u);r4=p;pc=t;goto out;}
L58015a:steps+=10;
r0=(20u+r6);
r1=LD(u32,4,(108u+r4),5767517u);
ST(u32,4,(0u+X->fs),r1,5767521u);
{u32 x=LD(u32,4,r4,5767528u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5767529u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5767530u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5767531u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5767532u);r4+=4;r3=x;}
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5767536u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5801c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5767616u:goto L5801c0;
default:goto out_flags;}
L5801c0:steps+=5;
r2=LD(u32,4,(4u+r1),5767616u);
r2=LD(u32,4,(0u+r2),5767619u);
ST(u32,4,(4u+r0),r2,5767621u);
ST(u32,4,(0u+r0),r1,5767624u);
{pc=LD(u32,4,r4,5767626u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5801d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5767632u:goto L5801d0;
case 5767673u:goto L5801f9;
default:goto out_flags;}
L5801d0:steps+=4;
r2=LD(u32,4,(4u+r1),5767632u);
ST(u32,4,(4u+r0),r2,5767635u);
ST(u32,4,(0u+r0),r1,5767638u);
{pc=LD(u32,4,r4,5767640u);r4+=4;goto out;}
L5801f9:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,5767675u);
{pc=LD(u32,4,r4,5767677u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5767680u:goto L580200;
case 5767706u:goto L58021a;
case 5767716u:goto L580224;
case 5767721u:goto L580229;
case 5767754u:goto L58024a;
case 5767759u:goto L58024f;
case 5767786u:goto L58026a;
case 5767796u:goto L580274;
case 5767801u:goto L580279;
case 5767834u:goto L58029a;
case 5767839u:goto L58029f;
default:goto out_flags;}
L580200:steps+=6;
r2=LD(u32,4,(0u+r1),5767680u);
r1=LD(u32,4,(4u+r4),5767682u);
ST(u32,4,(0u+r0),r2,5767686u);
r2=LD(u32,4,(0u+r1),5767688u);
ST(u32,4,(4u+r0),r2,5767690u);
{pc=LD(u32,4,r4,5767693u);r4+=8;goto out;}
L58021a:steps+=4;
r0=LD(u32,4,(0u+r6),5767706u);
r1=LD(u32,4,(4u+r6),5767708u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5767711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L580229;
L580224:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5767721u,5767716u);r4=p;pc=t;goto out;}
L580229:steps+=3;
r0=LD(u32,4,(4u+r6),5767721u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5767727u);r4+=4;goto out;}
L58024a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5767759u,5767754u);r4=p;pc=t;goto out;}
L58024f:steps+=6;
r0=LD(u32,4,(4u+r7),5767759u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5767764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5767772u);r4+=4;goto out;}
L58026a:steps+=4;
r0=LD(u32,4,(0u+r6),5767786u);
r1=LD(u32,4,(4u+r6),5767788u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5767791u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L580279;
L580274:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5767801u,5767796u);r4=p;pc=t;goto out;}
L580279:steps+=3;
r0=LD(u32,4,(4u+r6),5767801u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5767807u);r4+=4;goto out;}
L58029a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5767839u,5767834u);r4=p;pc=t;goto out;}
L58029f:steps+=6;
r0=LD(u32,4,(4u+r7),5767839u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5767844u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5767852u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5802b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5767856u:goto L5802b0;
case 5767928u:goto L5802f8;
case 5767949u:goto L58030d;
default:goto out_flags;}
L5802b0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5767856u);r4=p;}
{u32 x=7856056u,p=r4-4;ST(u32,4,p,x,5767858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5767863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5767869u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5767870u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5767871u);r4=p;}
r0=LD(u32,4,(8474856u),5767872u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5767879u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5767884u);
r6=LD(u32,4,(28u+r4),5767890u);
r0=LD(u32,4,(32u+r4),5767894u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5767898u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5767900u);r4=p;}
ST(u32,4,(24u+r6),15u,5767902u);
ST(u32,4,(20u+r6),0u,5767909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5767916u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5767919u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5767928u,5767923u);r4=p;pc=t;goto out;}
L5802f8:steps+=5;
r1=(28u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5767931u);r4=p;}
r1=LD(u32,4,(40u+r4),5767932u);
ST(u32,4,(24u+r4),0u,5767936u);
{u32 t=4443376u,p=r4-4;ST(u32,4,p,5767949u,5767944u);r4=p;pc=t;goto out;}
L58030d:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5767951u);
ST(u32,4,(0u+X->fs),r1,5767955u);
{u32 x=LD(u32,4,r4,5767962u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5767963u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5767967u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5768064u:goto L580380;
default:goto out_flags;}
L580380:steps+=5;
r1=LD(u32,4,(8761088u),5768064u);
r2=LD(u32,4,(0u+r1),5768070u);
ST(u32,4,(4u+r0),r2,5768072u);
ST(u32,4,(0u+r0),8761084u,5768075u);
{pc=LD(u32,4,r4,5768081u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5803a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5768096u:goto L5803a0;
default:goto out_flags;}
L5803a0:steps+=4;
r1=LD(u32,4,(8761088u),5768096u);
ST(u32,4,(4u+r0),r1,5768102u);
ST(u32,4,(0u+r0),8761084u,5768105u);
{pc=LD(u32,4,r4,5768111u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5803b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5768112u:goto L5803b0;
case 5768140u:goto L5803cc;
case 5768144u:goto L5803d0;
case 5768158u:goto L5803de;
case 5768174u:goto L5803ee;
case 5768178u:goto L5803f2;
case 5768181u:goto L5803f5;
case 5768187u:goto L5803fb;
case 5768193u:goto L580401;
case 5768211u:goto L580413;
case 5768215u:goto L580417;
case 5768223u:goto L58041f;
case 5768230u:goto L580426;
case 5768252u:goto L58043c;
case 5768261u:goto L580445;
case 5768265u:goto L580449;
case 5768277u:goto L580455;
case 5768284u:goto L58045c;
case 5768297u:goto L580469;
default:goto out_flags;}
L5803b0:steps+=10;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8761088u),5768115u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5768121u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5768122u);r4=p;}
r6=LD(u32,4,(4u+r1),5768123u);
{u32 x=LD(u8,1,(65u+r6),5768126u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r5=r1;
ST(u8,1,(12u+r4),((r0>>0)&255u),5768134u);
if(!zf)goto L580401;
L5803cc:steps+=1;
r4=(0u+r4);
L5803d0:steps+=6;
r0=LD(u32,4,(16u+r6),5768144u);
r1=LD(u32,4,(0u+r3),5768147u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5768149u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5768150u);r4=p;}
r5=r6;
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5768158u,5768153u);r4=p;pc=t;goto out;}
L5803de:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5768168u);
if(zf)goto L5803f2;
L5803ee:steps+=2;
r6=LD(u32,4,(0u+r6),5768174u);
goto L5803f5;
L5803f2:steps+=1;
r6=LD(u32,4,(8u+r6),5768178u);
L5803f5:steps+=2;
{u32 x=LD(u8,1,(65u+r6),5768181u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5768144u;goto out_flags;}goto L5803d0;}
L5803fb:steps+=1;
r1=LD(u32,4,(8761088u),5768187u);
L580401:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(20u+r4),r6,5768197u);
ST(u32,4,(16u+r4),8761084u,5768201u);
if(zf)goto L580449;
L580413:steps+=2;
{u32 x=r5,y=(LD(u32,4,(0u+r1),5768211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58043c;
L580417:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5768215u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5768216u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5768222u);r4=p;}
L58041f:steps+=2;
r1=r5;
{u32 t=5783312u,p=r4-4;ST(u32,4,p,5768230u,5768225u);r4=p;pc=t;goto out;}
L580426:steps+=10;
r1=LD(u32,4,(0u+r0),5768230u);
r2=LD(u32,4,(4u+r0),5768232u);
ST(u32,4,(0u+r7),r1,5768235u);
ST(u32,4,(4u+r7),r2,5768237u);
ST(u8,1,(8u+r7),1u,5768240u);
r0=r7;
{u32 x=LD(u32,4,r4,5768246u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5768247u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5768251u);r4+=4;goto out;}
L58043c:steps+=2;
r6=(16u+r4);
{u32 t=5822688u,p=r4-4;ST(u32,4,p,5768261u,5768256u);r4=p;pc=t;goto out;}
L580445:steps+=1;
r6=LD(u32,4,(20u+r4),5768261u);
L580449:steps+=5;
r0=LD(u32,4,(0u+r3),5768265u);
r1=LD(u32,4,(16u+r6),5768267u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5768270u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5768271u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5768277u,5768272u);r4=p;pc=t;goto out;}
L580455:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L580469;
L58045c:steps+=6;
r2=LD(u32,4,(12u+r4),5768284u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5768288u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5768289u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5768294u);r4=p;}
{if(steps>=X->end){pc=5768223u;goto out_flags;}goto L58041f;}
L580469:steps+=9;
r0=LD(u32,4,(16u+r4),5768297u);
ST(u32,4,(4u+r7),r6,5768301u);
{u32 x=LD(u32,4,r4,5768304u);r4+=4;r6=x;}
ST(u32,4,(0u+r7),r0,5768305u);
ST(u8,1,(8u+r7),0u,5768307u);
r0=r7;
{u32 x=LD(u32,4,r4,5768313u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5768317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5768320u:goto L580480;
case 5768339u:goto L580493;
default:goto out_flags;}
L580480:steps+=5;
r0=LD(u32,4,(8761088u),5768320u);
r1=LD(u32,4,(4u+r0),5768325u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5768328u);r4=p;}
r1=8761084u;
{u32 t=5783248u,p=r4-4;ST(u32,4,p,5768339u,5768334u);r4=p;pc=t;goto out;}
L580493:steps+=8;
r0=LD(u32,4,(8761088u),5768339u);
ST(u32,4,(4u+r0),r0,5768344u);
r0=LD(u32,4,(8761088u),5768347u);
ST(u32,4,(8761092u),0u,5768352u);
ST(u32,4,(0u+r0),r0,5768362u);
r0=LD(u32,4,(8761088u),5768364u);
ST(u32,4,(8u+r0),r0,5768369u);
{pc=LD(u32,4,r4,5768372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5804c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5768384u:goto L5804c0;
case 5768395u:goto L5804cb;
case 5768415u:goto L5804df;
case 5768427u:goto L5804eb;
case 5768434u:goto L5804f2;
case 5768455u:goto L580507;
default:goto out_flags;}
L5804c0:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5768387u);r4=p;}
r3=r0;
{u32 t=5802080u,p=r4-4;ST(u32,4,p,5768395u,5768390u);r4=p;pc=t;goto out;}
L5804cb:steps+=4;
{u32 x=r0,y=(LD(u32,4,(8761088u),5768395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5768401u);
ST(u32,4,(8u+r4),8761084u,5768405u);
if(zf)goto L580507;
L5804df:steps+=5;
r0=LD(u32,4,(16u+r0),5768415u);
r1=LD(u32,4,(0u+r3),5768418u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5768420u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5768421u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5768427u,5768422u);r4=p;pc=t;goto out;}
L5804eb:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L580507;
L5804f2:steps+=9;
r0=(8u+r4);
r1=LD(u32,4,(0u+r0),5768438u);
r2=LD(u32,4,(4u+r0),5768440u);
ST(u32,4,(0u+r6),r1,5768443u);
ST(u32,4,(4u+r6),r2,5768445u);
r0=r6;
{u32 x=LD(u32,4,r4,5768450u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5768454u);r4+=4;goto out;}
L580507:steps+=12;
r2=LD(u32,4,(8761088u),5768455u);
r0=(16u+r4);
ST(u32,4,(20u+r4),r2,5768465u);
ST(u32,4,(16u+r4),8761084u,5768469u);
r1=LD(u32,4,(0u+r0),5768477u);
r2=LD(u32,4,(4u+r0),5768479u);
ST(u32,4,(0u+r6),r1,5768482u);
ST(u32,4,(4u+r6),r2,5768484u);
r0=r6;
{u32 x=LD(u32,4,r4,5768489u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5768493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5768496u:goto L580530;
case 5768546u:goto L580562;
default:goto out_flags;}
L580530:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8761072u),r0,5768498u);
ST(u32,4,(8761076u),r0,5768503u);
ST(u32,4,(8761080u),r0,5768508u);
r0=8761068u;
{pc=LD(u32,4,r4,5768518u);r4+=4;goto out;}
L580562:steps+=4;
ST(u32,4,(8761072u),0u,5768546u);
ST(u32,4,(8761076u),0u,5768556u);
ST(u32,4,(8761080u),0u,5768566u);
{pc=LD(u32,4,r4,5768576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5768592u:goto L580590;
case 5768601u:goto L580599;
case 5768602u:goto L58059a;
default:goto out_flags;}
L580590:steps+=3;
r0=LD(u32,4,(8761072u),5768592u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58059a;
L580599:steps+=1;
{pc=LD(u32,4,r4,5768601u);r4+=4;goto out;}
L58059a:steps+=9;
r1=LD(u32,4,(8761076u),5768602u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5768615u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5768615u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5768627u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5805c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5768640u:goto L5805c0;
case 5768651u:goto L5805cb;
case 5768680u:goto L5805e8;
case 5768685u:goto L5805ed;
case 5768691u:goto L5805f3;
default:goto out_flags;}
L5805c0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5768640u);r4=p;}
r6=LD(u32,4,(8761072u),5768641u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5805e8;
L5805cb:steps+=10;
r1=LD(u32,4,(8761076u),5768651u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5768664u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5768664u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5805f3;
L5805e8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5768685u,5768680u);r4=p;pc=t;goto out;}
L5805ed:steps+=1;
r6=LD(u32,4,(8761072u),5768685u);
L5805f3:steps+=4;
r0=(0u+r7+(r7<<1));
r0=(0u+r6+(r0<<3));
{u32 x=LD(u32,4,r4,5768697u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5768698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5768704u:goto L580600;
case 5768725u:goto L580615;
case 5768775u:goto L580647;
case 5768806u:goto L580666;
case 5768824u:goto L580678;
case 5768828u:goto L58067c;
case 5768833u:goto L580681;
case 5768851u:goto L580693;
case 5768874u:goto L5806aa;
case 5768884u:goto L5806b4;
case 5768889u:goto L5806b9;
default:goto out_flags;}
L580600:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5768707u);r4=p;}
r6=LD(u32,4,(8761072u),5768708u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5768716u);r4=p;}
r7=LD(u32,4,(8761076u),5768717u);
if(zf)goto L580678;
L580615:steps+=18;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5768734u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5768734u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(8761080u),5768746u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5768759u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5768759u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L580678;
L580647:steps+=10;
ST(u8,1,(8u+r4),0u,5768775u);
r0=LD(u32,4,(8u+r4),5768780u);
r1=LD(u32,4,(8u+r4),5768784u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5768788u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5768789u);r4=p;}
r2=r3;
r1=1u;
r0=r7;
r6=r7;
{u32 t=5853504u,p=r4-4;ST(u32,4,p,5768806u,5768801u);r4=p;pc=t;goto out;}
L580666:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,5768812u);r4+=4;r7=x;}
ST(u32,4,(8761076u),r6,5768813u);
{u32 x=LD(u32,4,r4,5768819u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5768823u);r4+=4;goto out;}
L580678:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L580681;
L58067c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5768833u,5768828u);r4=p;pc=t;goto out;}
L580681:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5768833u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5768834u);r4=p;}
r0=8761068u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5768840u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5768845u);r4=p;}
{u32 t=5784096u,p=r4-4;ST(u32,4,p,5768851u,5768846u);r4=p;pc=t;goto out;}
L580693:steps+=4;
{u32 x=LD(u32,4,r4,5768851u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5768852u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5768856u);r4+=4;goto out;}
L5806aa:steps+=4;
r0=LD(u32,4,(0u+r6),5768874u);
r1=LD(u32,4,(4u+r6),5768876u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5768879u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5806b9;
L5806b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5768889u,5768884u);r4=p;pc=t;goto out;}
L5806b9:steps+=3;
r0=LD(u32,4,(4u+r6),5768889u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5768895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5806c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5768896u:goto L5806c0;
case 5768901u:goto L5806c5;
case 5768906u:goto L5806ca;
case 5768916u:goto L5806d4;
case 5768921u:goto L5806d9;
case 5768954u:goto L5806fa;
case 5768959u:goto L5806ff;
case 5769039u:goto L58074f;
case 5769071u:goto L58076f;
default:goto out_flags;}
L5806c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5768896u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5806ca;
L5806c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5768906u,5768901u);r4=p;pc=t;goto out;}
L5806ca:steps+=4;
r0=LD(u32,4,(0u+r6),5768906u);
r1=LD(u32,4,(4u+r6),5768908u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5768911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5806d9;
L5806d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5768921u,5768916u);r4=p;pc=t;goto out;}
L5806d9:steps+=3;
r0=LD(u32,4,(4u+r6),5768921u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5768927u);r4+=4;goto out;}
L5806fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5768959u,5768954u);r4=p;pc=t;goto out;}
L5806ff:steps+=6;
r0=LD(u32,4,(4u+r7),5768959u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5768964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5768972u);r4+=4;goto out;}
L58074f:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,5769042u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5769043u);r4+=4;goto out;}
L58076f:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,5769074u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5769075u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5769088u:goto L580780;
case 5769109u:goto L580795;
default:goto out_flags;}
L580780:steps+=9;
r1=LD(u32,4,(4u+r0),5769088u);
r1=LD(u32,4,(0u+r1),5769091u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5769096u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5769097u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5769102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5769103u);r4=p;}
{u32 t=4968016u,p=r4-4;ST(u32,4,p,5769109u,5769104u);r4=p;pc=t;goto out;}
L580795:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5769112u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5807a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5769120u:goto L5807a0;
case 5769137u:goto L5807b1;
case 5769151u:goto L5807bf;
default:goto out_flags;}
L5807a0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5769120u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5769121u);r4=p;}
r6=LD(u32,4,(4u+r3),5769122u);
r1=LD(u32,4,(4u+r6),5769125u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5769128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5769129u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5769130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5769131u);r4=p;}
{u32 t=4968288u,p=r4-4;ST(u32,4,p,5769137u,5769132u);r4=p;pc=t;goto out;}
L5807b1:steps+=4;
r1=1u;
r2=r3;
r7=r0;
{u32 t=4966640u,p=r4-4;ST(u32,4,p,5769151u,5769146u);r4=p;pc=t;goto out;}
L5807bf:steps+=7;
ST(u32,4,(4u+r6),r7,5769151u);
r2=LD(u32,4,(4u+r7),5769154u);
ST(u32,4,(0u+r2),r7,5769157u);
{u32 x=LD(u32,4,r4,5769159u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5769160u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5769161u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5769162u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5807d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5769168u:goto L5807d0;
case 5769214u:goto L5807fe;
case 5769264u:goto L580830;
case 5769269u:goto L580835;
case 5769312u:goto L580860;
case 5769320u:goto L580868;
case 5769329u:goto L580871;
default:goto out_flags;}
L5807d0:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5769168u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(4u+r0),r1,5769176u);
ST(u32,4,(8u+r0),r1,5769179u);
ST(u32,4,(0u+r0),8119788u,5769182u);
ST(u32,4,(32u+r0),r1,5769188u);
ST(u32,4,(36u+r0),15u,5769191u);
ST(u8,1,(16u+r0),((r1>>0)&255u),5769198u);
r1=LD(u32,4,(48u+r4),5769201u);
ST(u32,4,(40u+r4),r4,5769205u);
{u32 t=5784656u,p=r4-4;ST(u32,4,p,5769214u,5769209u);r4=p;pc=t;goto out;}
L5807fe:steps+=2;
{u32 x=LD(u32,4,r4,5769214u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5769215u);r4+=8;goto out;}
L580830:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5769269u,5769264u);r4=p;pc=t;goto out;}
L580835:steps+=3;
r0=LD(u32,4,(4u+r6),5769269u);
{u32 x=LD(u32,4,r4,5769272u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5769273u);r4+=4;goto out;}
L580860:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5769312u);r4=p;}
r7=r0;
{u32 t=5769632u,p=r4-4;ST(u32,4,p,5769320u,5769315u);r4=p;pc=t;goto out;}
L580868:steps+=3;
r0=LD(u32,4,(4u+r7),5769320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5769323u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5769329u,5769324u);r4=p;pc=t;goto out;}
L580871:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r7),0u,5769332u);
{u32 x=LD(u32,4,r4,5769339u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5769340u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5769344u:goto L580880;
case 5769361u:goto L580891;
case 5769375u:goto L58089f;
case 5769401u:goto L5808b9;
case 5769403u:goto L5808bb;
default:goto out_flags;}
L580880:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5769344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5769353u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5769354u);r4=p;}
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5808bb;
L580891:steps+=4;
r3=LD(u32,4,(4u+r6),5769361u);
r0=LD(u32,4,(0u+r3),5769364u);
ST(u32,4,(12u+r4),r0,5769366u);
{u32 t=5769632u,p=r4-4;ST(u32,4,p,5769375u,5769370u);r4=p;pc=t;goto out;}
L58089f:steps+=13;
r2=LD(u32,4,(12u+r4),5769375u);
r1=LD(u32,4,(4u+r7),5769379u);
r0=LD(u32,4,(0u+r1),5769382u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5769384u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5769385u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5769386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5769387u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5769388u);r4=p;}
r0=LD(u32,4,(28u+r4),5769389u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5769393u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5769394u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5769395u);r4=p;}
{u32 t=5858192u,p=r4-4;ST(u32,4,p,5769401u,5769396u);r4=p;pc=t;goto out;}
L5808b9:steps+=1;
r0=r7;
L5808bb:steps+=5;
{u32 x=LD(u32,4,r4,5769403u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5769404u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5769407u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5769408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5808d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5769424u:goto L5808d0;
default:goto out_flags;}
L5808d0:steps+=5;
r2=LD(u32,4,(4u+r1),5769424u);
r2=LD(u32,4,(0u+r2),5769427u);
ST(u32,4,(4u+r0),r2,5769429u);
ST(u32,4,(0u+r0),r1,5769432u);
{pc=LD(u32,4,r4,5769434u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5808e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5769440u:goto L5808e0;
default:goto out_flags;}
L5808e0:steps+=4;
r2=LD(u32,4,(4u+r1),5769440u);
ST(u32,4,(4u+r0),r2,5769443u);
ST(u32,4,(0u+r0),r1,5769446u);
{pc=LD(u32,4,r4,5769448u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5808f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5769456u:goto L5808f0;
default:goto out_flags;}
L5808f0:steps+=2;
r0=LD(u32,4,(8u+r0),5769456u);
{pc=LD(u32,4,r4,5769459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5769472u:goto L580900;
case 5769489u:goto L580911;
case 5769498u:goto L58091a;
default:goto out_flags;}
L580900:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5769472u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5769473u);r4=p;}
r6=LD(u32,4,(4u+r3),5769474u);
r1=LD(u32,4,(4u+r6),5769477u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5769480u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5769481u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5769482u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5769483u);r4=p;}
{u32 t=5804576u,p=r4-4;ST(u32,4,p,5769489u,5769484u);r4=p;pc=t;goto out;}
L580911:steps+=3;
r1=r3;
r7=r0;
{u32 t=5804736u,p=r4-4;ST(u32,4,p,5769498u,5769493u);r4=p;pc=t;goto out;}
L58091a:steps+=7;
ST(u32,4,(4u+r6),r7,5769498u);
r2=LD(u32,4,(4u+r7),5769501u);
ST(u32,4,(0u+r2),r7,5769504u);
{u32 x=LD(u32,4,r4,5769506u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5769507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5769508u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5769509u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5769520u:goto L580930;
case 5769542u:goto L580946;
case 5769547u:goto L58094b;
case 5769552u:goto L580950;
case 5769557u:goto L580955;
case 5769564u:goto L58095c;
case 5769587u:goto L580973;
case 5769593u:goto L580979;
case 5769600u:goto L580980;
default:goto out_flags;}
L580930:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5769523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5769524u);r4=p;}
r6=LD(u32,4,(28u+r4),5769525u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5769529u);r4=p;}
r7=LD(u32,4,(28u+r4),5769530u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,5769536u);
if(!zf)goto L58094b;
L580946:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5769547u,5769542u);r4=p;pc=t;goto out;}
L58094b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5769547u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L580955;
L580950:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5769557u,5769552u);r4=p;pc=t;goto out;}
L580955:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5769557u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),5769560u);
if(zf)goto L580980;
L58095c:steps+=8;
r0=LD(u32,4,(4u+r6),5769564u);
r1=r5;
ST(u32,4,(0u+r0),r1,5769569u);
r0=LD(u32,4,(4u+r6),5769571u);
r2=LD(u32,4,(0u+r6),5769574u);
ST(u32,4,(4u+r2),r0,5769576u);
r0=(8u+r6);
{u32 t=5668752u,p=r4-4;ST(u32,4,p,5769587u,5769582u);r4=p;pc=t;goto out;}
L580973:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5769587u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5769593u,5769588u);r4=p;pc=t;goto out;}
L580979:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5769596u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5769596u);}
L580980:steps+=8;
r0=LD(u32,4,(24u+r4),5769600u);
ST(u32,4,(0u+r0),r7,5769604u);
{u32 x=LD(u32,4,r4,5769606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5769607u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5769608u);
{u32 x=LD(u32,4,r4,5769611u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5769615u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5809a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5769632u:goto L5809a0;
case 5769658u:goto L5809ba;
case 5769664u:goto L5809c0;
case 5769674u:goto L5809ca;
case 5769680u:goto L5809d0;
case 5769690u:goto L5809da;
case 5769691u:goto L5809db;
default:goto out_flags;}
L5809a0:steps+=9;
r0=LD(u32,4,(4u+r7),5769632u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5769635u);r4=p;}
r6=LD(u32,4,(0u+r0),5769636u);
ST(u32,4,(0u+r0),r0,5769638u);
r0=LD(u32,4,(4u+r7),5769640u);
ST(u32,4,(4u+r0),r0,5769643u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),5769646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),0u,5769649u);
if(zf)goto L5809db;
L5809ba:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5769658u);r4=p;}
goto L5809c0;
L5809c0:steps+=3;
r3=LD(u32,4,(0u+r6),5769664u);
r0=(8u+r6);
{u32 t=5668752u,p=r4-4;ST(u32,4,p,5769674u,5769669u);r4=p;pc=t;goto out;}
L5809ca:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5769674u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5769680u,5769675u);r4=p;pc=t;goto out;}
L5809d0:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r7),5769683u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf){if(steps>=X->end){pc=5769664u;goto out_flags;}goto L5809c0;}
L5809da:steps+=1;
{u32 x=LD(u32,4,r4,5769690u);r4+=4;r3=x;}
L5809db:steps+=2;
{u32 x=LD(u32,4,r4,5769691u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5769692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5809e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5769696u:goto L5809e0;
case 5769722u:goto L5809fa;
case 5769732u:goto L580a04;
case 5769737u:goto L580a09;
case 5769754u:goto L580a1a;
case 5769764u:goto L580a24;
case 5769769u:goto L580a29;
case 5769811u:goto L580a53;
case 5769821u:goto L580a5d;
case 5769826u:goto L580a62;
default:goto out_flags;}
L5809e0:steps+=3;
ST(u32,4,(0u+r0),0u,5769696u);
ST(u32,4,(4u+r0),0u,5769702u);
{pc=LD(u32,4,r4,5769709u);r4+=4;goto out;}
L5809fa:steps+=4;
r0=LD(u32,4,(0u+r6),5769722u);
r1=LD(u32,4,(4u+r6),5769724u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5769727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L580a09;
L580a04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5769737u,5769732u);r4=p;pc=t;goto out;}
L580a09:steps+=3;
r0=LD(u32,4,(4u+r6),5769737u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5769743u);r4+=4;goto out;}
L580a1a:steps+=4;
r0=LD(u32,4,(0u+r6),5769754u);
r1=LD(u32,4,(4u+r6),5769756u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5769759u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L580a29;
L580a24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5769769u,5769764u);r4=p;pc=t;goto out;}
L580a29:steps+=5;
r2=LD(u32,4,(4u+r6),5769769u);
r0=LD(u32,4,(0u+r2),5769772u);
ST(u32,4,(4u+r6),r0,5769774u);
r0=r6;
{pc=LD(u32,4,r4,5769779u);r4+=4;goto out;}
L580a53:steps+=4;
r2=LD(u32,4,(0u+r6),5769811u);
r0=LD(u32,4,(4u+r6),5769813u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5769816u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L580a62;
L580a5d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5769826u,5769821u);r4=p;pc=t;goto out;}
L580a62:steps+=5;
r1=LD(u32,4,(4u+r6),5769826u);
r2=LD(u32,4,(0u+r1),5769829u);
ST(u32,4,(4u+r6),r2,5769831u);
r0=r7;
{pc=LD(u32,4,r4,5769836u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5769840u:goto L580a70;
case 5769846u:goto L580a76;
case 5769850u:goto L580a7a;
case 5769855u:goto L580a7f;
default:goto out_flags;}
L580a70:steps+=3;
r0=LD(u32,4,(0u+r7),5769840u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L580a7a;
L580a76:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5769846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L580a7f;
L580a7a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5769855u,5769850u);r4=p;pc=t;goto out;}
L580a7f:steps+=6;
r0=LD(u32,4,(4u+r7),5769855u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5769860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5769868u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5769920u:goto L580ac0;
default:goto out_flags;}
L580ac0:steps+=1;
{pc=5786288u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5769936u:goto L580ad0;
default:goto out_flags;}
L580ad0:steps+=4;
r2=LD(u32,4,(4u+r1),5769936u);
ST(u32,4,(4u+r0),r2,5769939u);
ST(u32,4,(0u+r0),r1,5769942u);
{pc=LD(u32,4,r4,5769944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5769952u:goto L580ae0;
case 5769986u:goto L580b02;
case 5770001u:goto L580b11;
case 5770006u:goto L580b16;
case 5770009u:goto L580b19;
case 5770014u:goto L580b1e;
case 5770021u:goto L580b25;
case 5770024u:goto L580b28;
case 5770031u:goto L580b2f;
case 5770047u:goto L580b3f;
case 5770051u:goto L580b43;
case 5770054u:goto L580b46;
case 5770060u:goto L580b4c;
case 5770063u:goto L580b4f;
case 5770077u:goto L580b5d;
case 5770084u:goto L580b64;
case 5770099u:goto L580b73;
case 5770104u:goto L580b78;
case 5770128u:goto L580b90;
case 5770137u:goto L580b99;
case 5770141u:goto L580b9d;
case 5770152u:goto L580ba8;
case 5770156u:goto L580bac;
case 5770177u:goto L580bc1;
default:goto out_flags;}
L580ae0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5769952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),5769961u);
r0=LD(u32,4,(4u+r2),5769964u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5769967u);r4=p;}
r6=LD(u32,4,(4u+r0),5769968u);
{u32 x=LD(u8,1,(41u+r6),5769971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5769975u);r4=p;}
r7=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(12u+r4),((r0>>0)&255u),5769980u);
if(!zf)goto L580b4f;
L580b02:steps+=5;
r0=LD(u32,4,(12u+r5),5769986u);
r2=16u;
{u32 x=LD(u32,4,(36u+r6),5769994u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(cf)goto L580b16;
L580b11:steps+=2;
r1=LD(u32,4,(16u+r6),5770001u);
goto L580b19;
L580b16:steps+=1;
r1=(16u+r6);
L580b19:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5770009u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L580b25;
L580b1e:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5770017u);
goto L580b28;
L580b25:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L580b28:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5770024u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5770025u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5770031u,5770026u);r4=p;pc=t;goto out;}
L580b2f:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5770041u);
if(zf)goto L580b43;
L580b3f:steps+=2;
r6=LD(u32,4,(0u+r6),5770047u);
goto L580b46;
L580b43:steps+=1;
r6=LD(u32,4,(8u+r6),5770051u);
L580b46:steps+=2;
{u32 x=LD(u8,1,(41u+r6),5770054u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5769986u;goto out_flags;}goto L580b02;}
L580b4c:steps+=1;
r2=LD(u32,4,(8u+r5),5770060u);
L580b4f:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
ST(u32,4,(20u+r4),r6,5770067u);
ST(u32,4,(16u+r4),r2,5770071u);
if(zf)goto L580b9d;
L580b5d:steps+=3;
r0=LD(u32,4,(4u+r2),5770077u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5770080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L580b90;
L580b64:steps+=7;
r1=LD(u32,4,(12u+r5),5770084u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5770087u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5770088u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5770096u);r4=p;}
r7=r2;
L580b73:steps+=1;
{u32 t=5785824u,p=r4-4;ST(u32,4,p,5770104u,5770099u);r4=p;pc=t;goto out;}
L580b78:steps+=11;
r1=LD(u32,4,(0u+r0),5770104u);
r2=LD(u32,4,(4u+r0),5770106u);
ST(u32,4,(0u+r3),r1,5770109u);
ST(u32,4,(4u+r3),r2,5770111u);
ST(u8,1,(8u+r3),1u,5770114u);
r0=r3;
{u32 x=LD(u32,4,r4,5770120u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5770121u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5770124u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5770125u);r4+=12;goto out;}
L580b90:steps+=2;
r6=(16u+r4);
{u32 t=5823600u,p=r4-4;ST(u32,4,p,5770137u,5770132u);r4=p;pc=t;goto out;}
L580b99:steps+=1;
r6=LD(u32,4,(20u+r4),5770137u);
L580b9d:steps+=3;
r0=LD(u32,4,(12u+r5),5770141u);
r1=(12u+r6);
{u32 t=5627120u,p=r4-4;ST(u32,4,p,5770152u,5770147u);r4=p;pc=t;goto out;}
L580ba8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L580bc1;
L580bac:steps+=9;
r0=LD(u32,4,(12u+r5),5770156u);
r1=LD(u32,4,(12u+r4),5770159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5770163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5770164u);r4=p;}
r2=(24u+r4);
r1=r7;
r7=LD(u32,4,(8u+r5),5770171u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5770174u);r4=p;}
{if(steps>=X->end){pc=5770099u;goto out_flags;}goto L580b73;}
L580bc1:steps+=10;
r0=LD(u32,4,(16u+r4),5770177u);
{u32 x=LD(u32,4,r4,5770181u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r0,5770182u);
ST(u32,4,(4u+r3),r6,5770184u);
ST(u8,1,(8u+r3),0u,5770187u);
r0=r3;
{u32 x=LD(u32,4,r4,5770193u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5770196u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5770197u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5770208u:goto L580be0;
case 5770229u:goto L580bf5;
case 5770239u:goto L580bff;
case 5770244u:goto L580c04;
case 5770252u:goto L580c0c;
case 5770258u:goto L580c12;
case 5770263u:goto L580c17;
case 5770289u:goto L580c31;
case 5770312u:goto L580c48;
default:goto out_flags;}
L580be0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5770208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5770217u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5770220u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5770221u);r4=p;}
r0=r6;
{u32 t=5823328u,p=r4-4;ST(u32,4,p,5770229u,5770224u);r4=p;pc=t;goto out;}
L580bf5:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(20u+r4),r7,5770233u);
if(!zf)goto L580c04;
L580bff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5770244u,5770239u);r4=p;pc=t;goto out;}
L580c04:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5770244u);r4=p;}
r0=r6;
{u32 t=5805952u,p=r4-4;ST(u32,4,p,5770252u,5770247u);r4=p;pc=t;goto out;}
L580c0c:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L580c17;
L580c12:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5770263u,5770258u);r4=p;pc=t;goto out;}
L580c17:steps+=9;
ST(u32,4,(12u+r4),0u,5770263u);
r0=LD(u32,4,(12u+r4),5770271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5770275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5770276u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5770277u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5770278u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5770279u);r4=p;}
r7=(32u+r4);
{u32 t=5853280u,p=r4-4;ST(u32,4,p,5770289u,5770284u);r4=p;pc=t;goto out;}
L580c31:steps+=10;
r1=LD(u32,4,(40u+r4),5770289u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5770296u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5770297u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5770298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5770299u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5770304u);r4=p;}
r7=r6;
{u32 t=5785520u,p=r4-4;ST(u32,4,p,5770312u,5770307u);r4=p;pc=t;goto out;}
L580c48:steps+=6;
r0=LD(u32,4,(12u+r4),5770312u);
{u32 x=LD(u32,4,r4,5770316u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5770317u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5770320u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5770321u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5770336u:goto L580c60;
case 5770353u:goto L580c71;
case 5770363u:goto L580c7b;
case 5770368u:goto L580c80;
case 5770377u:goto L580c89;
case 5770387u:goto L580c93;
case 5770391u:goto L580c97;
case 5770397u:goto L580c9d;
case 5770412u:goto L580cac;
case 5770458u:goto L580cda;
case 5770463u:goto L580cdf;
case 5770490u:goto L580cfa;
case 5770495u:goto L580cff;
default:goto out_flags;}
L580c60:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5770339u);r4=p;}
r5=LD(u32,4,(24u+r4),5770340u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5770344u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5770345u);r4=p;}
r0=r6;
{u32 t=5805952u,p=r4-4;ST(u32,4,p,5770353u,5770348u);r4=p;pc=t;goto out;}
L580c71:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(12u+r4),r7,5770357u);
if(!zf)goto L580c80;
L580c7b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5770368u,5770363u);r4=p;pc=t;goto out;}
L580c80:steps+=3;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5770368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r6,5770371u);
if(zf)goto L580c9d;
L580c89:steps+=3;
r0=(12u+r7);
r1=r3;
{u32 t=5627120u,p=r4-4;ST(u32,4,p,5770387u,5770382u);r4=p;pc=t;goto out;}
L580c93:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L580c9d;
L580c97:steps+=2;
r0=(8u+r4);
goto L580cac;
L580c9d:steps+=4;
r0=LD(u32,4,(4u+r6),5770397u);
ST(u32,4,(20u+r4),r0,5770400u);
ST(u32,4,(16u+r4),r6,5770404u);
r0=(16u+r4);
L580cac:steps+=9;
r1=LD(u32,4,(0u+r0),5770412u);
r2=LD(u32,4,(4u+r0),5770414u);
{u32 x=LD(u32,4,r4,5770417u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,5770418u);
ST(u32,4,(4u+r5),r2,5770421u);
r0=r5;
{u32 x=LD(u32,4,r4,5770426u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5770430u);r4+=8;goto out;}
L580cda:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5770463u,5770458u);r4=p;pc=t;goto out;}
L580cdf:steps+=6;
r0=LD(u32,4,(4u+r7),5770463u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5770468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5770476u);r4+=4;goto out;}
L580cfa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5770495u,5770490u);r4=p;pc=t;goto out;}
L580cff:steps+=6;
r0=LD(u32,4,(4u+r7),5770495u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5770500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5770508u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5770512u:goto L580d10;
default:goto out_flags;}
L580d10:steps+=6;
r0=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,5770516u);
ST(u32,4,(8u+r0),r1,5770519u);
ST(u32,4,(12u+r0),r1,5770522u);
{pc=LD(u32,4,r4,5770525u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5770528u:goto L580d20;
case 5770538u:goto L580d2a;
case 5770544u:goto L580d30;
case 5770547u:goto L580d33;
default:goto out_flags;}
L580d20:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5770528u);r4=p;}
r6=r1;
r0=LD(u32,4,(4u+r6),5770531u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L580d33;
L580d2a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5770538u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5770544u,5770539u);r4=p;pc=t;goto out;}
L580d30:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L580d33:steps+=5;
ST(u32,4,(4u+r6),0u,5770547u);
ST(u32,4,(8u+r6),0u,5770554u);
ST(u32,4,(12u+r6),0u,5770561u);
{u32 x=LD(u32,4,r4,5770568u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5770569u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5770576u:goto L580d50;
case 5770591u:goto L580d5f;
case 5770596u:goto L580d64;
default:goto out_flags;}
L580d50:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5770576u);r4=p;}
r3=LD(u32,4,(4u+r7),5770577u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5770580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5770583u);
if((cf|zf))goto L580d64;
L580d5f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5770596u,5770591u);r4=p;pc=t;goto out;}
L580d64:steps+=5;
ST(u32,4,(4u+r6),r3,5770596u);
ST(u32,4,(0u+r6),r7,5770599u);
r0=r6;
{u32 x=LD(u32,4,r4,5770603u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5770604u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5770608u:goto L580d70;
case 5770623u:goto L580d7f;
case 5770628u:goto L580d84;
case 5770650u:goto L580d9a;
default:goto out_flags;}
L580d70:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5770608u);r4=p;}
r3=LD(u32,4,(8u+r7),5770609u);
{u32 x=LD(u32,4,(4u+r7),5770612u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5770615u);
if((cf|zf))goto L580d84;
L580d7f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5770628u,5770623u);r4=p;pc=t;goto out;}
L580d84:steps+=5;
ST(u32,4,(4u+r6),r3,5770628u);
ST(u32,4,(0u+r6),r7,5770631u);
r0=r6;
{u32 x=LD(u32,4,r4,5770635u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5770636u);r4+=4;goto out;}
L580d9a:steps+=4;
r0=LD(u32,4,(8u+r0),5770650u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5770658u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5770672u:goto L580db0;
case 5770682u:goto L580dba;
case 5770686u:goto L580dbe;
case 5770694u:goto L580dc6;
case 5770698u:goto L580dca;
case 5770710u:goto L580dd6;
case 5770727u:goto L580de7;
case 5770735u:goto L580def;
case 5770740u:goto L580df4;
case 5770755u:goto L580e03;
default:goto out_flags;}
L580db0:steps+=4;
r1=LD(u32,4,(4u+r6),5770672u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L580dbe;
L580dba:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L580dc6;
L580dbe:steps+=3;
r2=LD(u32,4,(8u+r6),5770686u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L580dc6:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L580de7;
L580dca:steps+=5;
r0=LD(u32,4,(12u+r6),5770698u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L580de7;
L580dd6:steps+=7;
r0=LD(u32,4,(8u+r6),5770710u);
r1=LD(u32,4,(0u+r3),5770713u);
ST(u32,4,(0u+r0),r1,5770715u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,5770720u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5770726u);r4+=4;goto out;}
L580de7:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5770727u);r4=p;}
r7=LD(u32,4,(8u+r6),5770728u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L580df4;
L580def:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5770740u,5770735u);r4=p;pc=t;goto out;}
L580df4:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5770740u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5770741u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5770742u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5770747u);r4=p;}
r0=r6;
{u32 t=5786496u,p=r4-4;ST(u32,4,p,5770755u,5770750u);r4=p;pc=t;goto out;}
L580e03:steps+=3;
{u32 x=LD(u32,4,r4,5770755u);r4+=4;r7=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5770759u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5770768u:goto L580e10;
case 5770794u:goto L580e2a;
case 5770804u:goto L580e34;
case 5770809u:goto L580e39;
case 5770813u:goto L580e3d;
case 5770826u:goto L580e4a;
case 5770836u:goto L580e54;
case 5770841u:goto L580e59;
case 5770858u:goto L580e6a;
case 5770863u:goto L580e6f;
default:goto out_flags;}
L580e10:steps+=3;
ST(u32,4,(0u+r0),0u,5770768u);
ST(u32,4,(4u+r0),0u,5770774u);
{pc=LD(u32,4,r4,5770781u);r4+=4;goto out;}
L580e2a:steps+=4;
r0=LD(u32,4,(0u+r6),5770794u);
r1=LD(u32,4,(4u+r6),5770796u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5770799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L580e3d;
L580e34:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5770809u,5770804u);r4=p;pc=t;goto out;}
L580e39:steps+=2;
r0=LD(u32,4,(4u+r6),5770809u);
{pc=LD(u32,4,r4,5770812u);r4+=4;goto out;}
L580e3d:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,5770815u);r4+=4;goto out;}
L580e4a:steps+=4;
r0=LD(u32,4,(0u+r6),5770826u);
r1=LD(u32,4,(4u+r6),5770828u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5770831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L580e59;
L580e54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5770841u,5770836u);r4=p;pc=t;goto out;}
L580e59:steps+=3;
{u32 x=LD(u32,4,(4u+r6),5770841u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,5770841u);}
r0=r6;
{pc=LD(u32,4,r4,5770847u);r4+=4;goto out;}
L580e6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5770863u,5770858u);r4=p;pc=t;goto out;}
L580e6f:steps+=6;
r0=LD(u32,4,(4u+r7),5770863u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5770868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5770876u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5770944u:goto L580ec0;
case 5770974u:goto L580ede;
case 5770989u:goto L580eed;
case 5770993u:goto L580ef1;
case 5770998u:goto L580ef6;
case 5771008u:goto L580f00;
case 5771015u:goto L580f07;
case 5771035u:goto L580f1b;
case 5771086u:goto L580f4e;
case 5771097u:goto L580f59;
case 5771101u:goto L580f5d;
case 5771106u:goto L580f62;
case 5771111u:goto L580f67;
case 5771116u:goto L580f6c;
default:goto out_flags;}
L580ec0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5770944u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(564u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5770956u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5770957u);r4=p;}
r6=LD(u32,4,(8u+r5),5770958u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5770961u);r4=p;}
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5770964u);r4=p;}
r0=(16u+r4);
{u32 t=5787616u,p=r4-4;ST(u32,4,p,5770974u,5770969u);r4=p;pc=t;goto out;}
L580ede:steps+=5;
r3=LD(u32,4,(12u+r4),5770974u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5770980u);
ST(u32,4,(24u+r4),r0,5770983u);
if(zf)goto L580ef1;
L580eed:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L580ef6;
L580ef1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5770998u,5770993u);r4=p;pc=t;goto out;}
L580ef6:steps+=3;
r6=LD(u32,4,(16u+r4),5770998u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),5771002u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L580f07;
L580f00:steps+=3;
r1=LD(u32,4,(0u+r7),5771008u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),5771010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L580f59;
L580f07:steps+=5;
{u32 x=272u,p=r4-4;ST(u32,4,p,x,5771015u);r4=p;}
r2=(308u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5771027u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771029u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5771035u,5771030u);r4=p;pc=t;goto out;}
L580f1b:steps+=16;
r0=LD(u32,4,(0u+r7),5771035u);
r2=LD(u32,4,(28u+r4),5771037u);
ST(u32,4,(40u+r4),r0,5771041u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=68u;
r6=(304u+r4);
r7=(32u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5771064u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5771064u;}LOAD_REGS;LOAD_FLAGS;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5771070u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5771071u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5771072u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771077u);r4=p;}
r0=LD(u32,4,(8u+r5),5771078u);
{u32 t=5787152u,p=r4-4;ST(u32,4,p,5771086u,5771081u);r4=p;pc=t;goto out;}
L580f4e:steps+=4;
r1=LD(u32,4,(4u+r0),5771086u);
r3=LD(u32,4,(0u+r0),5771089u);
ST(u32,4,(16u+r4),r1,5771091u);
r6=r1;
L580f59:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L580f62;
L580f5d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5771106u,5771101u);r4=p;pc=t;goto out;}
L580f62:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5771106u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L580f6c;
L580f67:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5771116u,5771111u);r4=p;pc=t;goto out;}
L580f6c:steps+=7;
{u32 x=LD(u32,4,r4,5771116u);r4+=4;r7=x;}
r0=(16u+r6);
{u32 x=LD(u32,4,r4,5771120u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5771121u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5771124u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5771125u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5771152u:goto L580f90;
default:goto out_flags;}
L580f90:steps+=5;
r2=LD(u32,4,(4u+r1),5771152u);
r2=LD(u32,4,(0u+r2),5771155u);
ST(u32,4,(4u+r0),r2,5771157u);
ST(u32,4,(0u+r0),r1,5771160u);
{pc=LD(u32,4,r4,5771162u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5771168u:goto L580fa0;
default:goto out_flags;}
L580fa0:steps+=4;
r2=LD(u32,4,(4u+r1),5771168u);
ST(u32,4,(4u+r0),r2,5771171u);
ST(u32,4,(0u+r0),r1,5771174u);
{pc=LD(u32,4,r4,5771176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f580fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5771184u:goto L580fb0;
case 5771240u:goto L580fe8;
case 5771275u:goto L58100b;
case 5771293u:goto L58101d;
case 5771316u:goto L581034;
case 5771331u:goto L581043;
case 5771342u:goto L58104e;
case 5771347u:goto L581053;
case 5771359u:goto L58105f;
case 5771363u:goto L581063;
case 5771374u:goto L58106e;
case 5771386u:goto L58107a;
case 5771389u:goto L58107d;
case 5771397u:goto L581085;
case 5771402u:goto L58108a;
case 5771406u:goto L58108e;
case 5771410u:goto L581092;
case 5771413u:goto L581095;
case 5771424u:goto L5810a0;
case 5771433u:goto L5810a9;
case 5771437u:goto L5810ad;
case 5771444u:goto L5810b4;
case 5771446u:goto L5810b6;
case 5771462u:goto L5810c6;
case 5771471u:goto L5810cf;
case 5771478u:goto L5810d6;
case 5771485u:goto L5810dd;
case 5771490u:goto L5810e2;
case 5771502u:goto L5810ee;
case 5771506u:goto L5810f2;
case 5771518u:goto L5810fe;
case 5771521u:goto L581101;
case 5771535u:goto L58110f;
case 5771543u:goto L581117;
case 5771548u:goto L58111c;
case 5771555u:goto L581123;
case 5771559u:goto L581127;
case 5771562u:goto L58112a;
case 5771592u:goto L581148;
case 5771610u:goto L58115a;
case 5771622u:goto L581166;
case 5771632u:goto L581170;
case 5771644u:goto L58117c;
case 5771654u:goto L581186;
case 5771666u:goto L581192;
case 5771687u:goto L5811a7;
case 5771690u:goto L5811aa;
case 5771703u:goto L5811b7;
case 5771713u:goto L5811c1;
case 5771728u:goto L5811d0;
case 5771739u:goto L5811db;
case 5771760u:goto L5811f0;
case 5771763u:goto L5811f3;
case 5771798u:goto L581216;
case 5771803u:goto L58121b;
case 5771812u:goto L581224;
case 5771833u:goto L581239;
case 5771835u:goto L58123b;
case 5771844u:goto L581244;
case 5771855u:goto L58124f;
case 5771865u:goto L581259;
case 5771872u:goto L581260;
case 5771889u:goto L581271;
case 5771891u:goto L581273;
case 5771901u:goto L58127d;
case 5771923u:goto L581293;
case 5771925u:goto L581295;
case 5771959u:goto L5812b7;
case 5771965u:goto L5812bd;
case 5771975u:goto L5812c7;
case 5771985u:goto L5812d1;
case 5771991u:goto L5812d7;
default:goto out_flags;}
L580fb0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5771184u);r4=p;}
{u32 x=7820920u,p=r4-4;ST(u32,4,p,x,5771186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5771191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771197u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5771201u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5771202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5771203u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5771204u);r4=p;}
r0=LD(u32,4,(8474856u),5771205u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771212u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5771217u);
r5=LD(u32,4,(104u+r4),5771223u);
r0=LD(u32,4,(116u+r4),5771227u);
{u32 x=LD(u8,1,(289u+r0),5771231u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L581034;
L580fe8:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5771240u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5771244u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5771253u);
ST(u32,4,(48u+r4),r6,5771261u);
ST(u8,1,(32u+r4),0u,5771265u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5771275u,5771270u);r4=p;pc=t;goto out;}
L58100b:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5771279u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5771284u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5771293u,5771288u);r4=p;pc=t;goto out;}
L58101d:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5771293u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5771302u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5771303u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5771316u,5771311u);r4=p;pc=t;goto out;}
L581034:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5771322u);
{u32 t=5824096u,p=r4-4;ST(u32,4,p,5771331u,5771326u);r4=p;pc=t;goto out;}
L581043:steps+=3;
r0=LD(u32,4,(0u+r3),5771331u);
{u32 x=LD(u8,1,(289u+r0),5771333u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L581053;
L58104e:steps+=2;
r7=LD(u32,4,(8u+r3),5771342u);
goto L58106e;
L581053:steps+=3;
r2=LD(u32,4,(8u+r3),5771347u);
{u32 x=LD(u8,1,(289u+r2),5771350u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L581063;
L58105f:steps+=2;
r7=r0;
goto L58106e;
L581063:steps+=4;
r1=LD(u32,4,(116u+r4),5771363u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5771369u);
if(!zf)goto L5810e2;
L58106e:steps+=3;
{u32 x=LD(u8,1,(289u+r7),5771374u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5771381u);
if(!zf)goto L58107d;
L58107a:steps+=1;
ST(u32,4,(4u+r7),r6,5771386u);
L58107d:steps+=3;
r0=LD(u32,4,(4u+r5),5771389u);
{u32 x=LD(u32,4,(4u+r0),5771392u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58108a;
L581085:steps+=2;
ST(u32,4,(4u+r0),r7,5771397u);
goto L581095;
L58108a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5771402u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581092;
L58108e:steps+=2;
ST(u32,4,(0u+r6),r7,5771406u);
goto L581095;
L581092:steps+=1;
ST(u32,4,(8u+r6),r7,5771410u);
L581095:steps+=4;
r3=LD(u32,4,(4u+r5),5771413u);
r0=LD(u32,4,(0u+r3),5771416u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5771418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5810b6;
L5810a0:steps+=2;
{u32 x=LD(u8,1,(289u+r7),5771424u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5810ad;
L5810a9:steps+=2;
r0=r6;
goto L5810b4;
L5810ad:steps+=2;
r0=r7;
{u32 t=5787808u,p=r4-4;ST(u32,4,p,5771444u,5771439u);r4=p;pc=t;goto out;}
L5810b4:steps+=1;
ST(u32,4,(0u+r3),r0,5771444u);
L5810b6:steps+=4;
r3=LD(u32,4,(4u+r5),5771446u);
r1=LD(u32,4,(104u+r4),5771449u);
{u32 x=LD(u32,4,(8u+r3),5771453u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581148;
L5810c6:steps+=2;
{u32 x=LD(u8,1,(289u+r7),5771462u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5810d6;
L5810cf:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5771473u);
goto L581148;
L5810d6:steps+=2;
r0=r7;
{u32 t=5787776u,p=r4-4;ST(u32,4,p,5771485u,5771480u);r4=p;pc=t;goto out;}
L5810dd:steps+=2;
ST(u32,4,(8u+r3),r0,5771485u);
goto L581148;
L5810e2:steps+=5;
ST(u32,4,(4u+r0),r1,5771490u);
r2=LD(u32,4,(0u+r3),5771493u);
ST(u32,4,(0u+r1),r2,5771495u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5771497u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5810f2;
L5810ee:steps+=2;
r6=r1;
goto L58110f;
L5810f2:steps+=3;
{u32 x=LD(u8,1,(289u+r7),5771506u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5771513u);
if(!zf)goto L581101;
L5810fe:steps+=1;
ST(u32,4,(4u+r7),r6,5771518u);
L581101:steps+=5;
ST(u32,4,(0u+r6),r7,5771521u);
r0=LD(u32,4,(8u+r3),5771523u);
ST(u32,4,(8u+r1),r0,5771526u);
r2=LD(u32,4,(8u+r3),5771529u);
ST(u32,4,(4u+r2),r1,5771532u);
L58110f:steps+=3;
r0=LD(u32,4,(4u+r5),5771535u);
{u32 x=LD(u32,4,(4u+r0),5771538u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58111c;
L581117:steps+=2;
ST(u32,4,(4u+r0),r1,5771543u);
goto L58112a;
L58111c:steps+=3;
r0=LD(u32,4,(4u+r3),5771548u);
{u32 x=LD(u32,4,(0u+r0),5771551u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581127;
L581123:steps+=2;
ST(u32,4,(0u+r0),r1,5771555u);
goto L58112a;
L581127:steps+=1;
ST(u32,4,(8u+r0),r1,5771559u);
L58112a:steps+=6;
r0=LD(u32,4,(4u+r3),5771562u);
ST(u32,4,(4u+r1),r0,5771565u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(288u+r3),5771568u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(288u+r1),5771574u)))<<0)&255u);
ST(u8,1,(288u+r1),((r2>>0)&255u),5771580u);
ST(u8,1,(288u+r3),((r0>>0)&255u),5771586u);
L581148:steps+=4;
r0=LD(u32,4,(104u+r4),5771592u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(288u+r0),5771598u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5812bd;
L58115a:steps+=3;
r1=LD(u32,4,(4u+r5),5771610u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5771613u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5812b7;
L581166:steps+=1;
goto L581170;
L581170:steps+=2;
{u32 x=LD(u8,1,(288u+r7),5771632u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5812b7;
L58117c:steps+=3;
r1=LD(u32,4,(0u+r6),5771644u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58121b;
L581186:steps+=3;
r1=LD(u32,4,(8u+r6),5771654u);
{u32 x=LD(u8,1,(288u+r1),5771657u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5811aa;
L581192:steps+=5;
ST(u8,1,(288u+r1),((r3>>0)&255u),5771666u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5771672u);r4=p;}
r1=r6;
ST(u8,1,(288u+r6),0u,5771675u);
{u32 t=5787696u,p=r4-4;ST(u32,4,p,5771687u,5771682u);r4=p;pc=t;goto out;}
L5811a7:steps+=1;
r1=LD(u32,4,(8u+r6),5771687u);
L5811aa:steps+=2;
{u32 x=LD(u8,1,(289u+r1),5771690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581260;
L5811b7:steps+=3;
r2=LD(u32,4,(0u+r1),5771703u);
{u32 x=LD(u8,1,(288u+r2),5771705u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5811d0;
L5811c1:steps+=3;
r0=LD(u32,4,(8u+r1),5771713u);
{u32 x=LD(u8,1,(288u+r0),5771716u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L581259;
L5811d0:steps+=3;
r2=LD(u32,4,(8u+r1),5771728u);
{u32 x=LD(u8,1,(288u+r2),5771731u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5811f3;
L5811db:steps+=5;
r0=LD(u32,4,(0u+r1),5771739u);
ST(u8,1,(288u+r0),((r3>>0)&255u),5771741u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5771747u);r4=p;}
ST(u8,1,(288u+r1),0u,5771748u);
{u32 t=5787872u,p=r4-4;ST(u32,4,p,5771760u,5771755u);r4=p;pc=t;goto out;}
L5811f0:steps+=1;
r1=LD(u32,4,(8u+r6),5771760u);
L5811f3:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(288u+r6),5771763u)))<<0)&255u);
ST(u8,1,(288u+r1),((r2>>0)&255u),5771769u);
ST(u8,1,(288u+r6),((r3>>0)&255u),5771775u);
r0=LD(u32,4,(8u+r1),5771781u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5771784u);r4=p;}
r1=r6;
ST(u8,1,(288u+r0),((r3>>0)&255u),5771787u);
{u32 t=5787696u,p=r4-4;ST(u32,4,p,5771798u,5771793u);r4=p;pc=t;goto out;}
L581216:steps+=1;
goto L5812b7;
L58121b:steps+=2;
{u32 x=LD(u8,1,(288u+r1),5771803u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L58123b;
L581224:steps+=5;
ST(u8,1,(288u+r1),((r3>>0)&255u),5771812u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5771818u);r4=p;}
r1=r6;
ST(u8,1,(288u+r6),0u,5771821u);
{u32 t=5787872u,p=r4-4;ST(u32,4,p,5771833u,5771828u);r4=p;pc=t;goto out;}
L581239:steps+=1;
r1=LD(u32,4,(0u+r6),5771833u);
L58123b:steps+=2;
{u32 x=LD(u8,1,(289u+r1),5771835u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581260;
L581244:steps+=3;
r2=LD(u32,4,(8u+r1),5771844u);
{u32 x=LD(u8,1,(288u+r2),5771847u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581273;
L58124f:steps+=3;
r0=LD(u32,4,(0u+r1),5771855u);
{u32 x=LD(u8,1,(288u+r0),5771857u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581273;
L581259:steps+=1;
ST(u8,1,(288u+r1),0u,5771865u);
L581260:steps+=5;
r1=LD(u32,4,(4u+r5),5771872u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5771877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5771880u);
if(!zf){if(steps>=X->end){pc=5771632u;goto out_flags;}goto L581170;}
L581271:steps+=1;
goto L5812b7;
L581273:steps+=3;
r2=LD(u32,4,(0u+r1),5771891u);
{u32 x=LD(u8,1,(288u+r2),5771893u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581295;
L58127d:steps+=5;
r0=LD(u32,4,(8u+r1),5771901u);
ST(u8,1,(288u+r0),((r3>>0)&255u),5771904u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5771910u);r4=p;}
ST(u8,1,(288u+r1),0u,5771911u);
{u32 t=5787696u,p=r4-4;ST(u32,4,p,5771923u,5771918u);r4=p;pc=t;goto out;}
L581293:steps+=1;
r1=LD(u32,4,(0u+r6),5771923u);
L581295:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(288u+r6),5771925u)))<<0)&255u);
ST(u8,1,(288u+r1),((r2>>0)&255u),5771931u);
ST(u8,1,(288u+r6),((r3>>0)&255u),5771937u);
r0=LD(u32,4,(0u+r1),5771943u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5771945u);r4=p;}
r1=r6;
ST(u8,1,(288u+r0),((r3>>0)&255u),5771948u);
{u32 t=5787872u,p=r4-4;ST(u32,4,p,5771959u,5771954u);r4=p;pc=t;goto out;}
L5812b7:steps+=1;
ST(u8,1,(288u+r7),((r3>>0)&255u),5771959u);
L5812bd:steps+=3;
r1=LD(u32,4,(104u+r4),5771965u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5771969u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5771975u,5771970u);r4=p;pc=t;goto out;}
L5812c7:steps+=4;
r0=LD(u32,4,(8u+r5),5771975u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5812d7;
L5812d1:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5771988u);
L5812d7:steps+=14;
r0=LD(u32,4,(108u+r4),5771991u);
r2=LD(u32,4,(112u+r4),5771995u);
r1=LD(u32,4,(116u+r4),5771999u);
ST(u32,4,(0u+r0),r2,5772003u);
ST(u32,4,(4u+r0),r1,5772005u);
r1=LD(u32,4,(88u+r4),5772008u);
ST(u32,4,(0u+X->fs),r1,5772012u);
{u32 x=LD(u32,4,r4,5772019u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5772020u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5772021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5772022u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5772023u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5772027u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5772032u:goto L581300;
case 5772054u:goto L581316;
case 5772065u:goto L581321;
case 5772069u:goto L581325;
case 5772074u:goto L58132a;
case 5772082u:goto L581332;
case 5772089u:goto L581339;
case 5772095u:goto L58133f;
case 5772110u:goto L58134e;
default:goto out_flags;}
L581300:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5772035u);r4=p;}
r5=LD(u32,4,(24u+r4),5772036u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5772040u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772041u);r4=p;}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5772044u);r4=p;}
r0=(16u+r4);
{u32 t=5787616u,p=r4-4;ST(u32,4,p,5772054u,5772049u);r4=p;pc=t;goto out;}
L581316:steps+=4;
r0=LD(u32,4,(12u+r4),5772054u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r6),5772060u);
if(zf)goto L581325;
L581321:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58132a;
L581325:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5772074u,5772069u);r4=p;pc=t;goto out;}
L58132a:steps+=3;
r0=LD(u32,4,(16u+r4),5772074u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58133f;
L581332:steps+=3;
r1=LD(u32,4,(0u+r3),5772082u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),5772084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L58133f;
L581339:steps+=2;
r0=(12u+r4);
goto L58134e;
L58133f:steps+=4;
r2=LD(u32,4,(4u+r6),5772095u);
ST(u32,4,(24u+r4),r2,5772098u);
ST(u32,4,(20u+r4),r6,5772102u);
r0=(20u+r4);
L58134e:steps+=10;
r1=LD(u32,4,(0u+r0),5772110u);
r2=LD(u32,4,(4u+r0),5772112u);
{u32 x=LD(u32,4,r4,5772115u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5772116u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5772117u);
ST(u32,4,(4u+r5),r2,5772120u);
r0=r5;
{u32 x=LD(u32,4,r4,5772125u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5772129u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5772144u:goto L581370;
case 5772170u:goto L58138a;
case 5772180u:goto L581394;
case 5772185u:goto L581399;
case 5772234u:goto L5813ca;
case 5772239u:goto L5813cf;
default:goto out_flags;}
L581370:steps+=3;
ST(u32,4,(0u+r0),0u,5772144u);
ST(u32,4,(4u+r0),0u,5772150u);
{pc=LD(u32,4,r4,5772157u);r4+=4;goto out;}
L58138a:steps+=4;
r0=LD(u32,4,(0u+r6),5772170u);
r1=LD(u32,4,(4u+r6),5772172u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5772175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581399;
L581394:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5772185u,5772180u);r4=p;pc=t;goto out;}
L581399:steps+=3;
r0=LD(u32,4,(4u+r6),5772185u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5772191u);r4+=4;goto out;}
L5813ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5772239u,5772234u);r4=p;pc=t;goto out;}
L5813cf:steps+=6;
r0=LD(u32,4,(4u+r7),5772239u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5772244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5772252u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5772304u:goto L581410;
default:goto out_flags;}
L581410:steps+=1;
{pc=5788944u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5772320u:goto L581420;
default:goto out_flags;}
L581420:steps+=5;
r2=LD(u32,4,(4u+r1),5772320u);
r2=LD(u32,4,(0u+r2),5772323u);
ST(u32,4,(4u+r0),r2,5772325u);
ST(u32,4,(0u+r0),r1,5772328u);
{pc=LD(u32,4,r4,5772330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5772336u:goto L581430;
default:goto out_flags;}
L581430:steps+=4;
r2=LD(u32,4,(4u+r1),5772336u);
ST(u32,4,(4u+r0),r2,5772339u);
ST(u32,4,(0u+r0),r1,5772342u);
{pc=LD(u32,4,r4,5772344u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5772352u:goto L581440;
case 5772389u:goto L581465;
case 5772400u:goto L581470;
case 5772405u:goto L581475;
case 5772408u:goto L581478;
case 5772423u:goto L581487;
case 5772436u:goto L581494;
case 5772440u:goto L581498;
case 5772443u:goto L58149b;
case 5772449u:goto L5814a1;
case 5772453u:goto L5814a5;
case 5772467u:goto L5814b3;
case 5772474u:goto L5814ba;
case 5772491u:goto L5814cb;
case 5772518u:goto L5814e6;
case 5772527u:goto L5814ef;
case 5772531u:goto L5814f3;
case 5772543u:goto L5814ff;
case 5772548u:goto L581504;
case 5772551u:goto L581507;
case 5772564u:goto L581514;
case 5772568u:goto L581518;
case 5772590u:goto L58152e;
case 5772617u:goto L581549;
default:goto out_flags;}
L581440:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(12u+r4),5772355u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5772359u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5772360u);r4=p;}
r5=LD(u32,4,(24u+r4),5772361u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5772365u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772366u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),5772369u);
r6=LD(u32,4,(4u+r0),5772372u);
{u32 x=LD(u8,1,(73u+r6),5772375u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r0>>0)&255u),5772383u);
if(!zf)goto L5814a5;
L581465:steps+=4;
{u32 x=LD(u32,4,(36u+r6),5772389u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),5772393u);
r3=r6;
if(cf)goto L581475;
L581470:steps+=2;
r0=LD(u32,4,(16u+r6),5772400u);
goto L581478;
L581475:steps+=1;
r0=(16u+r6);
L581478:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5772408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772409u);r4=p;}
r0=LD(u32,4,(20u+r7),5772410u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772413u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5772414u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5772423u,5772418u);r4=p;pc=t;goto out;}
L581487:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r0>>0)&255u),5772430u);
if(zf)goto L581498;
L581494:steps+=2;
r6=LD(u32,4,(0u+r6),5772436u);
goto L58149b;
L581498:steps+=1;
r6=LD(u32,4,(8u+r6),5772440u);
L58149b:steps+=2;
{u32 x=LD(u8,1,(73u+r6),5772443u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5772389u;goto out_flags;}goto L581465;}
L5814a1:steps+=1;
r2=LD(u32,4,(28u+r4),5772449u);
L5814a5:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,5772457u);
ST(u32,4,(16u+r4),r2,5772461u);
if(zf)goto L5814f3;
L5814b3:steps+=3;
r1=LD(u32,4,(4u+r2),5772467u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),5772470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5814e6;
L5814ba:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772474u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5772475u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772481u);r4=p;}
r1=r3;
r7=r2;
{u32 t=5788464u,p=r4-4;ST(u32,4,p,5772491u,5772486u);r4=p;pc=t;goto out;}
L5814cb:steps+=12;
r1=LD(u32,4,(0u+r0),5772491u);
r2=LD(u32,4,(4u+r0),5772493u);
{u32 x=LD(u32,4,r4,5772496u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5772497u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5772498u);
ST(u32,4,(4u+r5),r2,5772501u);
ST(u8,1,(8u+r5),1u,5772504u);
r0=r5;
{u32 x=LD(u32,4,r4,5772510u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5772511u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5772515u);r4+=12;goto out;}
L5814e6:steps+=2;
r6=(16u+r4);
{u32 t=5825312u,p=r4-4;ST(u32,4,p,5772527u,5772522u);r4=p;pc=t;goto out;}
L5814ef:steps+=1;
r6=LD(u32,4,(20u+r4),5772527u);
L5814f3:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5772531u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5772535u);
r1=(12u+r6);
if(cf)goto L581504;
L5814ff:steps+=2;
r0=LD(u32,4,(4u+r7),5772543u);
goto L581507;
L581504:steps+=1;
r0=(4u+r7);
L581507:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772551u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772552u);r4=p;}
r0=LD(u32,4,(20u+r1),5772553u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772556u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5772557u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5772564u,5772559u);r4=p;pc=t;goto out;}
L581514:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L581549;
L581518:steps+=8;
r1=LD(u32,4,(32u+r4),5772568u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772572u);r4=p;}
r7=LD(u32,4,(32u+r4),5772573u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5772577u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5772582u);r4=p;}
r1=r3;
{u32 t=5788464u,p=r4-4;ST(u32,4,p,5772590u,5772585u);r4=p;pc=t;goto out;}
L58152e:steps+=12;
r1=LD(u32,4,(0u+r0),5772590u);
r2=LD(u32,4,(4u+r0),5772592u);
{u32 x=LD(u32,4,r4,5772595u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5772596u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5772597u);
ST(u32,4,(4u+r5),r2,5772600u);
ST(u8,1,(8u+r5),1u,5772603u);
r0=r5;
{u32 x=LD(u32,4,r4,5772609u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5772610u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5772614u);r4+=12;goto out;}
L581549:steps+=11;
r0=LD(u32,4,(16u+r4),5772617u);
{u32 x=LD(u32,4,r4,5772621u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5772622u);
ST(u32,4,(0u+r5),r0,5772625u);
{u32 x=LD(u32,4,r4,5772628u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5772629u);
r0=r5;
{u32 x=LD(u32,4,r4,5772635u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5772636u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5772640u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5772656u:goto L581570;
case 5772675u:goto L581583;
case 5772685u:goto L58158d;
case 5772690u:goto L581592;
case 5772699u:goto L58159b;
case 5772708u:goto L5815a4;
case 5772713u:goto L5815a9;
case 5772716u:goto L5815ac;
case 5772731u:goto L5815bb;
case 5772735u:goto L5815bf;
case 5772741u:goto L5815c5;
case 5772756u:goto L5815d4;
case 5772794u:goto L5815fa;
case 5772804u:goto L581604;
case 5772809u:goto L581609;
case 5772842u:goto L58162a;
case 5772847u:goto L58162f;
default:goto out_flags;}
L581570:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5772659u);r4=p;}
r5=LD(u32,4,(24u+r4),5772660u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5772664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772665u);r4=p;}
r7=r0;
r0=r3;
{u32 t=5809136u,p=r4-4;ST(u32,4,p,5772675u,5772670u);r4=p;pc=t;goto out;}
L581583:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(16u+r4),r6,5772679u);
if(!zf)goto L581592;
L58158d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5772690u,5772685u);r4=p;pc=t;goto out;}
L581592:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5772690u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,5772693u);
if(zf)goto L5815c5;
L58159b:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5772699u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),5772703u);
if(cf)goto L5815a9;
L5815a4:steps+=2;
r6=LD(u32,4,(16u+r6),5772708u);
goto L5815ac;
L5815a9:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5815ac:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772716u);r4=p;}
r0=LD(u32,4,(20u+r7),5772717u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5772720u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772721u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5772722u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5772731u,5772726u);r4=p;pc=t;goto out;}
L5815bb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5815c5;
L5815bf:steps+=2;
r0=(12u+r4);
goto L5815d4;
L5815c5:steps+=4;
r1=LD(u32,4,(4u+r3),5772741u);
ST(u32,4,(24u+r4),r1,5772744u);
ST(u32,4,(20u+r4),r3,5772748u);
r0=(20u+r4);
L5815d4:steps+=10;
r2=LD(u32,4,(0u+r0),5772756u);
r0=LD(u32,4,(4u+r0),5772758u);
{u32 x=LD(u32,4,r4,5772761u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5772762u);
{u32 x=LD(u32,4,r4,5772765u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,5772766u);
r0=r5;
{u32 x=LD(u32,4,r4,5772771u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5772775u);r4+=8;goto out;}
L5815fa:steps+=4;
r0=LD(u32,4,(0u+r6),5772794u);
r1=LD(u32,4,(4u+r6),5772796u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5772799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L581609;
L581604:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5772809u,5772804u);r4=p;pc=t;goto out;}
L581609:steps+=3;
r0=LD(u32,4,(4u+r6),5772809u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5772815u);r4+=4;goto out;}
L58162a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5772847u,5772842u);r4=p;pc=t;goto out;}
L58162f:steps+=6;
r0=LD(u32,4,(4u+r7),5772847u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5772852u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5772860u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5772864u:goto L581640;
case 5772941u:goto L58168d;
case 5772967u:goto L5816a7;
default:goto out_flags;}
L581640:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5772864u);r4=p;}
{u32 x=7820872u,p=r4-4;ST(u32,4,p,x,5772866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5772871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772877u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5772878u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5772879u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5772880u);r4=p;}
r0=LD(u32,4,(8474856u),5772881u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772888u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5772893u);
r5=LD(u32,4,(40u+r4),5772899u);
r6=LD(u32,4,(32u+r4),5772903u);
r0=LD(u32,4,(36u+r4),5772907u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5772911u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5772913u);r4=p;}
ST(u32,4,(24u+r6),15u,5772915u);
ST(u32,4,(20u+r6),0u,5772922u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5772929u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5772932u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5772941u,5772936u);r4=p;pc=t;goto out;}
L58168d:steps+=5;
ST(u32,4,(24u+r4),0u,5772941u);
r0=(4u+r5);
r7=(32u+r6);
ST(u32,4,(28u+r6),8119688u,5772955u);
{u32 t=5779808u,p=r4-4;ST(u32,4,p,5772967u,5772962u);r4=p;pc=t;goto out;}
L5816a7:steps+=15;
r1=LD(u32,4,(20u+r5),5772967u);
ST(u32,4,(48u+r6),r1,5772970u);
r2=LD(u32,4,(24u+r5),5772973u);
ST(u32,4,(52u+r6),r2,5772976u);
r0=LD(u32,4,(28u+r5),5772979u);
ST(u32,4,(56u+r6),r0,5772982u);
r0=r6;
r1=LD(u32,4,(16u+r4),5772987u);
ST(u32,4,(0u+X->fs),r1,5772991u);
{u32 x=LD(u32,4,r4,5772998u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5772999u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5773000u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5773001u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5773005u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5773056u:goto L581700;
case 5773108u:goto L581734;
case 5773116u:goto L58173c;
case 5773121u:goto L581741;
case 5773128u:goto L581748;
case 5773137u:goto L581751;
case 5773142u:goto L581756;
case 5773145u:goto L581759;
case 5773159u:goto L581767;
case 5773163u:goto L58176b;
case 5773192u:goto L581788;
case 5773219u:goto L5817a3;
case 5773231u:goto L5817af;
case 5773241u:goto L5817b9;
case 5773244u:goto L5817bc;
case 5773264u:goto L5817d0;
case 5773268u:goto L5817d4;
case 5773273u:goto L5817d9;
case 5773278u:goto L5817de;
case 5773283u:goto L5817e3;
default:goto out_flags;}
L581700:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5773056u);r4=p;}
{u32 x=7843176u,p=r4-4;ST(u32,4,p,x,5773058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5773063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773069u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5773073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5773074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5773075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5773076u);r4=p;}
r0=LD(u32,4,(8474856u),5773077u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773084u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,5773089u);
r7=r1;
r5=LD(u32,4,(84u+r4),5773097u);
r0=r5;
{u32 t=5810128u,p=r4-4;ST(u32,4,p,5773108u,5773103u);r4=p;pc=t;goto out;}
L581734:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L581741;
L58173c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5773121u,5773116u);r4=p;pc=t;goto out;}
L581741:steps+=3;
r0=LD(u32,4,(4u+r5),5773121u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L58176b;
L581748:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5773128u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),5773132u);
if(cf)goto L581756;
L581751:steps+=2;
r0=LD(u32,4,(16u+r6),5773137u);
goto L581759;
L581756:steps+=1;
r0=(16u+r6);
L581759:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5773145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773146u);r4=p;}
r0=LD(u32,4,(20u+r7),5773147u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773150u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5773151u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5773159u,5773154u);r4=p;pc=t;goto out;}
L581767:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5817d0;
L58176b:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5773163u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5773165u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5773166u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,5773171u);
ST(u32,4,(64u+r4),r3,5773179u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5773183u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5773192u,5773187u);r4=p;pc=t;goto out;}
L581788:steps+=10;
ST(u32,4,(60u+r4),r3,5773192u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5773196u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5773197u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5773202u);r4=p;}
r2=(36u+r4);
ST(u32,4,(88u+r4),r3,5773207u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5773211u);r4=p;}
r3=r5;
{u32 t=5789328u,p=r4-4;ST(u32,4,p,5773219u,5773214u);r4=p;pc=t;goto out;}
L5817a3:steps+=4;
{u32 x=LD(u32,4,(56u+r4),5773219u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r0),5773224u);
r6=LD(u32,4,(4u+r0),5773226u);
if(cf)goto L5817bc;
L5817af:steps+=3;
r0=LD(u32,4,(36u+r4),5773231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5773235u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5773241u,5773236u);r4=p;pc=t;goto out;}
L5817b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5817bc:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),15u,5773246u);
ST(u32,4,(52u+r4),r0,5773254u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5773258u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5817d0:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5817d9;
L5817d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5773273u,5773268u);r4=p;pc=t;goto out;}
L5817d9:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5773273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5817e3;
L5817de:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5773283u,5773278u);r4=p;pc=t;goto out;}
L5817e3:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(68u+r4),5773286u);
ST(u32,4,(0u+X->fs),r1,5773290u);
{u32 x=LD(u32,4,r4,5773297u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5773298u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5773299u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5773300u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5773301u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5773305u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5773312u:goto L581800;
default:goto out_flags;}
L581800:steps+=1;
{pc=5790480u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5773328u:goto L581810;
default:goto out_flags;}
L581810:steps+=5;
r2=LD(u32,4,(4u+r1),5773328u);
r2=LD(u32,4,(0u+r2),5773331u);
ST(u32,4,(4u+r0),r2,5773333u);
ST(u32,4,(0u+r0),r1,5773336u);
{pc=LD(u32,4,r4,5773338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5773344u:goto L581820;
default:goto out_flags;}
L581820:steps+=4;
r2=LD(u32,4,(4u+r1),5773344u);
ST(u32,4,(4u+r0),r2,5773347u);
ST(u32,4,(0u+r0),r1,5773350u);
{pc=LD(u32,4,r4,5773352u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f581830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5773360u:goto L581830;
default:goto out_flags;}
L581830:steps+=2;
r0=LD(u32,4,(8u+r0),5773360u);
{pc=LD(u32,4,r4,5773363u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
