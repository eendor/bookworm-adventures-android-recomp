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
u32 a1_f5459d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5528016u:goto L5459d0;
case 5528030u:goto L5459de;
case 5528036u:goto L5459e4;
case 5528041u:goto L5459e9;
case 5528050u:goto L5459f2;
case 5528128u:goto L545a40;
case 5528155u:goto L545a5b;
case 5528163u:goto L545a63;
case 5528247u:goto L545ab7;
case 5528318u:goto L545afe;
case 5528326u:goto L545b06;
case 5528339u:goto L545b13;
case 5528410u:goto L545b5a;
case 5528418u:goto L545b62;
case 5528430u:goto L545b6e;
case 5528463u:goto L545b8f;
case 5528472u:goto L545b98;
case 5528478u:goto L545b9e;
default:goto out_flags;}
L5459d0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5528016u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5528017u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5528022u);r4=p;}
{u32 t=LD(u32,4,(7962980u),5528024u),p=r4-4;ST(u32,4,p,5528030u,5528024u);r4=p;pc=t;goto out;}
L5459de:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5459e9;
L5459e4:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5528039u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5528040u);r4+=4;goto out;}
L5459e9:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5528041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5528042u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5528043u);r4=p;}
{u32 t=LD(u32,4,(7962972u),5528044u),p=r4-4;ST(u32,4,p,5528050u,5528044u);r4=p;pc=t;goto out;}
L5459f2:steps+=20;
r3=LD(u32,4,(7962988u),5528050u);
r1=10u;
r6=(18u+r0);
ST(u32,4,(0u+r0),2160591040u,5528064u);
ST(u16,2,(8u+r0),3u,5528070u);
ST(u16,2,(10u+r0),((r1>>0)&65535u),5528076u);
ST(u16,2,(12u+r0),((r1>>0)&65535u),5528080u);
ST(u16,2,(14u+r0),200u,5528084u);
ST(u16,2,(16u+r0),50u,5528090u);
ST(u16,2,(0u+r6),0u,5528096u);
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5528101u);r4=p;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r6),0u,5528106u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5528114u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5528115u);r4=p;}
{u32 x=8104932u,p=r4-4;ST(u32,4,p,x,5528117u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5528122u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5528124u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5528128u,5528126u);r4=p;pc=t;goto out;}
L545a40:steps+=10;
r6=(0u+r6+(r0<<1));
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5528131u);r4=p;}
ST(u16,2,(0u+r6),8u,5528133u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5528141u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5528142u);r4=p;}
{u32 x=8104764u,p=r4-4;ST(u32,4,p,x,5528144u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5528149u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5528151u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5528155u,5528153u);r4=p;pc=t;goto out;}
L545a5b:steps+=2;
r0=(0u+r6+(r0<<1));
{u32 t=5526928u,p=r4-4;ST(u32,4,p,5528163u,5528158u);r4=p;pc=t;goto out;}
L545a63:steps+=18;
ST(u16,2,(12u+r0),190u,5528163u);
ST(u16,2,(14u+r0),15u,5528169u);
ST(u16,2,(16u+r0),100u,5528175u);
ST(u32,4,(0u+r0),1342177280u,5528181u);
ST(u32,4,(4u+r0),512u,5528187u);
{u32 x=r0,y=(18u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=5u;
ST(u16,2,(4294967286u+r0),((r1>>0)&65535u),5528202u);
ST(u16,2,(4294967288u+r0),((r1>>0)&65535u),5528206u);
ST(u16,2,(0u+r0),65535u,5528210u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0),129u,5528218u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0),0u,5528226u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0),0u,5528234u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5526928u,p=r4-4;ST(u32,4,p,5528247u,5528242u);r4=p;pc=t;goto out;}
L545ab7:steps+=18;
r6=(18u+r0);
ST(u16,2,(8u+r0),30u,5528250u);
ST(u16,2,(10u+r0),25u,5528256u);
ST(u16,2,(12u+r0),60u,5528262u);
ST(u16,2,(14u+r0),15u,5528268u);
ST(u16,2,(16u+r0),1u,5528274u);
ST(u32,4,(0u+r0),1342177281u,5528280u);
ST(u16,2,(0u+r6),65535u,5528286u);
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5528291u);r4=p;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r6),128u,5528296u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5528304u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5528305u);r4=p;}
{u32 x=8104948u,p=r4-4;ST(u32,4,p,x,5528307u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5528312u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5528314u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5528318u,5528316u);r4=p;pc=t;goto out;}
L545afe:steps+=2;
r0=(0u+r6+(r0<<1));
{u32 t=5526928u,p=r4-4;ST(u32,4,p,5528326u,5528321u);r4=p;pc=t;goto out;}
L545b06:steps+=3;
ST(u16,2,(0u+r0),0u,5528326u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5526928u,p=r4-4;ST(u32,4,p,5528339u,5528334u);r4=p;pc=t;goto out;}
L545b13:steps+=18;
ST(u16,2,(8u+r0),100u,5528339u);
ST(u16,2,(10u+r0),25u,5528345u);
ST(u16,2,(12u+r0),60u,5528351u);
ST(u16,2,(14u+r0),15u,5528357u);
r6=(18u+r0);
ST(u16,2,(16u+r0),2u,5528366u);
ST(u32,4,(0u+r0),1342177280u,5528372u);
ST(u16,2,(0u+r6),65535u,5528378u);
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5528383u);r4=p;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r6),128u,5528388u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5528396u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5528397u);r4=p;}
{u32 x=8104952u,p=r4-4;ST(u32,4,p,x,5528399u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5528404u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5528406u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5528410u,5528408u);r4=p;pc=t;goto out;}
L545b5a:steps+=2;
r0=(0u+r6+(r0<<1));
{u32 t=5526928u,p=r4-4;ST(u32,4,p,5528418u,5528413u);r4=p;pc=t;goto out;}
L545b62:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5528418u);r4=p;}
ST(u16,2,(0u+r0),0u,5528419u);
{u32 t=LD(u32,4,(7962992u),5528424u),p=r4-4;ST(u32,4,p,5528430u,5528424u);r4=p;pc=t;goto out;}
L545b6e:steps+=9;
r0=LD(u32,4,(8546724u),5528430u);
r1=LD(u32,4,(848u+r0),5528435u);
r2=LD(u32,4,(8542868u),5528441u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5528447u);r4=p;}
{u32 x=5527248u,p=r4-4;ST(u32,4,p,x,5528449u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5528454u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5528455u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5528456u);r4=p;}
{u32 t=LD(u32,4,(7963536u),5528457u),p=r4-4;ST(u32,4,p,5528463u,5528457u);r4=p;pc=t;goto out;}
L545b8f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5528463u);r4=p;}
r6=r0;
{u32 t=LD(u32,4,(7962996u),5528466u),p=r4-4;ST(u32,4,p,5528472u,5528466u);r4=p;pc=t;goto out;}
L545b98:steps+=1;
{u32 t=LD(u32,4,(7963840u),5528472u),p=r4-4;ST(u32,4,p,5528478u,5528472u);r4=p;pc=t;goto out;}
L545b9e:steps+=7;
r1=LD(u32,4,(8546724u),5528478u);
ST(u32,4,(1140u+r1),r0,5528484u);
r0=r6;
{u32 x=LD(u32,4,r4,5528492u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5528493u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5528494u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5528495u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f545bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5528496u:goto L545bb0;
case 5528512u:goto L545bc0;
case 5528542u:goto L545bde;
case 5528552u:goto L545be8;
case 5528564u:goto L545bf4;
case 5528569u:goto L545bf9;
case 5528585u:goto L545c09;
case 5528615u:goto L545c27;
case 5528628u:goto L545c34;
case 5528629u:goto L545c35;
case 5528646u:goto L545c46;
default:goto out_flags;}
L545bb0:steps+=4;
r1=LD(u32,4,(8546724u),5528496u);
r0=LD(u32,4,(0u+r1),5528502u);
r2=LD(u32,4,(224u+r0),5528504u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5528512u,5528510u);r4=p;pc=t;goto out;}
L545bc0:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5528512u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528512u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8546724u),5528514u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5528520u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528520u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5528525u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528525u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5528527u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528527u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r1),5528532u);
r2=LD(u32,4,(240u+r0),5528534u);
if(pf)goto L545be8;
L545bde:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5528542u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528542u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5528544u;if(X->exec(X->cpu,4,66391604461792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528544u;}LOAD_REGS;LOAD_FLAGS;
goto L545bf4;
L545be8:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5528552u;if(X->exec(X->cpu,4,66391604461776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528552u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5528558u;if(X->exec(X->cpu,5,66391604461792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528558u;}LOAD_REGS;LOAD_FLAGS;
L545bf4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5528564u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528564u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5528569u,5528567u);r4=p;pc=t;goto out;}
L545bf9:steps+=4;
r1=LD(u32,4,(8546724u),5528569u);
r0=LD(u32,4,(0u+r1),5528575u);
r2=LD(u32,4,(228u+r0),5528577u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5528585u,5528583u);r4=p;pc=t;goto out;}
L545c09:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5528585u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528585u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8546724u),5528587u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5528593u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528593u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5528598u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528598u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5528600u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528600u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r1),5528605u);
r2=LD(u32,4,(244u+r0),5528607u);
if(pf)goto L545c35;
L545c27:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5528615u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528615u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5528617u;if(X->exec(X->cpu,4,66391604461800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528617u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5528623u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528623u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5528628u,5528626u);r4=p;pc=t;goto out;}
L545c34:steps+=1;
{pc=LD(u32,4,r4,5528628u);r4+=4;goto out;}
L545c35:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5528629u;if(X->exec(X->cpu,4,66391604461784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528629u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5528635u;if(X->exec(X->cpu,5,66391604461800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528635u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5528641u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5528641u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5528646u,5528644u);r4=p;pc=t;goto out;}
L545c46:steps+=1;
{pc=LD(u32,4,r4,5528646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f545c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5528656u:goto L545c50;
case 5528716u:goto L545c8c;
case 5528733u:goto L545c9d;
case 5528739u:goto L545ca3;
case 5528748u:goto L545cac;
case 5528754u:goto L545cb2;
case 5528760u:goto L545cb8;
case 5528769u:goto L545cc1;
case 5528778u:goto L545cca;
case 5528783u:goto L545ccf;
case 5528796u:goto L545cdc;
case 5528813u:goto L545ced;
case 5528852u:goto L545d14;
case 5528862u:goto L545d1e;
case 5528883u:goto L545d33;
case 5528891u:goto L545d3b;
case 5528936u:goto L545d68;
case 5528940u:goto L545d6c;
case 5528946u:goto L545d72;
case 5528957u:goto L545d7d;
case 5528961u:goto L545d81;
case 5528973u:goto L545d8d;
case 5528994u:goto L545da2;
case 5529005u:goto L545dad;
case 5529010u:goto L545db2;
case 5529020u:goto L545dbc;
case 5529029u:goto L545dc5;
case 5529034u:goto L545dca;
case 5529042u:goto L545dd2;
case 5529047u:goto L545dd7;
case 5529065u:goto L545de9;
case 5529079u:goto L545df7;
case 5529091u:goto L545e03;
case 5529093u:goto L545e05;
case 5529100u:goto L545e0c;
case 5529105u:goto L545e11;
case 5529110u:goto L545e16;
case 5529116u:goto L545e1c;
case 5529129u:goto L545e29;
case 5529143u:goto L545e37;
case 5529151u:goto L545e3f;
case 5529168u:goto L545e50;
case 5529177u:goto L545e59;
case 5529186u:goto L545e62;
case 5529198u:goto L545e6e;
case 5529204u:goto L545e74;
case 5529217u:goto L545e81;
case 5529222u:goto L545e86;
case 5529228u:goto L545e8c;
case 5529237u:goto L545e95;
case 5529242u:goto L545e9a;
case 5529254u:goto L545ea6;
case 5529260u:goto L545eac;
case 5529266u:goto L545eb2;
case 5529279u:goto L545ebf;
case 5529292u:goto L545ecc;
case 5529305u:goto L545ed9;
case 5529315u:goto L545ee3;
case 5529321u:goto L545ee9;
case 5529334u:goto L545ef6;
case 5529345u:goto L545f01;
case 5529358u:goto L545f0e;
case 5529377u:goto L545f21;
case 5529391u:goto L545f2f;
case 5529395u:goto L545f33;
case 5529406u:goto L545f3e;
case 5529433u:goto L545f59;
case 5529450u:goto L545f6a;
case 5529458u:goto L545f72;
case 5529468u:goto L545f7c;
case 5529487u:goto L545f8f;
case 5529489u:goto L545f91;
case 5529507u:goto L545fa3;
default:goto out_flags;}
L545c50:steps+=14;
{u32 x=r4,y=(192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5528662u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(188u+r4),r0,5528669u);
{u32 x=LD(u8,1,(8765308u),5528676u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(200u+r4),5528683u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5528690u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5528691u);r4=p;}
r5=LD(u32,4,(204u+r4),5528692u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5528699u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5528700u);r4=p;}
r7=LD(u32,4,(220u+r4),5528701u);
r6=r2;
if(!zf)goto L545f8f;
L545c8c:steps+=3;
{u32 x=r6,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=1u;
if(!(cf|zf))goto L545dd7;
L545c9d:steps+=1;
if(zf)goto L545e59;
L545ca3:steps+=2;
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L545db2;
L545cac:steps+=1;
if(zf)goto L545dca;
L545cb2:steps+=3;
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L545ccf;
L545cb8:steps+=2;
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L545dca;
L545cc1:steps+=2;
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L545e59;
L545cca:steps+=1;
goto L545f8f;
L545ccf:steps+=2;
{u32 x=LD(u8,1,(8765292u),5528783u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545f8f;
L545cdc:steps+=4;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5528800u);r4=p;}
ST(u8,1,(8765292u),((r3>>0)&255u),5528801u);
{u32 t=LD(u32,4,(7963580u),5528807u),p=r4-4;ST(u32,4,p,5528813u,5528807u);r4=p;pc=t;goto out;}
L545ced:steps+=8;
r1=LD(u32,4,(28u+r4),5528813u);
r2=LD(u32,4,(32u+r4),5528817u);
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5528825u);r4=p;}
ST(u32,4,(8765300u),r1,5528826u);
ST(u32,4,(8765304u),r2,5528832u);
ST(u32,4,(52u+r4),148u,5528838u);
{u32 t=LD(u32,4,(7963012u),5528846u),p=r4-4;ST(u32,4,p,5528852u,5528846u);r4=p;pc=t;goto out;}
L545d14:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5528852u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545f8f;
L545d1e:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5528866u);r4=p;}
{u32 x=8104960u,p=r4-4;ST(u32,4,p,x,5528867u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5528872u);r4=p;}
{u32 t=LD(u32,4,(7962624u),5528877u),p=r4-4;ST(u32,4,p,5528883u,5528877u);r4=p;pc=t;goto out;}
L545d33:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545f8f;
L545d3b:steps+=13;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5528895u);r4=p;}
r2=LD(u32,4,(24u+r4),5528896u);
ST(u32,4,(28u+r4),r0,5528900u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5528908u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5528913u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5528914u);r4=p;}
{u32 x=8104984u,p=r4-4;ST(u32,4,p,x,5528916u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5528921u);r4=p;}
ST(u32,4,(60u+r4),4u,5528922u);
{u32 t=LD(u32,4,(7962648u),5528930u),p=r4-4;ST(u32,4,p,5528936u,5528930u);r4=p;pc=t;goto out;}
L545d68:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545da2;
L545d6c:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5528940u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545da2;
L545d72:steps+=2;
{u32 x=8105008u,p=r4-4;ST(u32,4,p,x,5528946u);r4=p;}
{u32 t=LD(u32,4,(7962948u),5528951u),p=r4-4;ST(u32,4,p,5528957u,5528951u);r4=p;pc=t;goto out;}
L545d7d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545da2;
L545d81:steps+=3;
{u32 x=8105024u,p=r4-4;ST(u32,4,p,x,5528961u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5528966u);r4=p;}
{u32 t=LD(u32,4,(7962944u),5528967u),p=r4-4;ST(u32,4,p,5528973u,5528967u);r4=p;pc=t;goto out;}
L545d8d:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5528973u);r4=p;}
ST(u32,4,(8765312u),r0,5528975u);
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5528984u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5528985u);r4=p;}
{u32 x=97u,p=r4-4;ST(u32,4,p,x,5528986u);r4=p;}
{u32 t=LD(u32,4,(7963560u),5528988u),p=r4-4;ST(u32,4,p,5528994u,5528988u);r4=p;pc=t;goto out;}
L545da2:steps+=3;
r1=LD(u32,4,(20u+r4),5528994u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5528998u);r4=p;}
{u32 t=LD(u32,4,(7962640u),5528999u),p=r4-4;ST(u32,4,p,5529005u,5528999u);r4=p;pc=t;goto out;}
L545dad:steps+=1;
goto L545f8f;
L545db2:steps+=3;
r1=r6;
{u32 x=r1,y=(134u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L545dca;
L545dbc:steps+=2;
{u32 x=r1,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L545e59;
L545dc5:steps+=1;
goto L545f8f;
L545dca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545e59;
L545dd2:steps+=1;
goto L545f8f;
L545dd7:steps+=3;
r2=(4294967022u+r6);
{u32 x=r2,y=(245u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L545f8f;
L545de9:steps+=2;
r2=LD(u8,1,(5529532u+r2),5529065u);
{pc=LD(u32,4,(5529516u+(r2<<2)),5529072u);if(steps>=X->end)goto out_flags;goto dispatch;}
L545df7:steps+=3;
{u32 x=r0,y=(65520u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(61536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L545e11;
L545e03:steps+=1;
if(zf)goto L545e1c;
L545e05:steps+=2;
{u32 x=r0,y=(61504u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L545e1c;
L545e0c:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L545e16;
L545e11:steps+=1;
{u32 x=r0,y=(61760u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L545e16:steps+=1;
if(!zf)goto L545f8f;
L545e1c:steps+=3;
ST(u32,4,(0u+r7),0u,5529116u);
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L545f91;
L545e29:steps+=4;
r0=((r1>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(LD(u32,4,(8765300u),5529135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545e3f;
L545e37:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8765304u),5529143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545e50;
L545e3f:steps+=3;
{u32 x=LD(u32,4,(8765296u),5529151u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8765296u),z,5529151u);}
ST(u32,4,(8765300u),r0,5529157u);
ST(u32,4,(8765304u),r1,5529162u);
L545e50:steps+=2;
{u32 x=LD(u32,4,(8765296u),5529168u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5529116u;goto out_flags;}goto L545e1c;}
L545e59:steps+=3;
r0=LD(u32,4,(8546724u),5529177u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545e6e;
L545e62:steps+=2;
{u32 x=LD(u32,4,(848u+r0),5529186u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545f8f;
L545e6e:steps+=1;
{u32 t=LD(u32,4,(7962824u),5529198u),p=r4-4;ST(u32,4,p,5529204u,5529198u);r4=p;pc=t;goto out;}
L545e74:steps+=3;
{u32 x=r0,y=(LD(u32,4,(8546756u),5529204u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L545eb2;
L545e81:steps+=2;
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L545e9a;
L545e86:steps+=1;
if(zf)goto L545f8f;
L545e8c:steps+=2;
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545f8f;
L545e95:steps+=2;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L545eac;
L545e9a:steps+=2;
{u32 x=r6,y=(134u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545f8f;
L545ea6:steps+=1;
{u32 x=r6,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L545eac:steps+=1;
if(zf)goto L545f8f;
L545eb2:steps+=2;
{u32 x=LD(u32,4,(8765312u),5529266u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545f7c;
L545ebf:steps+=3;
r0=LD(u32,4,(8546724u),5529279u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545f7c;
L545ecc:steps+=2;
{u32 x=LD(u8,1,(840u+r0),5529292u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545f7c;
L545ed9:steps+=3;
r1=LD(u32,4,(876u+r0),5529305u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545f01;
L545ee3:steps+=2;
{u32 x=LD(u32,4,(88u+r1),5529315u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545f01;
L545ee9:steps+=6;
r0=r1;
r0=LD(u32,4,(88u+r0),5529323u);
r1=LD(u32,4,(0u+r0),5529326u);
r2=LD(u32,4,(40u+r1),5529328u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5529331u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5529334u,5529332u);r4=p;pc=t;goto out;}
L545ef6:steps+=2;
r0=LD(u32,4,(8546724u),5529334u);
ST(u8,1,(872u+r0),((r3>>0)&255u),5529339u);
L545f01:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5529345u);r4=p;}
ST(u8,1,(8765308u),((r3>>0)&255u),5529346u);
{u32 t=LD(u32,4,(8765312u),5529352u),p=r4-4;ST(u32,4,p,5529358u,5529352u);r4=p;pc=t;goto out;}
L545f0e:steps+=5;
r6=LD(u32,4,(8546724u),5529358u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u8,1,(8765308u),0u,5529368u);
if(zf)goto L545f2f;
L545f21:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5529377u);r4=p;}
ST(u8,1,(872u+r6),0u,5529379u);
{u32 t=5491904u,p=r4-4;ST(u32,4,p,5529391u,5529386u);r4=p;pc=t;goto out;}
L545f2f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545f59;
L545f33:steps+=3;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5529399u);r4=p;}
{u32 t=LD(u32,4,(7963580u),5529400u),p=r4-4;ST(u32,4,p,5529406u,5529400u);r4=p;pc=t;goto out;}
L545f3e:steps+=6;
r2=LD(u32,4,(28u+r4),5529406u);
r0=LD(u32,4,(32u+r4),5529410u);
ST(u32,4,(8765300u),r2,5529414u);
ST(u32,4,(8765304u),r0,5529420u);
ST(u32,4,(8765296u),r7,5529425u);
goto L545f8f;
L545f59:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5529433u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5529439u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5529440u);r4=p;}
{u32 x=97u,p=r4-4;ST(u32,4,p,x,5529442u);r4=p;}
{u32 t=LD(u32,4,(7963560u),5529444u),p=r4-4;ST(u32,4,p,5529450u,5529444u);r4=p;pc=t;goto out;}
L545f6a:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5529450u);r4=p;}
{u32 t=LD(u32,4,(7962932u),5529452u),p=r4-4;ST(u32,4,p,5529458u,5529452u);r4=p;pc=t;goto out;}
L545f72:steps+=1;
ST(u32,4,(8765312u),0u,5529458u);
L545f7c:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5529468u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5529470u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5529472u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5529474u);r4=p;}
ST(u8,1,(8765308u),((r3>>0)&255u),5529475u);
{u32 t=LD(u32,4,(7963780u),5529481u),p=r4-4;ST(u32,4,p,5529487u,5529481u);r4=p;pc=t;goto out;}
L545f8f:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L545f91:steps+=7;
r1=LD(u32,4,(204u+r4),5529489u);
{u32 x=LD(u32,4,r4,5529496u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5529497u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5529498u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5529499u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5529507u,5529502u);r4=p;pc=t;goto out;}
L545fa3:steps+=2;
{u32 x=r4,y=(192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5529513u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5460c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5529792u:goto L5460c0;
case 5529847u:goto L5460f7;
case 5529852u:goto L5460fc;
case 5529856u:goto L546100;
case 5529873u:goto L546111;
case 5529880u:goto L546118;
case 5529901u:goto L54612d;
case 5529907u:goto L546133;
case 5529916u:goto L54613c;
case 5529930u:goto L54614a;
case 5529942u:goto L546156;
case 5529951u:goto L54615f;
case 5529957u:goto L546165;
case 5529965u:goto L54616d;
case 5529979u:goto L54617b;
case 5529987u:goto L546183;
case 5530000u:goto L546190;
case 5530015u:goto L54619f;
case 5530027u:goto L5461ab;
case 5530039u:goto L5461b7;
case 5530060u:goto L5461cc;
case 5530079u:goto L5461df;
case 5530085u:goto L5461e5;
case 5530093u:goto L5461ed;
case 5530105u:goto L5461f9;
case 5530109u:goto L5461fd;
case 5530128u:goto L546210;
case 5530134u:goto L546216;
case 5530153u:goto L546229;
case 5530170u:goto L54623a;
case 5530175u:goto L54623f;
case 5530188u:goto L54624c;
case 5530201u:goto L546259;
case 5530214u:goto L546266;
case 5530226u:goto L546272;
case 5530238u:goto L54627e;
case 5530247u:goto L546287;
case 5530261u:goto L546295;
case 5530273u:goto L5462a1;
case 5530292u:goto L5462b4;
case 5530298u:goto L5462ba;
case 5530312u:goto L5462c8;
case 5530326u:goto L5462d6;
case 5530334u:goto L5462de;
case 5530343u:goto L5462e7;
case 5530351u:goto L5462ef;
case 5530364u:goto L5462fc;
case 5530372u:goto L546304;
case 5530385u:goto L546311;
case 5530397u:goto L54631d;
case 5530409u:goto L546329;
case 5530419u:goto L546333;
case 5530431u:goto L54633f;
case 5530443u:goto L54634b;
case 5530454u:goto L546356;
case 5530462u:goto L54635e;
case 5530479u:goto L54636f;
case 5530488u:goto L546378;
case 5530507u:goto L54638b;
case 5530513u:goto L546391;
case 5530522u:goto L54639a;
case 5530531u:goto L5463a3;
case 5530553u:goto L5463b9;
case 5530559u:goto L5463bf;
case 5530571u:goto L5463cb;
case 5530576u:goto L5463d0;
case 5530588u:goto L5463dc;
case 5530600u:goto L5463e8;
case 5530613u:goto L5463f5;
case 5530618u:goto L5463fa;
case 5530627u:goto L546403;
case 5530632u:goto L546408;
case 5530651u:goto L54641b;
case 5530657u:goto L546421;
case 5530666u:goto L54642a;
case 5530679u:goto L546437;
case 5530692u:goto L546444;
case 5530706u:goto L546452;
case 5530714u:goto L54645a;
case 5530723u:goto L546463;
case 5530736u:goto L546470;
case 5530755u:goto L546483;
case 5530761u:goto L546489;
case 5530769u:goto L546491;
case 5530785u:goto L5464a1;
case 5530793u:goto L5464a9;
case 5530812u:goto L5464bc;
case 5530818u:goto L5464c2;
case 5530831u:goto L5464cf;
case 5530840u:goto L5464d8;
case 5530849u:goto L5464e1;
case 5530857u:goto L5464e9;
case 5530865u:goto L5464f1;
case 5530873u:goto L5464f9;
case 5530882u:goto L546502;
case 5530891u:goto L54650b;
case 5530904u:goto L546518;
case 5530926u:goto L54652e;
case 5530932u:goto L546534;
case 5530939u:goto L54653b;
case 5530944u:goto L546540;
case 5530950u:goto L546546;
case 5530954u:goto L54654a;
case 5530986u:goto L54656a;
case 5530994u:goto L546572;
case 5530997u:goto L546575;
case 5531010u:goto L546582;
case 5531022u:goto L54658e;
case 5531034u:goto L54659a;
case 5531048u:goto L5465a8;
case 5531071u:goto L5465bf;
case 5531094u:goto L5465d6;
case 5531107u:goto L5465e3;
case 5531129u:goto L5465f9;
case 5531148u:goto L54660c;
case 5531175u:goto L546627;
case 5531187u:goto L546633;
case 5531192u:goto L546638;
case 5531197u:goto L54663d;
case 5531202u:goto L546642;
case 5531207u:goto L546647;
case 5531212u:goto L54664c;
case 5531214u:goto L54664e;
case 5531219u:goto L546653;
case 5531242u:goto L54666a;
case 5531247u:goto L54666f;
case 5531270u:goto L546686;
case 5531277u:goto L54668d;
case 5531284u:goto L546694;
case 5531291u:goto L54669b;
case 5531298u:goto L5466a2;
case 5531312u:goto L5466b0;
case 5531320u:goto L5466b8;
case 5531336u:goto L5466c8;
case 5531354u:goto L5466da;
case 5531367u:goto L5466e7;
case 5531375u:goto L5466ef;
case 5531380u:goto L5466f4;
case 5531389u:goto L5466fd;
case 5531400u:goto L546708;
case 5531411u:goto L546713;
case 5531419u:goto L54671b;
case 5531424u:goto L546720;
case 5531429u:goto L546725;
case 5531440u:goto L546730;
case 5531445u:goto L546735;
case 5531451u:goto L54673b;
case 5531456u:goto L546740;
case 5531461u:goto L546745;
case 5531469u:goto L54674d;
case 5531474u:goto L546752;
case 5531479u:goto L546757;
case 5531484u:goto L54675c;
case 5531489u:goto L546761;
case 5531498u:goto L54676a;
case 5531500u:goto L54676c;
case 5531507u:goto L546773;
case 5531552u:goto L5467a0;
case 5531566u:goto L5467ae;
case 5531579u:goto L5467bb;
case 5531595u:goto L5467cb;
case 5531607u:goto L5467d7;
case 5531678u:goto L54681e;
case 5531696u:goto L546830;
case 5531704u:goto L546838;
case 5531708u:goto L54683c;
case 5531736u:goto L546858;
case 5531754u:goto L54686a;
case 5531762u:goto L546872;
case 5531764u:goto L546874;
case 5531790u:goto L54688e;
case 5531794u:goto L546892;
case 5531802u:goto L54689a;
case 5531822u:goto L5468ae;
case 5531845u:goto L5468c5;
case 5531854u:goto L5468ce;
case 5531877u:goto L5468e5;
case 5531889u:goto L5468f1;
case 5531905u:goto L546901;
case 5531926u:goto L546916;
case 5531986u:goto L546952;
case 5531991u:goto L546957;
case 5531998u:goto L54695e;
case 5532008u:goto L546968;
case 5532027u:goto L54697b;
case 5532033u:goto L546981;
case 5532042u:goto L54698a;
case 5532054u:goto L546996;
case 5532073u:goto L5469a9;
case 5532079u:goto L5469af;
case 5532093u:goto L5469bd;
case 5532110u:goto L5469ce;
case 5532127u:goto L5469df;
case 5532133u:goto L5469e5;
case 5532150u:goto L5469f6;
case 5532167u:goto L546a07;
default:goto out_flags;}
L5460c0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5529792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(388u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5529804u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(384u+r4),r0,5529811u);
r0=LD(u32,4,(8546724u),5529818u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r5),5529825u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5529828u);r4=p;}
r3=LD(u32,4,(8u+r5),5529829u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5529832u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5529833u);r4=p;}
r7=LD(u32,4,(12u+r5),5529834u);
ST(u32,4,(24u+r4),r3,5529837u);
ST(u32,4,(20u+r4),r1,5529841u);
if(zf)goto L546133;
L5460f7:steps+=1;
{u32 t=5491952u,p=r4-4;ST(u32,4,p,5529852u,5529847u);r4=p;pc=t;goto out;}
L5460fc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546133;
L546100:steps+=7;
r2=LD(u32,4,(16u+r5),5529856u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5529863u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5529864u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5529865u);r4=p;}
r2=r7;
{u32 t=5528656u,p=r4-4;ST(u32,4,p,5529873u,5529868u);r4=p;pc=t;goto out;}
L546111:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546133;
L546118:steps+=7;
r0=LD(u32,4,(28u+r4),5529880u);
{u32 x=LD(u32,4,r4,5529884u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5529885u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5529886u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5529887u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5529901u,5529896u);r4=p;pc=t;goto out;}
L54612d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5529903u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5529904u);r4+=20;goto out;}
L546133:steps+=3;
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5529907u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5529909u);r4=p;}
{u32 t=LD(u32,4,(7963796u),5529910u),p=r4-4;ST(u32,4,p,5529916u,5529910u);r4=p;pc=t;goto out;}
L54613c:steps+=3;
{u32 x=r7,y=(261u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!(cf|zf))goto L5463d0;
L54614a:steps+=2;
{u32 x=r7,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5462fc;
L546156:steps+=2;
{u32 x=r7,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5462ba;
L54615f:steps+=1;
if(zf)goto L5463a3;
L546165:steps+=3;
r0=(4294967294u+r7);
{u32 x=r0,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L546190;
L54616d:steps+=2;
r0=LD(u8,1,(5532200u+r0),5529965u);
{pc=LD(u32,4,(5532176u+(r0<<2)),5529972u);if(steps>=X->end)goto out_flags;goto dispatch;}
L54617b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5469af;
L546183:steps+=3;
{u32 x=LD(u32,4,(16u+r5),5529987u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(1233u+r6),((r1>>0)&255u),5529994u);
L546190:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(12u+r5),5530002u);
r3=LD(u32,4,(24u+r4),5530005u);
if(zf)goto L5469af;
L54619f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(256u+r6),5530015u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5469af;
L5461ab:steps+=2;
{u32 x=r3,y=(LD(u32,4,(848u+r6),5530027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5469af;
L5461b7:steps+=8;
r0=LD(u32,4,(20u+r4),5530039u);
r1=LD(u32,4,(16u+r5),5530043u);
r2=LD(u32,4,(0u+r6),5530046u);
r2=LD(u32,4,(184u+r2),5530048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5530054u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5530055u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5530060u,5530058u);r4=p;pc=t;goto out;}
L5461cc:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5530062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5530063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5530064u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5530065u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5530079u,5530074u);r4=p;pc=t;goto out;}
L5461df:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5530081u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5530082u);r4+=20;goto out;}
L5461e5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5469af;
L5461ed:steps+=4;
r2=LD(u32,4,(0u+r6),5530093u);
r0=LD(u32,4,(388u+r2),5530095u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5530105u,5530103u);r4=p;pc=t;goto out;}
L5461f9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L5461fd:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5530111u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5530112u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5530113u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5530114u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5530128u,5530123u);r4=p;pc=t;goto out;}
L546210:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5530130u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5530131u);r4+=20;goto out;}
L546216:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5530134u);r4=p;}
r1=(140u+r4);
{u32 x=8105044u,p=r4-4;ST(u32,4,p,x,5530142u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5530147u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5530153u,5530148u);r4=p;pc=t;goto out;}
L546229:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5530163u);r4=p;}
{u32 t=LD(u32,4,(7963008u),5530164u),p=r4-4;ST(u32,4,p,5530170u,5530164u);r4=p;pc=t;goto out;}
L54623a:steps+=1;
{if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L54623f:steps+=2;
{u32 x=LD(u8,1,(840u+r6),5530175u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L54624c:steps+=2;
{u32 x=LD(u8,1,(8546795u),5530188u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L546259:steps+=2;
{u32 x=LD(u8,1,(832u+r6),5530201u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L546266:steps+=4;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5530218u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5530219u);r4=p;}
{u32 t=LD(u32,4,(7963480u),5530220u),p=r4-4;ST(u32,4,p,5530226u,5530220u);r4=p;pc=t;goto out;}
L546272:steps+=4;
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5530230u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5530231u);r4=p;}
{u32 t=LD(u32,4,(7963624u),5530232u),p=r4-4;ST(u32,4,p,5530238u,5530232u);r4=p;pc=t;goto out;}
L54627e:steps+=2;
{u32 x=LD(u8,1,(1229u+r6),5530238u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546295;
L546287:steps+=5;
r2=LD(u32,4,(0u+r6),5530247u);
r0=LD(u32,4,(368u+r2),5530249u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5530255u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5530261u,5530259u);r4=p;pc=t;goto out;}
L546295:steps+=4;
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5530265u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5530266u);r4=p;}
{u32 t=LD(u32,4,(7963680u),5530267u),p=r4-4;ST(u32,4,p,5530273u,5530267u);r4=p;pc=t;goto out;}
L5462a1:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5530275u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5530276u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5530277u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5530278u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5530292u,5530287u);r4=p;pc=t;goto out;}
L5462b4:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5530294u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5530295u);r4+=20;goto out;}
L5462ba:steps+=3;
r0=(4294967275u+r7);
{u32 x=r0,y=(237u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L5462c8:steps+=2;
r2=LD(u8,1,(5532244u+r0),5530312u);
{pc=LD(u32,4,(5532220u+(r2<<2)),5530319u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5462d6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5469af;
L5462de:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5530334u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5462fc;
L5462e7:steps+=2;
{u32 x=r3,y=(LD(u32,4,(848u+r6),5530343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5462fc;
L5462ef:steps+=3;
{u32 x=LD(u32,4,(16u+r5),5530351u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(1230u+r6),((r0>>0)&255u),5530358u);
L5462fc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5469af;
L546304:steps+=2;
{u32 x=LD(u8,1,(872u+r6),5530372u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L546311:steps+=2;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546534;
L54631d:steps+=2;
{u32 x=r7,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546534;
L546329:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54633f;
L546333:steps+=2;
{u32 x=r7,y=(261u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546572;
L54633f:steps+=3;
r1=LD(u32,4,(16u+r5),5530431u);
{u32 x=r1,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54653b;
L54634b:steps+=2;
ST(u8,1,(1454u+r6),((r0>>0)&255u),5530443u);
goto L546546;
L546356:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5469af;
L54635e:steps+=7;
r1=LD(u32,4,(20u+r4),5530462u);
r2=LD(u32,4,(16u+r5),5530466u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5530469u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5530470u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5530471u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5530472u);r4=p;}
{u32 t=LD(u32,4,(7963788u),5530473u),p=r4-4;ST(u32,4,p,5530479u,5530473u);r4=p;pc=t;goto out;}
L54636f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5530479u);r4=p;}
r7=r0;
{u32 t=5491904u,p=r4-4;ST(u32,4,p,5530488u,5530483u);r4=p;pc=t;goto out;}
L546378:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,5530490u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5530491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5530492u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5530493u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5530507u,5530502u);r4=p;pc=t;goto out;}
L54638b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5530509u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5530510u);r4+=20;goto out;}
L546391:steps+=2;
{u32 x=LD(u8,1,(832u+r6),5530513u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5463a3;
L54639a:steps+=4;
r0=LD(u32,4,(0u+r6),5530522u);
r2=LD(u32,4,(48u+r0),5530524u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5530531u,5530529u);r4=p;pc=t;goto out;}
L5463a3:steps+=7;
r0=1u;
{u32 x=LD(u32,4,r4,5530536u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5530537u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5530538u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5530539u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5530553u,5530548u);r4=p;pc=t;goto out;}
L5463b9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5530555u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5530556u);r4+=20;goto out;}
L5463bf:steps+=4;
r0=LD(u32,4,(0u+r6),5530559u);
r2=LD(u32,4,(168u+r0),5530561u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5530571u,5530569u);r4=p;pc=t;goto out;}
L5463cb:steps+=1;
{if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L5463d0:steps+=2;
{u32 x=r7,y=(520u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5464c2;
L5463dc:steps+=2;
{u32 x=r7,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=5530364u;goto out_flags;}goto L5462fc;}
L5463e8:steps+=3;
r0=r7;
{u32 x=r0,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L546489;
L5463f5:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L546408;
L5463fa:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=5530364u;goto out_flags;}goto L5462fc;}
L546403:steps+=1;
{if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L546408:steps+=5;
r0=LD(u32,4,(16u+r5),5530632u);
{u32 x=r0,y=(65520u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(61808u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5530645u);
if(!zf)goto L546444;
L54641b:steps+=1;
{u32 t=LD(u32,4,(7962824u),5530651u),p=r4-4;ST(u32,4,p,5530657u,5530651u);r4=p;pc=t;goto out;}
L546421:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546756u),r0,5530659u);
if(zf)goto L546444;
L54642a:steps+=2;
{u32 x=LD(u8,1,(857u+r6),5530666u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546968;
L546437:steps+=2;
{u32 x=LD(u8,1,(1275u+r6),5530679u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546968;
L546444:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5530692u),y=(61760u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L546452:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5469af;
L54645a:steps+=2;
{u32 x=LD(u8,1,(1275u+r6),5530714u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546470;
L546463:steps+=2;
{u32 x=LD(u8,1,(836u+r6),5530723u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L546470:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5530738u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5530739u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5530740u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5530741u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5530755u,5530750u);r4=p;pc=t;goto out;}
L546483:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5530757u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5530758u);r4+=20;goto out;}
L546489:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5469af;
L546491:steps+=6;
r1=LD(u32,4,(16u+r5),5530769u);
r0=LD(u32,4,(0u+r6),5530772u);
r2=LD(u32,4,(336u+r0),5530774u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5530780u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5530785u,5530783u);r4=p;pc=t;goto out;}
L5464a1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L5464a9:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5530795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5530796u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5530797u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5530798u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5530812u,5530807u);r4=p;pc=t;goto out;}
L5464bc:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5530814u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5530815u);r4+=20;goto out;}
L5464c2:steps+=3;
r0=r7;
{u32 x=r0,y=(522u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=5530364u;goto out_flags;}goto L5462fc;}
L5464cf:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=5530364u;goto out_flags;}goto L5462fc;}
L5464d8:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L5464e1:steps+=3;
r0=LD(u32,4,(16u+r5),5530849u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5464f1;
L5464e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L5464f1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5469af;
L5464f9:steps+=2;
{u32 x=LD(u8,1,(857u+r6),5530873u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546518;
L546502:steps+=2;
{u32 x=LD(u8,1,(1275u+r6),5530882u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546518;
L54650b:steps+=2;
{u32 x=LD(u8,1,(836u+r6),5530891u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L546518:steps+=7;
r0=1112363332u;
{u32 x=LD(u32,4,r4,5530909u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5530910u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5530911u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5530912u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5530926u,5530921u);r4=p;pc=t;goto out;}
L54652e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5530928u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5530929u);r4+=20;goto out;}
L546534:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{if(steps>=X->end){pc=5530431u;goto out_flags;}goto L54633f;}
L54653b:steps+=2;
{u32 x=r1,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546546;
L546540:steps+=1;
ST(u8,1,(1455u+r6),((r0>>0)&255u),5530944u);
L546546:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546575;
L54654a:steps+=10;
r1=LD(u8,1,(1455u+r6),5530954u);
r2=LD(u8,1,(1454u+r6),5530961u);
r0=LD(u32,4,(0u+r6),5530968u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5530970u);r4=p;}
r1=LD(u32,4,(16u+r5),5530971u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5530974u);r4=p;}
r2=LD(u32,4,(344u+r0),5530975u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5530981u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5530986u,5530984u);r4=p;pc=t;goto out;}
L54656a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546968;
L546572:steps+=1;
r1=LD(u32,4,(16u+r5),5530994u);
L546575:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5530997u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5466c8;
L546582:steps+=2;
{u32 x=r7,y=(258u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5466b0;
L54658e:steps+=3;
r0=(4294967253u+r1);
{u32 x=r0,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5466c8;
L54659a:steps+=2;
r0=LD(u8,1,(5532552u+r0),5531034u);
{pc=LD(u32,4,(5532484u+(r0<<2)),5531041u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5465a8:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5531048u;if(X->exec(X->cpu,4,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531048u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5531054u;if(X->exec(X->cpu,27,70239903328584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531054u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5531060u;if(X->exec(X->cpu,5,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531060u;}LOAD_REGS;LOAD_FLAGS;
goto L5466c8;
L5465bf:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5531071u;if(X->exec(X->cpu,4,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531071u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5531077u;if(X->exec(X->cpu,20,70239903328584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531077u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5531083u;if(X->exec(X->cpu,5,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531083u;}LOAD_REGS;LOAD_FLAGS;
goto L5466c8;
L5465d6:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5531094u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531094u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5531096u;if(X->exec(X->cpu,5,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531096u;}LOAD_REGS;LOAD_FLAGS;
goto L5466c8;
L5465e3:steps+=4;
{u32 x=LD(u8,1,(1176u+r6),5531107u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(1176u+r6),((r1>>0)&255u),5531117u);
{u32 t=LD(u32,4,(7963840u),5531123u),p=r4-4;ST(u32,4,p,5531129u,5531123u);r4=p;pc=t;goto out;}
L5465f9:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5531129u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531129u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5531131u;if(X->exec(X->cpu,5,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531131u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(1136u+r6),r0,5531137u);
goto L5466c8;
L54660c:steps+=5;
r2=LD(u32,4,(1156u+r6),5531148u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(1180u+r6),r2,5531157u);
ST(u8,1,(1185u+r6),1u,5531163u);
goto L5466c8;
L546627:steps+=2;
ST(u8,1,(1184u+r6),1u,5531175u);
goto L5466c8;
L546633:steps+=1;
{u32 t=5526944u,p=r4-4;ST(u32,4,p,5531192u,5531187u);r4=p;pc=t;goto out;}
L546638:steps+=1;
goto L5466c8;
L54663d:steps+=1;
{u32 t=5528016u,p=r4-4;ST(u32,4,p,5531202u,5531197u);r4=p;pc=t;goto out;}
L546642:steps+=1;
goto L5466c8;
L546647:steps+=1;
{u32 t=5528496u,p=r4-4;ST(u32,4,p,5531212u,5531207u);r4=p;pc=t;goto out;}
L54664c:steps+=1;
goto L5466c8;
L54664e:steps+=1;
r0=120000u;
L546653:steps+=6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5531220u;if(X->exec(X->cpu,31,67697274520660ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531220u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(1388u+r6),5531226u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(1180u+r6),r1,5531234u);
goto L5466c8;
L54666a:steps+=1;
r0=90000u;
L54666f:steps+=6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5531248u;if(X->exec(X->cpu,31,67697274520660ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531248u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(1388u+r6),5531254u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(1180u+r6),r2,5531262u);
goto L5466c8;
L546686:steps+=2;
r0=60000u;
{if(steps>=X->end){pc=5531219u;goto out_flags;}goto L546653;}
L54668d:steps+=2;
r0=30000u;
{if(steps>=X->end){pc=5531247u;goto out_flags;}goto L54666f;}
L546694:steps+=2;
r0=10000u;
{if(steps>=X->end){pc=5531219u;goto out_flags;}goto L546653;}
L54669b:steps+=2;
r0=5000u;
{if(steps>=X->end){pc=5531247u;goto out_flags;}goto L54666f;}
L5466a2:steps+=3;
r0=LD(u32,4,(1388u+r6),5531298u);
ST(u32,4,(1180u+r6),r0,5531304u);
goto L5466c8;
L5466b0:steps+=2;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5466c8;
L5466b8:steps+=6;
r2=LD(u32,4,(0u+r6),5531320u);
r0=LD(u32,4,(16u+r5),5531322u);
r2=LD(u32,4,(340u+r2),5531325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5531331u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5531336u,5531334u);r4=p;pc=t;goto out;}
L5466c8:steps+=3;
{u32 x=LD(u32,4,(868u+r6),5531336u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),1u,5531343u);
if((cf|zf))goto L546773;
L5466da:steps+=3;
r3=(860u+r6);
r7=r3;
{u32 t=5567872u,p=r4-4;ST(u32,4,p,5531367u,5531362u);r4=p;pc=t;goto out;}
L5466e7:steps+=3;
r0=LD(u32,4,(4u+r0),5531367u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5466f4;
L5466ef:steps+=1;
ST(u8,1,(19u+r4),0u,5531375u);
L5466f4:steps+=2;
{u32 x=LD(u32,4,(12u+r5),5531380u),y=(275u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546708;
L5466fd:steps+=2;
{u32 x=r0,y=(275u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L546708:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5531400u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5467a0;
L546713:steps+=3;
r0=LD(u32,4,(12u+r5),5531411u);
{u32 x=r0,y=(21u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546720;
L54671b:steps+=2;
{u32 x=r0,y=(126u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54676c;
L546720:steps+=2;
r0=LD(u32,4,(4u+r3),5531424u);
r7=LD(u32,4,(0u+r0),5531427u);
L546725:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5531431u);
ST(u32,4,(32u+r4),r1,5531434u);
if(zf)goto L546735;
L546730:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5531445u,5531440u);r4=p;pc=t;goto out;}
L546735:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r4),5531445u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54676c;
L54673b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5531451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546745;
L546740:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5531461u,5531456u);r4=p;pc=t;goto out;}
L546745:steps+=3;
r0=LD(u32,4,(12u+r7),5531461u);
{u32 x=r0,y=(21u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546752;
L54674d:steps+=2;
{u32 x=r0,y=(126u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546757;
L546752:steps+=1;
ST(u8,1,(19u+r4),0u,5531474u);
L546757:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5531479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546761;
L54675c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5531489u,5531484u);r4=p;pc=t;goto out;}
L546761:steps+=3;
{u32 x=LD(u8,1,(19u+r4),5531489u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5531494u);
if(!zf){if(steps>=X->end){pc=5531429u;goto out_flags;}goto L546725;}
L54676a:steps+=1;
goto L5467a0;
L54676c:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5531500u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5467a0;
L546773:steps+=11;
r2=LD(u32,4,(24u+r4),5531507u);
r0=LD(u32,4,(12u+r5),5531511u);
r1=LD(u32,4,(20u+r4),5531514u);
ST(u32,4,(44u+r4),r2,5531518u);
r2=LD(u32,4,(16u+r5),5531522u);
ST(u32,4,(48u+r4),r0,5531525u);
r3=(860u+r6);
r0=(44u+r4);
ST(u32,4,(56u+r4),r1,5531539u);
ST(u32,4,(52u+r4),r2,5531543u);
{u32 t=5567936u,p=r4-4;ST(u32,4,p,5531552u,5531547u);r4=p;pc=t;goto out;}
L5467a0:steps+=3;
r0=LD(u32,4,(12u+r5),5531552u);
{u32 x=r0,y=(532u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5468c5;
L5467ae:steps+=2;
{u32 x=LD(u8,1,(1496u+r6),5531566u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L5467bb:steps+=5;
r7=LD(u32,4,(24u+r4),5531579u);
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5531587u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5531588u);r4=p;}
{u32 t=LD(u32,4,(7963660u),5531589u),p=r4-4;ST(u32,4,p,5531595u,5531589u);r4=p;pc=t;goto out;}
L5467cb:steps+=4;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5531599u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5531600u);r4=p;}
{u32 t=LD(u32,4,(7963480u),5531601u),p=r4-4;ST(u32,4,p,5531607u,5531601u);r4=p;pc=t;goto out;}
L5467d7:steps+=21;
r0=LD(u32,4,(20u+r4),5531607u);
r2=LD(u32,4,(8u+r0),5531611u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),5531614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(36u+r4),5531616u);
{u32 x=r2,y=(LD(u32,4,(52u+r4),5531620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r4),5531624u);
{u32 x=r2,y=(LD(u32,4,(44u+r4),5531628u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(48u+r4),5531634u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),5531638u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r7,5531641u);
{u32 x=r2,y=(LD(u32,4,(56u+r4),5531645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r0),5531649u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(1520u+r6),5531652u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5531664u;if(X->exec(X->cpu,31,67697274521076ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531664u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r4),r1,5531670u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L546830;
L54681e:steps+=5;
r0=LD(u32,4,(1520u+r6),5531678u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5531688u;if(X->exec(X->cpu,31,67697274521076ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531688u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
L546830:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5531696u);r4=p;}
{u32 t=LD(u32,4,(7963456u),5531698u),p=r4-4;ST(u32,4,p,5531704u,5531698u);r4=p;pc=t;goto out;}
L546838:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L54686a;
L54683c:steps+=8;
r0=LD(u32,4,(1520u+r6),5531708u);
r1=LD(u32,4,(40u+r4),5531714u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5531722u;if(X->exec(X->cpu,31,67697274521076ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531722u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(36u+r4),5531728u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L546874;
L546858:steps+=5;
r0=LD(u32,4,(1520u+r6),5531736u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5531746u;if(X->exec(X->cpu,31,67697274521076ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531746u;}LOAD_REGS;LOAD_FLAGS;
goto L546872;
L54686a:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5531754u);r4=p;}
{u32 t=LD(u32,4,(7963456u),5531756u),p=r4-4;ST(u32,4,p,5531762u,5531756u);r4=p;pc=t;goto out;}
L546872:steps+=1;
r3=r0;
L546874:steps+=7;
r0=LD(u32,4,(1524u+r6),5531764u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5531774u;if(X->exec(X->cpu,31,67697274521072ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531774u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5531780u);r4=p;}
r7=r0;
{u32 t=LD(u32,4,(7963456u),5531784u),p=r4-4;ST(u32,4,p,5531790u,5531784u);r4=p;pc=t;goto out;}
L54688e:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5468ae;
L546892:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5531794u);r4=p;}
{u32 t=LD(u32,4,(7963456u),5531796u),p=r4-4;ST(u32,4,p,5531802u,5531796u);r4=p;pc=t;goto out;}
L54689a:steps+=6;
r7=r0;
r0=LD(u32,4,(1520u+r6),5531804u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5531814u;if(X->exec(X->cpu,31,67697274521076ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5531814u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
L5468ae:steps+=6;
{u32 x=r3,y=(LD(u32,4,(36u+r4),5531822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(20u+r4),5531826u);
{u32 x=r7,y=(LD(u32,4,(40u+r4),5531830u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r0),5531834u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,5531834u);}
{u32 x=LD(u32,4,(12u+r0),5531837u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r0),z,5531837u);}
{if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L5468c5:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546957;
L5468ce:steps+=6;
r0=LD(u32,4,(16u+r5),5531854u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1232u+r6),((r1>>0)&255u),5531865u);
if(!zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L5468e5:steps+=2;
{u32 x=LD(u8,1,(1496u+r6),5531877u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L5468f1:steps+=5;
r7=LD(u32,4,(24u+r4),5531889u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5531897u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5531898u);r4=p;}
{u32 t=LD(u32,4,(7963480u),5531899u),p=r4-4;ST(u32,4,p,5531905u,5531899u);r4=p;pc=t;goto out;}
L546901:steps+=6;
r0=LD(u32,4,(56u+r4),5531905u);
r1=LD(u32,4,(52u+r4),5531909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5531913u);r4=p;}
r0=LD(u32,4,(876u+r6),5531914u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5531920u);r4=p;}
{u32 t=5041968u,p=r4-4;ST(u32,4,p,5531926u,5531921u);r4=p;pc=t;goto out;}
L546916:steps+=16;
r0=LD(u32,4,(876u+r6),5531926u);
r1=LD(u32,4,(800u+r6),5531932u);
r2=LD(u32,4,(176u+r0),5531938u);
{u32 x=r0,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(204u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,5531955u);
r2=LD(u32,4,(4u+r0),5531957u);
ST(u32,4,(4u+r1),r2,5531960u);
r2=LD(u32,4,(8u+r0),5531963u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5531966u);r4=p;}
ST(u32,4,(8u+r1),r2,5531968u);
r0=LD(u32,4,(12u+r0),5531971u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5531974u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5531976u);r4=p;}
ST(u32,4,(12u+r1),r0,5531977u);
{u32 t=LD(u32,4,(7963608u),5531980u),p=r4-4;ST(u32,4,p,5531986u,5531980u);r4=p;pc=t;goto out;}
L546952:steps+=1;
{if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L546957:steps+=2;
{u32 x=r0,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546981;
L54695e:steps+=2;
{u32 x=LD(u32,4,(16u+r5),5531998u),y=(115u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L546968:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5532010u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5532011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5532012u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5532013u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5532027u,5532022u);r4=p;pc=t;goto out;}
L54697b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5532029u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5532030u);r4+=20;goto out;}
L546981:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5530000u;goto out_flags;}goto L546190;}
L54698a:steps+=4;
r2=LD(u32,4,(0u+r6),5532042u);
r0=LD(u32,4,(348u+r2),5532044u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5532054u,5532052u);r4=p;pc=t;goto out;}
L546996:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5532056u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5532057u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5532058u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5532059u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5532073u,5532068u);r4=p;pc=t;goto out;}
L5469a9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5532075u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5532076u);r4+=20;goto out;}
L5469af:steps+=3;
r0=LD(u32,4,(8546724u),5532079u);
{u32 x=LD(u8,1,(1283u+r0),5532084u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5469e5;
L5469bd:steps+=7;
r1=LD(u32,4,(20u+r4),5532093u);
r2=LD(u32,4,(16u+r5),5532097u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5532100u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5532101u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5532102u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5532103u);r4=p;}
{u32 t=LD(u32,4,(7963528u),5532104u),p=r4-4;ST(u32,4,p,5532110u,5532104u);r4=p;pc=t;goto out;}
L5469ce:steps+=6;
{u32 x=LD(u32,4,r4,5532110u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5532111u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5532112u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5532113u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5532127u,5532122u);r4=p;pc=t;goto out;}
L5469df:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5532129u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5532130u);r4+=20;goto out;}
L5469e5:steps+=7;
r0=LD(u32,4,(20u+r4),5532133u);
r1=LD(u32,4,(16u+r5),5532137u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532140u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5532141u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5532142u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5532143u);r4=p;}
{u32 t=LD(u32,4,(7963788u),5532144u),p=r4-4;ST(u32,4,p,5532150u,5532144u);r4=p;pc=t;goto out;}
L5469f6:steps+=6;
r1=LD(u32,4,(396u+r4),5532150u);
{u32 x=LD(u32,4,r4,5532157u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5532158u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5532159u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5532167u,5532162u);r4=p;pc=t;goto out;}
L546a07:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5532169u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5532170u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f546be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5532640u:goto L546be0;
case 5532653u:goto L546bed;
case 5532679u:goto L546c07;
case 5532686u:goto L546c0e;
case 5532701u:goto L546c1d;
case 5532714u:goto L546c2a;
default:goto out_flags;}
L546be0:steps+=5;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r4),5532643u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5532648u);r4=p;}
r6=r1;
if(!zf)goto L546c2a;
L546bed:steps+=6;
r1=LD(u32,4,(848u+r6),5532653u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532663u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5532664u);r4=p;}
ST(u32,4,(12u+r4),44u,5532665u);
{u32 t=LD(u32,4,(7963616u),5532673u),p=r4-4;ST(u32,4,p,5532679u,5532673u);r4=p;pc=t;goto out;}
L546c07:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5532679u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546c1d;
L546c0e:steps+=4;
r2=LD(u32,4,(848u+r6),5532686u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5532692u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5532694u);r4=p;}
{u32 t=LD(u32,4,(7963764u),5532695u),p=r4-4;ST(u32,4,p,5532701u,5532695u);r4=p;pc=t;goto out;}
L546c1d:steps+=3;
r0=LD(u32,4,(848u+r6),5532701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5532707u);r4=p;}
{u32 t=LD(u32,4,(7963648u),5532708u),p=r4-4;ST(u32,4,p,5532714u,5532708u);r4=p;pc=t;goto out;}
L546c2a:steps+=3;
{u32 x=LD(u32,4,r4,5532714u);r4+=4;r6=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5532718u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f546c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5532736u:goto L546c40;
case 5532745u:goto L546c49;
case 5532754u:goto L546c52;
case 5532758u:goto L546c56;
case 5532760u:goto L546c58;
case 5532768u:goto L546c60;
case 5532778u:goto L546c6a;
case 5532787u:goto L546c73;
case 5532801u:goto L546c81;
case 5532812u:goto L546c8c;
case 5532824u:goto L546c98;
case 5532833u:goto L546ca1;
case 5532847u:goto L546caf;
case 5532859u:goto L546cbb;
case 5532871u:goto L546cc7;
case 5532877u:goto L546ccd;
case 5532888u:goto L546cd8;
case 5532889u:goto L546cd9;
default:goto out_flags;}
L546c40:steps+=2;
{u32 x=LD(u8,1,(1230u+r6),5532736u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546c56;
L546c49:steps+=2;
{u32 x=LD(u8,1,(1231u+r6),5532745u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546c56;
L546c52:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L546c58;
L546c56:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L546c58:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(1234u+r6),5532760u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546cd9;
L546c60:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1234u+r6),((r0>>0)&255u),5532770u);
if(zf)goto L546c98;
L546c6a:steps+=2;
{u32 x=LD(u8,1,(1073u+r6),5532778u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546c81;
L546c73:steps+=5;
r0=LD(u32,4,(0u+r6),5532787u);
r2=LD(u32,4,(252u+r0),5532789u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5532795u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5532801u,5532799u);r4=p;pc=t;goto out;}
L546c81:steps+=2;
r0=LD(u32,4,(800u+r6),5532801u);
{u32 t=5352960u,p=r4-4;ST(u32,4,p,5532812u,5532807u);r4=p;pc=t;goto out;}
L546c8c:steps+=4;
r0=LD(u32,4,(0u+r6),5532812u);
r2=LD(u32,4,(328u+r0),5532814u);
r1=r6;
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L546c98:steps+=2;
{u32 x=LD(u8,1,(1073u+r6),5532824u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546caf;
L546ca1:steps+=5;
r0=LD(u32,4,(0u+r6),5532833u);
r2=LD(u32,4,(248u+r0),5532835u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5532841u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5532847u,5532845u);r4=p;pc=t;goto out;}
L546caf:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5532847u);r4=p;}
r7=LD(u32,4,(800u+r6),5532848u);
{u32 t=5353008u,p=r4-4;ST(u32,4,p,5532859u,5532854u);r4=p;pc=t;goto out;}
L546cbb:steps+=4;
r0=LD(u32,4,(0u+r6),5532859u);
r2=LD(u32,4,(332u+r0),5532861u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5532871u,5532869u);r4=p;pc=t;goto out;}
L546cc7:steps+=1;
{u32 t=LD(u32,4,(7963556u),5532871u),p=r4-4;ST(u32,4,p,5532877u,5532871u);r4=p;pc=t;goto out;}
L546ccd:steps+=2;
r7=LD(u32,4,(800u+r6),5532877u);
{u32 t=5351184u,p=r4-4;ST(u32,4,p,5532888u,5532883u);r4=p;pc=t;goto out;}
L546cd8:steps+=1;
{u32 x=LD(u32,4,r4,5532888u);r4+=4;r7=x;}
L546cd9:steps+=1;
{pc=LD(u32,4,r4,5532889u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f546ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5532896u:goto L546ce0;
case 5532906u:goto L546cea;
case 5532912u:goto L546cf0;
case 5532935u:goto L546d07;
case 5532936u:goto L546d08;
default:goto out_flags;}
L546ce0:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(800u+r1),5532898u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546d08;
L546cea:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5532908u);r4=p;}
r1=(0u+r1);
L546cf0:steps+=5;
r6=LD(u32,4,(800u+r1),5532912u);
ST(u8,1,(244u+r0+(r6<<0)),((r2>>0)&255u),5532918u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5532912u;goto out_flags;}goto L546cf0;}
L546d07:steps+=1;
{u32 x=LD(u32,4,r4,5532935u);r4+=4;r6=x;}
L546d08:steps+=3;
ST(u8,1,(1455u+r1),((r2>>0)&255u),5532936u);
ST(u8,1,(1454u+r1),((r2>>0)&255u),5532942u);
{pc=LD(u32,4,r4,5532948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f546d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5532960u:goto L546d20;
case 5532978u:goto L546d32;
case 5532992u:goto L546d40;
case 5533001u:goto L546d49;
case 5533017u:goto L546d59;
case 5533026u:goto L546d62;
case 5533050u:goto L546d7a;
case 5533076u:goto L546d94;
default:goto out_flags;}
L546d20:steps+=5;
r0=LD(u32,4,(1156u+r7),5532960u);
{u32 x=r0,y=(LD(u32,4,(1400u+r7),5532966u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5532972u);r4=p;}
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L546d7a;
L546d32:steps+=2;
r6=(1356u+r7);
goto L546d40;
L546d40:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5532992u);r4=p;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5532994u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5533001u,5532996u);r4=p;pc=t;goto out;}
L546d49:steps+=4;
{u32 x=LD(u32,4,(1400u+r7),5533001u),y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1400u+r7),z,5533001u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5533008u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5533010u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5533017u,5533012u);r4=p;pc=t;goto out;}
L546d59:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5533017u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,5533019u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5533026u,5533021u);r4=p;pc=t;goto out;}
L546d62:steps+=5;
{u32 x=LD(u32,4,(1412u+r7),5533026u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1412u+r7),z,5533026u);}
r1=LD(u32,4,(1156u+r7),5533033u);
{u32 x=r1,y=(LD(u32,4,(1400u+r7),5533039u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5532992u;goto out_flags;}goto L546d40;}
L546d7a:steps+=6;
r2=LD(u32,4,(1156u+r7),5533050u);
{u32 x=r2,y=(LD(u32,4,(1400u+r7),5533056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5533062u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5533064u);r4=p;}
r6=(1356u+r7);
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5533076u,5533071u);r4=p;pc=t;goto out;}
L546d94:steps+=5;
r0=LD(u32,4,(1156u+r7),5533076u);
{u32 x=LD(u32,4,(1412u+r7),5533082u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1412u+r7),z,5533082u);}
ST(u32,4,(1400u+r7),r0,5533089u);
{u32 x=LD(u32,4,r4,5533095u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5533096u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f546db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5533104u:goto L546db0;
case 5533113u:goto L546db9;
case 5533141u:goto L546dd5;
case 5533156u:goto L546de4;
case 5533174u:goto L546df6;
case 5533178u:goto L546dfa;
case 5533180u:goto L546dfc;
case 5533185u:goto L546e01;
case 5533206u:goto L546e16;
default:goto out_flags;}
L546db0:steps+=2;
{u32 x=LD(u8,1,(1404u+r7),5533104u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546e16;
L546db9:steps+=7;
r0=LD(u32,4,(1380u+r7),5533113u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5533119u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5533120u);r4=p;}
r6=(1356u+r7);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5533128u);r4=p;}
ST(u32,4,(1416u+r7),r0,5533130u);
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5533141u,5533136u);r4=p;pc=t;goto out;}
L546dd5:steps+=4;
{u32 x=LD(u32,4,(1400u+r7),5533141u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1400u+r7),z,5533141u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5533147u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5533149u);r4=p;}
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5533156u,5533151u);r4=p;pc=t;goto out;}
L546de4:steps+=6;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1405u+r7),((r0>>0)&255u),5533164u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5533170u);r4=p;}
if(zf)goto L546dfa;
L546df6:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5533174u);r4=p;}
goto L546dfc;
L546dfa:steps+=1;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5533178u);r4=p;}
L546dfc:steps+=1;
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5533185u,5533180u);r4=p;pc=t;goto out;}
L546e01:steps+=4;
{u32 x=LD(u32,4,(1412u+r7),5533185u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1412u+r7),z,5533185u);}
ST(u32,4,(1408u+r7),r0,5533192u);
ST(u8,1,(1404u+r7),0u,5533198u);
{u32 x=LD(u32,4,r4,5533205u);r4+=4;r6=x;}
L546e16:steps+=5;
r1=LD(u32,4,(1156u+r7),5533206u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(1400u+r7),5533214u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{pc=LD(u32,4,r4,5533223u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f546e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5533232u:goto L546e30;
case 5533253u:goto L546e45;
case 5533266u:goto L546e52;
case 5533284u:goto L546e64;
case 5533297u:goto L546e71;
case 5533305u:goto L546e79;
case 5533312u:goto L546e80;
case 5533320u:goto L546e88;
case 5533346u:goto L546ea2;
case 5533351u:goto L546ea7;
case 5533360u:goto L546eb0;
case 5533369u:goto L546eb9;
case 5533383u:goto L546ec7;
case 5533387u:goto L546ecb;
case 5533413u:goto L546ee5;
case 5533418u:goto L546eea;
case 5533443u:goto L546f03;
case 5533448u:goto L546f08;
case 5533457u:goto L546f11;
case 5533468u:goto L546f1c;
case 5533505u:goto L546f41;
case 5533510u:goto L546f46;
case 5533519u:goto L546f4f;
case 5533533u:goto L546f5d;
case 5533542u:goto L546f66;
case 5533557u:goto L546f75;
case 5533582u:goto L546f8e;
case 5533587u:goto L546f93;
case 5533596u:goto L546f9c;
case 5533614u:goto L546fae;
case 5533623u:goto L546fb7;
case 5533632u:goto L546fc0;
case 5533645u:goto L546fcd;
case 5533658u:goto L546fda;
case 5533671u:goto L546fe7;
case 5533691u:goto L546ffb;
case 5533696u:goto L547000;
case 5533701u:goto L547005;
case 5533710u:goto L54700e;
case 5533718u:goto L547016;
case 5533735u:goto L547027;
case 5533743u:goto L54702f;
case 5533750u:goto L547036;
case 5533755u:goto L54703b;
case 5533763u:goto L547043;
case 5533776u:goto L547050;
case 5533783u:goto L547057;
case 5533788u:goto L54705c;
case 5533797u:goto L547065;
case 5533809u:goto L547071;
case 5533814u:goto L547076;
case 5533823u:goto L54707f;
case 5533836u:goto L54708c;
case 5533841u:goto L547091;
case 5533850u:goto L54709a;
case 5533863u:goto L5470a7;
case 5533868u:goto L5470ac;
case 5533877u:goto L5470b5;
case 5533894u:goto L5470c6;
case 5533907u:goto L5470d3;
case 5533909u:goto L5470d5;
case 5533922u:goto L5470e2;
case 5533924u:goto L5470e4;
case 5533941u:goto L5470f5;
case 5533943u:goto L5470f7;
case 5533954u:goto L547102;
case 5533971u:goto L547113;
case 5533973u:goto L547115;
case 5533982u:goto L54711e;
case 5533987u:goto L547123;
case 5533998u:goto L54712e;
case 5534007u:goto L547137;
case 5534020u:goto L547144;
default:goto out_flags;}
L546e30:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5533232u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5533233u);r4=p;}
r5=LD(u32,4,(12u+r4),5533234u);
{u32 x=LD(u8,1,(1297u+r5),5533238u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5533245u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5533246u);r4=p;}
if(zf)goto L547144;
L546e45:steps+=2;
{u32 x=LD(u8,1,(833u+r5),5533253u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547144;
L546e52:steps+=3;
r0=LD(u32,4,(1156u+r5),5533266u);
{u32 x=r0,y=(LD(u32,4,(1400u+r5),5533272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547144;
L546e64:steps+=3;
r6=(1356u+r5);
r0=r6;
{u32 t=5706400u,p=r4-4;ST(u32,4,p,5533297u,5533292u);r4=p;pc=t;goto out;}
L546e71:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547144;
L546e79:steps+=2;
r7=r5;
{u32 t=5533104u,p=r4-4;ST(u32,4,p,5533312u,5533307u);r4=p;pc=t;goto out;}
L546e80:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547137;
L546e88:steps+=4;
{u32 x=LD(u8,1,(1405u+r5),5533320u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(1408u+r5),5533327u);
ST(u8,1,(1404u+r5),1u,5533333u);
if(zf)goto L546f46;
L546ea2:steps+=2;
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L546f08;
L546ea7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L547137;
L546eb0:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5533360u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5533362u);r4=p;}
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5533369u,5533364u);r4=p;pc=t;goto out;}
L546eb9:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5533369u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5533373u);r4=p;}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5533383u,5533378u);r4=p;pc=t;goto out;}
L546ec7:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546eea;
L546ecb:steps+=6;
r1=LD(u32,4,(1392u+r5),5533387u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5533393u);r4=p;}
r1=LD(u32,4,(800u+r5),5533394u);
r3=r0;
r0=LD(u32,4,(1396u+r5),5533402u);
{u32 t=5354688u,p=r4-4;ST(u32,4,p,5533413u,5533408u);r4=p;pc=t;goto out;}
L546ee5:steps+=1;
goto L547137;
L546eea:steps+=6;
r2=LD(u32,4,(1392u+r5),5533418u);
r3=LD(u32,4,(1396u+r5),5533424u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533430u);r4=p;}
r0=LD(u32,4,(800u+r5),5533431u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5533437u);r4=p;}
{u32 t=5354512u,p=r4-4;ST(u32,4,p,5533443u,5533438u);r4=p;pc=t;goto out;}
L546f03:steps+=1;
goto L547137;
L546f08:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5533448u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5533450u);r4=p;}
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5533457u,5533452u);r4=p;pc=t;goto out;}
L546f11:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5533457u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5533459u);r4=p;}
r7=r0;
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5533468u,5533463u);r4=p;pc=t;goto out;}
L546f1c:steps+=7;
{u32 x=LD(u32,4,(1392u+r5),5533468u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1392u+r5),z,5533468u);}
r2=LD(u32,4,(1392u+r5),5533474u);
{u32 x=LD(u32,4,(1396u+r5),5533480u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1396u+r5),z,5533480u);}
r1=LD(u32,4,(1396u+r5),5533486u);
r0=r2;
r2=LD(u32,4,(800u+r5),5533494u);
{u32 t=5354960u,p=r4-4;ST(u32,4,p,5533505u,5533500u);r4=p;pc=t;goto out;}
L546f41:steps+=1;
goto L547137;
L546f46:steps+=2;
{u32 x=r0,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L547137;
L546f4f:steps+=2;
r0=LD(u8,1,(5534080u+r0),5533519u);
{pc=LD(u32,4,(5534028u+(r0<<2)),5533526u);if(steps>=X->end)goto out_flags;goto dispatch;}
L546f5d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5533533u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5533535u);r4=p;}
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5533542u,5533537u);r4=p;pc=t;goto out;}
L546f66:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5533542u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5533544u);r4=p;}
ST(u32,4,(1392u+r5),r0,5533546u);
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5533557u,5533552u);r4=p;pc=t;goto out;}
L546f75:steps+=5;
r2=LD(u32,4,(800u+r5),5533557u);
ST(u32,4,(1396u+r5),r0,5533563u);
r1=r0;
r0=LD(u32,4,(1392u+r5),5533571u);
{u32 t=5354960u,p=r4-4;ST(u32,4,p,5533582u,5533577u);r4=p;pc=t;goto out;}
L546f8e:steps+=1;
goto L547137;
L546f93:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5533587u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5533589u);r4=p;}
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5533596u,5533591u);r4=p;pc=t;goto out;}
L546f9c:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r6=r5;
ST(u8,1,(1230u+r5),((r1>>0)&255u),5533603u);
{u32 t=5532736u,p=r4-4;ST(u32,4,p,5533614u,5533609u);r4=p;pc=t;goto out;}
L546fae:steps+=2;
{u32 x=LD(u8,1,(1230u+r5),5533614u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L546fcd;
L546fb7:steps+=2;
{u32 x=LD(u8,1,(835u+r5),5533623u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L546fcd;
L546fc0:steps+=4;
r1=LD(u32,4,(800u+r5),5533632u);
r2=LD(u32,4,(0u+r1),5533638u);
r0=LD(u32,4,(40u+r2),5533640u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5533645u,5533643u);r4=p;pc=t;goto out;}
L546fcd:steps+=2;
{u32 x=LD(u8,1,(1004u+r5),5533645u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547137;
L546fda:steps+=2;
{u32 x=LD(u8,1,(1230u+r5),5533658u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547137;
L546fe7:steps+=6;
r2=LD(u32,4,(0u+r5),5533671u);
r2=LD(u32,4,(144u+r2),5533674u);
r0=(1008u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533686u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5533691u,5533689u);r4=p;pc=t;goto out;}
L546ffb:steps+=1;
goto L547137;
L547000:steps+=1;
{u32 t=5705424u,p=r4-4;ST(u32,4,p,5533701u,5533696u);r4=p;pc=t;goto out;}
L547005:steps+=2;
{u32 x=LD(u8,1,(833u+r5),5533701u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547050;
L54700e:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(1231u+r5),5533710u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547050;
L547016:steps+=6;
ST(u8,1,(1231u+r5),((r0>>0)&255u),5533718u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r5),5533726u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5533729u);r4=p;}
r1=r5;
if(zf)goto L54703b;
L547027:steps+=2;
r2=LD(u32,4,(248u+r0),5533735u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5533743u,5533741u);r4=p;pc=t;goto out;}
L54702f:steps+=2;
r6=r5;
{u32 t=5532736u,p=r4-4;ST(u32,4,p,5533750u,5533745u);r4=p;pc=t;goto out;}
L547036:steps+=1;
goto L547137;
L54703b:steps+=2;
r2=LD(u32,4,(252u+r0),5533755u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5533763u,5533761u);r4=p;pc=t;goto out;}
L547043:steps+=4;
r1=LD(u32,4,(800u+r5),5533763u);
r0=LD(u32,4,(0u+r1),5533769u);
r2=LD(u32,4,(40u+r0),5533771u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5533776u,5533774u);r4=p;pc=t;goto out;}
L547050:steps+=2;
r6=r5;
{u32 t=5532736u,p=r4-4;ST(u32,4,p,5533783u,5533778u);r4=p;pc=t;goto out;}
L547057:steps+=1;
goto L547137;
L54705c:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5533788u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5533790u);r4=p;}
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5533797u,5533792u);r4=p;pc=t;goto out;}
L547065:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533797u);r4=p;}
r0=LD(u32,4,(800u+r5),5533798u);
{u32 t=5355296u,p=r4-4;ST(u32,4,p,5533809u,5533804u);r4=p;pc=t;goto out;}
L547071:steps+=1;
goto L547137;
L547076:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5533814u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5533816u);r4=p;}
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5533823u,5533818u);r4=p;pc=t;goto out;}
L54707f:steps+=3;
r1=r0;
r0=LD(u32,4,(800u+r5),5533825u);
{u32 t=5355408u,p=r4-4;ST(u32,4,p,5533836u,5533831u);r4=p;pc=t;goto out;}
L54708c:steps+=1;
goto L547137;
L547091:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5533841u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5533843u);r4=p;}
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5533850u,5533845u);r4=p;pc=t;goto out;}
L54709a:steps+=3;
r1=r0;
r0=LD(u32,4,(800u+r5),5533852u);
{u32 t=5355472u,p=r4-4;ST(u32,4,p,5533863u,5533858u);r4=p;pc=t;goto out;}
L5470a7:steps+=1;
goto L547137;
L5470ac:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5533868u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5533870u);r4=p;}
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5533877u,5533872u);r4=p;pc=t;goto out;}
L5470b5:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5533884u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5533888u);r4=p;}
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5533894u,5533889u);r4=p;pc=t;goto out;}
L5470c6:steps+=3;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=LD(u32,4,(800u+r5),5533896u);
{u32 t=5355328u,p=r4-4;ST(u32,4,p,5533907u,5533902u);r4=p;pc=t;goto out;}
L5470d3:steps+=1;
goto L547137;
L5470d5:steps+=4;
r2=LD(u32,4,(0u+r5),5533909u);
r0=LD(u32,4,(168u+r2),5533912u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5533922u,5533920u);r4=p;pc=t;goto out;}
L5470e2:steps+=1;
goto L547137;
L5470e4:steps+=5;
r2=LD(u32,4,(0u+r5),5533924u);
r0=LD(u32,4,(48u+r2),5533927u);
r1=r5;
ST(u8,1,(1228u+r5),1u,5533932u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5533941u,5533939u);r4=p;pc=t;goto out;}
L5470f5:steps+=1;
goto L547137;
L5470f7:steps+=2;
r7=LD(u32,4,(800u+r5),5533943u);
{u32 t=5355248u,p=r4-4;ST(u32,4,p,5533954u,5533949u);r4=p;pc=t;goto out;}
L547102:steps+=5;
r2=LD(u32,4,(0u+r5),5533954u);
r0=LD(u32,4,(48u+r2),5533957u);
r1=r5;
ST(u8,1,(1228u+r5),0u,5533962u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5533971u,5533969u);r4=p;pc=t;goto out;}
L547113:steps+=1;
goto L547137;
L547115:steps+=2;
ST(u8,1,(1420u+r5),1u,5533973u);
goto L547137;
L54711e:steps+=1;
{u32 t=5705424u,p=r4-4;ST(u32,4,p,5533987u,5533982u);r4=p;pc=t;goto out;}
L547123:steps+=2;
ST(u8,1,(835u+r5),((r0>>0)&255u),5533987u);
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5533998u,5533993u);r4=p;pc=t;goto out;}
L54712e:steps+=2;
r1=((r0>>0)&255u);
ST(u32,4,(1460u+r5),r1,5534001u);
L547137:steps+=2;
{u32 x=LD(u8,1,(833u+r5),5534007u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5533266u;goto out_flags;}goto L546e52;}
L547144:steps+=5;
{u32 x=LD(u32,4,r4,5534020u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5534021u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5534022u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5534023u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5534024u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5471a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5534112u:goto L5471a0;
case 5534206u:goto L5471fe;
case 5534259u:goto L547233;
case 5534294u:goto L547256;
case 5534339u:goto L547283;
case 5534350u:goto L54728e;
case 5534354u:goto L547292;
case 5534359u:goto L547297;
case 5534365u:goto L54729d;
case 5534369u:goto L5472a1;
case 5534374u:goto L5472a6;
case 5534379u:goto L5472ab;
case 5534384u:goto L5472b0;
case 5534394u:goto L5472ba;
case 5534413u:goto L5472cd;
case 5534422u:goto L5472d6;
case 5534434u:goto L5472e2;
case 5534450u:goto L5472f2;
case 5534499u:goto L547323;
case 5534503u:goto L547327;
case 5534510u:goto L54732e;
case 5534517u:goto L547335;
case 5534526u:goto L54733e;
case 5534531u:goto L547343;
case 5534538u:goto L54734a;
case 5534547u:goto L547353;
case 5534552u:goto L547358;
case 5534568u:goto L547368;
case 5534596u:goto L547384;
case 5534615u:goto L547397;
case 5534625u:goto L5473a1;
case 5534628u:goto L5473a4;
case 5534649u:goto L5473b9;
case 5534677u:goto L5473d5;
case 5534691u:goto L5473e3;
case 5534701u:goto L5473ed;
case 5534704u:goto L5473f0;
case 5534717u:goto L5473fd;
case 5534732u:goto L54740c;
case 5534760u:goto L547428;
case 5534774u:goto L547436;
case 5534784u:goto L547440;
case 5534787u:goto L547443;
case 5534806u:goto L547456;
case 5534824u:goto L547468;
case 5534860u:goto L54748c;
case 5534881u:goto L5474a1;
case 5534897u:goto L5474b1;
case 5534902u:goto L5474b6;
case 5534905u:goto L5474b9;
case 5534910u:goto L5474be;
case 5534915u:goto L5474c3;
case 5534918u:goto L5474c6;
case 5534934u:goto L5474d6;
case 5534963u:goto L5474f3;
case 5534969u:goto L5474f9;
case 5534979u:goto L547503;
case 5534982u:goto L547506;
case 5535009u:goto L547521;
case 5535022u:goto L54752e;
case 5535025u:goto L547531;
case 5535053u:goto L54754d;
case 5535063u:goto L547557;
case 5535066u:goto L54755a;
case 5535085u:goto L54756d;
case 5535095u:goto L547577;
case 5535098u:goto L54757a;
case 5535128u:goto L547598;
case 5535141u:goto L5475a5;
case 5535144u:goto L5475a8;
case 5535174u:goto L5475c6;
case 5535187u:goto L5475d3;
case 5535192u:goto L5475d8;
case 5535195u:goto L5475db;
case 5535210u:goto L5475ea;
case 5535237u:goto L547605;
case 5535243u:goto L54760b;
case 5535253u:goto L547615;
case 5535256u:goto L547618;
case 5535290u:goto L54763a;
case 5535303u:goto L547647;
case 5535306u:goto L54764a;
case 5535327u:goto L54765f;
case 5535358u:goto L54767e;
case 5535376u:goto L547690;
case 5535392u:goto L5476a0;
case 5535397u:goto L5476a5;
case 5535400u:goto L5476a8;
case 5535416u:goto L5476b8;
case 5535445u:goto L5476d5;
case 5535451u:goto L5476db;
case 5535461u:goto L5476e5;
case 5535464u:goto L5476e8;
case 5535488u:goto L547700;
case 5535498u:goto L54770a;
case 5535501u:goto L54770d;
case 5535531u:goto L54772b;
case 5535544u:goto L547738;
case 5535547u:goto L54773b;
case 5535568u:goto L547750;
case 5535599u:goto L54776f;
case 5535617u:goto L547781;
case 5535632u:goto L547790;
case 5535637u:goto L547795;
case 5535640u:goto L547798;
case 5535656u:goto L5477a8;
case 5535685u:goto L5477c5;
case 5535691u:goto L5477cb;
case 5535701u:goto L5477d5;
case 5535704u:goto L5477d8;
case 5535728u:goto L5477f0;
case 5535738u:goto L5477fa;
case 5535741u:goto L5477fd;
case 5535771u:goto L54781b;
case 5535784u:goto L547828;
case 5535787u:goto L54782b;
case 5535808u:goto L547840;
case 5535839u:goto L54785f;
case 5535857u:goto L547871;
case 5535873u:goto L547881;
case 5535878u:goto L547886;
case 5535881u:goto L547889;
case 5535897u:goto L547899;
case 5535926u:goto L5478b6;
case 5535932u:goto L5478bc;
case 5535942u:goto L5478c6;
case 5535945u:goto L5478c9;
case 5535969u:goto L5478e1;
case 5535979u:goto L5478eb;
case 5535982u:goto L5478ee;
case 5536012u:goto L54790c;
case 5536025u:goto L547919;
case 5536028u:goto L54791c;
case 5536049u:goto L547931;
case 5536080u:goto L547950;
case 5536098u:goto L547962;
case 5536114u:goto L547972;
case 5536119u:goto L547977;
case 5536122u:goto L54797a;
case 5536138u:goto L54798a;
case 5536167u:goto L5479a7;
case 5536173u:goto L5479ad;
case 5536183u:goto L5479b7;
case 5536186u:goto L5479ba;
case 5536210u:goto L5479d2;
case 5536220u:goto L5479dc;
case 5536223u:goto L5479df;
case 5536253u:goto L5479fd;
case 5536266u:goto L547a0a;
case 5536269u:goto L547a0d;
case 5536301u:goto L547a2d;
case 5536337u:goto L547a51;
case 5536343u:goto L547a57;
case 5536353u:goto L547a61;
case 5536356u:goto L547a64;
case 5536362u:goto L547a6a;
case 5536377u:goto L547a79;
case 5536390u:goto L547a86;
case 5536393u:goto L547a89;
case 5536458u:goto L547aca;
case 5536468u:goto L547ad4;
case 5536503u:goto L547af7;
default:goto out_flags;}
L5471a0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5534112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5534118u);r4=p;}
{u32 x=7825355u,p=r4-4;ST(u32,4,p,x,5534120u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5534125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534131u);r4=p;}
{u32 x=r4,y=(216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5534138u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r4),r0,5534145u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5534152u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5534153u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5534154u);r4=p;}
r0=LD(u32,4,(8474856u),5534155u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534162u);r4=p;}
r0=(232u+r4);
ST(u32,4,(0u+X->fs),r0,5534170u);
r3=r1;
r1=LD(u32,4,(876u+r3),5534178u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,5534186u);
ST(u32,4,(128u+r4),r0,5534190u);
{u32 x=LD(u32,4,(92u+r1),5534197u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r3,5534200u);
if(zf)goto L547233;
L5471fe:steps+=16;
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5534213u);r4=p;}
ST(u32,4,(100u+r4),r0,5534214u);
r2=(96u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5534222u);r4=p;}
ST(u32,4,(108u+r4),r0,5534223u);
ST(u32,4,(112u+r4),r0,5534227u);
ST(u32,4,(116u+r4),r0,5534231u);
ST(u32,4,(104u+r4),16384u,5534235u);
r0=LD(u32,4,(92u+r1),5534243u);
r1=LD(u32,4,(0u+r0),5534246u);
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5534252u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534253u);r4=p;}
r0=LD(u32,4,(92u+r1),5534254u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5534259u,5534257u);r4=p;pc=t;goto out;}
L547233:steps+=7;
r0=LD(u32,4,(1080u+r3),5534259u);
r7=LD(u32,4,(0u+r0),5534265u);
{u32 x=r3,y=(1076u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r3;
ST(u32,4,(164u+r4),r7,5534275u);
ST(u32,4,(160u+r4),r6,5534282u);
{u32 t=5612752u,p=r4-4;ST(u32,4,p,5534294u,5534289u);r4=p;pc=t;goto out;}
L547256:steps+=12;
ST(u32,4,(56u+r4),r0,5534294u);
ST(u8,1,(25u+r0),1u,5534298u);
r0=LD(u32,4,(56u+r4),5534302u);
ST(u32,4,(4u+r0),r0,5534306u);
r0=LD(u32,4,(56u+r4),5534309u);
ST(u32,4,(0u+r0),r0,5534313u);
r0=LD(u32,4,(56u+r4),5534315u);
ST(u32,4,(8u+r0),r0,5534319u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5534324u);
ST(u32,4,(240u+r4),r0,5534328u);
ST(u32,4,(20u+r4),r0,5534335u);
L547283:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5534341u);
ST(u32,4,(100u+r4),r1,5534344u);
if(zf)goto L547292;
L54728e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547297;
L547292:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5534359u,5534354u);r4=p;pc=t;goto out;}
L547297:steps+=2;
{u32 x=r7,y=(LD(u32,4,(100u+r4),5534359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5472f2;
L54729d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5472a6;
L5472a1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5534374u,5534369u);r4=p;pc=t;goto out;}
L5472a6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5534374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5472b0;
L5472ab:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5534384u,5534379u);r4=p;pc=t;goto out;}
L5472b0:steps+=4;
r7=LD(u32,4,(12u+r7),5534384u);
r6=LD(u32,4,(64u+r7),5534387u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5472d6;
L5472ba:steps+=5;
r2=LD(u32,4,(48u+r6),5534394u);
{u32 x=LD(u32,4,(20u+r4),5534397u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5534397u);}
r1=(60u+r6);
r0=(52u+r4);
{u32 t=5573856u,p=r4-4;ST(u32,4,p,5534413u,5534408u);r4=p;pc=t;goto out;}
L5472cd:steps+=3;
{u32 x=LD(u32,4,(0u+r0),5534413u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5534413u);}
r1=LD(u32,4,(48u+r6),5534416u);
{u32 x=LD(u32,4,(4u+r0),5534419u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,5534419u);}
L5472d6:steps+=2;
r6=(160u+r4);
{u32 t=5294720u,p=r4-4;ST(u32,4,p,5534434u,5534429u);r4=p;pc=t;goto out;}
L5472e2:steps+=3;
r7=LD(u32,4,(164u+r4),5534434u);
r6=LD(u32,4,(160u+r4),5534441u);
{if(steps>=X->end){pc=5534339u;goto out_flags;}goto L547283;}
L5472f2:steps+=7;
ST(u32,4,(220u+r4),15u,5534450u);
ST(u32,4,(216u+r4),0u,5534461u);
ST(u8,1,(200u+r4),0u,5534472u);
r7=LD(u32,4,(124u+r4),5534480u);
r0=r7;
ST(u8,1,(240u+r4),1u,5534486u);
{u32 t=5563424u,p=r4-4;ST(u32,4,p,5534499u,5534494u);r4=p;pc=t;goto out;}
L547323:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54732e;
L547327:steps+=2;
r2=8105068u;
goto L547343;
L54732e:steps+=2;
r0=r7;
{u32 t=5563392u,p=r4-4;ST(u32,4,p,5534517u,5534512u);r4=p;pc=t;goto out;}
L547335:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=8105080u;
if(!zf)goto L547343;
L54733e:steps+=1;
r2=8105092u;
L547343:steps+=2;
r1=r7;
{u32 t=5563376u,p=r4-4;ST(u32,4,p,5534538u,5534533u);r4=p;pc=t;goto out;}
L54734a:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=8105104u;
if(!zf)goto L547358;
L547353:steps+=1;
r0=8105108u;
L547358:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5534552u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534553u);r4=p;}
{u32 x=8105112u,p=r4-4;ST(u32,4,p,x,5534554u);r4=p;}
r6=(36u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5534568u,5534563u);r4=p;pc=t;goto out;}
L547368:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5534571u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5534573u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534575u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),2u,5534583u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5534596u,5534591u);r4=p;pc=t;goto out;}
L547384:steps+=4;
r3=16u;
ST(u8,1,(240u+r4),1u,5534601u);
{u32 x=LD(u32,4,(48u+r4),5534609u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5473a4;
L547397:steps+=3;
r2=LD(u32,4,(28u+r4),5534615u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5534619u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5534625u,5534620u);r4=p;pc=t;goto out;}
L5473a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5473a4:steps+=5;
r0=LD(u32,4,(1084u+r7),5534628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534634u);r4=p;}
{u32 x=8105156u,p=r4-4;ST(u32,4,p,x,5534635u);r4=p;}
r6=(32u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5534649u,5534644u);r4=p;pc=t;goto out;}
L5473b9:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5534652u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5534654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534656u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),3u,5534664u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5534677u,5534672u);r4=p;pc=t;goto out;}
L5473d5:steps+=3;
ST(u8,1,(240u+r4),1u,5534677u);
{u32 x=LD(u32,4,(48u+r4),5534685u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5473f0;
L5473e3:steps+=3;
r0=LD(u32,4,(28u+r4),5534691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534695u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5534701u,5534696u);r4=p;pc=t;goto out;}
L5473ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5473f0:steps+=4;
r1=LD(u32,4,(1204u+r7),5534704u);
r2=LD(u32,4,(0u+r1),5534710u);
r0=LD(u32,4,(68u+r2),5534712u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5534717u,5534715u);r4=p;pc=t;goto out;}
L5473fd:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534717u);r4=p;}
{u32 x=8105176u,p=r4-4;ST(u32,4,p,x,5534718u);r4=p;}
r6=(32u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5534732u,5534727u);r4=p;pc=t;goto out;}
L54740c:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5534735u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5534737u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534739u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),4u,5534747u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5534760u,5534755u);r4=p;pc=t;goto out;}
L547428:steps+=3;
ST(u8,1,(240u+r4),1u,5534760u);
{u32 x=LD(u32,4,(48u+r4),5534768u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547443;
L547436:steps+=3;
r1=LD(u32,4,(28u+r4),5534774u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5534778u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5534784u,5534779u);r4=p;pc=t;goto out;}
L547440:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L547443:steps+=4;
r1=LD(u32,4,(92u+r4),5534787u);
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(132u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5534806u,5534801u);r4=p;pc=t;goto out;}
L547456:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534806u);r4=p;}
r6=(28u+r4);
ST(u8,1,(244u+r4),5u,5534811u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5534824u,5534819u);r4=p;pc=t;goto out;}
L547468:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
ST(u8,1,(240u+r4),6u,5534829u);
r1=LD(u32,4,(92u+r4),5534837u);
{u32 x=r1,y=(LD(u32,4,(128u+r4),5534841u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(64u+r4);
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5534860u,5534855u);r4=p;pc=t;goto out;}
L54748c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534860u);r4=p;}
r6=(172u+r4);
ST(u8,1,(244u+r4),7u,5534868u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5534881u,5534876u);r4=p;pc=t;goto out;}
L5474a1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(240u+r4),8u,5534884u);
{u32 x=LD(u32,4,(24u+r7),5534892u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5474b6;
L5474b1:steps+=2;
r7=LD(u32,4,(4u+r7),5534897u);
goto L5474b9;
L5474b6:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5474b9:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5534905u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5474c3;
L5474be:steps+=2;
r0=LD(u32,4,(4u+r0),5534910u);
goto L5474c6;
L5474c3:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5474c6:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5534918u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534919u);r4=p;}
{u32 x=8105196u,p=r4-4;ST(u32,4,p,x,5534920u);r4=p;}
r6=(108u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5534934u,5534929u);r4=p;pc=t;goto out;}
L5474d6:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5534937u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5534941u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5534942u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),9u,5534950u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5534963u,5534958u);r4=p;pc=t;goto out;}
L5474f3:steps+=2;
{u32 x=LD(u32,4,(120u+r4),5534963u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547506;
L5474f9:steps+=3;
r2=LD(u32,4,(100u+r4),5534969u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5534973u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5534979u,5534974u);r4=p;pc=t;goto out;}
L547503:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L547506:steps+=6;
{u32 x=LD(u32,4,(192u+r4),5534982u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(120u+r4),r6,5534994u);
ST(u32,4,(116u+r4),r7,5534998u);
ST(u8,1,(100u+r4),0u,5535002u);
if(cf)goto L547531;
L547521:steps+=3;
r0=LD(u32,4,(172u+r4),5535009u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535016u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5535022u,5535017u);r4=p;pc=t;goto out;}
L54752e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L547531:steps+=5;
{u32 x=LD(u32,4,(88u+r4),5535025u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),r6,5535029u);
ST(u32,4,(188u+r4),r7,5535036u);
ST(u8,1,(172u+r4),0u,5535043u);
if(cf)goto L54755a;
L54754d:steps+=3;
r1=LD(u32,4,(68u+r4),5535053u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5535057u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5535063u,5535058u);r4=p;pc=t;goto out;}
L547557:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54755a:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5535066u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r6,5535070u);
ST(u32,4,(84u+r4),r7,5535074u);
ST(u8,1,(68u+r4),0u,5535078u);
if(cf)goto L54757a;
L54756d:steps+=3;
r2=LD(u32,4,(28u+r4),5535085u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5535089u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5535095u,5535090u);r4=p;pc=t;goto out;}
L547577:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54757a:steps+=6;
ST(u8,1,(240u+r4),1u,5535098u);
{u32 x=LD(u32,4,(156u+r4),5535106u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5535113u);
ST(u32,4,(44u+r4),r7,5535117u);
ST(u8,1,(28u+r4),0u,5535121u);
if(cf)goto L5475a8;
L547598:steps+=3;
r0=LD(u32,4,(136u+r4),5535128u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535135u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5535141u,5535136u);r4=p;pc=t;goto out;}
L5475a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5475a8:steps+=8;
r0=LD(u32,4,(20u+r4),5535144u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(10u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(132u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5535174u,5535169u);r4=p;pc=t;goto out;}
L5475c6:steps+=3;
ST(u8,1,(240u+r4),10u,5535174u);
{u32 x=LD(u32,4,(24u+r0),5535182u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5475d8;
L5475d3:steps+=2;
r0=LD(u32,4,(4u+r0),5535187u);
goto L5475db;
L5475d8:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5475db:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535195u);r4=p;}
{u32 x=8105224u,p=r4-4;ST(u32,4,p,x,5535196u);r4=p;}
r6=(32u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5535210u,5535205u);r4=p;pc=t;goto out;}
L5475ea:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5535213u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5535215u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535216u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),11u,5535224u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5535237u,5535232u);r4=p;pc=t;goto out;}
L547605:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5535237u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547618;
L54760b:steps+=3;
r1=LD(u32,4,(28u+r4),5535243u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5535247u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5535253u,5535248u);r4=p;pc=t;goto out;}
L547615:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L547618:steps+=6;
ST(u8,1,(240u+r4),1u,5535256u);
{u32 x=LD(u32,4,(156u+r4),5535264u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5535271u);
ST(u32,4,(44u+r4),r7,5535279u);
ST(u8,1,(28u+r4),0u,5535283u);
if(cf)goto L54764a;
L54763a:steps+=3;
r2=LD(u32,4,(136u+r4),5535290u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5535297u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5535303u,5535298u);r4=p;pc=t;goto out;}
L547647:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54764a:steps+=4;
r1=(20u+r4);
r0=(52u+r4);
ST(u32,4,(20u+r4),1u,5535314u);
{u32 t=5573856u,p=r4-4;ST(u32,4,p,5535327u,5535322u);r4=p;pc=t;goto out;}
L54765f:steps+=9;
r7=LD(u32,4,(0u+r0),5535327u);
r0=LD(u32,4,(4u+r0),5535329u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(10u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(132u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5535358u,5535353u);r4=p;pc=t;goto out;}
L54767e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535358u);r4=p;}
r6=(68u+r4);
ST(u8,1,(244u+r4),12u,5535363u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5535376u,5535371u);r4=p;pc=t;goto out;}
L547690:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(240u+r4),13u,5535379u);
{u32 x=LD(u32,4,(24u+r0),5535387u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5476a5;
L5476a0:steps+=2;
r0=LD(u32,4,(4u+r0),5535392u);
goto L5476a8;
L5476a5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5476a8:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535400u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5535401u);r4=p;}
{u32 x=8105248u,p=r4-4;ST(u32,4,p,x,5535402u);r4=p;}
r6=(36u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5535416u,5535411u);r4=p;pc=t;goto out;}
L5476b8:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5535419u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5535423u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535424u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),14u,5535432u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5535445u,5535440u);r4=p;pc=t;goto out;}
L5476d5:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5535445u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5476e8;
L5476db:steps+=3;
r0=LD(u32,4,(28u+r4),5535451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535455u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5535461u,5535456u);r4=p;pc=t;goto out;}
L5476e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5476e8:steps+=6;
{u32 x=LD(u32,4,(88u+r4),5535464u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(48u+r4),r6,5535473u);
ST(u32,4,(44u+r4),r7,5535477u);
ST(u8,1,(28u+r4),0u,5535481u);
if(cf)goto L54770d;
L547700:steps+=3;
r1=LD(u32,4,(68u+r4),5535488u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5535492u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5535498u,5535493u);r4=p;pc=t;goto out;}
L54770a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54770d:steps+=6;
ST(u8,1,(240u+r4),1u,5535501u);
{u32 x=LD(u32,4,(156u+r4),5535509u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r6,5535516u);
ST(u32,4,(84u+r4),r7,5535520u);
ST(u8,1,(68u+r4),0u,5535524u);
if(cf)goto L54773b;
L54772b:steps+=3;
r2=LD(u32,4,(136u+r4),5535531u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5535538u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5535544u,5535539u);r4=p;pc=t;goto out;}
L547738:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54773b:steps+=4;
r1=(20u+r4);
r0=(52u+r4);
ST(u32,4,(20u+r4),2u,5535555u);
{u32 t=5573856u,p=r4-4;ST(u32,4,p,5535568u,5535563u);r4=p;pc=t;goto out;}
L547750:steps+=9;
r7=LD(u32,4,(0u+r0),5535568u);
r0=LD(u32,4,(4u+r0),5535570u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(10u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(132u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5535599u,5535594u);r4=p;pc=t;goto out;}
L54776f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535599u);r4=p;}
r6=(68u+r4);
ST(u8,1,(244u+r4),15u,5535604u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5535617u,5535612u);r4=p;pc=t;goto out;}
L547781:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(240u+r4),((r3>>0)&255u),5535620u);
{u32 x=LD(u32,4,(24u+r0),5535627u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547795;
L547790:steps+=2;
r0=LD(u32,4,(4u+r0),5535632u);
goto L547798;
L547795:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L547798:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535640u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5535641u);r4=p;}
{u32 x=8105272u,p=r4-4;ST(u32,4,p,x,5535642u);r4=p;}
r6=(36u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5535656u,5535651u);r4=p;pc=t;goto out;}
L5477a8:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5535659u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5535663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535664u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),17u,5535672u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5535685u,5535680u);r4=p;pc=t;goto out;}
L5477c5:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5535685u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5477d8;
L5477cb:steps+=3;
r0=LD(u32,4,(28u+r4),5535691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535695u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5535701u,5535696u);r4=p;pc=t;goto out;}
L5477d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5477d8:steps+=6;
{u32 x=LD(u32,4,(88u+r4),5535704u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(48u+r4),r7,5535713u);
ST(u32,4,(44u+r4),r6,5535717u);
ST(u8,1,(28u+r4),0u,5535721u);
if(cf)goto L5477fd;
L5477f0:steps+=3;
r1=LD(u32,4,(68u+r4),5535728u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5535732u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5535738u,5535733u);r4=p;pc=t;goto out;}
L5477fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5477fd:steps+=6;
ST(u8,1,(240u+r4),1u,5535741u);
{u32 x=LD(u32,4,(156u+r4),5535749u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,5535756u);
ST(u32,4,(84u+r4),r6,5535760u);
ST(u8,1,(68u+r4),0u,5535764u);
if(cf)goto L54782b;
L54781b:steps+=3;
r2=LD(u32,4,(136u+r4),5535771u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5535778u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5535784u,5535779u);r4=p;pc=t;goto out;}
L547828:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54782b:steps+=4;
r1=(20u+r4);
r0=(52u+r4);
ST(u32,4,(20u+r4),4u,5535795u);
{u32 t=5573856u,p=r4-4;ST(u32,4,p,5535808u,5535803u);r4=p;pc=t;goto out;}
L547840:steps+=9;
r7=LD(u32,4,(0u+r0),5535808u);
r0=LD(u32,4,(4u+r0),5535810u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(10u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(132u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5535839u,5535834u);r4=p;pc=t;goto out;}
L54785f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535839u);r4=p;}
r6=(68u+r4);
ST(u8,1,(244u+r4),18u,5535844u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5535857u,5535852u);r4=p;pc=t;goto out;}
L547871:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(240u+r4),19u,5535860u);
{u32 x=LD(u32,4,(24u+r0),5535868u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547886;
L547881:steps+=2;
r0=LD(u32,4,(4u+r0),5535873u);
goto L547889;
L547886:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L547889:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535881u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5535882u);r4=p;}
{u32 x=8105296u,p=r4-4;ST(u32,4,p,x,5535883u);r4=p;}
r6=(36u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5535897u,5535892u);r4=p;pc=t;goto out;}
L547899:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5535900u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5535904u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535905u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),20u,5535913u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5535926u,5535921u);r4=p;pc=t;goto out;}
L5478b6:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5535926u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5478c9;
L5478bc:steps+=3;
r0=LD(u32,4,(28u+r4),5535932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5535936u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5535942u,5535937u);r4=p;pc=t;goto out;}
L5478c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5478c9:steps+=6;
{u32 x=LD(u32,4,(88u+r4),5535945u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(48u+r4),r7,5535954u);
ST(u32,4,(44u+r4),r6,5535958u);
ST(u8,1,(28u+r4),0u,5535962u);
if(cf)goto L5478ee;
L5478e1:steps+=3;
r1=LD(u32,4,(68u+r4),5535969u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5535973u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5535979u,5535974u);r4=p;pc=t;goto out;}
L5478eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5478ee:steps+=6;
ST(u8,1,(240u+r4),1u,5535982u);
{u32 x=LD(u32,4,(156u+r4),5535990u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,5535997u);
ST(u32,4,(84u+r4),r6,5536001u);
ST(u8,1,(68u+r4),0u,5536005u);
if(cf)goto L54791c;
L54790c:steps+=3;
r2=LD(u32,4,(136u+r4),5536012u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5536019u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5536025u,5536020u);r4=p;pc=t;goto out;}
L547919:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54791c:steps+=4;
r1=(20u+r4);
r0=(52u+r4);
ST(u32,4,(20u+r4),8u,5536036u);
{u32 t=5573856u,p=r4-4;ST(u32,4,p,5536049u,5536044u);r4=p;pc=t;goto out;}
L547931:steps+=9;
r7=LD(u32,4,(0u+r0),5536049u);
r0=LD(u32,4,(4u+r0),5536051u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(10u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(132u+r4);
{u32 t=5692624u,p=r4-4;ST(u32,4,p,5536080u,5536075u);r4=p;pc=t;goto out;}
L547950:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536080u);r4=p;}
r6=(68u+r4);
ST(u8,1,(244u+r4),21u,5536085u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5536098u,5536093u);r4=p;pc=t;goto out;}
L547962:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(240u+r4),22u,5536101u);
{u32 x=LD(u32,4,(24u+r0),5536109u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547977;
L547972:steps+=2;
r0=LD(u32,4,(4u+r0),5536114u);
goto L54797a;
L547977:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54797a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536122u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5536123u);r4=p;}
{u32 x=8105320u,p=r4-4;ST(u32,4,p,x,5536124u);r4=p;}
r6=(36u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5536138u,5536133u);r4=p;pc=t;goto out;}
L54798a:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5536141u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5536145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536146u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),23u,5536154u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5536167u,5536162u);r4=p;pc=t;goto out;}
L5479a7:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5536167u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5479ba;
L5479ad:steps+=3;
r0=LD(u32,4,(28u+r4),5536173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536177u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5536183u,5536178u);r4=p;pc=t;goto out;}
L5479b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5479ba:steps+=6;
{u32 x=LD(u32,4,(88u+r4),5536186u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(48u+r4),r7,5536195u);
ST(u32,4,(44u+r4),r6,5536199u);
ST(u8,1,(28u+r4),0u,5536203u);
if(cf)goto L5479df;
L5479d2:steps+=3;
r1=LD(u32,4,(68u+r4),5536210u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536214u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5536220u,5536215u);r4=p;pc=t;goto out;}
L5479dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5479df:steps+=6;
ST(u8,1,(240u+r4),1u,5536223u);
{u32 x=LD(u32,4,(156u+r4),5536231u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,5536238u);
ST(u32,4,(84u+r4),r6,5536242u);
ST(u8,1,(68u+r4),0u,5536246u);
if(cf)goto L547a0d;
L5479fd:steps+=3;
r2=LD(u32,4,(136u+r4),5536253u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5536260u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5536266u,5536261u);r4=p;pc=t;goto out;}
L547a0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L547a0d:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5536269u);r4=p;}
{u32 x=8105344u,p=r4-4;ST(u32,4,p,x,5536271u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),r7,5536280u);
ST(u32,4,(124u+r4),r6,5536287u);
ST(u8,1,(108u+r4),0u,5536291u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5536301u,5536296u);r4=p;pc=t;goto out;}
L547a2d:steps+=11;
r6=LD(u32,4,(124u+r4),5536301u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5536305u);r4=p;}
ST(u8,1,(244u+r4),24u,5536307u);
r0=LD(u32,4,(0u+r6),5536315u);
r0=LD(u32,4,(120u+r0),5536317u);
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536324u);r4=p;}
r2=(204u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5536332u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5536337u,5536335u);r4=p;pc=t;goto out;}
L547a51:steps+=2;
{u32 x=LD(u32,4,(120u+r4),5536337u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547a64;
L547a57:steps+=3;
r1=LD(u32,4,(100u+r4),5536343u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536347u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5536353u,5536348u);r4=p;pc=t;goto out;}
L547a61:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L547a64:steps+=1;
{u32 t=LD(u32,4,(7963840u),5536356u),p=r4-4;ST(u32,4,p,5536362u,5536356u);r4=p;pc=t;goto out;}
L547a6a:steps+=3;
{u32 x=LD(u32,4,(220u+r4),5536362u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1140u+r6),r0,5536369u);
if(cf)goto L547a89;
L547a79:steps+=3;
r2=LD(u32,4,(200u+r4),5536377u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5536384u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5536390u,5536385u);r4=p;pc=t;goto out;}
L547a86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L547a89:steps+=16;
ST(u32,4,(240u+r4),4294967295u,5536393u);
r0=LD(u32,4,(56u+r4),5536404u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536408u);r4=p;}
r1=(56u+r4);
ST(u32,4,(224u+r4),r7,5536413u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536420u);r4=p;}
ST(u32,4,(224u+r4),0u,5536421u);
ST(u8,1,(208u+r4),0u,5536432u);
r2=LD(u32,4,(0u+r0),5536440u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5536442u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5536445u);r4=p;}
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536450u);r4=p;}
r7=r1;
{u32 t=5597968u,p=r4-4;ST(u32,4,p,5536458u,5536453u);r4=p;pc=t;goto out;}
L547aca:steps+=3;
r1=LD(u32,4,(56u+r4),5536458u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536462u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5536468u,5536463u);r4=p;pc=t;goto out;}
L547ad4:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(232u+r4),5536471u);
ST(u32,4,(0u+X->fs),r1,5536478u);
{u32 x=LD(u32,4,r4,5536485u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5536486u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5536487u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5536488u);r4+=4;r3=x;}
r1=LD(u32,4,(208u+r4),5536489u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5536503u,5536498u);r4=p;pc=t;goto out;}
L547af7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5536505u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5536506u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f547b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5536512u:goto L547b00;
case 5536543u:goto L547b1f;
case 5536552u:goto L547b28;
default:goto out_flags;}
L547b00:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5536512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5536521u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5536524u);
r1=LD(u32,4,(0u+r0),5536527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536529u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5536530u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536531u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5536532u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536537u);r4=p;}
{u32 t=5597968u,p=r4-4;ST(u32,4,p,5536543u,5536538u);r4=p;pc=t;goto out;}
L547b1f:steps+=3;
r1=LD(u32,4,(4u+r7),5536543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536546u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5536552u,5536547u);r4=p;pc=t;goto out;}
L547b28:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5536557u);
ST(u32,4,(8u+r7),r0,5536560u);
{u32 x=LD(u32,4,r4,5536563u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5536566u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5536567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f547b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5536576u:goto L547b40;
case 5536586u:goto L547b4a;
case 5536594u:goto L547b52;
case 5536599u:goto L547b57;
case 5536604u:goto L547b5c;
default:goto out_flags;}
L547b40:steps+=3;
r0=LD(u32,4,(4u+r4),5536576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536580u);r4=p;}
{u32 t=7559555u,p=r4-4;ST(u32,4,p,5536586u,5536581u);r4=p;pc=t;goto out;}
L547b4a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547b5c;
L547b52:steps+=2;
{u32 x=r0,y=(114u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547b5c;
L547b57:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5536601u);r4+=8;goto out;}
L547b5c:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5536606u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f547b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5536624u:goto L547b70;
case 5536697u:goto L547bb9;
case 5536708u:goto L547bc4;
case 5536713u:goto L547bc9;
case 5536729u:goto L547bd9;
case 5536752u:goto L547bf0;
case 5536760u:goto L547bf8;
case 5536775u:goto L547c07;
case 5536782u:goto L547c0e;
case 5536794u:goto L547c1a;
case 5536804u:goto L547c24;
case 5536828u:goto L547c3c;
case 5536837u:goto L547c45;
case 5536856u:goto L547c58;
case 5536863u:goto L547c5f;
case 5536876u:goto L547c6c;
case 5536883u:goto L547c73;
case 5536892u:goto L547c7c;
case 5536897u:goto L547c81;
case 5536916u:goto L547c94;
case 5536933u:goto L547ca5;
case 5536961u:goto L547cc1;
case 5536990u:goto L547cde;
case 5536999u:goto L547ce7;
case 5537008u:goto L547cf0;
case 5537014u:goto L547cf6;
case 5537027u:goto L547d03;
case 5537032u:goto L547d08;
case 5537039u:goto L547d0f;
case 5537044u:goto L547d14;
case 5537049u:goto L547d19;
case 5537065u:goto L547d29;
case 5537070u:goto L547d2e;
case 5537077u:goto L547d35;
case 5537082u:goto L547d3a;
case 5537089u:goto L547d41;
case 5537098u:goto L547d4a;
case 5537103u:goto L547d4f;
case 5537112u:goto L547d58;
case 5537119u:goto L547d5f;
case 5537124u:goto L547d64;
case 5537129u:goto L547d69;
case 5537134u:goto L547d6e;
case 5537148u:goto L547d7c;
case 5537171u:goto L547d93;
case 5537185u:goto L547da1;
case 5537190u:goto L547da6;
case 5537193u:goto L547da9;
case 5537203u:goto L547db3;
case 5537232u:goto L547dd0;
case 5537241u:goto L547dd9;
case 5537253u:goto L547de5;
case 5537262u:goto L547dee;
case 5537269u:goto L547df5;
case 5537271u:goto L547df7;
case 5537302u:goto L547e16;
default:goto out_flags;}
L547b70:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5536624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5536630u);r4=p;}
{u32 x=7906215u,p=r4-4;ST(u32,4,p,x,5536632u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5536637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536643u);r4=p;}
{u32 x=r4,y=(668u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5536650u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(660u+r4),r0,5536657u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5536664u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5536665u);r4=p;}
r0=LD(u32,4,(8474856u),5536666u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536673u);r4=p;}
r0=(680u+r4);
ST(u32,4,(0u+X->fs),r0,5536681u);
r0=LD(u32,4,(8u+r5),5536687u);
{u32 x=r0,y=(82u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!zf)goto L547bc4;
L547bb9:steps+=2;
r0=LD(u32,4,(800u+r6),5536697u);
goto L547df5;
L547bc4:steps+=2;
{u32 x=r0,y=(114u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547c3c;
L547bc9:steps+=4;
r1=LD(u32,4,(800u+r6),5536713u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(260u+r1),5536721u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547bf8;
L547bd9:steps+=4;
{u32 x=LD(u32,4,(1264u+r6),5536729u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1264u+r6),z,5536729u);}
{u32 x=LD(u32,4,(1264u+r6),5536736u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1260u+r6),1u,5536743u);
if((sf^of))goto L547c07;
L547bf0:steps+=2;
ST(u32,4,(1264u+r6),r3,5536752u);
goto L547c07;
L547bf8:steps+=3;
{u32 x=LD(u8,1,(1260u+r6),5536760u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(1260u+r6),((r2>>0)&255u),5536769u);
L547c07:steps+=3;
r0=LD(u32,4,(0u+r1),5536775u);
r2=LD(u32,4,(40u+r0),5536777u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5536782u,5536780u);r4=p;pc=t;goto out;}
L547c0e:steps+=2;
{u32 x=LD(u8,1,(1260u+r6),5536782u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547df5;
L547c1a:steps+=2;
r0=8761040u;
{u32 t=5662192u,p=r4-4;ST(u32,4,p,5536804u,5536799u);r4=p;pc=t;goto out;}
L547c24:steps+=4;
ST(u32,4,(8542860u),r3,5536804u);
ST(u32,4,(8542864u),r3,5536810u);
ST(u8,1,(8546746u),1u,5536816u);
goto L547df5;
L547c3c:steps+=2;
{u32 x=r0,y=(119u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547d0f;
L547c45:steps+=3;
r0=LD(u32,4,(800u+r6),5536837u);
{u32 x=LD(u8,1,(260u+r0),5536843u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547d03;
L547c58:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5536856u);r4=p;}
{u32 t=5563376u,p=r4-4;ST(u32,4,p,5536863u,5536858u);r4=p;pc=t;goto out;}
L547c5f:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536868u);r4=p;}
r1=r6;
{u32 t=5563568u,p=r4-4;ST(u32,4,p,5536876u,5536871u);r4=p;pc=t;goto out;}
L547c6c:steps+=2;
r1=r6;
{u32 t=5563376u,p=r4-4;ST(u32,4,p,5536883u,5536878u);r4=p;pc=t;goto out;}
L547c73:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=8105356u;
if(!zf)goto L547c81;
L547c7c:steps+=1;
r0=8105360u;
L547c81:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536897u);r4=p;}
r2=(160u+r4);
{u32 x=8105364u,p=r4-4;ST(u32,4,p,x,5536905u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5536910u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5536916u,5536911u);r4=p;pc=t;goto out;}
L547c94:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8105376u,p=r4-4;ST(u32,4,p,x,5536919u);r4=p;}
r1=(76u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5536933u,5536928u);r4=p;pc=t;goto out;}
L547ca5:steps+=5;
r0=(156u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536940u);r4=p;}
r1=(104u+r4);
ST(u32,4,(692u+r4),0u,5536945u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5536961u,5536956u);r4=p;pc=t;goto out;}
L547cc1:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5536961u);r4=p;}
r0=(76u+r4);
ST(u8,1,(692u+r4),1u,5536967u);
r2=LD(u32,4,(0u+r6),5536975u);
r2=LD(u32,4,(120u+r2),5536977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5536980u);r4=p;}
r1=(108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5536985u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5536990u,5536988u);r4=p;pc=t;goto out;}
L547cde:steps+=2;
r1=(100u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5536999u,5536994u);r4=p;pc=t;goto out;}
L547ce7:steps+=2;
r1=(72u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5537008u,5537003u);r4=p;pc=t;goto out;}
L547cf0:steps+=1;
{u32 t=LD(u32,4,(7963840u),5537008u),p=r4-4;ST(u32,4,p,5537014u,5537008u);r4=p;pc=t;goto out;}
L547cf6:steps+=3;
ST(u32,4,(1140u+r6),r0,5537014u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L547df7;
L547d03:steps+=1;
{u32 t=5534112u,p=r4-4;ST(u32,4,p,5537032u,5537027u);r4=p;pc=t;goto out;}
L547d08:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L547df7;
L547d0f:steps+=2;
{u32 x=r0,y=(121u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5537032u;goto out_flags;}goto L547d08;}
L547d14:steps+=2;
{u32 x=r0,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547d41;
L547d19:steps+=4;
r0=LD(u32,4,(800u+r6),5537049u);
{u32 x=LD(u8,1,(260u+r0),5537055u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5537062u);r4=p;}
if(zf)goto L547d35;
L547d29:steps+=1;
{u32 t=5498400u,p=r4-4;ST(u32,4,p,5537070u,5537065u);r4=p;pc=t;goto out;}
L547d2e:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L547df7;
L547d35:steps+=1;
{u32 t=5497440u,p=r4-4;ST(u32,4,p,5537082u,5537077u);r4=p;pc=t;goto out;}
L547d3a:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L547df7;
L547d41:steps+=2;
{u32 x=r0,y=(113u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547df5;
L547d4a:steps+=1;
{u32 t=5663136u,p=r4-4;ST(u32,4,p,5537103u,5537098u);r4=p;pc=t;goto out;}
L547d4f:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547d69;
L547d58:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5537112u);r4=p;}
{u32 t=5491904u,p=r4-4;ST(u32,4,p,5537119u,5537114u);r4=p;pc=t;goto out;}
L547d5f:steps+=1;
{u32 t=5663152u,p=r4-4;ST(u32,4,p,5537124u,5537119u);r4=p;pc=t;goto out;}
L547d64:steps+=1;
goto L547df5;
L547d69:steps+=1;
{u32 t=5663248u,p=r4-4;ST(u32,4,p,5537134u,5537129u);r4=p;pc=t;goto out;}
L547d6e:steps+=3;
{u32 x=8105388u,p=r4-4;ST(u32,4,p,x,5537134u);r4=p;}
r1=(48u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5537148u,5537143u);r4=p;pc=t;goto out;}
L547d7c:steps+=3;
r3=(128u+r4);
ST(u32,4,(688u+r4),2u,5537155u);
{u32 t=5663664u,p=r4-4;ST(u32,4,p,5537171u,5537166u);r4=p;pc=t;goto out;}
L547d93:steps+=3;
ST(u8,1,(688u+r4),3u,5537171u);
{u32 x=LD(u32,4,(24u+r0),5537179u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L547da6;
L547da1:steps+=2;
r0=LD(u32,4,(4u+r0),5537185u);
goto L547da9;
L547da6:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L547da9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537193u);r4=p;}
r1=(20u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5537203u,5537198u);r4=p;pc=t;goto out;}
L547db3:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5537203u);r4=p;}
r0=(48u+r4);
ST(u8,1,(692u+r4),4u,5537209u);
r2=LD(u32,4,(0u+r6),5537217u);
r2=LD(u32,4,(120u+r2),5537219u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537222u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5537227u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5537232u,5537230u);r4=p;pc=t;goto out;}
L547dd0:steps+=2;
r1=(16u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5537241u,5537236u);r4=p;pc=t;goto out;}
L547dd9:steps+=2;
r1=(128u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5537253u,5537248u);r4=p;pc=t;goto out;}
L547de5:steps+=2;
r1=(44u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5537262u,5537257u);r4=p;pc=t;goto out;}
L547dee:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5537262u);r4=p;}
{u32 t=5491904u,p=r4-4;ST(u32,4,p,5537269u,5537264u);r4=p;pc=t;goto out;}
L547df5:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L547df7:steps+=8;
r1=LD(u32,4,(680u+r4),5537271u);
ST(u32,4,(0u+X->fs),r1,5537278u);
{u32 x=LD(u32,4,r4,5537285u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5537286u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5537287u);r4+=4;r3=x;}
r1=LD(u32,4,(660u+r4),5537288u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5537302u,5537297u);r4=p;pc=t;goto out;}
L547e16:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5537304u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5537305u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f547e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5537312u:goto L547e20;
case 5537328u:goto L547e30;
default:goto out_flags;}
L547e20:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5537314u);r4+=16;goto out;}
L547e30:steps+=1;
{pc=LD(u32,4,r4,5537328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f547e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5537344u:goto L547e40;
case 5537372u:goto L547e5c;
case 5537384u:goto L547e68;
case 5537389u:goto L547e6d;
case 5537415u:goto L547e87;
case 5537420u:goto L547e8c;
case 5537428u:goto L547e94;
case 5537449u:goto L547ea9;
case 5537459u:goto L547eb3;
case 5537472u:goto L547ec0;
case 5537485u:goto L547ecd;
case 5537500u:goto L547edc;
case 5537506u:goto L547ee2;
case 5537515u:goto L547eeb;
case 5537520u:goto L547ef0;
case 5537529u:goto L547ef9;
case 5537545u:goto L547f09;
case 5537552u:goto L547f10;
case 5537567u:goto L547f1f;
case 5537576u:goto L547f28;
case 5537592u:goto L547f38;
case 5537604u:goto L547f44;
case 5537616u:goto L547f50;
case 5537623u:goto L547f57;
case 5537638u:goto L547f66;
case 5537647u:goto L547f6f;
case 5537654u:goto L547f76;
case 5537669u:goto L547f85;
case 5537678u:goto L547f8e;
case 5537694u:goto L547f9e;
case 5537699u:goto L547fa3;
case 5537710u:goto L547fae;
case 5537721u:goto L547fb9;
case 5537735u:goto L547fc7;
case 5537742u:goto L547fce;
case 5537749u:goto L547fd5;
case 5537764u:goto L547fe4;
case 5537773u:goto L547fed;
case 5537785u:goto L547ff9;
case 5537792u:goto L548000;
case 5537807u:goto L54800f;
case 5537816u:goto L548018;
case 5537825u:goto L548021;
case 5537832u:goto L548028;
case 5537847u:goto L548037;
case 5537856u:goto L548040;
case 5537865u:goto L548049;
case 5537878u:goto L548056;
case 5537927u:goto L548087;
case 5537939u:goto L548093;
case 5537943u:goto L548097;
case 5537947u:goto L54809b;
case 5537954u:goto L5480a2;
case 5537969u:goto L5480b1;
case 5537978u:goto L5480ba;
case 5537990u:goto L5480c6;
case 5537999u:goto L5480cf;
case 5538006u:goto L5480d6;
case 5538021u:goto L5480e5;
case 5538030u:goto L5480ee;
case 5538043u:goto L5480fb;
case 5538050u:goto L548102;
case 5538055u:goto L548107;
case 5538078u:goto L54811e;
case 5538085u:goto L548125;
case 5538095u:goto L54812f;
case 5538105u:goto L548139;
case 5538115u:goto L548143;
case 5538125u:goto L54814d;
case 5538140u:goto L54815c;
case 5538155u:goto L54816b;
case 5538160u:goto L548170;
case 5538168u:goto L548178;
case 5538175u:goto L54817f;
case 5538190u:goto L54818e;
case 5538199u:goto L548197;
case 5538216u:goto L5481a8;
case 5538228u:goto L5481b4;
case 5538251u:goto L5481cb;
case 5538258u:goto L5481d2;
case 5538265u:goto L5481d9;
case 5538280u:goto L5481e8;
case 5538289u:goto L5481f1;
case 5538318u:goto L54820e;
case 5538320u:goto L548210;
case 5538321u:goto L548211;
case 5538326u:goto L548216;
case 5538339u:goto L548223;
case 5538354u:goto L548232;
case 5538360u:goto L548238;
case 5538372u:goto L548244;
case 5538386u:goto L548252;
case 5538402u:goto L548262;
case 5538415u:goto L54826f;
case 5538428u:goto L54827c;
case 5538441u:goto L548289;
case 5538448u:goto L548290;
case 5538457u:goto L548299;
case 5538466u:goto L5482a2;
case 5538479u:goto L5482af;
case 5538492u:goto L5482bc;
case 5538505u:goto L5482c9;
case 5538524u:goto L5482dc;
case 5538529u:goto L5482e1;
case 5538545u:goto L5482f1;
case 5538558u:goto L5482fe;
case 5538580u:goto L548314;
case 5538589u:goto L54831d;
case 5538598u:goto L548326;
case 5538623u:goto L54833f;
case 5538643u:goto L548353;
case 5538652u:goto L54835c;
case 5538660u:goto L548364;
case 5538670u:goto L54836e;
case 5538679u:goto L548377;
case 5538693u:goto L548385;
case 5538695u:goto L548387;
case 5538704u:goto L548390;
case 5538718u:goto L54839e;
case 5538731u:goto L5483ab;
case 5538738u:goto L5483b2;
case 5538749u:goto L5483bd;
case 5538763u:goto L5483cb;
case 5538768u:goto L5483d0;
case 5538781u:goto L5483dd;
case 5538794u:goto L5483ea;
case 5538799u:goto L5483ef;
case 5538810u:goto L5483fa;
case 5538816u:goto L548400;
case 5538830u:goto L54840e;
case 5538837u:goto L548415;
case 5538841u:goto L548419;
case 5538862u:goto L54842e;
case 5538869u:goto L548435;
case 5538878u:goto L54843e;
case 5538887u:goto L548447;
case 5538896u:goto L548450;
case 5538919u:goto L548467;
case 5538926u:goto L54846e;
case 5538931u:goto L548473;
case 5538936u:goto L548478;
case 5538946u:goto L548482;
case 5538955u:goto L54848b;
case 5538964u:goto L548494;
case 5538979u:goto L5484a3;
case 5538995u:goto L5484b3;
case 5539004u:goto L5484bc;
case 5539021u:goto L5484cd;
case 5539029u:goto L5484d5;
case 5539044u:goto L5484e4;
case 5539049u:goto L5484e9;
case 5539076u:goto L548504;
case 5539081u:goto L548509;
case 5539108u:goto L548524;
case 5539113u:goto L548529;
case 5539126u:goto L548536;
case 5539139u:goto L548543;
case 5539152u:goto L548550;
case 5539158u:goto L548556;
case 5539174u:goto L548566;
case 5539180u:goto L54856c;
case 5539195u:goto L54857b;
case 5539211u:goto L54858b;
case 5539224u:goto L548598;
case 5539233u:goto L5485a1;
case 5539250u:goto L5485b2;
case 5539257u:goto L5485b9;
case 5539266u:goto L5485c2;
case 5539281u:goto L5485d1;
case 5539285u:goto L5485d5;
case 5539313u:goto L5485f1;
case 5539347u:goto L548613;
case 5539358u:goto L54861e;
case 5539374u:goto L54862e;
case 5539386u:goto L54863a;
case 5539392u:goto L548640;
case 5539398u:goto L548646;
case 5539404u:goto L54864c;
case 5539415u:goto L548657;
case 5539420u:goto L54865c;
case 5539436u:goto L54866c;
case 5539445u:goto L548675;
case 5539454u:goto L54867e;
case 5539461u:goto L548685;
case 5539476u:goto L548694;
case 5539485u:goto L54869d;
case 5539492u:goto L5486a4;
case 5539500u:goto L5486ac;
case 5539507u:goto L5486b3;
case 5539543u:goto L5486d7;
case 5539550u:goto L5486de;
case 5539553u:goto L5486e1;
case 5539573u:goto L5486f5;
case 5539580u:goto L5486fc;
case 5539590u:goto L548706;
case 5539601u:goto L548711;
case 5539612u:goto L54871c;
case 5539623u:goto L548727;
case 5539667u:goto L548753;
case 5539672u:goto L548758;
case 5539685u:goto L548765;
case 5539698u:goto L548772;
case 5539741u:goto L54879d;
case 5539773u:goto L5487bd;
case 5539782u:goto L5487c6;
case 5539791u:goto L5487cf;
case 5539796u:goto L5487d4;
case 5539811u:goto L5487e3;
case 5539820u:goto L5487ec;
case 5539836u:goto L5487fc;
case 5539850u:goto L54880a;
case 5539857u:goto L548811;
case 5539868u:goto L54881c;
case 5539886u:goto L54882e;
case 5539891u:goto L548833;
case 5539893u:goto L548835;
case 5539900u:goto L54883c;
case 5539912u:goto L548848;
case 5539920u:goto L548850;
case 5539935u:goto L54885f;
case 5539939u:goto L548863;
case 5539960u:goto L548878;
case 5539971u:goto L548883;
case 5539989u:goto L548895;
case 5540000u:goto L5488a0;
case 5540023u:goto L5488b7;
case 5540034u:goto L5488c2;
case 5540057u:goto L5488d9;
case 5540068u:goto L5488e4;
case 5540091u:goto L5488fb;
case 5540111u:goto L54890f;
case 5540117u:goto L548915;
case 5540119u:goto L548917;
case 5540135u:goto L548927;
case 5540142u:goto L54892e;
case 5540162u:goto L548942;
case 5540168u:goto L548948;
case 5540172u:goto L54894c;
case 5540192u:goto L548960;
case 5540198u:goto L548966;
case 5540464u:goto L548a70;
default:goto out_flags;}
L547e40:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5537344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5537353u);r4=p;}
r3=LD(u32,4,(8u+r5),5537354u);
{u32 x=LD(u32,4,(868u+r3),5537357u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5537364u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5537365u);r4=p;}
if((cf|zf))goto L548863;
L547e5c:steps+=4;
r0=LD(u32,4,(864u+r3),5537372u);
r6=LD(u32,4,(0u+r0),5537378u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547e6d;
L547e68:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5537389u,5537384u);r4=p;pc=t;goto out;}
L547e6d:steps+=8;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=7u;
r7=(48u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5537401u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5537401u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(864u+r3),5537403u);
r6=LD(u32,4,(0u+r1),5537409u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L547e94;
L547e87:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5537420u,5537415u);r4=p;pc=t;goto out;}
L547e8c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(864u+r3),5537420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547eb3;
L547e94:steps+=8;
r2=LD(u32,4,(4u+r6),5537428u);
r0=LD(u32,4,(0u+r6),5537431u);
ST(u32,4,(0u+r2),r0,5537433u);
r1=LD(u32,4,(0u+r6),5537435u);
r2=LD(u32,4,(4u+r6),5537437u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5537440u);r4=p;}
ST(u32,4,(4u+r1),r2,5537441u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5537449u,5537444u);r4=p;pc=t;goto out;}
L547ea9:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(868u+r3),5537452u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(868u+r3),z,5537452u);}
L547eb3:steps+=2;
{u32 x=LD(u8,1,(1296u+r3),5537459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548216;
L547ec0:steps+=2;
{u32 x=LD(u8,1,(833u+r3),5537472u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548216;
L547ecd:steps+=3;
r0=LD(u32,4,(52u+r4),5537485u);
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L547fa3;
L547edc:steps+=1;
if(zf)goto L547fce;
L547ee2:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547f6f;
L547eeb:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547f38;
L547ef0:steps+=2;
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548216;
L547ef9:steps+=3;
r0=LD(u32,4,(48u+r4),5537529u);
{u32 x=r0,y=(LD(u32,4,(848u+r3),5537533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548216;
L547f09:steps+=2;
r7=r3;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5537552u,5537547u);r4=p;pc=t;goto out;}
L547f10:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5537552u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5537560u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5537567u,5537562u);r4=p;pc=t;goto out;}
L547f1f:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5537567u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5537569u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5537576u,5537571u);r4=p;pc=t;goto out;}
L547f28:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(56u+r4),5537578u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5537582u);r4=p;}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
goto L548210;
L547f38:steps+=3;
r0=LD(u32,4,(48u+r4),5537592u);
{u32 x=r0,y=(LD(u32,4,(848u+r3),5537596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L547f50;
L547f44:steps+=2;
{u32 x=r0,y=(LD(u32,4,(852u+r3),5537604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548216;
L547f50:steps+=2;
r7=r3;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5537623u,5537618u);r4=p;pc=t;goto out;}
L547f57:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5537623u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5537631u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5537638u,5537633u);r4=p;pc=t;goto out;}
L547f66:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5537638u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5537640u);r4=p;}
goto L548211;
L547f6f:steps+=2;
r7=r3;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5537654u,5537649u);r4=p;pc=t;goto out;}
L547f76:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5537654u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5537662u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5537669u,5537664u);r4=p;pc=t;goto out;}
L547f85:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5537669u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5537671u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5537678u,5537673u);r4=p;pc=t;goto out;}
L547f8e:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5537678u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5537688u);r4=p;}
{u32 t=5704032u,p=r4-4;ST(u32,4,p,5537694u,5537689u);r4=p;pc=t;goto out;}
L547f9e:steps+=1;
goto L548216;
L547fa3:steps+=2;
{u32 x=r0,y=(520u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5481cb;
L547fae:steps+=2;
{u32 x=r0,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L548056;
L547fb9:steps+=3;
{u32 x=r0,y=(4294967039u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L548216;
L547fc7:steps+=1;
{pc=LD(u32,4,(5540204u+(r0<<2)),5537735u);if(steps>=X->end)goto out_flags;goto dispatch;}
L547fce:steps+=2;
r7=r3;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5537749u,5537744u);r4=p;pc=t;goto out;}
L547fd5:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5537749u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5537757u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5537764u,5537759u);r4=p;pc=t;goto out;}
L547fe4:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5537764u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5537766u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5537773u,5537768u);r4=p;pc=t;goto out;}
L547fed:steps+=4;
r0=LD(u32,4,(56u+r4),5537773u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5537777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537779u);r4=p;}
goto L548211;
L547ff9:steps+=2;
r7=r3;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5537792u,5537787u);r4=p;pc=t;goto out;}
L548000:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5537792u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5537800u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5537807u,5537802u);r4=p;pc=t;goto out;}
L54800f:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5537807u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5537809u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5537816u,5537811u);r4=p;pc=t;goto out;}
L548018:steps+=2;
r1=LD(u32,4,(56u+r4),5537816u);
goto L54820e;
L548021:steps+=2;
r7=r3;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5537832u,5537827u);r4=p;pc=t;goto out;}
L548028:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5537832u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5537840u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5537847u,5537842u);r4=p;pc=t;goto out;}
L548037:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5537847u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5537849u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5537856u,5537851u);r4=p;pc=t;goto out;}
L548040:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5537856u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5537858u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5537865u,5537860u);r4=p;pc=t;goto out;}
L548049:steps+=4;
r2=(u32)(i32)(i8)(LD(u8,1,(56u+r4),5537865u));
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5537870u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5537872u);r4=p;}
goto L548211;
L548056:steps+=15;
r0=LD(u32,4,(60u+r4),5537878u);
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 x=r1,y=(LD(u32,4,(1392u+r3),5537885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r6,5537902u);
{u32 x=r6,y=(LD(u32,4,(1396u+r3),5537906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,5537917u);
ST(u32,4,(28u+r4),r6,5537921u);
if(!(sf^of))goto L5480cf;
L548087:steps+=6;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5480cf;
L548093:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54809b;
L548097:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548107;
L54809b:steps+=2;
r7=r3;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5537954u,5537949u);r4=p;pc=t;goto out;}
L5480a2:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5537954u);r4=p;}
r6=(1356u+r3);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5537962u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5537969u,5537964u);r4=p;pc=t;goto out;}
L5480b1:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5537969u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5537971u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5537978u,5537973u);r4=p;pc=t;goto out;}
L5480ba:steps+=4;
r0=LD(u32,4,(16u+r4),5537978u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5537982u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5537984u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5537990u,5537985u);r4=p;pc=t;goto out;}
L5480c6:steps+=4;
r1=LD(u32,4,(28u+r4),5537990u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5537994u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5537996u);r4=p;}
goto L548102;
L5480cf:steps+=2;
r7=r3;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5538006u,5538001u);r4=p;pc=t;goto out;}
L5480d6:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538006u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5538014u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5538021u,5538016u);r4=p;pc=t;goto out;}
L5480e5:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5538021u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5538023u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5538030u,5538025u);r4=p;pc=t;goto out;}
L5480ee:steps+=4;
r0=(u32)(i32)(i16)(LD(u16,2,(60u+r4),5538030u));
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5538035u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538037u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5538043u,5538038u);r4=p;pc=t;goto out;}
L5480fb:steps+=3;
r2=LD(u32,4,(24u+r4),5538043u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5538047u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5538049u);r4=p;}
L548102:steps+=1;
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5538055u,5538050u);r4=p;pc=t;goto out;}
L548107:steps+=5;
r0=LD(u32,4,(52u+r4),5538055u);
{u32 x=r0,y=(4294966783u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(15u+r4),1u,5538067u);
if(!(cf|zf))goto L5481b4;
L54811e:steps+=1;
{pc=LD(u32,4,(5540224u+(r0<<2)),5538078u);if(steps>=X->end)goto out_flags;goto dispatch;}
L548125:steps+=2;
ST(u32,4,(16u+r4),1u,5538085u);
goto L548178;
L54812f:steps+=2;
ST(u32,4,(16u+r4),4294967295u,5538095u);
goto L548178;
L548139:steps+=2;
ST(u32,4,(16u+r4),2u,5538105u);
goto L548178;
L548143:steps+=2;
ST(u32,4,(16u+r4),4294967294u,5538115u);
goto L548178;
L54814d:steps+=3;
ST(u32,4,(16u+r4),1u,5538125u);
ST(u8,1,(15u+r4),0u,5538133u);
goto L548178;
L54815c:steps+=3;
ST(u32,4,(16u+r4),4294967295u,5538140u);
ST(u8,1,(15u+r4),0u,5538148u);
goto L548178;
L54816b:steps+=1;
ST(u8,1,(15u+r4),0u,5538155u);
L548170:steps+=1;
ST(u32,4,(16u+r4),3u,5538160u);
L548178:steps+=2;
r7=r3;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5538175u,5538170u);r4=p;pc=t;goto out;}
L54817f:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538175u);r4=p;}
r6=(1356u+r3);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538183u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5538190u,5538185u);r4=p;pc=t;goto out;}
L54818e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538190u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538192u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5538199u,5538194u);r4=p;pc=t;goto out;}
L548197:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(15u+r4),5538201u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538205u);r4=p;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538210u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5538216u,5538211u);r4=p;pc=t;goto out;}
L5481a8:steps+=4;
r1=LD(u32,4,(16u+r4),5538216u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5538220u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5538222u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5538228u,5538223u);r4=p;pc=t;goto out;}
L5481b4:steps+=5;
r0=(u32)(i32)(i16)(LD(u16,2,(60u+r4),5538228u));
r2=LD(u32,4,(24u+r4),5538233u);
ST(u32,4,(1392u+r3),r0,5538237u);
ST(u32,4,(1396u+r3),r2,5538243u);
goto L548216;
L5481cb:steps+=2;
{u32 x=r0,y=(522u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548216;
L5481d2:steps+=2;
r7=r3;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5538265u,5538260u);r4=p;pc=t;goto out;}
L5481d9:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538265u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5538273u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5538280u,5538275u);r4=p;pc=t;goto out;}
L5481e8:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5538280u);r4=p;}
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5538282u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5538289u,5538284u);r4=p;pc=t;goto out;}
L5481f1:steps+=10;
r0=LD(u32,4,(56u+r4),5538289u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5538304u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5538304u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L54820e:steps+=1;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5538318u);r4=p;}
L548210:steps+=1;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5538320u);r4=p;}
L548211:steps+=1;
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5538326u,5538321u);r4=p;pc=t;goto out;}
L548216:steps+=2;
{u32 x=LD(u8,1,(1297u+r3),5538326u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548835;
L548223:steps+=3;
r0=LD(u32,4,(52u+r4),5538339u);
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5483ef;
L548232:steps+=1;
if(zf)goto L548419;
L548238:steps+=3;
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L548835;
L548244:steps+=2;
r2=LD(u8,1,(5540276u+r0),5538372u);
{pc=LD(u32,4,(5540256u+(r2<<2)),5538379u);if(steps>=X->end)goto out_flags;goto dispatch;}
L548252:steps+=3;
r0=LD(u32,4,(48u+r4),5538386u);
{u32 x=r0,y=(LD(u32,4,(848u+r3),5538390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548835;
L548262:steps+=2;
{u32 x=LD(u8,1,(8546795u),5538402u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548835;
L54826f:steps+=2;
{u32 x=LD(u8,1,(832u+r3),5538415u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548835;
L54827c:steps+=2;
{u32 x=LD(u8,1,(833u+r3),5538428u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548835;
L548289:steps+=2;
r6=r3;
{u32 t=5532736u,p=r4-4;ST(u32,4,p,5538448u,5538443u);r4=p;pc=t;goto out;}
L548290:steps+=2;
{u32 x=LD(u8,1,(1230u+r3),5538448u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5482af;
L548299:steps+=2;
{u32 x=LD(u8,1,(835u+r3),5538457u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5482af;
L5482a2:steps+=4;
r1=LD(u32,4,(800u+r3),5538466u);
r2=LD(u32,4,(0u+r1),5538472u);
r0=LD(u32,4,(40u+r2),5538474u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5538479u,5538477u);r4=p;pc=t;goto out;}
L5482af:steps+=2;
{u32 x=LD(u8,1,(1004u+r3),5538479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548835;
L5482bc:steps+=2;
{u32 x=LD(u8,1,(1230u+r3),5538492u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548835;
L5482c9:steps+=6;
r2=LD(u32,4,(0u+r3),5538505u);
r2=LD(u32,4,(144u+r2),5538507u);
r0=(1008u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538519u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5538524u,5538522u);r4=p;pc=t;goto out;}
L5482dc:steps+=1;
goto L548835;
L5482e1:steps+=3;
r0=LD(u32,4,(48u+r4),5538529u);
{u32 x=r0,y=(LD(u32,4,(848u+r3),5538533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548835;
L5482f1:steps+=2;
{u32 x=LD(u8,1,(835u+r3),5538545u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548835;
L5482fe:steps+=6;
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5538562u);r4=p;}
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5538565u);r4=p;}
ST(u32,4,(84u+r4),44u,5538566u);
{u32 t=LD(u32,4,(7963616u),5538574u),p=r4-4;ST(u32,4,p,5538580u,5538574u);r4=p;pc=t;goto out;}
L548314:steps+=3;
r0=LD(u32,4,(84u+r4),5538580u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548326;
L54831d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548835;
L548326:steps+=5;
r0=LD(u32,4,(104u+r4),5538598u);
r1=LD(u32,4,(108u+r4),5538602u);
ST(u32,4,(184u+r3),r0,5538606u);
ST(u32,4,(188u+r3),r1,5538612u);
goto L548835;
L54833f:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5538623u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(48u+r4),5538628u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,y=(LD(u32,4,(848u+r3),5538635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5483ab;
L548353:steps+=2;
{u32 x=LD(u8,1,(833u+r3),5538643u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5483ab;
L54835c:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(1231u+r3),5538652u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5483ab;
L548364:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1231u+r3),((r0>>0)&255u),5538662u);
if(zf)goto L548387;
L54836e:steps+=2;
{u32 x=LD(u8,1,(1073u+r3),5538670u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5483ab;
L548377:steps+=5;
r0=LD(u32,4,(0u+r3),5538679u);
r2=LD(u32,4,(248u+r0),5538681u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538687u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5538693u,5538691u);r4=p;pc=t;goto out;}
L548385:steps+=1;
goto L5483ab;
L548387:steps+=2;
{u32 x=LD(u8,1,(1073u+r3),5538695u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54839e;
L548390:steps+=5;
r0=LD(u32,4,(0u+r3),5538704u);
r2=LD(u32,4,(252u+r0),5538706u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538712u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5538718u,5538716u);r4=p;pc=t;goto out;}
L54839e:steps+=4;
r1=LD(u32,4,(800u+r3),5538718u);
r0=LD(u32,4,(0u+r1),5538724u);
r2=LD(u32,4,(40u+r0),5538726u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5538731u,5538729u);r4=p;pc=t;goto out;}
L5483ab:steps+=2;
r6=r3;
{u32 t=5532736u,p=r4-4;ST(u32,4,p,5538738u,5538733u);r4=p;pc=t;goto out;}
L5483b2:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5538738u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548835;
L5483bd:steps+=5;
r0=LD(u32,4,(0u+r3),5538749u);
r2=LD(u32,4,(276u+r0),5538751u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5538757u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5538763u,5538761u);r4=p;pc=t;goto out;}
L5483cb:steps+=1;
goto L548835;
L5483d0:steps+=4;
r1=LD(u32,4,(800u+r3),5538768u);
r0=LD(u32,4,(0u+r1),5538774u);
r2=LD(u32,4,(112u+r0),5538776u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5538781u,5538779u);r4=p;pc=t;goto out;}
L5483dd:steps+=4;
r1=LD(u32,4,(800u+r3),5538781u);
r0=LD(u32,4,(0u+r1),5538787u);
r2=LD(u32,4,(40u+r0),5538789u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5538794u,5538792u);r4=p;pc=t;goto out;}
L5483ea:steps+=1;
goto L548835;
L5483ef:steps+=2;
{u32 x=r0,y=(275u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L548706;
L5483fa:steps+=1;
if(zf)goto L548529;
L548400:steps+=3;
{u32 x=r0,y=(4294967039u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L548835;
L54840e:steps+=1;
{pc=LD(u32,4,(5540400u+(r0<<2)),5538830u);if(steps>=X->end)goto out_flags;goto dispatch;}
L548415:steps+=1;
r0=LD(u32,4,(52u+r4),5538837u);
L548419:steps+=5;
r1=LD(u32,4,(1040u+r3),5538841u);
ST(u32,4,(1144u+r3),r1,5538847u);
r1=LD(u32,4,(56u+r4),5538853u);
{u32 x=r1,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548473;
L54842e:steps+=2;
{u32 x=r0,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5484b3;
L548435:steps+=2;
{u32 x=LD(u8,1,(838u+r3),5538869u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5484b3;
L54843e:steps+=2;
{u32 x=LD(u8,1,(839u+r3),5538878u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5484b3;
L548447:steps+=2;
{u32 x=LD(u8,1,(1456u+r3),5538887u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5484b3;
L548450:steps+=7;
{u32 x=LD(u8,1,(835u+r3),5538896u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3),5538903u);
r2=LD(u32,4,(276u+r2),5538905u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
r1=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5538916u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5538919u,5538917u);r4=p;pc=t;goto out;}
L548467:steps+=2;
r1=r3;
{u32 t=5532896u,p=r4-4;ST(u32,4,p,5538926u,5538921u);r4=p;pc=t;goto out;}
L54846e:steps+=1;
goto L548863;
L548473:steps+=2;
{u32 x=r1,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5484b3;
L548478:steps+=3;
r0=LD(u32,4,(800u+r3),5538936u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5484b3;
L548482:steps+=2;
{u32 x=LD(u8,1,(261u+r0),5538946u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5484b3;
L54848b:steps+=2;
{u32 x=LD(u8,1,(262u+r0),5538955u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5484b3;
L548494:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5538964u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5538966u);r4=p;}
{u32 x=8054388u,p=r4-4;ST(u32,4,p,x,5538968u);r4=p;}
{u32 t=LD(u32,4,(7963852u),5538973u),p=r4-4;ST(u32,4,p,5538979u,5538973u);r4=p;pc=t;goto out;}
L5484a3:steps+=3;
{u32 x=LD(u8,1,(1452u+r3),5538979u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(1452u+r3),((r0>>0)&255u),5538989u);
L5484b3:steps+=2;
{u32 x=LD(u8,1,(1452u+r3),5538995u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5484d5;
L5484bc:steps+=6;
r2=LD(u32,4,(0u+r3),5539004u);
r0=LD(u32,4,(56u+r4),5539006u);
r2=LD(u32,4,(340u+r2),5539010u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5539016u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5539021u,5539019u);r4=p;pc=t;goto out;}
L5484cd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548835;
L5484d5:steps+=3;
r1=LD(u32,4,(56u+r4),5539029u);
r0=LD(u32,4,(800u+r3),5539033u);
{u32 t=5355408u,p=r4-4;ST(u32,4,p,5539044u,5539039u);r4=p;pc=t;goto out;}
L5484e4:steps+=1;
goto L548835;
L5484e9:steps+=5;
r0=LD(u32,4,(1040u+r3),5539049u);
r1=LD(u32,4,(56u+r4),5539055u);
ST(u32,4,(1144u+r3),r0,5539059u);
r0=LD(u32,4,(800u+r3),5539065u);
{u32 t=5355472u,p=r4-4;ST(u32,4,p,5539076u,5539071u);r4=p;pc=t;goto out;}
L548504:steps+=1;
goto L548835;
L548509:steps+=5;
r1=LD(u32,4,(1040u+r3),5539081u);
r0=LD(u32,4,(800u+r3),5539087u);
ST(u32,4,(1144u+r3),r1,5539093u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(56u+r4),5539099u)))<<0)&255u);
{u32 t=5355328u,p=r4-4;ST(u32,4,p,5539108u,5539103u);r4=p;pc=t;goto out;}
L548524:steps+=1;
goto L548835;
L548529:steps+=2;
{u32 x=LD(u8,1,(8546795u),5539113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548863;
L548536:steps+=2;
{u32 x=LD(u8,1,(832u+r3),5539126u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548863;
L548543:steps+=2;
{u32 x=LD(u8,1,(1229u+r3),5539139u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548863;
L548550:steps+=1;
{u32 t=LD(u32,4,(7962824u),5539152u),p=r4-4;ST(u32,4,p,5539158u,5539152u);r4=p;pc=t;goto out;}
L548556:steps+=4;
r2=r0;
{u32 x=r2,y=(LD(u32,4,(1040u+r3),5539160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(500u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54856c;
L548566:steps+=1;
ST(u32,4,(1044u+r3),r0,5539174u);
L54856c:steps+=3;
{u32 x=LD(u8,1,(1004u+r3),5539180u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1040u+r3),r0,5539187u);
if(zf)goto L5485d5;
L54857b:steps+=4;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(1044u+r3),5539197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5485d5;
L54858b:steps+=3;
{u32 x=r0,y=(LD(u32,4,(1036u+r3),5539211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5485b2;
L548598:steps+=2;
{u32 x=LD(u8,1,(1230u+r3),5539224u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5485b2;
L5485a1:steps+=5;
r2=LD(u32,4,(0u+r3),5539233u);
r2=LD(u32,4,(144u+r2),5539235u);
r0=(1008u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5539247u);r4=p;}
goto L5485d1;
L5485b2:steps+=2;
{u32 x=r0,y=(12000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5485d5;
L5485b9:steps+=2;
{u32 x=LD(u8,1,(1230u+r3),5539257u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5485d5;
L5485c2:steps+=4;
r0=LD(u32,4,(0u+r3),5539266u);
r2=LD(u32,4,(140u+r0),5539268u);
r1=(1008u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5539280u);r4=p;}
L5485d1:steps+=2;
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5539285u,5539283u);r4=p;pc=t;goto out;}
L5485d5:steps+=9;
r6=LD(u32,4,(48u+r4),5539285u);
r7=LD(u32,4,(7963492u),5539289u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5539297u);
ST(u32,4,(36u+r4),r0,5539301u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5539309u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5539310u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5539313u,5539311u);r4=p;pc=t;goto out;}
L5485f1:steps+=9;
r0=LD(u32,4,(876u+r3),5539313u);
r1=LD(u32,4,(160u+r0),5539319u);
ST(u32,4,(40u+r4),r1,5539325u);
r2=LD(u32,4,(164u+r0),5539329u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5539339u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5539340u);r4=p;}
ST(u32,4,(52u+r4),r2,5539341u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5539347u,5539345u);r4=p;pc=t;goto out;}
L548613:steps+=3;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5539351u);r4=p;}
{u32 t=LD(u32,4,(7963580u),5539352u),p=r4-4;ST(u32,4,p,5539358u,5539352u);r4=p;pc=t;goto out;}
L54861e:steps+=5;
r2=LD(u32,4,(20u+r4),5539358u);
r0=LD(u32,4,(16u+r4),5539362u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5539366u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5539367u);r4=p;}
{u32 t=LD(u32,4,(7963632u),5539368u),p=r4-4;ST(u32,4,p,5539374u,5539368u);r4=p;pc=t;goto out;}
L54862e:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),5539376u);
r6=LD(u32,4,(16u+r4),5539380u);
if(!zf)goto L548657;
L54863a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5539386u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L548657;
L548640:steps+=2;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5539392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L548657;
L548646:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),5539398u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L548657;
L54864c:steps+=3;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5539404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(15u+r4),1u,5539408u);
if((sf^of))goto L54865c;
L548657:steps+=1;
ST(u8,1,(15u+r4),0u,5539415u);
L54865c:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(15u+r4),5539420u)))<<0)&255u);
{u32 x=LD(u8,1,(1228u+r3),5539424u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548863;
L54866c:steps+=2;
{u32 x=LD(u8,1,(1296u+r3),5539436u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5486ac;
L548675:steps+=2;
{u32 x=LD(u8,1,(833u+r3),5539445u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5486ac;
L54867e:steps+=2;
r7=r3;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5539461u,5539456u);r4=p;pc=t;goto out;}
L548685:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5539461u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5539469u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5539476u,5539471u);r4=p;pc=t;goto out;}
L548694:steps+=3;
{u32 x=LD(u8,1,(15u+r4),5539476u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5539481u);r4=p;}
if(zf)goto L5486f5;
L54869d:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5539485u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5539492u,5539487u);r4=p;pc=t;goto out;}
L5486a4:steps+=2;
r0=LD(u32,4,(20u+r4),5539492u);
r6=LD(u32,4,(16u+r4),5539496u);
L5486ac:steps+=2;
{u32 x=LD(u8,1,(15u+r4),5539500u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5486e1;
L5486b3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5539507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(LD(u32,4,(32u+r4),5539511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(800u+r3),5539515u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5539525u);r4=p;}
r3=(28u+r4);
ST(u32,4,(32u+r4),r6,5539530u);
ST(u32,4,(28u+r4),r0,5539534u);
{u32 t=5351936u,p=r4-4;ST(u32,4,p,5539543u,5539538u);r4=p;pc=t;goto out;}
L5486d7:steps+=2;
r7=r1;
{u32 t=5355248u,p=r4-4;ST(u32,4,p,5539550u,5539545u);r4=p;pc=t;goto out;}
L5486de:steps+=1;
r3=LD(u32,4,(8u+r5),5539550u);
L5486e1:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(15u+r4),5539553u)))<<0)&255u);
r2=LD(u32,4,(0u+r3),5539557u);
ST(u8,1,(1228u+r3),((r0>>0)&255u),5539559u);
r0=LD(u32,4,(48u+r2),5539565u);
goto L54885f;
L5486f5:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5539573u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5539580u,5539575u);r4=p;pc=t;goto out;}
L5486fc:steps+=3;
r0=LD(u32,4,(20u+r4),5539580u);
r6=LD(u32,4,(16u+r4),5539584u);
{if(steps>=X->end){pc=5539507u;goto out_flags;}goto L5486b3;}
L548706:steps+=2;
{u32 x=r0,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548835;
L548711:steps+=3;
r0=LD(u32,4,(52u+r4),5539601u);
{u32 x=r0,y=(520u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L548758;
L54871c:steps+=2;
{u32 x=r0,y=(522u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548835;
L548727:steps+=14;
r0=LD(u32,4,(56u+r4),5539623u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5539638u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5539638u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(800u+r3),5539640u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5539661u);r4=p;}
{u32 t=5355296u,p=r4-4;ST(u32,4,p,5539667u,5539662u);r4=p;pc=t;goto out;}
L548753:steps+=1;
goto L548863;
L548758:steps+=2;
{u32 x=LD(u8,1,(8546795u),5539672u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548835;
L548765:steps+=2;
{u32 x=LD(u8,1,(832u+r3),5539685u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548835;
L548772:steps+=12;
r0=LD(u32,4,(60u+r4),5539698u);
r6=LD(u32,4,(800u+r3),5539702u);
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=(24u+r4);
ST(u32,4,(24u+r4),r1,5539721u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5539725u);r4=p;}
r3=(20u+r4);
r1=r6;
ST(u32,4,(20u+r4),r2,5539732u);
{u32 t=5351936u,p=r4-4;ST(u32,4,p,5539741u,5539736u);r4=p;pc=t;goto out;}
L54879d:steps+=8;
r7=LD(u32,4,(8u+r5),5539741u);
r1=LD(u32,4,(1040u+r7),5539744u);
r3=LD(u32,4,(24u+r4),5539750u);
ST(u32,4,(1144u+r7),r1,5539754u);
r1=LD(u32,4,(16u+r4),5539760u);
r0=r3;
r2=r6;
{u32 t=5354960u,p=r4-4;ST(u32,4,p,5539773u,5539768u);r4=p;pc=t;goto out;}
L5487bd:steps+=2;
{u32 x=LD(u8,1,(1228u+r7),5539773u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5487fc;
L5487c6:steps+=2;
{u32 x=LD(u8,1,(1296u+r7),5539782u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5487ec;
L5487cf:steps+=1;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5539796u,5539791u);r4=p;pc=t;goto out;}
L5487d4:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5539796u);r4=p;}
r6=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5539804u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5539811u,5539806u);r4=p;pc=t;goto out;}
L5487e3:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5539811u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5539813u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5539820u,5539815u);r4=p;pc=t;goto out;}
L5487ec:steps+=5;
r2=LD(u32,4,(0u+r7),5539820u);
r0=LD(u32,4,(48u+r2),5539822u);
r1=r7;
ST(u8,1,(1228u+r7),1u,5539827u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5539836u,5539834u);r4=p;pc=t;goto out;}
L5487fc:steps+=4;
r0=LD(u32,4,(52u+r4),5539836u);
{u32 x=r0,y=(4294966783u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L548833;
L54880a:steps+=1;
{pc=LD(u32,4,(5540420u+(r0<<2)),5539850u);if(steps>=X->end)goto out_flags;goto dispatch;}
L548811:steps+=3;
r1=LD(u32,4,(48u+r4),5539857u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5539861u);r4=p;}
{u32 t=LD(u32,4,(7963652u),5539862u),p=r4-4;ST(u32,4,p,5539868u,5539862u);r4=p;pc=t;goto out;}
L54881c:steps+=5;
r0=LD(u32,4,(16u+r4),5539868u);
r2=r7;
r1=LD(u32,4,(800u+r2),5539874u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5539880u);r4=p;}
r3=1u;
L54882e:steps+=1;
{u32 t=5354688u,p=r4-4;ST(u32,4,p,5539891u,5539886u);r4=p;pc=t;goto out;}
L548833:steps+=1;
r3=r7;
L548835:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5539893u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548863;
L54883c:steps+=3;
r0=LD(u32,4,(48u+r4),5539900u);
{u32 x=r0,y=(LD(u32,4,(848u+r3),5539904u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548850;
L548848:steps+=2;
{u32 x=r0,y=(LD(u32,4,(852u+r3),5539912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548863;
L548850:steps+=3;
r2=LD(u32,4,(0u+r3),5539920u);
r0=LD(u32,4,(168u+r2),5539922u);
ST(u8,1,(1298u+r3),1u,5539928u);
L54885f:steps+=2;
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5539939u,5539937u);r4=p;pc=t;goto out;}
L548863:steps+=10;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(868u+r3),5539941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5539947u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5539950u);r4+=4;r6=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5539953u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5539956u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5539957u);r4+=8;goto out;}
L548878:steps+=3;
r0=LD(u32,4,(48u+r4),5539960u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5539964u);r4=p;}
{u32 t=LD(u32,4,(7963652u),5539965u),p=r4-4;ST(u32,4,p,5539971u,5539965u);r4=p;pc=t;goto out;}
L548883:steps+=6;
r0=LD(u32,4,(16u+r4),5539971u);
r1=r7;
r1=LD(u32,4,(800u+r1),5539977u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5539983u);r4=p;}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5539886u;goto out_flags;}goto L54882e;}
L548895:steps+=3;
r2=LD(u32,4,(48u+r4),5539989u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5539993u);r4=p;}
{u32 t=LD(u32,4,(7963652u),5539994u),p=r4-4;ST(u32,4,p,5540000u,5539994u);r4=p;pc=t;goto out;}
L5488a0:steps+=6;
r0=LD(u32,4,(16u+r4),5540000u);
r1=r7;
r1=LD(u32,4,(800u+r1),5540006u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540012u);r4=p;}
r3=3u;
{if(steps>=X->end){pc=5539886u;goto out_flags;}goto L54882e;}
L5488b7:steps+=3;
r2=LD(u32,4,(48u+r4),5540023u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5540027u);r4=p;}
{u32 t=LD(u32,4,(7963652u),5540028u),p=r4-4;ST(u32,4,p,5540034u,5540028u);r4=p;pc=t;goto out;}
L5488c2:steps+=6;
r0=LD(u32,4,(16u+r4),5540034u);
r1=r7;
r1=LD(u32,4,(800u+r1),5540040u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540046u);r4=p;}
r3=2u;
{if(steps>=X->end){pc=5539886u;goto out_flags;}goto L54882e;}
L5488d9:steps+=3;
r2=LD(u32,4,(48u+r4),5540057u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5540061u);r4=p;}
{u32 t=LD(u32,4,(7963652u),5540062u),p=r4-4;ST(u32,4,p,5540068u,5540062u);r4=p;pc=t;goto out;}
L5488e4:steps+=6;
r0=LD(u32,4,(16u+r4),5540068u);
r1=r7;
r1=LD(u32,4,(800u+r1),5540074u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540080u);r4=p;}
r3=4294967294u;
{if(steps>=X->end){pc=5539886u;goto out_flags;}goto L54882e;}
L5488fb:steps+=4;
r6=r7;
r2=LD(u32,4,(800u+r6),5540093u);
{u32 x=LD(u32,4,(232u+r2),5540099u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548915;
L54890f:steps+=1;
{u32 t=LD(u32,4,(7963556u),5540111u),p=r4-4;ST(u32,4,p,5540117u,5540111u);r4=p;pc=t;goto out;}
L548915:steps+=1;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5540117u);r4=p;}
L548917:steps+=4;
r0=LD(u32,4,(800u+r6),5540119u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540125u);r4=p;}
r3=LD(u32,4,(24u+r4),5540126u);
{u32 t=5354512u,p=r4-4;ST(u32,4,p,5540135u,5540130u);r4=p;pc=t;goto out;}
L548927:steps+=2;
r3=r6;
{if(steps>=X->end){pc=5539893u;goto out_flags;}goto L548835;}
L54892e:steps+=4;
r6=r7;
r0=LD(u32,4,(800u+r6),5540144u);
{u32 x=LD(u32,4,(232u+r0),5540150u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548948;
L548942:steps+=1;
{u32 t=LD(u32,4,(7963556u),5540162u),p=r4-4;ST(u32,4,p,5540168u,5540162u);r4=p;pc=t;goto out;}
L548948:steps+=2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5540168u);r4=p;}
{if(steps>=X->end){pc=5540119u;goto out_flags;}goto L548917;}
L54894c:steps+=4;
r6=r7;
r1=LD(u32,4,(800u+r6),5540174u);
{u32 x=LD(u32,4,(232u+r1),5540180u),y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548966;
L548960:steps+=1;
{u32 t=LD(u32,4,(7963556u),5540192u),p=r4-4;ST(u32,4,p,5540198u,5540192u);r4=p;pc=t;goto out;}
L548966:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5540198u);r4=p;}
{if(steps>=X->end){pc=5540119u;goto out_flags;}goto L548917;}
L548a70:steps+=1;
{pc=LD(u32,4,r4,5540464u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f548a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5540480u:goto L548a80;
case 5540518u:goto L548aa6;
default:goto out_flags;}
L548a80:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5540480u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5540483u);r4=p;}
r6=LD(u32,4,(12u+r4),5540484u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5540488u);r4=p;}
ST(u32,4,(24u+r6),15u,5540489u);
ST(u32,4,(20u+r6),r0,5540496u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5540499u);r4=p;}
r1=r6;
ST(u32,4,(12u+r4),r0,5540506u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5540510u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5540518u,5540513u);r4=p;pc=t;goto out;}
L548aa6:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5540520u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5540521u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5540522u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f548ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5540528u:goto L548ab0;
case 5540593u:goto L548af1;
case 5540603u:goto L548afb;
case 5540622u:goto L548b0e;
case 5540631u:goto L548b17;
case 5540643u:goto L548b23;
case 5540651u:goto L548b2b;
case 5540659u:goto L548b33;
case 5540664u:goto L548b38;
case 5540668u:goto L548b3c;
case 5540674u:goto L548b42;
case 5540679u:goto L548b47;
case 5540682u:goto L548b4a;
case 5540708u:goto L548b64;
case 5540714u:goto L548b6a;
case 5540719u:goto L548b6f;
case 5540722u:goto L548b72;
case 5540746u:goto L548b8a;
case 5540767u:goto L548b9f;
case 5540784u:goto L548bb0;
case 5540800u:goto L548bc0;
case 5540808u:goto L548bc8;
case 5540853u:goto L548bf5;
case 5540884u:goto L548c14;
case 5540904u:goto L548c28;
case 5540927u:goto L548c3f;
case 5540929u:goto L548c41;
case 5540940u:goto L548c4c;
case 5540946u:goto L548c52;
case 5540960u:goto L548c60;
case 5540964u:goto L548c64;
case 5540977u:goto L548c71;
case 5540983u:goto L548c77;
case 5540988u:goto L548c7c;
case 5540992u:goto L548c80;
case 5540998u:goto L548c86;
case 5541003u:goto L548c8b;
case 5541006u:goto L548c8e;
case 5541034u:goto L548caa;
case 5541040u:goto L548cb0;
case 5541045u:goto L548cb5;
case 5541048u:goto L548cb8;
case 5541074u:goto L548cd2;
case 5541088u:goto L548ce0;
case 5541103u:goto L548cef;
case 5541138u:goto L548d12;
case 5541174u:goto L548d36;
case 5541183u:goto L548d3f;
case 5541199u:goto L548d4f;
case 5541211u:goto L548d5b;
case 5541221u:goto L548d65;
case 5541239u:goto L548d77;
case 5541246u:goto L548d7e;
case 5541248u:goto L548d80;
case 5541250u:goto L548d82;
case 5541305u:goto L548db9;
case 5541332u:goto L548dd4;
case 5541352u:goto L548de8;
case 5541362u:goto L548df2;
case 5541365u:goto L548df5;
case 5541369u:goto L548df9;
case 5541378u:goto L548e02;
case 5541392u:goto L548e10;
case 5541400u:goto L548e18;
case 5541407u:goto L548e1f;
case 5541416u:goto L548e28;
case 5541418u:goto L548e2a;
case 5541425u:goto L548e31;
case 5541440u:goto L548e40;
case 5541449u:goto L548e49;
case 5541463u:goto L548e57;
case 5541486u:goto L548e6e;
case 5541504u:goto L548e80;
case 5541514u:goto L548e8a;
case 5541517u:goto L548e8d;
case 5541531u:goto L548e9b;
case 5541540u:goto L548ea4;
case 5541549u:goto L548ead;
case 5541563u:goto L548ebb;
case 5541588u:goto L548ed4;
case 5541620u:goto L548ef4;
case 5541642u:goto L548f0a;
case 5541649u:goto L548f11;
case 5541658u:goto L548f1a;
case 5541667u:goto L548f23;
case 5541676u:goto L548f2c;
case 5541697u:goto L548f41;
case 5541720u:goto L548f58;
case 5541728u:goto L548f60;
case 5541733u:goto L548f65;
case 5541742u:goto L548f6e;
case 5541764u:goto L548f84;
case 5541776u:goto L548f90;
case 5541807u:goto L548faf;
case 5541816u:goto L548fb8;
case 5541831u:goto L548fc7;
case 5541851u:goto L548fdb;
case 5541859u:goto L548fe3;
case 5541866u:goto L548fea;
case 5541876u:goto L548ff4;
case 5541887u:goto L548fff;
case 5541909u:goto L549015;
case 5541933u:goto L54902d;
case 5541956u:goto L549044;
case 5541961u:goto L549049;
case 5541971u:goto L549053;
case 5541994u:goto L54906a;
case 5542002u:goto L549072;
case 5542009u:goto L549079;
case 5542013u:goto L54907d;
case 5542027u:goto L54908b;
case 5542052u:goto L5490a4;
case 5542074u:goto L5490ba;
case 5542100u:goto L5490d4;
case 5542137u:goto L5490f9;
case 5542158u:goto L54910e;
case 5542195u:goto L549133;
case 5542217u:goto L549149;
case 5542242u:goto L549162;
case 5542249u:goto L549169;
case 5542256u:goto L549170;
case 5542268u:goto L54917c;
case 5542280u:goto L549188;
case 5542292u:goto L549194;
case 5542304u:goto L5491a0;
case 5542313u:goto L5491a9;
case 5542322u:goto L5491b2;
case 5542331u:goto L5491bb;
default:goto out_flags;}
L548ab0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5540528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5540534u);r4=p;}
{u32 x=7906113u,p=r4-4;ST(u32,4,p,x,5540536u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5540541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5540547u);r4=p;}
{u32 x=r4,y=(324u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540554u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5540555u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5540556u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5540557u);r4=p;}
r0=LD(u32,4,(8474856u),5540558u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5540565u);r4=p;}
r0=(344u+r4);
ST(u32,4,(0u+X->fs),r0,5540573u);
r5=r1;
r0=LD(u32,4,(848u+r5),5540581u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548b17;
L548af1:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540593u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5540594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5540596u);r4=p;}
{u32 t=LD(u32,4,(7963800u),5540597u),p=r4-4;ST(u32,4,p,5540603u,5540597u);r4=p;pc=t;goto out;}
L548afb:steps+=4;
r0=LD(u32,4,(848u+r5),5540603u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5540609u);r4=p;}
ST(u32,4,(848u+r5),r3,5540610u);
{u32 t=LD(u32,4,(7963444u),5540616u),p=r4-4;ST(u32,4,p,5540622u,5540616u);r4=p;pc=t;goto out;}
L548b0e:steps+=2;
r0=LD(u32,4,(800u+r5),5540622u);
ST(u32,4,(96u+r0),r3,5540628u);
L548b17:steps+=2;
{u32 x=LD(u8,1,(1297u+r5),5540631u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548bb0;
L548b23:steps+=2;
{u32 x=LD(u8,1,(835u+r5),5540643u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548b33;
L548b2b:steps+=2;
{u32 x=LD(u8,1,(837u+r5),5540651u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548bb0;
L548b33:steps+=1;
{u32 t=5687616u,p=r4-4;ST(u32,4,p,5540664u,5540659u);r4=p;pc=t;goto out;}
L548b38:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548b64;
L548b3c:steps+=2;
{u32 x=LD(u32,4,(120u+r5),5540668u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548b47;
L548b42:steps+=2;
r0=LD(u32,4,(100u+r5),5540674u);
goto L548b4a;
L548b47:steps+=1;
r0=(100u+r5);
L548b4a:steps+=10;
r1=LD(u32,4,(8542868u),5540682u);
r2=LD(u32,4,(196u+r5),5540688u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540694u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5540695u);r4=p;}
r1=LD(u32,4,(192u+r5),5540696u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540702u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540703u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5540704u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5540705u);r4=p;}
goto L548b8a;
L548b64:steps+=2;
{u32 x=LD(u32,4,(120u+r5),5540708u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548b6f;
L548b6a:steps+=2;
r0=LD(u32,4,(100u+r5),5540714u);
goto L548b72;
L548b6f:steps+=1;
r0=(100u+r5);
L548b72:steps+=9;
r2=LD(u32,4,(8542868u),5540722u);
r1=LD(u32,4,(196u+r5),5540728u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540734u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5540735u);r4=p;}
r2=LD(u32,4,(192u+r5),5540736u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540742u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540743u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5540744u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5540745u);r4=p;}
L548b8a:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540746u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540747u);r4=p;}
{u32 x=2415919104u,p=r4-4;ST(u32,4,p,x,5540748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5540753u);r4=p;}
{u32 x=8105404u,p=r4-4;ST(u32,4,p,x,5540754u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5540759u);r4=p;}
{u32 t=LD(u32,4,(7963792u),5540761u),p=r4-4;ST(u32,4,p,5540767u,5540761u);r4=p;pc=t;goto out;}
L548b9f:steps+=3;
ST(u32,4,(848u+r5),r0,5540767u);
ST(u8,1,(836u+r5),((r3>>0)&255u),5540773u);
goto L548d3f;
L548bb0:steps+=3;
{u32 x=LD(u8,1,(1453u+r5),5540784u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),2194276352u,5540790u);
if(zf)goto L548bc8;
L548bc0:steps+=1;
ST(u32,4,(24u+r4),2194341888u,5540800u);
L548bc8:steps+=12;
r0=LD(u32,4,(192u+r5),5540808u);
r2=LD(u32,4,(24u+r4),5540814u);
r1=LD(u32,4,(196u+r5),5540818u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540824u);r4=p;}
ST(u32,4,(72u+r4),r0,5540825u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5540829u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5540834u);r4=p;}
ST(u32,4,(72u+r4),r3,5540835u);
ST(u32,4,(76u+r4),r3,5540839u);
ST(u32,4,(84u+r4),r1,5540843u);
{u32 t=LD(u32,4,(7963540u),5540847u),p=r4-4;ST(u32,4,p,5540853u,5540847u);r4=p;pc=t;goto out;}
L548bf5:steps+=10;
r6=LD(u32,4,(68u+r4),5540853u);
r7=LD(u32,4,(72u+r4),5540857u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5540861u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(64u+r4),5540865u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540869u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5540874u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5540875u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5540876u);r4=p;}
{u32 t=LD(u32,4,(7963560u),5540878u),p=r4-4;ST(u32,4,p,5540884u,5540878u);r4=p;pc=t;goto out;}
L548c14:steps+=5;
r0=LD(u32,4,(184u+r5),5540884u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=64u;
ST(u32,4,(28u+r4),r3,5540898u);
if(zf)goto L548c77;
L548c28:steps+=7;
r1=LD(u32,4,(188u+r5),5540904u);
r3=r0;
r0=LD(u32,4,(32u+r4),5540912u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,5540921u);
if(!(sf^of))goto L548c41;
L548c3f:steps+=1;
r3=r0;
L548c41:steps+=4;
r0=LD(u32,4,(36u+r4),5540929u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L548c52;
L548c4c:steps+=2;
ST(u32,4,(28u+r4),r0,5540940u);
r1=r0;
L548c52:steps+=5;
r0=LD(u32,4,(40u+r4),5540946u);
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r3+(r6<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L548c64;
L548c60:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
L548c64:steps+=5;
r0=LD(u32,4,(44u+r4),5540964u);
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L548c77;
L548c71:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5540979u);
L548c77:steps+=1;
{u32 t=5687616u,p=r4-4;ST(u32,4,p,5540988u,5540983u);r4=p;pc=t;goto out;}
L548c7c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548caa;
L548c80:steps+=2;
{u32 x=LD(u32,4,(120u+r5),5540992u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548c8b;
L548c86:steps+=2;
r0=LD(u32,4,(100u+r5),5540998u);
goto L548c8e;
L548c8b:steps+=1;
r0=(100u+r5);
L548c8e:steps+=13;
r1=LD(u32,4,(8542868u),5541006u);
r2=LD(u32,4,(28u+r4),5541012u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5541016u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5541018u);r4=p;}
r1=LD(u32,4,(32u+r4),5541019u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5541023u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5541025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5541027u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5541028u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5541029u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5541030u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5541031u);r4=p;}
goto L548cd2;
L548caa:steps+=2;
{u32 x=LD(u32,4,(120u+r5),5541034u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548cb5;
L548cb0:steps+=2;
r0=LD(u32,4,(100u+r5),5541040u);
goto L548cb8;
L548cb5:steps+=1;
r0=(100u+r5);
L548cb8:steps+=12;
r2=LD(u32,4,(8542868u),5541048u);
r1=LD(u32,4,(28u+r4),5541054u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5541058u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5541060u);r4=p;}
r2=LD(u32,4,(32u+r4),5541061u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5541065u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5541067u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5541069u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5541070u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5541071u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5541072u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5541073u);r4=p;}
L548cd2:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5541074u);r4=p;}
{u32 x=8105404u,p=r4-4;ST(u32,4,p,x,5541075u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5541080u);r4=p;}
{u32 t=LD(u32,4,(7963792u),5541082u),p=r4-4;ST(u32,4,p,5541088u,5541082u);r4=p;pc=t;goto out;}
L548ce0:steps+=3;
{u32 x=LD(u32,4,(184u+r5),5541088u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(848u+r5),r0,5541095u);
if(!zf)goto L548d36;
L548cef:steps+=11;
r0=LD(u32,4,(44u+r4),5541103u);
r3=LD(u32,4,(36u+r4),5541107u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5541115u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5541119u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5541119u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5541123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5541125u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5541126u;if(X->exec(X->cpu,27,70239903327936ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5541126u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5541132u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5541138u,5541133u);r4=p;pc=t;goto out;}
L548d12:steps+=14;
r1=LD(u32,4,(44u+r4),5541138u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(52u+r4),5541144u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5541157u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(848u+r5),5541160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5541166u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5541167u);r4=p;}
{u32 t=LD(u32,4,(7963452u),5541168u),p=r4-4;ST(u32,4,p,5541174u,5541168u);r4=p;pc=t;goto out;}
L548d36:steps+=2;
ST(u8,1,(836u+r5),1u,5541174u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L548d3f:steps+=5;
r2=LD(u32,4,(848u+r5),5541183u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5541189u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5541190u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5541192u);r4=p;}
{u32 t=LD(u32,4,(7963800u),5541193u),p=r4-4;ST(u32,4,p,5541199u,5541193u);r4=p;pc=t;goto out;}
L548d4f:steps+=2;
{u32 x=LD(u32,4,(876u+r5),5541199u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548e2a;
L548d5b:steps+=2;
{u32 x=3408u,p=r4-4;ST(u32,4,p,x,5541211u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5541221u,5541216u);r4=p;pc=t;goto out;}
L548d65:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,5541224u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(352u+r4),r3,5541230u);
if(zf)goto L548d80;
L548d77:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5541239u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5541240u);r4=p;}
{u32 t=5035216u,p=r4-4;ST(u32,4,p,5541246u,5541241u);r4=p;pc=t;goto out;}
L548d7e:steps+=1;
goto L548d82;
L548d80:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L548d82:steps+=10;
ST(u32,4,(352u+r4),4294967295u,5541250u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5541261u);r4=p;}
{u32 x=8103092u,p=r4-4;ST(u32,4,p,x,5541263u);r4=p;}
r1=(40u+r4);
ST(u32,4,(876u+r5),r0,5541272u);
ST(u8,1,(31u+r4),0u,5541278u);
ST(u32,4,(64u+r4),15u,5541283u);
ST(u32,4,(60u+r4),r3,5541291u);
ST(u8,1,(44u+r4),0u,5541295u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5541305u,5541300u);r4=p;pc=t;goto out;}
L548db9:steps+=6;
r0=(23u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5541309u);r4=p;}
r1=(36u+r4);
r2=r5;
ST(u32,4,(356u+r4),1u,5541316u);
{u32 t=5514288u,p=r4-4;ST(u32,4,p,5541332u,5541327u);r4=p;pc=t;goto out;}
L548dd4:steps+=4;
ST(u32,4,(352u+r4),4294967295u,5541332u);
{u32 x=LD(u32,4,(56u+r4),5541343u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L548df5;
L548de8:steps+=3;
r1=LD(u32,4,(36u+r4),5541352u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5541356u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5541362u,5541357u);r4=p;pc=t;goto out;}
L548df2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L548df5:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548e28;
L548df9:steps+=2;
{u32 x=LD(u8,1,(1483u+r5),5541369u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548e10;
L548e02:steps+=2;
ST(u8,1,(1483u+r5),0u,5541378u);
ST(u8,1,(1484u+r5),1u,5541385u);
L548e10:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5541392u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548e1f;
L548e18:steps+=1;
ST(u8,1,(1484u+r5),1u,5541400u);
L548e1f:steps+=2;
r2=LD(u32,4,(876u+r5),5541407u);
ST(u8,1,(56u+r2),((r0>>0)&255u),5541413u);
L548e28:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L548e2a:steps+=2;
r6=r5;
{u32 t=5546544u,p=r4-4;ST(u32,4,p,5541425u,5541420u);r4=p;pc=t;goto out;}
L548e31:steps+=5;
r6=r0;
r0=LD(u32,4,(876u+r5),5541427u);
r0=LD(u32,4,(52u+r0),5541433u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548e8d;
L548e40:steps+=2;
{u32 x=LD(u8,1,(186u+r0),5541440u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548e8d;
L548e49:steps+=3;
{u32 x=8103092u,p=r4-4;ST(u32,4,p,x,5541449u);r4=p;}
r1=(36u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5541463u,5541458u);r4=p;pc=t;goto out;}
L548e57:steps+=5;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5541467u);r4=p;}
r1=r5;
ST(u32,4,(356u+r4),2u,5541470u);
{u32 t=5511200u,p=r4-4;ST(u32,4,p,5541486u,5541481u);r4=p;pc=t;goto out;}
L548e6e:steps+=3;
ST(u32,4,(352u+r4),4294967295u,5541486u);
{u32 x=LD(u32,4,(56u+r4),5541497u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L548e8d;
L548e80:steps+=3;
r2=LD(u32,4,(36u+r4),5541504u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5541508u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5541514u,5541509u);r4=p;pc=t;goto out;}
L548e8a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L548e8d:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(835u+r5),5541517u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548f60;
L548e9b:steps+=2;
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L548f58;
L548ea4:steps+=2;
{u32 x=LD(u8,1,(839u+r5),5541540u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548f2c;
L548ead:steps+=3;
{u32 x=8105416u,p=r4-4;ST(u32,4,p,x,5541549u);r4=p;}
r1=(64u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5541563u,5541558u);r4=p;pc=t;goto out;}
L548ebb:steps+=4;
{u32 x=8105464u,p=r4-4;ST(u32,4,p,x,5541563u);r4=p;}
r1=(36u+r4);
ST(u32,4,(356u+r4),3u,5541572u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5541588u,5541583u);r4=p;pc=t;goto out;}
L548ed4:steps+=8;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5541592u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5541597u);r4=p;}
r7=(236u+r4);
r0=r5;
ST(u8,1,(360u+r4),4u,5541607u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5541620u,5541615u);r4=p;pc=t;goto out;}
L548ef4:steps+=6;
ST(u8,1,(352u+r4),5u,5541620u);
r2=LD(u32,4,(0u+r5),5541628u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5541631u);r4=p;}
r0=LD(u32,4,(128u+r2),5541632u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5541642u,5541640u);r4=p;pc=t;goto out;}
L548f0a:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5541649u,5541644u);r4=p;pc=t;goto out;}
L548f11:steps+=2;
r1=(32u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5541658u,5541653u);r4=p;pc=t;goto out;}
L548f1a:steps+=2;
r1=(60u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5541667u,5541662u);r4=p;pc=t;goto out;}
L548f23:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5541667u);r4=p;}
r7=r5;
{u32 t=5519760u,p=r4-4;ST(u32,4,p,5541676u,5541671u);r4=p;pc=t;goto out;}
L548f2c:steps+=6;
r2=LD(u32,4,(0u+r5),5541676u);
r0=LD(u32,4,(276u+r2),5541679u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5541685u);r4=p;}
r1=r5;
ST(u8,1,(838u+r5),1u,5541688u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5541697u,5541695u);r4=p;pc=t;goto out;}
L548f41:steps+=10;
r1=LD(u32,4,(344u+r4),5541697u);
ST(u32,4,(0u+X->fs),r1,5541704u);
{u32 x=LD(u32,4,r4,5541711u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5541712u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5541713u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5541714u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5541715u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5541718u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5541719u);r4+=4;goto out;}
L548f58:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549044;
L548f60:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548f6e;
L548f65:steps+=2;
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549044;
L548f6e:steps+=6;
r2=LD(u32,4,(0u+r5),5541742u);
r0=LD(u32,4,(276u+r2),5541745u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5541751u);r4=p;}
r1=r5;
ST(u8,1,(839u+r5),1u,5541755u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5541764u,5541762u);r4=p;pc=t;goto out;}
L548f84:steps+=2;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1230u+r5),5541764u)))<<0)&255u);
{u32 t=LD(u32,4,(7963572u),5541770u),p=r4-4;ST(u32,4,p,5541776u,5541770u);r4=p;pc=t;goto out;}
L548f90:steps+=6;
{u32 x=r0,y=(LD(u32,4,(848u+r5),5541776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1232u+r5),0u,5541782u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u8,1,(1231u+r5),5541792u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1230u+r5),((r1>>0)&255u),5541799u);
if(zf)goto L548fdb;
L548faf:steps+=2;
{u32 x=LD(u8,1,(1073u+r5),5541807u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548fc7;
L548fb8:steps+=5;
r2=LD(u32,4,(0u+r5),5541816u);
r0=LD(u32,4,(252u+r2),5541819u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5541825u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5541831u,5541829u);r4=p;pc=t;goto out;}
L548fc7:steps+=4;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1230u+r5),5541831u)))<<0)&255u);
r6=r5;
ST(u8,1,(1231u+r5),0u,5541839u);
{u32 t=5532736u,p=r4-4;ST(u32,4,p,5541851u,5541846u);r4=p;pc=t;goto out;}
L548fdb:steps+=2;
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(1230u+r5),5541851u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L548fea;
L548fe3:steps+=2;
r6=r5;
{u32 t=5532736u,p=r4-4;ST(u32,4,p,5541866u,5541861u);r4=p;pc=t;goto out;}
L548fea:steps+=4;
r2=LD(u32,4,(0u+r5),5541866u);
r0=LD(u32,4,(52u+r2),5541869u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5541876u,5541874u);r4=p;pc=t;goto out;}
L548ff4:steps+=2;
r0=LD(u32,4,(876u+r5),5541876u);
{u32 t=5036416u,p=r4-4;ST(u32,4,p,5541887u,5541882u);r4=p;pc=t;goto out;}
L548fff:steps+=6;
r1=LD(u32,4,(800u+r5),5541887u);
ST(u32,4,(96u+r1),r0,5541893u);
r1=LD(u32,4,(800u+r5),5541896u);
r2=LD(u32,4,(0u+r1),5541902u);
r0=LD(u32,4,(40u+r2),5541904u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5541909u,5541907u);r4=p;pc=t;goto out;}
L549015:steps+=7;
r1=LD(u32,4,(1108u+r5),5541909u);
r2=LD(u32,4,(848u+r5),5541915u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5541921u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5541923u);r4=p;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5541924u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5541926u);r4=p;}
{u32 t=LD(u32,4,(7963668u),5541927u),p=r4-4;ST(u32,4,p,5541933u,5541927u);r4=p;pc=t;goto out;}
L54902d:steps+=10;
r1=LD(u32,4,(344u+r4),5541933u);
ST(u32,4,(0u+X->fs),r1,5541940u);
{u32 x=LD(u32,4,r4,5541947u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5541948u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5541949u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5541950u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5541951u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5541954u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5541955u);r4+=4;goto out;}
L549044:steps+=2;
{u32 x=r6,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54906a;
L549049:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5541961u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5541963u);r4=p;}
r1=r5;
{u32 t=5563568u,p=r4-4;ST(u32,4,p,5541971u,5541966u);r4=p;pc=t;goto out;}
L549053:steps+=10;
r1=LD(u32,4,(344u+r4),5541971u);
ST(u32,4,(0u+X->fs),r1,5541978u);
{u32 x=LD(u32,4,r4,5541985u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5541986u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5541987u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5541988u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5541989u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5541992u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5541993u);r4+=4;goto out;}
L54906a:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5541764u;goto out_flags;}goto L548f84;}
L549072:steps+=2;
r1=r5;
{u32 t=5563376u,p=r4-4;ST(u32,4,p,5542009u,5542004u);r4=p;pc=t;goto out;}
L549079:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5541961u;goto out_flags;}goto L549049;}
L54907d:steps+=3;
{u32 x=8105488u,p=r4-4;ST(u32,4,p,x,5542013u);r4=p;}
r1=(92u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5542027u,5542022u);r4=p;pc=t;goto out;}
L54908b:steps+=4;
{u32 x=8105524u,p=r4-4;ST(u32,4,p,x,5542027u);r4=p;}
r1=(120u+r4);
ST(u32,4,(356u+r4),6u,5542036u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5542052u,5542047u);r4=p;pc=t;goto out;}
L5490a4:steps+=4;
r0=r6;
r6=(312u+r4);
ST(u8,1,(352u+r4),7u,5542061u);
{u32 t=5036016u,p=r4-4;ST(u32,4,p,5542074u,5542069u);r4=p;pc=t;goto out;}
L5490ba:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542074u);r4=p;}
r7=8047716u;
r6=(260u+r4);
ST(u8,1,(356u+r4),8u,5542087u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5542100u,5542095u);r4=p;pc=t;goto out;}
L5490d4:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(352u+r4),9u,5542103u);
r1=LD(u32,4,(876u+r5),5542111u);
{u32 x=r1,y=(3380u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5542123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542124u);r4=p;}
r6=(208u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5542137u,5542132u);r4=p;pc=t;goto out;}
L5490f9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542137u);r4=p;}
r6=(184u+r4);
ST(u8,1,(364u+r4),10u,5542145u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5542158u,5542153u);r4=p;pc=t;goto out;}
L54910e:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5542167u);r4=p;}
r0=(120u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542172u);r4=p;}
r7=(152u+r4);
r0=r5;
ST(u8,1,(360u+r4),11u,5542182u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5542195u,5542190u);r4=p;pc=t;goto out;}
L549133:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5542195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542196u);r4=p;}
r6=(292u+r4);
ST(u8,1,(360u+r4),12u,5542204u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5542217u,5542212u);r4=p;pc=t;goto out;}
L549149:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(352u+r4),13u,5542220u);
r2=LD(u32,4,(0u+r5),5542228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542231u);r4=p;}
r0=LD(u32,4,(128u+r2),5542232u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5542242u,5542240u);r4=p;pc=t;goto out;}
L549162:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5542249u,5542244u);r4=p;pc=t;goto out;}
L549169:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5542256u,5542251u);r4=p;pc=t;goto out;}
L549170:steps+=2;
r1=(172u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5542268u,5542263u);r4=p;pc=t;goto out;}
L54917c:steps+=2;
r1=(200u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5542280u,5542275u);r4=p;pc=t;goto out;}
L549188:steps+=2;
r1=(256u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5542292u,5542287u);r4=p;pc=t;goto out;}
L549194:steps+=2;
r1=(312u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5542304u,5542299u);r4=p;pc=t;goto out;}
L5491a0:steps+=2;
r1=(116u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5542313u,5542308u);r4=p;pc=t;goto out;}
L5491a9:steps+=2;
r1=(88u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5542322u,5542317u);r4=p;pc=t;goto out;}
L5491b2:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5542322u);r4=p;}
r7=r5;
{u32 t=5519760u,p=r4-4;ST(u32,4,p,5542331u,5542326u);r4=p;pc=t;goto out;}
L5491bb:steps+=1;
X->fpc=5542331u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5491c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5542336u:goto L5491c0;
case 5542373u:goto L5491e5;
case 5542380u:goto L5491ec;
case 5542384u:goto L5491f0;
case 5542389u:goto L5491f5;
case 5542393u:goto L5491f9;
case 5542397u:goto L5491fd;
case 5542402u:goto L549202;
case 5542407u:goto L549207;
case 5542412u:goto L54920c;
case 5542422u:goto L549216;
case 5542431u:goto L54921f;
case 5542441u:goto L549229;
default:goto out_flags;}
L5491c0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5542336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(1080u+r1),5542345u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5542351u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5542352u);r4=p;}
r5=LD(u32,4,(0u+r0),5542353u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5542355u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5542356u);r4=p;}
r7=(1076u+r1);
r6=r7;
ST(u32,4,(20u+r4),r5,5542365u);
ST(u32,4,(16u+r4),r6,5542369u);
L5491e5:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5542375u);
if(zf)goto L5491f0;
L5491ec:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5491f5;
L5491f0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5542389u,5542384u);r4=p;pc=t;goto out;}
L5491f5:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549229;
L5491f9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549202;
L5491fd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5542402u,5542397u);r4=p;pc=t;goto out;}
L549202:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),5542402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54920c;
L549207:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5542412u,5542407u);r4=p;pc=t;goto out;}
L54920c:steps+=4;
r1=LD(u32,4,(12u+r5),5542412u);
r2=LD(u32,4,(0u+r1),5542415u);
r0=LD(u32,4,(108u+r2),5542417u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5542422u,5542420u);r4=p;pc=t;goto out;}
L549216:steps+=2;
r6=(16u+r4);
{u32 t=5294720u,p=r4-4;ST(u32,4,p,5542431u,5542426u);r4=p;pc=t;goto out;}
L54921f:steps+=3;
r5=LD(u32,4,(20u+r4),5542431u);
r6=LD(u32,4,(16u+r4),5542435u);
{if(steps>=X->end){pc=5542373u;goto out_flags;}goto L5491e5;}
L549229:steps+=7;
{u32 x=LD(u32,4,r4,5542441u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5542442u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5542443u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5542444u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5542447u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5542448u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f549240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5542464u:goto L549240;
case 5542531u:goto L549283;
case 5542563u:goto L5492a3;
case 5542570u:goto L5492aa;
case 5542574u:goto L5492ae;
case 5542579u:goto L5492b3;
case 5542583u:goto L5492b7;
case 5542587u:goto L5492bb;
case 5542592u:goto L5492c0;
case 5542597u:goto L5492c5;
case 5542602u:goto L5492ca;
case 5542612u:goto L5492d4;
case 5542621u:goto L5492dd;
case 5542631u:goto L5492e7;
case 5542642u:goto L5492f2;
default:goto out_flags;}
L549240:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5542464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5542470u);r4=p;}
{u32 x=7789848u,p=r4-4;ST(u32,4,p,x,5542472u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5542477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542483u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5542487u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5542488u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5542489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5542490u);r4=p;}
r0=LD(u32,4,(8474856u),5542491u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542498u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5542503u);
r6=r1;
r0=LD(u32,4,(876u+r6),5542511u);
{u32 x=r0,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542520u);r4=p;}
ST(u32,4,(28u+r4),r0,5542521u);
{u32 t=LD(u32,4,(7962788u),5542525u),p=r4-4;ST(u32,4,p,5542531u,5542525u);r4=p;pc=t;goto out;}
L549283:steps+=7;
ST(u32,4,(48u+r4),0u,5542531u);
r0=LD(u32,4,(1080u+r6),5542539u);
r3=LD(u32,4,(0u+r0),5542545u);
r7=(1076u+r6);
r6=r7;
ST(u32,4,(32u+r4),r3,5542555u);
ST(u32,4,(28u+r4),r6,5542559u);
L5492a3:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),5542565u);
if(zf)goto L5492ae;
L5492aa:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5492b3;
L5492ae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5542579u,5542574u);r4=p;pc=t;goto out;}
L5492b3:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5492e7;
L5492b7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5492c0;
L5492bb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5542592u,5542587u);r4=p;pc=t;goto out;}
L5492c0:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5542592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5492ca;
L5492c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5542602u,5542597u);r4=p;pc=t;goto out;}
L5492ca:steps+=4;
r1=LD(u32,4,(12u+r3),5542602u);
r2=LD(u32,4,(0u+r1),5542605u);
r0=LD(u32,4,(92u+r2),5542607u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5542612u,5542610u);r4=p;pc=t;goto out;}
L5492d4:steps+=2;
r6=(28u+r4);
{u32 t=5294720u,p=r4-4;ST(u32,4,p,5542621u,5542616u);r4=p;pc=t;goto out;}
L5492dd:steps+=3;
r3=LD(u32,4,(32u+r4),5542621u);
r6=LD(u32,4,(28u+r4),5542625u);
{if(steps>=X->end){pc=5542563u;goto out_flags;}goto L5492a3;}
L5492e7:steps+=3;
r1=LD(u32,4,(24u+r4),5542631u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5542635u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5542636u),p=r4-4;ST(u32,4,p,5542642u,5542636u);r4=p;pc=t;goto out;}
L5492f2:steps+=10;
r1=LD(u32,4,(40u+r4),5542642u);
ST(u32,4,(0u+X->fs),r1,5542646u);
{u32 x=LD(u32,4,r4,5542653u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5542654u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5542655u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5542656u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5542657u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5542660u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5542661u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f549310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5542672u:goto L549310;
case 5542709u:goto L549335;
case 5542716u:goto L54933c;
case 5542720u:goto L549340;
case 5542725u:goto L549345;
case 5542729u:goto L549349;
case 5542733u:goto L54934d;
case 5542738u:goto L549352;
case 5542743u:goto L549357;
case 5542748u:goto L54935c;
case 5542758u:goto L549366;
case 5542767u:goto L54936f;
case 5542777u:goto L549379;
case 5542800u:goto L549390;
case 5542816u:goto L5493a0;
case 5542832u:goto L5493b0;
case 5542869u:goto L5493d5;
case 5542875u:goto L5493db;
case 5542897u:goto L5493f1;
case 5542911u:goto L5493ff;
case 5542933u:goto L549415;
default:goto out_flags;}
L549310:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5542672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(1080u+r1),5542681u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5542687u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5542688u);r4=p;}
r5=LD(u32,4,(0u+r0),5542689u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5542691u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5542692u);r4=p;}
r7=(1076u+r1);
r6=r7;
ST(u32,4,(20u+r4),r5,5542701u);
ST(u32,4,(16u+r4),r6,5542705u);
L549335:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5542711u);
if(zf)goto L549340;
L54933c:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549345;
L549340:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5542725u,5542720u);r4=p;pc=t;goto out;}
L549345:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549379;
L549349:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549352;
L54934d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5542738u,5542733u);r4=p;pc=t;goto out;}
L549352:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),5542738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54935c;
L549357:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5542748u,5542743u);r4=p;pc=t;goto out;}
L54935c:steps+=4;
r1=LD(u32,4,(12u+r5),5542748u);
r2=LD(u32,4,(0u+r1),5542751u);
r0=LD(u32,4,(96u+r2),5542753u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5542758u,5542756u);r4=p;pc=t;goto out;}
L549366:steps+=2;
r6=(16u+r4);
{u32 t=5294720u,p=r4-4;ST(u32,4,p,5542767u,5542762u);r4=p;pc=t;goto out;}
L54936f:steps+=3;
r5=LD(u32,4,(20u+r4),5542767u);
r6=LD(u32,4,(16u+r4),5542771u);
{if(steps>=X->end){pc=5542709u;goto out_flags;}goto L549335;}
L549379:steps+=7;
{u32 x=LD(u32,4,r4,5542777u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5542778u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5542779u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5542780u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5542783u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5542784u);r4+=4;goto out;}
L549390:steps+=1;
{pc=LD(u32,4,r4,5542800u);r4+=4;goto out;}
L5493a0:steps+=1;
{pc=LD(u32,4,r4,5542816u);r4+=4;goto out;}
L5493b0:steps+=10;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5542838u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,5542845u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5542852u);r4=p;}
r6=LD(u32,4,(268u+r4),5542853u);
r0=LD(u32,4,(0u+r6),5542860u);
r2=LD(u32,4,(88u+r0),5542862u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5542869u,5542867u);r4=p;pc=t;goto out;}
L5493d5:steps+=1;
{u32 t=LD(u32,4,(7962824u),5542869u),p=r4-4;ST(u32,4,p,5542875u,5542869u);r4=p;pc=t;goto out;}
L5493db:steps+=6;
{u32 x=r0,y=(LD(u32,4,(844u+r6),5542875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542881u);r4=p;}
r0=(8u+r4);
{u32 x=8105548u,p=r4-4;ST(u32,4,p,x,5542886u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542891u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5542897u,5542892u);r4=p;pc=t;goto out;}
L5493f1:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5542904u);r4=p;}
{u32 t=LD(u32,4,(7963008u),5542905u),p=r4-4;ST(u32,4,p,5542911u,5542905u);r4=p;pc=t;goto out;}
L5493ff:steps+=5;
r1=LD(u32,4,(260u+r4),5542911u);
ST(u8,1,(1274u+r6),1u,5542918u);
{u32 x=LD(u32,4,r4,5542925u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5542933u,5542928u);r4=p;pc=t;goto out;}
L549415:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5542939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f549420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5542944u:goto L549420;
case 5542953u:goto L549429;
case 5542968u:goto L549438;
case 5542975u:goto L54943f;
case 5542995u:goto L549453;
case 5542998u:goto L549456;
default:goto out_flags;}
L549420:steps+=2;
{u32 x=LD(u8,1,(1273u+r6),5542944u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549456;
L549429:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5542953u);r4=p;}
ST(u8,1,(1276u+r6),1u,5542955u);
{u32 t=LD(u32,4,(7962864u),5542962u),p=r4-4;ST(u32,4,p,5542968u,5542962u);r4=p;pc=t;goto out;}
L549438:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5542968u);r4=p;}
{u32 t=LD(u32,4,(7962852u),5542969u),p=r4-4;ST(u32,4,p,5542975u,5542969u);r4=p;pc=t;goto out;}
L54943f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5542975u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5542976u);r4=p;}
{u32 x=5542832u,p=r4-4;ST(u32,4,p,x,5542978u);r4=p;}
ST(u8,1,(1273u+r6),1u,5542983u);
{u32 t=7574130u,p=r4-4;ST(u32,4,p,5542995u,5542990u);r4=p;pc=t;goto out;}
L549453:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L549456:steps+=1;
{pc=LD(u32,4,r4,5542998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f549460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5543008u:goto L549460;
case 5543027u:goto L549473;
case 5543034u:goto L54947a;
case 5543050u:goto L54948a;
case 5543059u:goto L549493;
case 5543081u:goto L5494a9;
case 5543092u:goto L5494b4;
case 5543110u:goto L5494c6;
case 5543119u:goto L5494cf;
case 5543137u:goto L5494e1;
case 5543143u:goto L5494e7;
case 5543149u:goto L5494ed;
case 5543155u:goto L5494f3;
case 5543164u:goto L5494fc;
case 5543189u:goto L549515;
case 5543202u:goto L549522;
case 5543212u:goto L54952c;
case 5543244u:goto L54954c;
case 5543252u:goto L549554;
case 5543265u:goto L549561;
case 5543278u:goto L54956e;
default:goto out_flags;}
L549460:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5543008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5543017u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5543018u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5543019u);r4=p;}
{u32 t=LD(u32,4,(7962864u),5543021u),p=r4-4;ST(u32,4,p,5543027u,5543021u);r4=p;pc=t;goto out;}
L549473:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543027u);r4=p;}
{u32 t=LD(u32,4,(7962852u),5543028u),p=r4-4;ST(u32,4,p,5543034u,5543028u);r4=p;pc=t;goto out;}
L54947a:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(833u+r6),5543038u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54956e;
L54948a:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5543050u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5494a9;
L549493:steps+=5;
r0=LD(u32,4,(1392u+r6),5543059u);
r1=LD(u32,4,(1396u+r6),5543065u);
ST(u32,4,(8u+r4),r0,5543071u);
ST(u32,4,(12u+r4),r1,5543075u);
goto L5494c6;
L5494a9:steps+=3;
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5543085u);r4=p;}
{u32 t=LD(u32,4,(7963580u),5543086u),p=r4-4;ST(u32,4,p,5543092u,5543086u);r4=p;pc=t;goto out;}
L5494b4:steps+=5;
r1=LD(u32,4,(848u+r6),5543092u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543102u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5543103u);r4=p;}
{u32 t=LD(u32,4,(7963664u),5543104u),p=r4-4;ST(u32,4,p,5543110u,5543104u);r4=p;pc=t;goto out;}
L5494c6:steps+=2;
{u32 x=LD(u32,4,(1152u+r6),5543110u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5494e1;
L5494cf:steps+=3;
r0=LD(u32,4,(876u+r6),5543119u);
r7=LD(u32,4,(3348u+r0),5543125u);
r3=LD(u32,4,(3352u+r0),5543131u);
L5494e1:steps+=2;
{u32 x=LD(u32,4,(8u+r4),5543137u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5494ed;
L5494e7:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5543143u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54954c;
L5494ed:steps+=1;
{u32 t=LD(u32,4,(7963840u),5543149u),p=r4-4;ST(u32,4,p,5543155u,5543149u);r4=p;pc=t;goto out;}
L5494f3:steps+=2;
{u32 x=LD(u8,1,(8546745u),5543155u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54952c;
L5494fc:steps+=6;
r1=LD(u32,4,(876u+r6),5543164u);
r2=LD(u32,4,(200u+r1),5543170u);
{u32 x=r0,y=(LD(u32,4,(1192u+r6),5543176u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54952c;
L549515:steps+=3;
r7=LD(u32,4,(12u+r4),5543189u);
r3=LD(u32,4,(8u+r4),5543193u);
{u32 t=5049104u,p=r4-4;ST(u32,4,p,5543202u,5543197u);r4=p;pc=t;goto out;}
L549522:steps+=3;
r7=LD(u32,4,(8u+r4),5543202u);
r3=LD(u32,4,(12u+r4),5543206u);
goto L54954c;
L54952c:steps+=6;
r0=LD(u32,4,(876u+r6),5543212u);
r1=LD(u32,4,(8u+r4),5543218u);
ST(u32,4,(3340u+r0),r1,5543222u);
r2=LD(u32,4,(876u+r6),5543228u);
r0=LD(u32,4,(12u+r4),5543234u);
ST(u32,4,(3344u+r2),r0,5543238u);
L54954c:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5543244u);r4=p;}
{u32 t=LD(u32,4,(7962984u),5543246u),p=r4-4;ST(u32,4,p,5543252u,5543246u);r4=p;pc=t;goto out;}
L549554:steps+=2;
{u32 x=LD(u8,1,(833u+r6),5543252u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5543050u;goto out_flags;}goto L54948a;}
L549561:steps+=6;
ST(u8,1,(1278u+r6),0u,5543265u);
{u32 x=LD(u32,4,r4,5543272u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5543273u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5543276u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5543277u);r4+=4;goto out;}
L54956e:steps+=6;
{u32 x=LD(u32,4,r4,5543278u);r4+=4;r7=x;}
ST(u8,1,(1278u+r6),((r3>>0)&255u),5543279u);
{u32 x=LD(u32,4,r4,5543285u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5543288u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5543289u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f549580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5543296u:goto L549580;
case 5543305u:goto L549589;
case 5543314u:goto L549592;
default:goto out_flags;}
L549580:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5543296u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5543297u);r4=p;}
{u32 t=LD(u32,4,(7963956u),5543299u),p=r4-4;ST(u32,4,p,5543305u,5543299u);r4=p;pc=t;goto out;}
L549589:steps+=2;
r6=LD(u32,4,(8u+r4),5543305u);
{u32 t=5543008u,p=r4-4;ST(u32,4,p,5543314u,5543309u);r4=p;pc=t;goto out;}
L549592:steps+=2;
{u32 x=LD(u32,4,r4,5543314u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5543315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5495a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5543328u:goto L5495a0;
case 5543337u:goto L5495a9;
case 5543352u:goto L5495b8;
case 5543359u:goto L5495bf;
case 5543372u:goto L5495cc;
case 5543375u:goto L5495cf;
default:goto out_flags;}
L5495a0:steps+=2;
{u32 x=LD(u8,1,(1278u+r6),5543328u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5495cf;
L5495a9:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5543337u);r4=p;}
ST(u8,1,(1278u+r6),1u,5543339u);
{u32 t=LD(u32,4,(7962864u),5543346u),p=r4-4;ST(u32,4,p,5543352u,5543346u);r4=p;pc=t;goto out;}
L5495b8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543352u);r4=p;}
{u32 t=LD(u32,4,(7962852u),5543353u),p=r4-4;ST(u32,4,p,5543359u,5543353u);r4=p;pc=t;goto out;}
L5495bf:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5543359u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5543360u);r4=p;}
{u32 x=5543296u,p=r4-4;ST(u32,4,p,x,5543362u);r4=p;}
{u32 t=7574130u,p=r4-4;ST(u32,4,p,5543372u,5543367u);r4=p;pc=t;goto out;}
L5495cc:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5495cf:steps+=1;
{pc=LD(u32,4,r4,5543375u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5495d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5543376u:goto L5495d0;
case 5543389u:goto L5495dd;
case 5543393u:goto L5495e1;
case 5543397u:goto L5495e5;
case 5543405u:goto L5495ed;
case 5543412u:goto L5495f4;
case 5543424u:goto L549600;
case 5543429u:goto L549605;
case 5543443u:goto L549613;
case 5543458u:goto L549622;
case 5543467u:goto L54962b;
case 5543482u:goto L54963a;
case 5543495u:goto L549647;
case 5543497u:goto L549649;
case 5543512u:goto L549658;
case 5543522u:goto L549662;
case 5543544u:goto L549678;
case 5543550u:goto L54967e;
default:goto out_flags;}
L5495d0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5543376u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5543377u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(838u+r6),5543380u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5495e1;
L5495dd:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5495e5;
L5495e1:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(12u+r4),5543393u)))<<0)&255u);
L5495e5:steps+=2;
{u32 x=LD(u8,1,(835u+r6),5543397u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549605;
L5495ed:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5543405u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549605;
L5495f4:steps+=4;
r0=LD(u32,4,(16u+r4),5543412u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5543416u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543418u);r4=p;}
{u32 t=5563568u,p=r4-4;ST(u32,4,p,5543424u,5543419u);r4=p;pc=t;goto out;}
L549600:steps+=3;
{u32 x=LD(u32,4,r4,5543424u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5543425u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5543426u);r4+=16;goto out;}
L549605:steps+=5;
r1=LD(u32,4,(16u+r4),5543429u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5543433u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5543435u);r4=p;}
r1=r6;
{u32 t=5563568u,p=r4-4;ST(u32,4,p,5543443u,5543438u);r4=p;pc=t;goto out;}
L549613:steps+=5;
r2=LD(u32,4,(0u+r6),5543443u);
r0=LD(u32,4,(44u+r2),5543445u);
r1=r6;
ST(u8,1,(835u+r6),((r3>>0)&255u),5543450u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5543458u,5543456u);r4=p;pc=t;goto out;}
L549622:steps+=2;
{u32 x=LD(u8,1,(1004u+r6),5543458u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549649;
L54962b:steps+=4;
r1=LD(u32,4,(848u+r6),5543467u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5543473u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5543475u);r4=p;}
{u32 t=LD(u32,4,(7963764u),5543476u),p=r4-4;ST(u32,4,p,5543482u,5543476u);r4=p;pc=t;goto out;}
L54963a:steps+=3;
r2=LD(u32,4,(848u+r6),5543482u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5543488u);r4=p;}
{u32 t=LD(u32,4,(7963648u),5543489u),p=r4-4;ST(u32,4,p,5543495u,5543489u);r4=p;pc=t;goto out;}
L549647:steps+=1;
goto L549658;
L549649:steps+=4;
r0=LD(u32,4,(848u+r6),5543497u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5543503u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543505u);r4=p;}
{u32 t=LD(u32,4,(7963764u),5543506u),p=r4-4;ST(u32,4,p,5543512u,5543506u);r4=p;pc=t;goto out;}
L549658:steps+=3;
r1=LD(u32,4,(1204u+r6),5543512u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549678;
L549662:steps+=7;
r0=LD(u8,1,(835u+r6),5543522u);
r2=LD(u32,4,(0u+r1),5543529u);
r2=LD(u32,4,(56u+r2),5543531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543534u);r4=p;}
r0=LD(u32,4,(848u+r6),5543535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543541u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5543544u,5543542u);r4=p;pc=t;goto out;}
L549678:steps+=1;
{u32 t=LD(u32,4,(7963840u),5543544u),p=r4-4;ST(u32,4,p,5543550u,5543544u);r4=p;pc=t;goto out;}
L54967e:steps+=4;
ST(u32,4,(1140u+r6),r0,5543550u);
{u32 x=LD(u32,4,r4,5543556u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5543557u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5543558u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f549690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5543568u:goto L549690;
case 5543577u:goto L549699;
case 5543591u:goto L5496a7;
default:goto out_flags;}
L549690:steps+=3;
r2=LD(u32,4,(0u+r1),5543568u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5543570u);r4=p;}
{u32 t=5563376u,p=r4-4;ST(u32,4,p,5543577u,5543572u);r4=p;pc=t;goto out;}
L549699:steps+=5;
r2=LD(u32,4,(272u+r2),5543577u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543583u);r4=p;}
r0=LD(u32,4,(12u+r4),5543584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543588u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5543591u,5543589u);r4=p;pc=t;goto out;}
L5496a7:steps+=1;
{pc=LD(u32,4,r4,5543591u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5496b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5543600u:goto L5496b0;
case 5543609u:goto L5496b9;
case 5543626u:goto L5496ca;
default:goto out_flags;}
L5496b0:steps+=3;
r2=LD(u32,4,(0u+r1),5543600u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5543602u);r4=p;}
{u32 t=5563376u,p=r4-4;ST(u32,4,p,5543609u,5543604u);r4=p;pc=t;goto out;}
L5496b9:steps+=5;
r2=LD(u32,4,(272u+r2),5543609u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543615u);r4=p;}
r0=LD(u8,1,(835u+r1),5543616u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543623u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5543626u,5543624u);r4=p;pc=t;goto out;}
L5496ca:steps+=1;
{pc=LD(u32,4,r4,5543626u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5496d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5543632u:goto L5496d0;
case 5543647u:goto L5496df;
case 5543665u:goto L5496f1;
case 5543676u:goto L5496fc;
case 5543698u:goto L549712;
default:goto out_flags;}
L5496d0:steps+=5;
r0=LD(u32,4,(4u+r4),5543632u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5543636u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(880u+r6),5543639u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549712;
L5496df:steps+=4;
r1=LD(u32,4,(876u+r6),5543647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543653u);r4=p;}
ST(u8,1,(880u+r6),((r0>>0)&255u),5543654u);
{u32 t=5042352u,p=r4-4;ST(u32,4,p,5543665u,5543660u);r4=p;pc=t;goto out;}
L5496f1:steps+=2;
r0=LD(u32,4,(876u+r6),5543665u);
{u32 t=5036416u,p=r4-4;ST(u32,4,p,5543676u,5543671u);r4=p;pc=t;goto out;}
L5496fc:steps+=6;
r1=LD(u32,4,(800u+r6),5543676u);
ST(u32,4,(96u+r1),r0,5543682u);
r1=LD(u32,4,(800u+r6),5543685u);
r2=LD(u32,4,(0u+r1),5543691u);
r0=LD(u32,4,(40u+r2),5543693u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5543698u,5543696u);r4=p;pc=t;goto out;}
L549712:steps+=2;
{u32 x=LD(u32,4,r4,5543698u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5543699u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f549720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5543712u:goto L549720;
case 5543738u:goto L54973a;
case 5543752u:goto L549748;
case 5543765u:goto L549755;
case 5543785u:goto L549769;
case 5543794u:goto L549772;
case 5543803u:goto L54977b;
case 5543812u:goto L549784;
case 5543824u:goto L549790;
case 5543828u:goto L549794;
case 5543835u:goto L54979b;
case 5543845u:goto L5497a5;
case 5543852u:goto L5497ac;
case 5543861u:goto L5497b5;
case 5543889u:goto L5497d1;
case 5543923u:goto L5497f3;
case 5543934u:goto L5497fe;
case 5543944u:goto L549808;
case 5543954u:goto L549812;
case 5543960u:goto L549818;
case 5543966u:goto L54981e;
case 5543973u:goto L549825;
case 5543978u:goto L54982a;
case 5543985u:goto L549831;
case 5543992u:goto L549838;
case 5544001u:goto L549841;
case 5544011u:goto L54984b;
case 5544017u:goto L549851;
case 5544025u:goto L549859;
case 5544030u:goto L54985e;
case 5544042u:goto L54986a;
case 5544047u:goto L54986f;
case 5544054u:goto L549876;
case 5544059u:goto L54987b;
case 5544068u:goto L549884;
case 5544073u:goto L549889;
case 5544080u:goto L549890;
case 5544085u:goto L549895;
case 5544092u:goto L54989c;
case 5544097u:goto L5498a1;
case 5544104u:goto L5498a8;
case 5544109u:goto L5498ad;
case 5544116u:goto L5498b4;
case 5544121u:goto L5498b9;
case 5544128u:goto L5498c0;
case 5544133u:goto L5498c5;
case 5544140u:goto L5498cc;
case 5544145u:goto L5498d1;
case 5544152u:goto L5498d8;
case 5544157u:goto L5498dd;
case 5544161u:goto L5498e1;
case 5544166u:goto L5498e6;
case 5544170u:goto L5498ea;
case 5544175u:goto L5498ef;
case 5544183u:goto L5498f7;
case 5544184u:goto L5498f8;
case 5544190u:goto L5498fe;
case 5544203u:goto L54990b;
case 5544207u:goto L54990f;
case 5544214u:goto L549916;
case 5544227u:goto L549923;
case 5544233u:goto L549929;
default:goto out_flags;}
L549720:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5543715u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5543718u);r4=p;}
r7=LD(u32,4,(876u+r6),5543719u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(11u+r4),1u,5543727u);
if(zf)goto L549929;
L54973a:steps+=3;
{u32 x=LD(u8,1,(832u+r6),5543738u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5543745u);r4=p;}
if(!zf)goto L5498ea;
L549748:steps+=2;
{u32 x=LD(u8,1,(1228u+r6),5543752u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5498ea;
L549755:steps+=3;
r0=LD(u32,4,(1200u+r6),5543765u);
{u32 x=LD(u32,4,(948u+r6+(r0<<2)),5543771u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549841;
L549769:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5543785u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549784;
L549772:steps+=2;
{u32 x=LD(u8,1,(1280u+r6),5543794u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549784;
L54977b:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549841;
L549784:steps+=2;
r3=LD(u32,4,(948u+r6+(r0<<2)),5543812u);
{u32 t=5049056u,p=r4-4;ST(u32,4,p,5543824u,5543819u);r4=p;pc=t;goto out;}
L549790:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54979b;
L549794:steps+=1;
ST(u8,1,(1281u+r6),1u,5543828u);
L54979b:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(1297u+r6),5543837u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5497b5;
L5497a5:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5543845u);r4=p;}
{u32 t=LD(u32,4,(7963756u),5543846u),p=r4-4;ST(u32,4,p,5543852u,5543846u);r4=p;pc=t;goto out;}
L5497ac:steps+=2;
ST(u8,1,(15u+r4),((r3>>0)&255u),5543852u);
goto L549916;
L5497b5:steps+=8;
r1=LD(u32,4,(848u+r6),5543861u);
r7=LD(u32,4,(7963492u),5543867u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543877u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5543878u);r4=p;}
ST(u32,4,(24u+r4),r3,5543879u);
ST(u32,4,(28u+r4),r3,5543883u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5543889u,5543887u);r4=p;pc=t;goto out;}
L5497d1:steps+=9;
r2=LD(u32,4,(192u+r6),5543889u);
r0=LD(u32,4,(196u+r6),5543895u);
r1=(24u+r4);
ST(u32,4,(24u+r4),r2,5543905u);
r2=LD(u32,4,(848u+r6),5543909u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5543915u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5543916u);r4=p;}
ST(u32,4,(36u+r4),r0,5543917u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5543923u,5543921u);r4=p;pc=t;goto out;}
L5497f3:steps+=3;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543927u);r4=p;}
{u32 t=LD(u32,4,(7963580u),5543928u),p=r4-4;ST(u32,4,p,5543934u,5543928u);r4=p;pc=t;goto out;}
L5497fe:steps+=3;
r0=LD(u32,4,(32u+r4),5543934u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5543938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L549825;
L549808:steps+=3;
r1=LD(u32,4,(36u+r4),5543944u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),5543948u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L549825;
L549812:steps+=2;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5543954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L549825;
L549818:steps+=2;
{u32 x=r1,y=(LD(u32,4,(28u+r4),5543960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L549825;
L54981e:steps+=2;
{u32 x=32648u,p=r4-4;ST(u32,4,p,x,5543966u);r4=p;}
goto L54982a;
L549825:steps+=1;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5543973u);r4=p;}
L54982a:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5543978u);r4=p;}
{u32 t=LD(u32,4,(7963500u),5543979u),p=r4-4;ST(u32,4,p,5543985u,5543979u);r4=p;pc=t;goto out;}
L549831:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5543985u);r4=p;}
{u32 t=LD(u32,4,(7963756u),5543986u),p=r4-4;ST(u32,4,p,5543992u,5543986u);r4=p;pc=t;goto out;}
L549838:steps+=2;
ST(u8,1,(15u+r4),((r3>>0)&255u),5543992u);
goto L549916;
L549841:steps+=3;
r1=LD(u32,4,(1000u+r6),5544001u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549851;
L54984b:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5544011u);r4=p;}
goto L5498f8;
L549851:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5498ea;
L549859:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54986a;
L54985e:steps+=3;
r1=LD(u32,4,(1208u+r6),5544030u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5544036u);r4=p;}
goto L5498f8;
L54986a:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549876;
L54986f:steps+=2;
{u32 x=32513u,p=r4-4;ST(u32,4,p,x,5544047u);r4=p;}
goto L5498ef;
L549876:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549884;
L54987b:steps+=3;
r2=LD(u32,4,(1212u+r6),5544059u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5544065u);r4=p;}
goto L5498f8;
L549884:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549890;
L549889:steps+=2;
{u32 x=32648u,p=r4-4;ST(u32,4,p,x,5544073u);r4=p;}
goto L5498ef;
L549890:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54989c;
L549895:steps+=2;
{u32 x=32646u,p=r4-4;ST(u32,4,p,x,5544085u);r4=p;}
goto L5498ef;
L54989c:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5498a8;
L5498a1:steps+=2;
{u32 x=32643u,p=r4-4;ST(u32,4,p,x,5544097u);r4=p;}
goto L5498ef;
L5498a8:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5498b4;
L5498ad:steps+=2;
{u32 x=32645u,p=r4-4;ST(u32,4,p,x,5544109u);r4=p;}
goto L5498ef;
L5498b4:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5498c0;
L5498b9:steps+=2;
{u32 x=32642u,p=r4-4;ST(u32,4,p,x,5544121u);r4=p;}
goto L5498ef;
L5498c0:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5498cc;
L5498c5:steps+=2;
{u32 x=32644u,p=r4-4;ST(u32,4,p,x,5544133u);r4=p;}
goto L5498ef;
L5498cc:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5498d8;
L5498d1:steps+=2;
{u32 x=32514u,p=r4-4;ST(u32,4,p,x,5544145u);r4=p;}
goto L5498ef;
L5498d8:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5498e1;
L5498dd:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5544157u);r4=p;}
goto L5498f8;
L5498e1:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5498ea;
L5498e6:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5544166u);r4=p;}
goto L5498f8;
L5498ea:steps+=1;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5544170u);r4=p;}
L5498ef:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5544175u);r4=p;}
{u32 t=LD(u32,4,(7963500u),5544177u),p=r4-4;ST(u32,4,p,5544183u,5544177u);r4=p;pc=t;goto out;}
L5498f7:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5544183u);r4=p;}
L5498f8:steps+=1;
{u32 t=LD(u32,4,(7963756u),5544184u),p=r4-4;ST(u32,4,p,5544190u,5544184u);r4=p;pc=t;goto out;}
L5498fe:steps+=3;
r7=LD(u32,4,(876u+r6),5544190u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5049056u,p=r4-4;ST(u32,4,p,5544203u,5544198u);r4=p;pc=t;goto out;}
L54990b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549916;
L54990f:steps+=1;
ST(u8,1,(1281u+r6),1u,5544207u);
L549916:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(15u+r4),5544214u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(1279u+r6),5544218u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5544224u);r4+=4;r3=x;}
if(zf)goto L549929;
L549923:steps+=1;
ST(u8,1,(1279u+r6),((r0>>0)&255u),5544227u);
L549929:steps+=4;
{u32 x=LD(u32,4,r4,5544233u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5544234u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5544238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f549930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5544240u:goto L549930;
case 5544291u:goto L549963;
case 5544320u:goto L549980;
case 5544331u:goto L54998b;
case 5544335u:goto L54998f;
case 5544340u:goto L549994;
case 5544346u:goto L54999a;
case 5544350u:goto L54999e;
case 5544355u:goto L5499a3;
case 5544360u:goto L5499a8;
case 5544365u:goto L5499ad;
case 5544379u:goto L5499bb;
case 5544386u:goto L5499c2;
case 5544394u:goto L5499ca;
case 5544403u:goto L5499d3;
case 5544408u:goto L5499d8;
case 5544419u:goto L5499e3;
case 5544438u:goto L5499f6;
case 5544445u:goto L5499fd;
case 5544454u:goto L549a06;
case 5544459u:goto L549a0b;
case 5544464u:goto L549a10;
case 5544471u:goto L549a17;
case 5544478u:goto L549a1e;
default:goto out_flags;}
L549930:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5544240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5544246u);r4=p;}
{u32 x=7788389u,p=r4-4;ST(u32,4,p,x,5544248u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5544253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5544259u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5544263u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5544264u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5544265u);r4=p;}
r0=LD(u32,4,(8474856u),5544266u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5544273u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5544278u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5544284u);r4=p;}
{u32 t=5664192u,p=r4-4;ST(u32,4,p,5544291u,5544286u);r4=p;pc=t;goto out;}
L549963:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=LD(u32,4,(8u+r5),5544294u);
{u32 x=r3,y=(1216u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(48u+r4),0u,5544303u);
r0=LD(u32,4,(4u+r3),5544311u);
r6=LD(u32,4,(0u+r0),5544314u);
r7=r3;
r7=r7;
L549980:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5544322u);
ST(u32,4,(32u+r4),r1,5544325u);
if(zf)goto L54998f;
L54998b:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549994;
L54998f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5544340u,5544335u);r4=p;pc=t;goto out;}
L549994:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5544340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549a17;
L54999a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5499a3;
L54999e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5544355u,5544350u);r4=p;pc=t;goto out;}
L5499a3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5544355u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5499ad;
L5499a8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5544365u,5544360u);r4=p;pc=t;goto out;}
L5499ad:steps+=4;
r2=LD(u32,4,(8u+r5),5544365u);
r0=LD(u32,4,(1164u+r2),5544368u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5544374u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L549a06;
L5499bb:steps+=3;
r1=LD(u32,4,(12u+r6),5544379u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5499ca;
L5499c2:steps+=4;
r2=LD(u32,4,(0u+r1),5544386u);
r0=LD(u32,4,(0u+r2),5544388u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5544390u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5544394u,5544392u);r4=p;pc=t;goto out;}
L5499ca:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5544394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,5544397u);
if(!zf)goto L5499d8;
L5499d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5544408u,5544403u);r4=p;pc=t;goto out;}
L5499d8:steps+=4;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5544408u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),5544411u);
ST(u32,4,(20u+r4),r0,5544413u);
if(zf)goto L5499fd;
L5499e3:steps+=7;
r1=LD(u32,4,(4u+r6),5544419u);
ST(u32,4,(0u+r1),r0,5544422u);
r2=LD(u32,4,(0u+r6),5544424u);
r0=LD(u32,4,(4u+r6),5544426u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5544429u);r4=p;}
ST(u32,4,(4u+r2),r0,5544430u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5544438u,5544433u);r4=p;pc=t;goto out;}
L5499f6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5544441u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5544441u);}
L5499fd:steps+=2;
r6=LD(u32,4,(20u+r4),5544445u);
{if(steps>=X->end){pc=5544320u;goto out_flags;}goto L549980;}
L549a06:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5544454u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549a10;
L549a0b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5544464u,5544459u);r4=p;pc=t;goto out;}
L549a10:steps+=2;
r6=LD(u32,4,(0u+r6),5544464u);
{if(steps>=X->end){pc=5544320u;goto out_flags;}goto L549980;}
L549a17:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5544471u);r4=p;}
{u32 t=5664192u,p=r4-4;ST(u32,4,p,5544478u,5544473u);r4=p;pc=t;goto out;}
L549a1e:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(40u+r4),5544481u);
ST(u32,4,(0u+X->fs),r1,5544485u);
{u32 x=LD(u32,4,r4,5544492u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5544493u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5544494u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5544495u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5544498u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5544499u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f549a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5544512u:goto L549a40;
case 5544519u:goto L549a47;
case 5544531u:goto L549a53;
case 5544562u:goto L549a72;
case 5544566u:goto L549a76;
case 5544568u:goto L549a78;
case 5544590u:goto L549a8e;
case 5544612u:goto L549aa4;
case 5544618u:goto L549aaa;
default:goto out_flags;}
L549a40:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5544512u);r4=p;}
{u32 t=LD(u32,4,(7963840u),5544513u),p=r4-4;ST(u32,4,p,5544519u,5544513u);r4=p;pc=t;goto out;}
L549a47:steps+=4;
r2=r0;
r0=LD(u32,4,(1136u+r6),5544521u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549aa4;
L549a53:steps+=10;
r1=r2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r4),r1,5544535u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5544538u;if(X->exec(X->cpu,17,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544538u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544541u;if(X->exec(X->cpu,18,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544541u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544547u;if(X->exec(X->cpu,4,70239903327952ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544547u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544553u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544553u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544555u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544555u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549a76;
L549a72:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544562u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544562u;}LOAD_REGS;LOAD_FLAGS;
goto L549a78;
L549a76:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544566u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544566u;}LOAD_REGS;LOAD_FLAGS;
L549a78:steps+=5;
r0=LD(u32,4,(180u+r6),5544568u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5544574u;if(X->exec(X->cpu,5,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544574u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1136u+r6),r2,5544582u);
if(((sf^of)|zf))goto L549aaa;
L549a8e:steps+=9;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(180u+r6),r0,5544604u);
{u32 x=LD(u32,4,r4,5544610u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5544611u);r4+=4;goto out;}
L549aa4:steps+=1;
ST(u32,4,(1136u+r6),r2,5544612u);
L549aaa:steps+=2;
{u32 x=LD(u32,4,r4,5544618u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5544619u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f549ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5544624u:goto L549ab0;
case 5544647u:goto L549ac7;
case 5544657u:goto L549ad1;
case 5544667u:goto L549adb;
case 5544675u:goto L549ae3;
case 5544683u:goto L549aeb;
case 5544691u:goto L549af3;
case 5544699u:goto L549afb;
case 5544707u:goto L549b03;
case 5544715u:goto L549b0b;
case 5544722u:goto L549b12;
case 5544727u:goto L549b17;
case 5544736u:goto L549b20;
case 5544801u:goto L549b61;
case 5544819u:goto L549b73;
case 5544831u:goto L549b7f;
case 5544845u:goto L549b8d;
case 5544858u:goto L549b9a;
case 5544867u:goto L549ba3;
case 5544876u:goto L549bac;
case 5544897u:goto L549bc1;
case 5544912u:goto L549bd0;
case 5544921u:goto L549bd9;
case 5544928u:goto L549be0;
case 5544942u:goto L549bee;
case 5544955u:goto L549bfb;
case 5544962u:goto L549c02;
case 5544977u:goto L549c11;
case 5544985u:goto L549c19;
case 5545013u:goto L549c35;
case 5545028u:goto L549c44;
case 5545034u:goto L549c4a;
case 5545043u:goto L549c53;
case 5545047u:goto L549c57;
case 5545053u:goto L549c5d;
case 5545084u:goto L549c7c;
case 5545109u:goto L549c95;
case 5545115u:goto L549c9b;
case 5545127u:goto L549ca7;
case 5545129u:goto L549ca9;
case 5545142u:goto L549cb6;
case 5545155u:goto L549cc3;
case 5545164u:goto L549ccc;
case 5545181u:goto L549cdd;
case 5545192u:goto L549ce8;
case 5545201u:goto L549cf1;
case 5545221u:goto L549d05;
case 5545235u:goto L549d13;
case 5545248u:goto L549d20;
case 5545267u:goto L549d33;
case 5545273u:goto L549d39;
case 5545293u:goto L549d4d;
case 5545298u:goto L549d52;
case 5545317u:goto L549d65;
case 5545346u:goto L549d82;
case 5545354u:goto L549d8a;
case 5545362u:goto L549d92;
case 5545375u:goto L549d9f;
case 5545379u:goto L549da3;
case 5545388u:goto L549dac;
case 5545403u:goto L549dbb;
case 5545413u:goto L549dc5;
case 5545417u:goto L549dc9;
case 5545434u:goto L549dda;
case 5545447u:goto L549de7;
case 5545462u:goto L549df6;
case 5545493u:goto L549e15;
case 5545513u:goto L549e29;
case 5545529u:goto L549e39;
case 5545538u:goto L549e42;
case 5545548u:goto L549e4c;
case 5545564u:goto L549e5c;
case 5545573u:goto L549e65;
case 5545577u:goto L549e69;
case 5545587u:goto L549e73;
case 5545599u:goto L549e7f;
case 5545608u:goto L549e88;
case 5545646u:goto L549eae;
case 5545661u:goto L549ebd;
case 5545664u:goto L549ec0;
case 5545670u:goto L549ec6;
case 5545685u:goto L549ed5;
case 5545689u:goto L549ed9;
case 5545695u:goto L549edf;
case 5545726u:goto L549efe;
case 5545751u:goto L549f17;
case 5545757u:goto L549f1d;
case 5545771u:goto L549f2b;
case 5545788u:goto L549f3c;
case 5545794u:goto L549f42;
case 5545804u:goto L549f4c;
case 5545812u:goto L549f54;
case 5545821u:goto L549f5d;
case 5545829u:goto L549f65;
case 5545858u:goto L549f82;
case 5545870u:goto L549f8e;
case 5545872u:goto L549f90;
case 5545887u:goto L549f9f;
case 5545893u:goto L549fa5;
case 5545899u:goto L549fab;
case 5545910u:goto L549fb6;
case 5545924u:goto L549fc4;
case 5545930u:goto L549fca;
case 5545932u:goto L549fcc;
case 5545941u:goto L549fd5;
case 5545947u:goto L549fdb;
case 5545968u:goto L549ff0;
case 5545975u:goto L549ff7;
case 5545979u:goto L549ffb;
case 5545985u:goto L54a001;
case 5545992u:goto L54a008;
case 5545998u:goto L54a00e;
default:goto out_flags;}
L549ab0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5544624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5544633u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5544634u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(1277u+r6),5544637u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5544644u);r4=p;}
if(zf)goto L549ad1;
L549ac7:steps+=3;
r0=LD(u32,4,(0u+r6),5544647u);
r2=LD(u32,4,(168u+r0),5544649u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5544657u,5544655u);r4=p;pc=t;goto out;}
L549ad1:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1297u+r6),5544657u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549b12;
L549adb:steps+=2;
{u32 x=LD(u8,1,(1464u+r6),5544667u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549b12;
L549ae3:steps+=2;
{u32 x=LD(u8,1,(1113u+r6),5544675u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549b12;
L549aeb:steps+=2;
{u32 x=LD(u8,1,(1465u+r6),5544683u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549b12;
L549af3:steps+=2;
{u32 x=LD(u8,1,(836u+r6),5544691u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549b0b;
L549afb:steps+=2;
{u32 x=LD(u8,1,(1480u+r6),5544699u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549b12;
L549b03:steps+=2;
{u32 x=LD(u8,1,(1481u+r6),5544707u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549b12;
L549b0b:steps+=2;
ST(u8,1,(39u+r4),1u,5544715u);
goto L549b17;
L549b12:steps+=1;
ST(u8,1,(39u+r4),0u,5544722u);
L549b17:steps+=2;
{u32 x=LD(u8,1,(1464u+r6),5544727u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549b61;
L549b20:steps+=17;
r0=LD(u32,4,(1460u+r6),5544736u);
ST(u32,4,(44u+r4),r0,5544742u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5544746u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544746u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(1108u+r6),5544750u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5544756u;if(X->exec(X->cpu,4,70239903328056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544756u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5544765u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544765u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544767u;if(X->exec(X->cpu,77,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544767u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r2,5544769u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5544773u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5544773u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544775u;if(X->exec(X->cpu,20,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544775u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544781u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544781u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544785u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544785u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544789u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544789u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544791u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544791u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544795u;if(X->exec(X->cpu,4,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544795u;}LOAD_REGS;LOAD_FLAGS;
goto L549b73;
L549b61:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544801u;if(X->exec(X->cpu,17,67697274520660ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544801u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544807u;if(X->exec(X->cpu,20,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544807u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544813u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544813u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544817u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544817u;}LOAD_REGS;LOAD_FLAGS;
L549b73:steps+=3;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5544821u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544821u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L549d13;
L549b7f:steps+=3;
r0=LD(u32,4,(1156u+r6),5544831u);
{u32 x=r0,y=(LD(u32,4,(1180u+r6),5544837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L549b9a;
L549b8d:steps+=2;
{u32 x=LD(u8,1,(1184u+r6),5544845u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549ce8;
L549b9a:steps+=2;
{u32 x=LD(u8,1,(1072u+r6),5544858u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549bc1;
L549ba3:steps+=2;
{u32 x=LD(u8,1,(1185u+r6),5544867u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549bc1;
L549bac:steps+=6;
r2=LD(u32,4,(0u+r6),5544876u);
r0=LD(u32,4,(248u+r2),5544878u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5544884u);r4=p;}
r1=r6;
ST(u8,1,(1072u+r6),1u,5544888u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5544897u,5544895u);r4=p;pc=t;goto out;}
L549bc1:steps+=3;
{u32 x=LD(u8,1,(8835672u),5544897u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(7962824u),5544904u);
if(!zf)goto L549be0;
L549bd0:steps+=2;
{u32 x=LD(u32,4,(8835672u),5544912u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835672u),z,5544912u);}
{u32 t=r3,p=r4-4;ST(u32,4,p,5544921u,5544919u);r4=p;pc=t;goto out;}
L549bd9:steps+=2;
ST(u32,4,(8835668u),r0,5544921u);
r7=r7;
L549be0:steps+=3;
r1=LD(u32,4,(1156u+r6),5544928u);
{u32 x=r1,y=(LD(u32,4,(1180u+r6),5544934u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L549bfb;
L549bee:steps+=2;
{u32 x=LD(u8,1,(1184u+r6),5544942u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549ce8;
L549bfb:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5544955u);r4=p;}
{u32 t=5491904u,p=r4-4;ST(u32,4,p,5544962u,5544957u);r4=p;pc=t;goto out;}
L549c02:steps+=5;
r2=LD(u32,4,(0u+r6),5544962u);
r0=LD(u32,4,(36u+r2),5544964u);
r7=LD(u32,4,(1156u+r6),5544967u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5544977u,5544975u);r4=p;pc=t;goto out;}
L549c11:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549c9b;
L549c19:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544985u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544985u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5544989u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5544990u;if(X->exec(X->cpu,18,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544990u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5544996u;if(X->exec(X->cpu,32,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5544996u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545002u;if(X->exec(X->cpu,5,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545002u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5544240u,p=r4-4;ST(u32,4,p,5545013u,5545008u);r4=p;pc=t;goto out;}
L549c35:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545013u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545013u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545015u;if(X->exec(X->cpu,24,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545015u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545021u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545021u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L549c7c;
L549c44:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5545028u);r4=p;}
{u32 t=5533232u,p=r4-4;ST(u32,4,p,5545034u,5545029u);r4=p;pc=t;goto out;}
L549c4a:steps+=4;
r2=LD(u32,4,(0u+r6),5545034u);
r0=LD(u32,4,(36u+r2),5545036u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5545043u,5545041u);r4=p;pc=t;goto out;}
L549c53:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549c7c;
L549c57:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5545047u);r4=p;}
{u32 t=5544240u,p=r4-4;ST(u32,4,p,5545053u,5545048u);r4=p;pc=t;goto out;}
L549c5d:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545053u;if(X->exec(X->cpu,4,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545053u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545059u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545061u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5545061u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545063u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5545063u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545065u;if(X->exec(X->cpu,5,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545065u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545071u;if(X->exec(X->cpu,24,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545071u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545077u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545077u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5545028u;goto out_flags;}goto L549c44;}
L549c7c:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545084u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545084u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),5545088u);
r0=LD(u32,4,(40u+r2),5545090u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5545093u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545093u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545097u;if(X->exec(X->cpu,4,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545097u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5545101u);r4=p;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545104u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545104u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5545109u,5545107u);r4=p;pc=t;goto out;}
L549c95:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5545109u);r4=p;}
{u32 t=5544240u,p=r4-4;ST(u32,4,p,5545115u,5545110u);r4=p;pc=t;goto out;}
L549c9b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(1156u+r6),5545115u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a00e;
L549ca7:steps+=1;
{u32 t=r3,p=r4-4;ST(u32,4,p,5545129u,5545127u);r4=p;pc=t;goto out;}
L549ca9:steps+=3;
{u32 x=r0,y=(LD(u32,4,(8835668u),5545129u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L549cc3;
L549cb6:steps+=2;
{u32 x=LD(u8,1,(1185u+r6),5545142u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5544928u;goto out_flags;}goto L549be0;}
L549cc3:steps+=2;
ST(u8,1,(1185u+r6),0u,5545155u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5545164u,5545162u);r4=p;pc=t;goto out;}
L549ccc:steps+=5;
r2=LD(u32,4,(0u+r6),5545164u);
ST(u32,4,(8835668u),r0,5545166u);
r0=LD(u32,4,(364u+r2),5545171u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5545181u,5545179u);r4=p;pc=t;goto out;}
L549cdd:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5545183u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5545184u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5545185u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5545188u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5545189u);r4+=8;goto out;}
L549ce8:steps+=2;
{u32 x=LD(u8,1,(1072u+r6),5545192u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549d13;
L549cf1:steps+=5;
r1=LD(u32,4,(1204u+r6),5545201u);
ST(u8,1,(1072u+r6),0u,5545207u);
r2=LD(u32,4,(0u+r1),5545214u);
r0=LD(u32,4,(60u+r2),5545216u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5545221u,5545219u);r4=p;pc=t;goto out;}
L549d05:steps+=5;
r2=LD(u32,4,(0u+r6),5545221u);
r0=LD(u32,4,(252u+r2),5545223u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5545229u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5545235u,5545233u);r4=p;pc=t;goto out;}
L549d13:steps+=2;
{u32 x=LD(u8,1,(1176u+r6),5545235u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a008;
L549d20:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545248u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545248u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545250u;if(X->exec(X->cpu,24,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545250u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545256u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545256u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L54a008;
L549d33:steps+=1;
{u32 t=LD(u32,4,(7963840u),5545267u),p=r4-4;ST(u32,4,p,5545273u,5545267u);r4=p;pc=t;goto out;}
L549d39:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(39u+r4),5545273u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5545279u);
ST(u32,4,(40u+r4),0u,5545283u);
if(!zf)goto L549d52;
L549d4d:steps+=1;
{u32 t=5544512u,p=r4-4;ST(u32,4,p,5545298u,5545293u);r4=p;pc=t;goto out;}
L549d52:steps+=4;
r0=LD(u32,4,(1160u+r6),5545298u);
r7=1u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549e7f;
L549d65:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545317u;if(X->exec(X->cpu,4,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545317u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(1104u+r6),5545323u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1104u+r6),z,5545323u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5545329u;if(X->exec(X->cpu,27,70239903327928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545329u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5545338u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545338u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7566816u,p=r4-4;ST(u32,4,p,5545346u,5545341u);r4=p;pc=t;goto out;}
L549d82:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5545354u,5545349u);r4=p;pc=t;goto out;}
L549d8a:steps+=2;
{u32 x=LD(u32,4,(1104u+r6),5545354u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L549d9f;
L549d92:steps+=2;
{u32 x=LD(u8,1,(1275u+r6),5545362u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549f65;
L549d9f:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549dc5;
L549da3:steps+=2;
{u32 x=LD(u8,1,(1114u+r6),5545379u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549dda;
L549dac:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545388u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545388u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545392u;if(X->exec(X->cpu,27,70239903328624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545392u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5545403u,5545398u);r4=p;pc=t;goto out;}
L549dbb:steps+=3;
ST(u32,4,(48u+r4),r0,5545403u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5545407u;if(X->exec(X->cpu,17,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545407u;}LOAD_REGS;LOAD_FLAGS;
goto L549dc9;
L549dc5:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545413u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545413u;}LOAD_REGS;LOAD_FLAGS;
L549dc9:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545417u;if(X->exec(X->cpu,24,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545423u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545423u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L549f65;
L549dda:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5545434u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549e5c;
L549de7:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545447u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545447u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545449u;if(X->exec(X->cpu,24,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545449u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545455u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545455u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L549e5c;
L549df6:steps+=8;
r1=LD(u32,4,(1108u+r6),5545462u);
r0=(999u+r1);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5545475u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545475u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(1476u+r6),5545477u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1476u+r6),z,5545477u);}
r7=LD(u32,4,(1476u+r6),5545483u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L549e5c;
L549e15:steps+=5;
r0=LD(u32,4,(44u+r4),5545493u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(1472u+r6),5545499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(800u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L549e42;
L549e29:steps+=3;
{u32 x=LD(u32,4,(1468u+r6),5545513u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1468u+r6),z,5545513u);}
{u32 x=LD(u32,4,(1468u+r6),5545520u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L549e4c;
L549e39:steps+=2;
ST(u8,1,(1465u+r6),1u,5545529u);
goto L549e4c;
L549e42:steps+=1;
ST(u32,4,(1468u+r6),0u,5545538u);
L549e4c:steps+=2;
ST(u32,4,(1472u+r6),r0,5545548u);
ST(u32,4,(1476u+r6),0u,5545554u);
L549e5c:steps+=4;
r2=LD(u32,4,(0u+r6),5545564u);
r0=LD(u32,4,(36u+r2),5545566u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5545573u,5545571u);r4=p;pc=t;goto out;}
L549e65:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549e73;
L549e69:steps+=1;
ST(u32,4,(1160u+r6),2u,5545577u);
L549e73:steps+=2;
ST(u8,1,(1114u+r6),1u,5545587u);
goto L549fcc;
L549e7f:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549f65;
L549e88:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545608u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545608u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5545612u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5545613u;if(X->exec(X->cpu,18,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545613u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(1160u+r6),3u,5545619u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5545629u;if(X->exec(X->cpu,32,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545629u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545635u;if(X->exec(X->cpu,5,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545635u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5544240u,p=r4-4;ST(u32,4,p,5545646u,5545641u);r4=p;pc=t;goto out;}
L549eae:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545646u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545646u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545648u;if(X->exec(X->cpu,24,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545648u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545654u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545654u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L549efe;
L549ebd:steps+=1;
r1=(0u+r1);
L549ec0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5545664u);r4=p;}
{u32 t=5533232u,p=r4-4;ST(u32,4,p,5545670u,5545665u);r4=p;pc=t;goto out;}
L549ec6:steps+=5;
r2=LD(u32,4,(0u+r6),5545670u);
r0=LD(u32,4,(36u+r2),5545672u);
{u32 x=LD(u32,4,(1104u+r6),5545675u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1104u+r6),z,5545675u);}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5545685u,5545683u);r4=p;pc=t;goto out;}
L549ed5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L549efe;
L549ed9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5545689u);r4=p;}
{u32 t=5544240u,p=r4-4;ST(u32,4,p,5545695u,5545690u);r4=p;pc=t;goto out;}
L549edf:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545695u;if(X->exec(X->cpu,4,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545695u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545701u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545701u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545703u;if(X->exec(X->cpu,69,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5545703u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545705u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5545705u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545707u;if(X->exec(X->cpu,5,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545707u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545713u;if(X->exec(X->cpu,24,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545713u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545719u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545719u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5545664u;goto out_flags;}goto L549ec0;}
L549efe:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545726u;if(X->exec(X->cpu,4,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545726u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),5545730u);
r0=LD(u32,4,(40u+r2),5545732u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5545735u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545735u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545739u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545739u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5545743u);r4=p;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545746u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545746u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5545751u,5545749u);r4=p;pc=t;goto out;}
L549f17:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5545751u);r4=p;}
{u32 t=5544240u,p=r4-4;ST(u32,4,p,5545757u,5545752u);r4=p;pc=t;goto out;}
L549f1d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545757u;if(X->exec(X->cpu,4,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545757u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5545765u;if(X->exec(X->cpu,32,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545765u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L549f4c;
L549f2b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545771u;if(X->exec(X->cpu,32,70239903328616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545771u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545777u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545777u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545779u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545779u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545781u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545781u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L549f42;
L549f3c:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545788u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545788u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545790u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545790u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545792u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5545792u;}LOAD_REGS;LOAD_FLAGS;
L549f42:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545794u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5545794u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545796u;if(X->exec(X->cpu,5,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545796u;}LOAD_REGS;LOAD_FLAGS;
goto L549f54;
L549f4c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545804u;if(X->exec(X->cpu,5,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545804u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545810u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545810u;}LOAD_REGS;LOAD_FLAGS;
L549f54:steps+=2;
{u32 x=LD(u32,4,(180u+r6),5545812u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L549fca;
L549f5d:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545821u;if(X->exec(X->cpu,5,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545821u;}LOAD_REGS;LOAD_FLAGS;
goto L549fcc;
L549f65:steps+=4;
{u32 x=LD(u8,1,(1114u+r6),5545829u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1160u+r6),3u,5545836u);
ST(u32,4,(1104u+r6),0u,5545846u);
if(zf)goto L549f90;
L549f82:steps+=4;
r2=LD(u32,4,(0u+r6),5545858u);
r0=LD(u32,4,(364u+r2),5545860u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5545870u,5545868u);r4=p;pc=t;goto out;}
L549f8e:steps+=1;
goto L549fcc;
L549f90:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545872u;if(X->exec(X->cpu,4,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545872u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545876u;if(X->exec(X->cpu,32,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545876u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5545887u,5545882u);r4=p;pc=t;goto out;}
L549f9f:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L549fcc;
L549fa5:steps+=2;
{u32 x=LD(u8,1,(8u+r5),5545893u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L549fb6;
L549fab:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5545901u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5545902u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5545903u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5545906u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5545907u);r4+=8;goto out;}
L549fb6:steps+=3;
{u32 x=LD(u32,4,(1148u+r6),5545910u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1148u+r6),z,5545910u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5545917u);r4=p;}
{u32 t=LD(u32,4,(7962984u),5545918u),p=r4-4;ST(u32,4,p,5545924u,5545918u);r4=p;pc=t;goto out;}
L549fc4:steps+=2;
ST(u32,4,(40u+r4),r7,5545924u);
goto L549fcc;
L549fca:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5545930u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5545930u;}LOAD_REGS;LOAD_FLAGS;
L549fcc:steps+=2;
{u32 x=LD(u8,1,(1276u+r6),5545932u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a008;
L549fd5:steps+=1;
{u32 t=LD(u32,4,(7963840u),5545941u),p=r4-4;ST(u32,4,p,5545947u,5545941u);r4=p;pc=t;goto out;}
L549fdb:steps+=7;
r1=LD(u32,4,(40u+r4),5545947u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),5545953u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L549ff7;
L549ff0:steps+=2;
r0=250u;
goto L549ffb;
L549ff7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L54a008;
L549ffb:steps+=2;
{u32 x=LD(u8,1,(8u+r5),5545979u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5545899u;goto out_flags;}goto L549fab;}
L54a001:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5545985u);r4=p;}
{u32 t=LD(u32,4,(7962984u),5545986u),p=r4-4;ST(u32,4,p,5545992u,5545986u);r4=p;pc=t;goto out;}
L54a008:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5545992u);r4=p;}
{u32 t=5544240u,p=r4-4;ST(u32,4,p,5545998u,5545993u);r4=p;pc=t;goto out;}
L54a00e:steps+=7;
{u32 x=LD(u32,4,r4,5545998u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5545999u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5546002u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5546005u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5546006u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54a020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5546016u:goto L54a020;
case 5546028u:goto L54a02c;
case 5546032u:goto L54a030;
case 5546041u:goto L54a039;
case 5546048u:goto L54a040;
case 5546060u:goto L54a04c;
case 5546069u:goto L54a055;
default:goto out_flags;}
L54a020:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5546016u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(833u+r6),5546019u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a055;
L54a02c:steps+=1;
r4=(0u+r4);
L54a030:steps+=2;
{u32 x=LD(u8,1,(834u+r6),5546032u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a040;
L54a039:steps+=1;
ST(u8,1,(834u+r6),0u,5546041u);
L54a040:steps+=4;
r0=LD(u32,4,(0u+r6),5546048u);
r2=LD(u32,4,(384u+r0),5546050u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5546060u,5546058u);r4=p;pc=t;goto out;}
L54a04c:steps+=2;
{u32 x=LD(u8,1,(833u+r6),5546060u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5546032u;goto out_flags;}goto L54a030;}
L54a055:steps+=2;
{u32 x=LD(u32,4,r4,5546069u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5546070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54a060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5546080u:goto L54a060;
case 5546097u:goto L54a071;
case 5546100u:goto L54a074;
case 5546109u:goto L54a07d;
case 5546121u:goto L54a089;
case 5546134u:goto L54a096;
case 5546144u:goto L54a0a0;
case 5546164u:goto L54a0b4;
case 5546185u:goto L54a0c9;
case 5546189u:goto L54a0cd;
case 5546208u:goto L54a0e0;
case 5546217u:goto L54a0e9;
case 5546224u:goto L54a0f0;
case 5546231u:goto L54a0f7;
case 5546246u:goto L54a106;
case 5546250u:goto L54a10a;
case 5546256u:goto L54a110;
case 5546262u:goto L54a116;
case 5546270u:goto L54a11e;
case 5546299u:goto L54a13b;
case 5546309u:goto L54a145;
case 5546314u:goto L54a14a;
case 5546327u:goto L54a157;
case 5546352u:goto L54a170;
case 5546369u:goto L54a181;
case 5546384u:goto L54a190;
case 5546396u:goto L54a19c;
case 5546415u:goto L54a1af;
case 5546430u:goto L54a1be;
case 5546434u:goto L54a1c2;
case 5546445u:goto L54a1cd;
default:goto out_flags;}
L54a060:steps+=9;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5546083u);r4=p;}
r3=LD(u32,4,(40u+r4),5546084u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5546090u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5546091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5546092u);r4=p;}
r6=r1;
if(zf)goto L54a074;
L54a071:steps+=1;
ST(u8,1,(0u+r3),0u,5546097u);
L54a074:steps+=2;
{u32 x=LD(u8,1,(834u+r6),5546100u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a089;
L54a07d:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5546111u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5546112u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5546113u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5546114u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5546118u);r4+=8;goto out;}
L54a089:steps+=3;
r7=3u;
{u32 x=LD(u32,4,(1160u+r6),5546126u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a0a0;
L54a096:steps+=1;
ST(u32,4,(1160u+r6),0u,5546134u);
L54a0a0:steps+=3;
{u32 x=LD(u32,4,(1164u+r6),5546144u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1164u+r6),z,5546144u);}
{u32 x=LD(u32,4,(1160u+r6),5546151u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a13b;
L54a0b4:steps+=8;
r7=LD(u32,4,(7963600u),5546164u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5546170u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5546172u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5546174u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5546176u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546182u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5546185u,5546183u);r4=p;pc=t;goto out;}
L54a0c9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a10a;
L54a0cd:steps+=3;
r5=LD(u32,4,(7963804u),5546189u);
r3=LD(u32,4,(7963776u),5546195u);
r4=(0u+r4);
L54a0e0:steps+=2;
{u32 x=LD(u8,1,(833u+r6),5546208u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a10a;
L54a0e9:steps+=3;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5546221u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5546224u,5546222u);r4=p;pc=t;goto out;}
L54a0f0:steps+=3;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5546228u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5546231u,5546229u);r4=p;pc=t;goto out;}
L54a0f7:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5546231u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5546233u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5546235u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5546237u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546243u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5546246u,5546244u);r4=p;pc=t;goto out;}
L54a106:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5546208u;goto out_flags;}goto L54a0e0;}
L54a10a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5546250u);r4=p;}
{u32 t=5533232u,p=r4-4;ST(u32,4,p,5546256u,5546251u);r4=p;pc=t;goto out;}
L54a110:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5546256u);r4=p;}
{u32 t=5537344u,p=r4-4;ST(u32,4,p,5546262u,5546257u);r4=p;pc=t;goto out;}
L54a116:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a1cd;
L54a11e:steps+=9;
{u32 x=LD(u32,4,(1164u+r6),5546270u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1164u+r6),z,5546270u);}
ST(u32,4,(1160u+r6),1u,5546277u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5546289u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5546290u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5546291u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5546292u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5546296u);r4+=8;goto out;}
L54a13b:steps+=3;
r0=LD(u32,4,(1196u+r6),5546299u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a1af;
L54a145:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a170;
L54a14a:steps+=3;
r1=LD(u32,4,(1108u+r6),5546314u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5546320u);r4=p;}
{u32 t=LD(u32,4,(7962984u),5546321u),p=r4-4;ST(u32,4,p,5546327u,5546321u);r4=p;pc=t;goto out;}
L54a157:steps+=9;
{u32 x=LD(u32,4,(1164u+r6),5546327u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1164u+r6),z,5546327u);}
ST(u32,4,(1160u+r6),r7,5546334u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5546342u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5546343u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5546344u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5546345u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5546349u);r4+=8;goto out;}
L54a170:steps+=4;
r2=LD(u32,4,(0u+r6),5546352u);
r0=LD(u32,4,(36u+r2),5546354u);
ST(u32,4,(1196u+r6),2u,5546357u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5546369u,5546367u);r4=p;pc=t;goto out;}
L54a181:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5546369u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5546369u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),5546371u);
r0=LD(u32,4,(40u+r2),5546373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5546376u);r4=p;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5546379u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5546379u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5546384u,5546382u);r4=p;pc=t;goto out;}
L54a190:steps+=4;
r2=LD(u32,4,(0u+r6),5546384u);
r0=LD(u32,4,(364u+r2),5546386u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5546396u,5546394u);r4=p;pc=t;goto out;}
L54a19c:steps+=8;
{u32 x=LD(u32,4,(1164u+r6),5546396u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1164u+r6),z,5546396u);}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5546405u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5546406u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5546407u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5546408u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5546412u);r4+=8;goto out;}
L54a1af:steps+=5;
r2=LD(u32,4,(0u+r6),5546415u);
r0=LD(u32,4,(28u+r2),5546417u);
r7=LD(u32,4,(1156u+r6),5546420u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5546426u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5546430u,5546428u);r4=p;pc=t;goto out;}
L54a1be:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a1cd;
L54a1c2:steps+=3;
{u32 x=LD(u32,4,(1156u+r6),5546434u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(0u+r3),((r1>>0)&255u),5546443u);
L54a1cd:steps+=8;
{u32 x=LD(u32,4,(1164u+r6),5546445u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1164u+r6),z,5546445u);}
{u32 x=LD(u32,4,r4,5546452u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5546453u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5546454u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5546457u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5546461u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54a1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5546464u:goto L54a1e0;
case 5546485u:goto L54a1f5;
case 5546489u:goto L54a1f9;
case 5546496u:goto L54a200;
case 5546503u:goto L54a207;
case 5546520u:goto L54a218;
case 5546524u:goto L54a21c;
case 5546529u:goto L54a221;
default:goto out_flags;}
L54a1e0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5546464u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5546465u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5546468u);
r2=LD(u32,4,(380u+r0),5546470u);
r1=(7u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5546480u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5546485u,5546483u);r4=p;pc=t;goto out;}
L54a1f5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a21c;
L54a1f9:steps+=1;
r4=(0u+r4);
L54a200:steps+=2;
{u32 x=LD(u8,1,(7u+r4),5546496u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a221;
L54a207:steps+=6;
r0=LD(u32,4,(0u+r6),5546503u);
r2=LD(u32,4,(380u+r0),5546505u);
r1=(7u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5546515u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5546520u,5546518u);r4=p;pc=t;goto out;}
L54a218:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5546496u;goto out_flags;}goto L54a200;}
L54a21c:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5546526u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5546527u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5546528u);r4+=4;goto out;}
L54a221:steps+=4;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5546531u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5546532u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5546533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54a230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5546544u:goto L54a230;
case 5546559u:goto L54a23f;
case 5546568u:goto L54a248;
case 5546594u:goto L54a262;
case 5546603u:goto L54a26b;
case 5546611u:goto L54a273;
case 5546625u:goto L54a281;
case 5546672u:goto L54a2b0;
case 5546688u:goto L54a2c0;
case 5546732u:goto L54a2ec;
case 5546744u:goto L54a2f8;
case 5546752u:goto L54a300;
default:goto out_flags;}
L54a230:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5546544u);r4=p;}
r0=LD(u32,4,(0u+r6),5546545u);
r2=LD(u32,4,(200u+r0),5546547u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5546553u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5546554u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5546559u,5546557u);r4=p;pc=t;goto out;}
L54a23f:steps+=4;
r0=LD(u32,4,(0u+r6),5546559u);
r2=LD(u32,4,(56u+r0),5546561u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5546568u,5546566u);r4=p;pc=t;goto out;}
L54a248:steps+=6;
r0=LD(u8,1,(836u+r6),5546568u);
r1=LD(u32,4,(848u+r6),5546575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546581u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5546582u);r4=p;}
r1=LD(u32,4,(876u+r6),5546583u);
{u32 t=5037312u,p=r4-4;ST(u32,4,p,5546594u,5546589u);r4=p;pc=t;goto out;}
L54a262:steps+=3;
r3=r0;
r0=r6;
{u32 t=5563472u,p=r4-4;ST(u32,4,p,5546603u,5546598u);r4=p;pc=t;goto out;}
L54a26b:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a2f8;
L54a273:steps+=3;
{u32 x=LD(u8,1,(1497u+r6),5546611u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(1500u+r6);
if(zf)goto L54a2b0;
L54a281:steps+=14;
r7=LD(u32,4,(876u+r6),5546625u);
r0=LD(u32,4,(192u+r6),5546631u);
{u32 x=r0,y=(LD(u32,4,(124u+r7),5546637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(0u+r1),r0,5546645u);
r0=LD(u32,4,(196u+r6),5546647u);
{u32 x=r0,y=(LD(u32,4,(128u+r7),5546653u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(1504u+r6),r0,5546664u);
goto L54a2c0;
L54a2b0:steps+=2;
ST(u32,4,(0u+r1),0u,5546672u);
ST(u32,4,(1504u+r6),0u,5546678u);
L54a2c0:steps+=8;
r0=LD(u32,4,(876u+r6),5546688u);
r2=LD(u32,4,(124u+r0),5546694u);
ST(u32,4,(1508u+r6),r2,5546697u);
r2=LD(u32,4,(128u+r0),5546703u);
ST(u32,4,(1512u+r6),r2,5546709u);
r2=(176u+r0);
r0=LD(u32,4,(800u+r6),5546721u);
{u32 t=5352752u,p=r4-4;ST(u32,4,p,5546732u,5546727u);r4=p;pc=t;goto out;}
L54a2ec:steps+=4;
r0=LD(u32,4,(0u+r6),5546732u);
r2=LD(u32,4,(204u+r0),5546734u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5546744u,5546742u);r4=p;pc=t;goto out;}
L54a2f8:steps+=5;
{u32 x=LD(u32,4,r4,5546744u);r4+=4;r7=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5546747u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5546748u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5546749u);r4+=4;goto out;}
L54a300:steps+=1;
{pc=LD(u32,4,r4,5546752u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54a310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5546768u:goto L54a310;
case 5546812u:goto L54a33c;
case 5546817u:goto L54a341;
case 5546826u:goto L54a34a;
case 5546831u:goto L54a34f;
case 5546846u:goto L54a35e;
case 5546859u:goto L54a36b;
case 5546867u:goto L54a373;
case 5546875u:goto L54a37b;
case 5546914u:goto L54a3a2;
case 5546920u:goto L54a3a8;
case 5546932u:goto L54a3b4;
case 5546934u:goto L54a3b6;
case 5546948u:goto L54a3c4;
case 5546954u:goto L54a3ca;
case 5546981u:goto L54a3e5;
case 5546997u:goto L54a3f5;
case 5547019u:goto L54a40b;
case 5547029u:goto L54a415;
case 5547051u:goto L54a42b;
case 5547061u:goto L54a435;
case 5547083u:goto L54a44b;
case 5547093u:goto L54a455;
case 5547115u:goto L54a46b;
case 5547125u:goto L54a475;
case 5547147u:goto L54a48b;
case 5547157u:goto L54a495;
case 5547175u:goto L54a4a7;
case 5547206u:goto L54a4c6;
case 5547216u:goto L54a4d0;
case 5547224u:goto L54a4d8;
case 5547233u:goto L54a4e1;
case 5547242u:goto L54a4ea;
case 5547259u:goto L54a4fb;
default:goto out_flags;}
L54a310:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5546768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(308u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5546780u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(304u+r4),r0,5546787u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5546794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5546795u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(833u+r6),5546798u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5546805u);r4=p;}
if(!zf)goto L54a4ea;
L54a33c:steps+=1;
{u32 t=5543328u,p=r4-4;ST(u32,4,p,5546817u,5546812u);r4=p;pc=t;goto out;}
L54a341:steps+=2;
{u32 x=LD(u8,1,(1272u+r6),5546817u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a34f;
L54a34a:steps+=1;
{u32 t=5542944u,p=r4-4;ST(u32,4,p,5546831u,5546826u);r4=p;pc=t;goto out;}
L54a34f:steps+=4;
r0=LD(u32,4,(848u+r6),5546831u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5546837u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5546839u);r4=p;}
{u32 t=LD(u32,4,(7963764u),5546840u),p=r4-4;ST(u32,4,p,5546846u,5546840u);r4=p;pc=t;goto out;}
L54a35e:steps+=3;
r1=LD(u32,4,(848u+r6),5546846u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5546852u);r4=p;}
{u32 t=LD(u32,4,(7963628u),5546853u),p=r4-4;ST(u32,4,p,5546859u,5546853u);r4=p;pc=t;goto out;}
L54a36b:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5546859u);r4=p;}
{u32 t=LD(u32,4,(7963844u),5546861u),p=r4-4;ST(u32,4,p,5546867u,5546861u);r4=p;pc=t;goto out;}
L54a373:steps+=2;
r3=LD(u32,4,(7963840u),5546867u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5546875u,5546873u);r4=p;pc=t;goto out;}
L54a37b:steps+=9;
r2=LD(u32,4,(0u+r6),5546875u);
r7=r0;
r0=LD(u32,4,(376u+r2),5546879u);
r1=r6;
ST(u8,1,(1229u+r6),1u,5546887u);
ST(u32,4,(1140u+r6),r7,5546894u);
ST(u32,4,(1144u+r6),r7,5546900u);
ST(u32,4,(1040u+r6),r7,5546906u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5546914u,5546912u);r4=p;pc=t;goto out;}
L54a3a2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5546914u);r4=p;}
{u32 t=5544240u,p=r4-4;ST(u32,4,p,5546920u,5546915u);r4=p;pc=t;goto out;}
L54a3a8:steps+=2;
ST(u8,1,(1229u+r6),0u,5546920u);
{u32 t=5497360u,p=r4-4;ST(u32,4,p,5546932u,5546927u);r4=p;pc=t;goto out;}
L54a3b4:steps+=1;
{u32 t=r3,p=r4-4;ST(u32,4,p,5546934u,5546932u);r4=p;pc=t;goto out;}
L54a3b6:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,5546938u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5546942u;if(X->exec(X->cpu,17,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5546942u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L54a3ca;
L54a3c4:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5546948u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5546948u;}LOAD_REGS;LOAD_FLAGS;
L54a3ca:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5546954u;if(X->exec(X->cpu,20,70239903328056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5546954u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5546967u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5546967u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=8105576u,p=r4-4;ST(u32,4,p,x,5546970u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5546975u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5546981u,5546976u);r4=p;pc=t;goto out;}
L54a3e5:steps+=5;
r7=LD(u32,4,(7963008u),5546981u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5546994u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5546997u,5546995u);r4=p;pc=t;goto out;}
L54a3f5:steps+=6;
r0=LD(u32,4,(1148u+r6),5546997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547003u);r4=p;}
r1=(60u+r4);
{u32 x=8105600u,p=r4-4;ST(u32,4,p,x,5547008u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547013u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5547019u,5547014u);r4=p;pc=t;goto out;}
L54a40b:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5547026u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5547029u,5547027u);r4=p;pc=t;goto out;}
L54a415:steps+=6;
r0=LD(u32,4,(1156u+r6),5547029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547035u);r4=p;}
r1=(60u+r4);
{u32 x=8105624u,p=r4-4;ST(u32,4,p,x,5547040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547045u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5547051u,5547046u);r4=p;pc=t;goto out;}
L54a42b:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5547058u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5547061u,5547059u);r4=p;pc=t;goto out;}
L54a435:steps+=6;
r0=LD(u32,4,(1152u+r6),5547061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547067u);r4=p;}
r1=(60u+r4);
{u32 x=8105648u,p=r4-4;ST(u32,4,p,x,5547072u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547077u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5547083u,5547078u);r4=p;pc=t;goto out;}
L54a44b:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5547090u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5547093u,5547091u);r4=p;pc=t;goto out;}
L54a455:steps+=6;
r0=LD(u32,4,(1236u+r6),5547093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547099u);r4=p;}
r1=(60u+r4);
{u32 x=8105672u,p=r4-4;ST(u32,4,p,x,5547104u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547109u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5547115u,5547110u);r4=p;pc=t;goto out;}
L54a46b:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5547122u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5547125u,5547123u);r4=p;pc=t;goto out;}
L54a475:steps+=6;
r0=LD(u32,4,(1268u+r6),5547125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547131u);r4=p;}
r1=(60u+r4);
{u32 x=8105696u,p=r4-4;ST(u32,4,p,x,5547136u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547141u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5547147u,5547142u);r4=p;pc=t;goto out;}
L54a48b:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5547154u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5547157u,5547155u);r4=p;pc=t;goto out;}
L54a495:steps+=5;
r0=LD(u32,4,(1268u+r6),5547157u);
r1=LD(u32,4,(1236u+r6),5547163u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54a4d0;
L54a4a7:steps+=9;
r0=LD(u32,4,(1152u+r6),5547175u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5547188u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5547188u;}LOAD_REGS;LOAD_FLAGS;
r2=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547194u);r4=p;}
{u32 x=8105720u,p=r4-4;ST(u32,4,p,x,5547195u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5547200u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5547206u,5547201u);r4=p;pc=t;goto out;}
L54a4c6:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547213u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5547216u,5547214u);r4=p;pc=t;goto out;}
L54a4d0:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5547216u);r4=p;}
{u32 t=LD(u32,4,(7963836u),5547218u),p=r4-4;ST(u32,4,p,5547224u,5547218u);r4=p;pc=t;goto out;}
L54a4d8:steps+=4;
r2=LD(u32,4,(0u+r6),5547224u);
r0=LD(u32,4,(84u+r2),5547226u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5547233u,5547231u);r4=p;pc=t;goto out;}
L54a4e1:steps+=4;
r2=LD(u32,4,(0u+r6),5547233u);
r0=LD(u32,4,(92u+r2),5547235u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5547242u,5547240u);r4=p;pc=t;goto out;}
L54a4ea:steps+=6;
r1=LD(u32,4,(316u+r4),5547242u);
{u32 x=LD(u32,4,r4,5547249u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5547250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5547251u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5547259u,5547254u);r4=p;pc=t;goto out;}
L54a4fb:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5547261u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5547262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54a500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5547264u:goto L54a500;
default:goto out_flags;}
L54a500:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5547266u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54a510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5547280u:goto L54a510;
case 5547360u:goto L54a560;
case 5547378u:goto L54a572;
case 5547386u:goto L54a57a;
case 5547399u:goto L54a587;
case 5547413u:goto L54a595;
case 5547435u:goto L54a5ab;
case 5547453u:goto L54a5bd;
case 5547490u:goto L54a5e2;
case 5547509u:goto L54a5f5;
case 5547534u:goto L54a60e;
case 5547548u:goto L54a61c;
case 5547558u:goto L54a626;
case 5547561u:goto L54a629;
case 5547593u:goto L54a649;
case 5547606u:goto L54a656;
case 5547609u:goto L54a659;
case 5547636u:goto L54a674;
case 5547646u:goto L54a67e;
case 5547649u:goto L54a681;
case 5547667u:goto L54a693;
case 5547677u:goto L54a69d;
case 5547680u:goto L54a6a0;
case 5547698u:goto L54a6b2;
case 5547708u:goto L54a6bc;
case 5547711u:goto L54a6bf;
case 5547723u:goto L54a6cb;
case 5547730u:goto L54a6d2;
case 5547743u:goto L54a6df;
case 5547765u:goto L54a6f5;
case 5547773u:goto L54a6fd;
case 5547787u:goto L54a70b;
case 5547809u:goto L54a721;
case 5547835u:goto L54a73b;
case 5547856u:goto L54a750;
case 5547890u:goto L54a772;
case 5547912u:goto L54a788;
case 5547937u:goto L54a7a1;
case 5547944u:goto L54a7a8;
case 5547951u:goto L54a7af;
case 5547960u:goto L54a7b8;
case 5547972u:goto L54a7c4;
case 5547981u:goto L54a7cd;
case 5547990u:goto L54a7d6;
case 5548002u:goto L54a7e2;
case 5548009u:goto L54a7e9;
case 5548023u:goto L54a7f7;
case 5548046u:goto L54a80e;
case 5548050u:goto L54a812;
case 5548062u:goto L54a81e;
case 5548084u:goto L54a834;
case 5548091u:goto L54a83b;
case 5548101u:goto L54a845;
case 5548104u:goto L54a848;
case 5548116u:goto L54a854;
case 5548128u:goto L54a860;
case 5548132u:goto L54a864;
case 5548144u:goto L54a870;
case 5548156u:goto L54a87c;
case 5548158u:goto L54a87e;
case 5548191u:goto L54a89f;
default:goto out_flags;}
L54a510:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5547280u);r4=p;}
{u32 x=7899553u,p=r4-4;ST(u32,4,p,x,5547282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5547287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547293u);r4=p;}
{u32 x=r4,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5547300u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r4),r0,5547307u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5547314u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5547315u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5547316u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5547317u);r4=p;}
r0=LD(u32,4,(8474856u),5547318u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547325u);r4=p;}
r0=(276u+r4);
ST(u32,4,(0u+X->fs),r0,5547333u);
r5=LD(u32,4,(292u+r4),5547339u);
r0=(164u+r4);
r6=r1;
{u32 t=5702592u,p=r4-4;ST(u32,4,p,5547360u,5547355u);r4=p;pc=t;goto out;}
L54a560:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5547362u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547363u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5547364u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5547365u);r4=p;}
ST(u32,4,(300u+r4),r3,5547366u);
{u32 t=5516432u,p=r4-4;ST(u32,4,p,5547378u,5547373u);r4=p;pc=t;goto out;}
L54a572:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a6d2;
L54a57a:steps+=2;
{u32 x=LD(u8,1,(296u+r4),5547386u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a870;
L54a587:steps+=3;
{u32 x=8105744u,p=r4-4;ST(u32,4,p,x,5547399u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5547413u,5547408u);r4=p;pc=t;goto out;}
L54a595:steps+=4;
{u32 x=8105776u,p=r4-4;ST(u32,4,p,x,5547413u);r4=p;}
r1=(84u+r4);
ST(u8,1,(288u+r4),1u,5547422u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5547435u,5547430u);r4=p;pc=t;goto out;}
L54a5ab:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5547435u);r4=p;}
r6=(56u+r4);
ST(u8,1,(288u+r4),2u,5547440u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5547453u,5547448u);r4=p;pc=t;goto out;}
L54a5bd:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547462u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5547467u);r4=p;}
r7=(144u+r4);
r0=r5;
ST(u8,1,(292u+r4),3u,5547477u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5547490u,5547485u);r4=p;pc=t;goto out;}
L54a5e2:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5547490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547491u);r4=p;}
r6=(116u+r4);
ST(u8,1,(292u+r4),4u,5547496u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5547509u,5547504u);r4=p;pc=t;goto out;}
L54a5f5:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(284u+r4),5u,5547512u);
r2=LD(u32,4,(0u+r5),5547520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547523u);r4=p;}
r0=LD(u32,4,(128u+r2),5547524u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5547534u,5547532u);r4=p;pc=t;goto out;}
L54a60e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(132u+r4),5547539u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54a629;
L54a61c:steps+=3;
r1=LD(u32,4,(112u+r4),5547548u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547552u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5547558u,5547553u);r4=p;pc=t;goto out;}
L54a626:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54a629:steps+=6;
{u32 x=LD(u32,4,(160u+r4),5547561u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(132u+r4),r7,5547573u);
ST(u32,4,(128u+r4),r3,5547580u);
ST(u8,1,(112u+r4),((r3>>0)&255u),5547587u);
if(cf)goto L54a659;
L54a649:steps+=3;
r2=LD(u32,4,(140u+r4),5547593u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5547600u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5547606u,5547601u);r4=p;pc=t;goto out;}
L54a656:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54a659:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5547609u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r7,5547613u);
ST(u32,4,(156u+r4),r3,5547620u);
ST(u8,1,(140u+r4),((r3>>0)&255u),5547627u);
if(cf)goto L54a681;
L54a674:steps+=3;
r0=LD(u32,4,(56u+r4),5547636u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547640u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5547646u,5547641u);r4=p;pc=t;goto out;}
L54a67e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54a681:steps+=5;
{u32 x=LD(u32,4,(104u+r4),5547649u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5547653u);
ST(u32,4,(72u+r4),r3,5547657u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5547661u);
if(cf)goto L54a6a0;
L54a693:steps+=3;
r1=LD(u32,4,(84u+r4),5547667u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547671u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5547677u,5547672u);r4=p;pc=t;goto out;}
L54a69d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54a6a0:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5547680u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,5547684u);
ST(u32,4,(100u+r4),r3,5547688u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5547692u);
if(cf)goto L54a6bf;
L54a6b2:steps+=3;
r2=LD(u32,4,(28u+r4),5547698u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5547702u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5547708u,5547703u);r4=p;pc=t;goto out;}
L54a6bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54a6bf:steps+=2;
r1=(164u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5547723u,5547718u);r4=p;pc=t;goto out;}
L54a6cb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L54a87e;
L54a6d2:steps+=2;
{u32 x=LD(u8,1,(300u+r4),5547730u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54a7e9;
L54a6df:steps+=7;
r0=LD(u32,4,(0u+r5),5547743u);
r2=LD(u32,4,(360u+r0),5547746u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5547752u);r4=p;}
r1=(168u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547760u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5547765u,5547763u);r4=p;pc=t;goto out;}
L54a6f5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a7e9;
L54a6fd:steps+=3;
{u32 x=8105800u,p=r4-4;ST(u32,4,p,x,5547773u);r4=p;}
r1=(56u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5547787u,5547782u);r4=p;pc=t;goto out;}
L54a70b:steps+=4;
{u32 x=8105828u,p=r4-4;ST(u32,4,p,x,5547787u);r4=p;}
r1=(28u+r4);
ST(u8,1,(288u+r4),6u,5547796u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5547809u,5547804u);r4=p;pc=t;goto out;}
L54a721:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5547809u);r4=p;}
r7=8103680u;
r6=(200u+r4);
ST(u8,1,(288u+r4),7u,5547822u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5547835u,5547830u);r4=p;pc=t;goto out;}
L54a73b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547838u);r4=p;}
r6=(84u+r4);
ST(u8,1,(288u+r4),8u,5547843u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5547856u,5547851u);r4=p;pc=t;goto out;}
L54a750:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547865u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5547870u);r4=p;}
r7=(116u+r4);
r0=r5;
ST(u8,1,(292u+r4),9u,5547877u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5547890u,5547885u);r4=p;pc=t;goto out;}
L54a772:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5547890u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547891u);r4=p;}
r6=(144u+r4);
ST(u8,1,(292u+r4),10u,5547899u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5547912u,5547907u);r4=p;pc=t;goto out;}
L54a788:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(284u+r4),11u,5547915u);
r2=LD(u32,4,(0u+r5),5547923u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5547926u);r4=p;}
r0=LD(u32,4,(128u+r2),5547927u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5547937u,5547935u);r4=p;pc=t;goto out;}
L54a7a1:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5547944u,5547939u);r4=p;pc=t;goto out;}
L54a7a8:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5547951u,5547946u);r4=p;pc=t;goto out;}
L54a7af:steps+=2;
r1=(80u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5547960u,5547955u);r4=p;pc=t;goto out;}
L54a7b8:steps+=2;
r1=(196u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5547972u,5547967u);r4=p;pc=t;goto out;}
L54a7c4:steps+=2;
r1=(24u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5547981u,5547976u);r4=p;pc=t;goto out;}
L54a7cd:steps+=2;
r1=(52u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5547990u,5547985u);r4=p;pc=t;goto out;}
L54a7d6:steps+=2;
r1=(164u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5548002u,5547997u);r4=p;pc=t;goto out;}
L54a7e2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L54a87e;
L54a7e9:steps+=3;
r2=r5;
r0=(224u+r4);
{u32 t=5655440u,p=r4-4;ST(u32,4,p,5548023u,5548018u);r4=p;pc=t;goto out;}
L54a7f7:steps+=5;
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5548030u);r4=p;}
r6=r0;
ST(u8,1,(288u+r4),12u,5548033u);
{u32 t=5661440u,p=r4-4;ST(u32,4,p,5548046u,5548041u);r4=p;pc=t;goto out;}
L54a80e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54a864;
L54a812:steps+=4;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5548052u);r4=p;}
r6=(28u+r4);
{u32 t=5661760u,p=r4-4;ST(u32,4,p,5548062u,5548057u);r4=p;pc=t;goto out;}
L54a81e:steps+=6;
ST(u8,1,(284u+r4),13u,5548062u);
r2=LD(u32,4,(0u+r5),5548070u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548073u);r4=p;}
r0=LD(u32,4,(128u+r2),5548074u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5548084u,5548082u);r4=p;pc=t;goto out;}
L54a834:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5548084u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54a848;
L54a83b:steps+=3;
r1=LD(u32,4,(28u+r4),5548091u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5548095u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5548101u,5548096u);r4=p;pc=t;goto out;}
L54a845:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54a848:steps+=2;
r1=(224u+r4);
{u32 t=5655872u,p=r4-4;ST(u32,4,p,5548116u,5548111u);r4=p;pc=t;goto out;}
L54a854:steps+=2;
r1=(164u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5548128u,5548123u);r4=p;pc=t;goto out;}
L54a860:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L54a87e;
L54a864:steps+=2;
r1=(224u+r4);
{u32 t=5655872u,p=r4-4;ST(u32,4,p,5548144u,5548139u);r4=p;pc=t;goto out;}
L54a870:steps+=2;
r1=(164u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5548156u,5548151u);r4=p;pc=t;goto out;}
L54a87c:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L54a87e:steps+=10;
r1=LD(u32,4,(276u+r4),5548158u);
ST(u32,4,(0u+X->fs),r1,5548165u);
{u32 x=LD(u32,4,r4,5548172u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5548173u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5548174u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5548175u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5548176u);r4+=4;r3=x;}
r1=LD(u32,4,(248u+r4),5548177u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5548191u,5548186u);r4=p;pc=t;goto out;}
L54a89f:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5548197u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
