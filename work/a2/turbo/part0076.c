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
u32 a2_f54def0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562096u:goto L54def0;
case 5562127u:goto L54df0f;
case 5562136u:goto L54df18;
default:goto out_flags;}
L54def0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5562096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5562105u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5562108u);
r1=LD(u32,4,(0u+r0),5562111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562113u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5562114u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5562115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5562116u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562121u);r4=p;}
{u32 t=5635072u,p=r4-4;ST(u32,4,p,5562127u,5562122u);r4=p;pc=t;goto out;}
L54df0f:steps+=3;
r1=LD(u32,4,(4u+r7),5562127u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5562130u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5562136u,5562131u);r4=p;pc=t;goto out;}
L54df18:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5562141u);
ST(u32,4,(8u+r7),r0,5562144u);
{u32 x=LD(u32,4,r4,5562147u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5562150u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5562151u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54df30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562160u:goto L54df30;
case 5562170u:goto L54df3a;
case 5562174u:goto L54df3e;
case 5562183u:goto L54df47;
case 5562187u:goto L54df4b;
case 5562200u:goto L54df58;
case 5562220u:goto L54df6c;
case 5562224u:goto L54df70;
default:goto out_flags;}
L54df30:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5562160u);r4=p;}
{u32 x=LD(u8,1,(1275u+r1),5562161u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54df3e;
L54df3a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562170u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562170u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5562172u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5562173u);r4+=4;goto out;}
L54df3e:steps+=2;
{u32 x=LD(u8,1,(1273u+r1),5562174u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54df4b;
L54df47:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562183u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562183u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5562185u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5562186u);r4+=4;goto out;}
L54df4b:steps+=4;
r0=LD(u32,4,(1288u+r1),5562187u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r4),r0,5562195u);
if(zf){if(steps>=X->end){pc=5562183u;goto out_flags;}goto L54df47;}
L54df58:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562200u;if(X->exec(X->cpu,7,66322884986124ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562200u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562206u;if(X->exec(X->cpu,26,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562206u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562209u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562209u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562211u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562211u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562213u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562213u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54df70;
L54df6c:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562220u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562220u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5562222u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5562223u);r4+=4;goto out;}
L54df70:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562224u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562224u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5562226u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5562227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54df80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562240u:goto L54df80;
case 5562330u:goto L54dfda;
case 5562339u:goto L54dfe3;
case 5562352u:goto L54dff0;
case 5562359u:goto L54dff7;
case 5562381u:goto L54e00d;
case 5562392u:goto L54e018;
case 5562410u:goto L54e02a;
case 5562435u:goto L54e043;
case 5562446u:goto L54e04e;
case 5562456u:goto L54e058;
case 5562459u:goto L54e05b;
case 5562505u:goto L54e089;
case 5562518u:goto L54e096;
case 5562532u:goto L54e0a4;
case 5562555u:goto L54e0bb;
case 5562583u:goto L54e0d7;
case 5562594u:goto L54e0e2;
case 5562604u:goto L54e0ec;
case 5562607u:goto L54e0ef;
case 5562642u:goto L54e112;
case 5562652u:goto L54e11c;
case 5562655u:goto L54e11f;
case 5562675u:goto L54e133;
case 5562697u:goto L54e149;
case 5562711u:goto L54e157;
case 5562721u:goto L54e161;
case 5562724u:goto L54e164;
case 5562729u:goto L54e169;
case 5562742u:goto L54e176;
case 5562746u:goto L54e17a;
case 5562770u:goto L54e192;
case 5562778u:goto L54e19a;
case 5562791u:goto L54e1a7;
case 5562795u:goto L54e1ab;
case 5562833u:goto L54e1d1;
case 5562841u:goto L54e1d9;
case 5562850u:goto L54e1e2;
case 5562857u:goto L54e1e9;
case 5562872u:goto L54e1f8;
case 5562881u:goto L54e201;
case 5562890u:goto L54e20a;
case 5562895u:goto L54e20f;
case 5562901u:goto L54e215;
case 5562911u:goto L54e21f;
case 5562914u:goto L54e222;
case 5562944u:goto L54e240;
case 5562954u:goto L54e24a;
case 5562957u:goto L54e24d;
case 5562964u:goto L54e254;
case 5562978u:goto L54e262;
case 5562983u:goto L54e267;
case 5562993u:goto L54e271;
case 5562997u:goto L54e275;
case 5563032u:goto L54e298;
case 5563043u:goto L54e2a3;
case 5563052u:goto L54e2ac;
case 5563059u:goto L54e2b3;
case 5563074u:goto L54e2c2;
case 5563083u:goto L54e2cb;
case 5563092u:goto L54e2d4;
case 5563097u:goto L54e2d9;
case 5563103u:goto L54e2df;
case 5563113u:goto L54e2e9;
case 5563116u:goto L54e2ec;
case 5563146u:goto L54e30a;
case 5563156u:goto L54e314;
case 5563159u:goto L54e317;
case 5563161u:goto L54e319;
case 5563193u:goto L54e339;
default:goto out_flags;}
L54df80:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5562240u);r4=p;}
{u32 x=7111296u,p=r4-4;ST(u32,4,p,x,5562242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5562247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562253u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5562260u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(132u+r4),r0,5562267u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5562274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5562275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5562276u);r4=p;}
r0=LD(u32,4,(7721152u),5562277u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562284u);r4=p;}
r0=(152u+r4);
ST(u32,4,(0u+X->fs),r0,5562292u);
r0=LD(u32,4,(176u+r4),5562298u);
r5=LD(u32,4,(168u+r4),5562305u);
ST(u32,4,(32u+r4),r0,5562312u);
r0=LD(u32,4,(144u+r5),5562316u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e24d;
L54dfda:steps+=2;
{u32 x=LD(u8,1,(1297u+r5),5562330u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e018;
L54dfe3:steps+=2;
{u32 x=LD(u8,1,(1298u+r5),5562339u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54e317;
L54dff0:steps+=2;
r7=r5;
{u32 t=5587120u,p=r4-4;ST(u32,4,p,5562359u,5562354u);r4=p;pc=t;goto out;}
L54dff7:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5562359u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5562361u);r4=p;}
r6=(1356u+r5);
ST(u8,1,(1404u+r5),1u,5562369u);
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5562381u,5562376u);r4=p;pc=t;goto out;}
L54e00d:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L54e319;
L54e018:steps+=5;
r1=(124u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5562395u);r4=p;}
r7=7359788u;
r6=(40u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5562410u,5562405u);r4=p;pc=t;goto out;}
L54e02a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(120u+r4);
ST(u32,4,(160u+r4),0u,5562419u);
{u32 t=5451712u,p=r4-4;ST(u32,4,p,5562435u,5562430u);r4=p;pc=t;goto out;}
L54e043:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),5562440u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e05b;
L54e04e:steps+=3;
r2=LD(u32,4,(40u+r4),5562446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5562450u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5562456u,5562451u);r4=p;pc=t;goto out;}
L54e058:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e05b:steps+=9;
ST(u32,4,(116u+r4),15u,5562459u);
ST(u32,4,(112u+r4),0u,5562467u);
ST(u8,1,(96u+r4),0u,5562475u);
r0=(20u+r4);
ST(u8,1,(160u+r4),3u,5562484u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562492u);r4=p;}
r7=r3;
ST(u8,1,(24u+r4),92u,5562495u);
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5562505u,5562500u);r4=p;pc=t;goto out;}
L54e089:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5562508u);
if(zf)goto L54e254;
L54e096:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562518u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5562532u,5562527u);r4=p;pc=t;goto out;}
L54e0a4:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562532u);r4=p;}
r7=7357052u;
r6=(40u+r4);
ST(u8,1,(164u+r4),4u,5562542u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5562555u,5562550u);r4=p;pc=t;goto out;}
L54e0bb:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5562558u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5562560u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562562u);r4=p;}
r1=(132u+r4);
ST(u8,1,(172u+r4),5u,5562570u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5562583u,5562578u);r4=p;pc=t;goto out;}
L54e0d7:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(60u+r4),5562588u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e0ef;
L54e0e2:steps+=3;
r1=LD(u32,4,(40u+r4),5562594u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5562598u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5562604u,5562599u);r4=p;pc=t;goto out;}
L54e0ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e0ef:steps+=6;
ST(u8,1,(160u+r4),3u,5562607u);
{u32 x=LD(u32,4,(88u+r4),5562615u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,5562619u);
ST(u32,4,(56u+r4),0u,5562627u);
ST(u8,1,(40u+r4),0u,5562635u);
if(cf)goto L54e11f;
L54e112:steps+=3;
r2=LD(u32,4,(68u+r4),5562642u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5562646u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5562652u,5562647u);r4=p;pc=t;goto out;}
L54e11c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e11f:steps+=6;
r1=LD(u32,4,(28u+r4),5562655u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5562659u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5562675u,5562670u);r4=p;pc=t;goto out;}
L54e133:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5562675u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5562677u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562679u);r4=p;}
r1=(104u+r4);
ST(u8,1,(172u+r4),6u,5562684u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5562697u,5562692u);r4=p;pc=t;goto out;}
L54e149:steps+=3;
ST(u8,1,(160u+r4),3u,5562697u);
{u32 x=LD(u32,4,(88u+r4),5562705u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e164;
L54e157:steps+=3;
r0=LD(u32,4,(68u+r4),5562711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562715u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5562721u,5562716u);r4=p;pc=t;goto out;}
L54e161:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e164:steps+=1;
r6=16u;
L54e169:steps+=3;
{u32 x=LD(u32,4,(144u+r4),5562729u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(124u+r4),5562736u);
if(!cf)goto L54e17a;
L54e176:steps+=1;
r0=(124u+r4);
L54e17a:steps+=7;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5562750u);r4=p;}
{u32 x=131078u,p=r4-4;ST(u32,4,p,x,5562751u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5562756u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562758u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5562759u);r4=p;}
{u32 t=LD(u32,4,(7229452u),5562764u),p=r4-4;ST(u32,4,p,5562770u,5562764u);r4=p;pc=t;goto out;}
L54e192:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e267;
L54e19a:steps+=3;
{u32 x=LD(u32,4,(144u+r4),5562778u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(124u+r4),5562785u);
if(!cf)goto L54e1ab;
L54e1a7:steps+=1;
r0=(124u+r4);
L54e1ab:steps+=12;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5562799u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5562804u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5562805u);r4=p;}
{u32 x=983103u,p=r4-4;ST(u32,4,p,x,5562807u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5562812u);r4=p;}
{u32 x=7379112u,p=r4-4;ST(u32,4,p,x,5562814u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5562819u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562821u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5562822u);r4=p;}
{u32 t=LD(u32,4,(7229464u),5562827u),p=r4-4;ST(u32,4,p,5562833u,5562827u);r4=p;pc=t;goto out;}
L54e1d1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e267;
L54e1d9:steps+=2;
{u32 x=LD(u8,1,(1296u+r5),5562841u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e20f;
L54e1e2:steps+=2;
r7=r5;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5562857u,5562852u);r4=p;pc=t;goto out;}
L54e1e9:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5562857u);r4=p;}
r6=(1356u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5562865u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5562872u,5562867u);r4=p;pc=t;goto out;}
L54e1f8:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5562872u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5562874u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5562881u,5562876u);r4=p;pc=t;goto out;}
L54e201:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5562881u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5562883u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5562890u,5562885u);r4=p;pc=t;goto out;}
L54e20a:steps+=1;
r6=16u;
L54e20f:steps+=2;
{u32 x=LD(u32,4,(116u+r4),5562895u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e222;
L54e215:steps+=3;
r2=LD(u32,4,(96u+r4),5562901u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5562905u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5562911u,5562906u);r4=p;pc=t;goto out;}
L54e21f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e222:steps+=5;
{u32 x=LD(u32,4,(144u+r4),5562914u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),15u,5562921u);
ST(u32,4,(112u+r4),0u,5562929u);
ST(u8,1,(96u+r4),0u,5562937u);
if(cf)goto L54e24d;
L54e240:steps+=3;
r0=LD(u32,4,(124u+r4),5562944u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562948u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5562954u,5562949u);r4=p;pc=t;goto out;}
L54e24a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e24d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L54e319;
L54e254:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5562964u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5562966u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5562968u);r4=p;}
r1=(104u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5562978u,5562973u);r4=p;pc=t;goto out;}
L54e262:steps+=1;
{if(steps>=X->end){pc=5562729u;goto out_flags;}goto L54e169;}
L54e267:steps+=3;
{u32 x=LD(u32,4,(116u+r4),5562983u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(96u+r4),5562987u);
if(!cf)goto L54e275;
L54e271:steps+=1;
r0=(96u+r4);
L54e275:steps+=11;
r1=LD(u32,4,(180u+r4),5562997u);
r2=LD(u32,4,(32u+r4),5563004u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5563008u);r4=p;}
r1=LD(u32,4,(176u+r4),5563009u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5563016u);r4=p;}
r2=LD(u32,4,(32u+r4),5563017u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5563021u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5563022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563024u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5563025u);r4=p;}
{u32 t=LD(u32,4,(7229456u),5563026u),p=r4-4;ST(u32,4,p,5563032u,5563026u);r4=p;pc=t;goto out;}
L54e298:steps+=3;
r0=LD(u32,4,(24u+r4),5563032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563036u);r4=p;}
{u32 t=LD(u32,4,(7229460u),5563037u),p=r4-4;ST(u32,4,p,5563043u,5563037u);r4=p;pc=t;goto out;}
L54e2a3:steps+=2;
{u32 x=LD(u8,1,(1296u+r5),5563043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e2d9;
L54e2ac:steps+=2;
r7=r5;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5563059u,5563054u);r4=p;pc=t;goto out;}
L54e2b3:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5563059u);r4=p;}
r6=(1356u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5563067u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5563074u,5563069u);r4=p;pc=t;goto out;}
L54e2c2:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5563074u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5563076u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5563083u,5563078u);r4=p;pc=t;goto out;}
L54e2cb:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5563083u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5563085u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5563092u,5563087u);r4=p;pc=t;goto out;}
L54e2d4:steps+=1;
r6=16u;
L54e2d9:steps+=2;
{u32 x=LD(u32,4,(116u+r4),5563097u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e2ec;
L54e2df:steps+=3;
r1=LD(u32,4,(96u+r4),5563103u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5563107u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5563113u,5563108u);r4=p;pc=t;goto out;}
L54e2e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e2ec:steps+=5;
{u32 x=LD(u32,4,(144u+r4),5563116u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),15u,5563123u);
ST(u32,4,(112u+r4),0u,5563131u);
ST(u8,1,(96u+r4),0u,5563139u);
if(cf)goto L54e317;
L54e30a:steps+=3;
r2=LD(u32,4,(124u+r4),5563146u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5563150u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5563156u,5563151u);r4=p;pc=t;goto out;}
L54e314:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e317:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L54e319:steps+=9;
r1=LD(u32,4,(152u+r4),5563161u);
ST(u32,4,(0u+X->fs),r1,5563168u);
{u32 x=LD(u32,4,r4,5563175u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5563176u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5563177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5563178u);r4+=4;r5=x;}
r1=LD(u32,4,(132u+r4),5563179u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5563193u,5563188u);r4=p;pc=t;goto out;}
L54e339:steps+=2;
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5563199u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54e350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5563216u:goto L54e350;
case 5563225u:goto L54e359;
case 5563242u:goto L54e36a;
case 5563245u:goto L54e36d;
case 5563262u:goto L54e37e;
default:goto out_flags;}
L54e350:steps+=3;
{u32 x=LD(u32,4,(24u+r0),5563216u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r0),5563220u);
if(cf)goto L54e36d;
L54e359:steps+=7;
r0=LD(u32,4,(4u+r0),5563225u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5563228u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563229u);r4=p;}
r0=LD(u32,4,(12u+r4),5563230u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5563234u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563236u);r4=p;}
{u32 t=5562240u,p=r4-4;ST(u32,4,p,5563242u,5563237u);r4=p;pc=t;goto out;}
L54e36a:steps+=1;
{pc=LD(u32,4,r4,5563242u);r4+=8;goto out;}
L54e36d:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5563245u);r4=p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563249u);r4=p;}
r0=LD(u32,4,(12u+r4),5563250u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5563254u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563256u);r4=p;}
{u32 t=5562240u,p=r4-4;ST(u32,4,p,5563262u,5563257u);r4=p;pc=t;goto out;}
L54e37e:steps+=1;
{pc=LD(u32,4,r4,5563262u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54e390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5563280u:goto L54e390;
case 5563295u:goto L54e39f;
default:goto out_flags;}
L54e390:steps+=6;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5563280u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563286u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5563287u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5563289u);r4=p;}
{u32 t=5562240u,p=r4-4;ST(u32,4,p,5563295u,5563290u);r4=p;pc=t;goto out;}
L54e39f:steps+=1;
{pc=LD(u32,4,r4,5563295u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54e3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5563312u:goto L54e3b0;
case 5563340u:goto L54e3cc;
default:goto out_flags;}
L54e3b0:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4u+r4),5563314u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5563318u);r4=p;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5563327u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5563328u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5563330u);r4=p;}
ST(u32,4,(20u+r4),r0,5563331u);
{u32 t=5562240u,p=r4-4;ST(u32,4,p,5563340u,5563335u);r4=p;pc=t;goto out;}
L54e3cc:steps+=1;
{pc=LD(u32,4,r4,5563340u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54e3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5563344u:goto L54e3d0;
case 5563420u:goto L54e41c;
case 5563441u:goto L54e431;
case 5563453u:goto L54e43d;
case 5563472u:goto L54e450;
case 5563482u:goto L54e45a;
case 5563485u:goto L54e45d;
case 5563515u:goto L54e47b;
case 5563540u:goto L54e494;
case 5563552u:goto L54e4a0;
case 5563566u:goto L54e4ae;
case 5563576u:goto L54e4b8;
case 5563579u:goto L54e4bb;
case 5563609u:goto L54e4d9;
case 5563648u:goto L54e500;
case 5563662u:goto L54e50e;
case 5563672u:goto L54e518;
case 5563675u:goto L54e51b;
case 5563705u:goto L54e539;
case 5563736u:goto L54e558;
case 5563750u:goto L54e566;
case 5563760u:goto L54e570;
case 5563763u:goto L54e573;
case 5563793u:goto L54e591;
case 5563819u:goto L54e5ab;
case 5563833u:goto L54e5b9;
case 5563843u:goto L54e5c3;
case 5563846u:goto L54e5c6;
case 5563876u:goto L54e5e4;
case 5563902u:goto L54e5fe;
case 5563916u:goto L54e60c;
case 5563926u:goto L54e616;
case 5563929u:goto L54e619;
case 5563959u:goto L54e637;
case 5563990u:goto L54e656;
case 5564004u:goto L54e664;
case 5564014u:goto L54e66e;
case 5564017u:goto L54e671;
case 5564047u:goto L54e68f;
case 5564067u:goto L54e6a3;
case 5564081u:goto L54e6b1;
case 5564091u:goto L54e6bb;
case 5564094u:goto L54e6be;
case 5564124u:goto L54e6dc;
case 5564151u:goto L54e6f7;
case 5564157u:goto L54e6fd;
case 5564167u:goto L54e707;
case 5564170u:goto L54e70a;
default:goto out_flags;}
L54e3d0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5563344u);r4=p;}
{u32 x=7131240u,p=r4-4;ST(u32,4,p,x,5563346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5563351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563357u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5563361u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5563362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5563363u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5563364u);r4=p;}
r0=LD(u32,4,(7721152u),5563365u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563372u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5563377u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5563385u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
{u32 x=7384116u,p=r4-4;ST(u32,4,p,x,5563394u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5563403u);
ST(u32,4,(48u+r4),r3,5563407u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5563411u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5563420u,5563415u);r4=p;pc=t;goto out;}
L54e41c:steps+=4;
ST(u32,4,(84u+r4),r3,5563420u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5563424u;if(X->exec(X->cpu,3,67765993996496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5563424u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5563430u;if(X->exec(X->cpu,17,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5563430u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5563441u,5563436u);r4=p;pc=t;goto out;}
L54e431:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563441u);r4=p;}
r3=(24u+r4);
r1=r6;
{u32 t=5563280u,p=r4-4;ST(u32,4,p,5563453u,5563448u);r4=p;pc=t;goto out;}
L54e43d:steps+=4;
r7=16u;
ST(u32,4,(84u+r4),4294967295u,5563458u);
{u32 x=LD(u32,4,(44u+r4),5563466u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e45d;
L54e450:steps+=3;
r0=LD(u32,4,(24u+r4),5563472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563476u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5563482u,5563477u);r4=p;pc=t;goto out;}
L54e45a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e45d:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5563487u);r4=p;}
{u32 x=7384128u,p=r4-4;ST(u32,4,p,x,5563489u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5563498u);
ST(u32,4,(48u+r4),r0,5563502u);
ST(u8,1,(32u+r4),((r0>>0)&255u),5563506u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5563515u,5563510u);r4=p;pc=t;goto out;}
L54e47b:steps+=4;
ST(u32,4,(84u+r4),1u,5563515u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5563523u;if(X->exec(X->cpu,3,67765993996504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5563523u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5563529u;if(X->exec(X->cpu,17,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5563529u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5563540u,5563535u);r4=p;pc=t;goto out;}
L54e494:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563540u);r4=p;}
r3=(24u+r4);
r1=r6;
{u32 t=5563280u,p=r4-4;ST(u32,4,p,5563552u,5563547u);r4=p;pc=t;goto out;}
L54e4a0:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5563552u);
{u32 x=LD(u32,4,(44u+r4),5563560u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e4bb;
L54e4ae:steps+=3;
r1=LD(u32,4,(24u+r4),5563566u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5563570u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5563576u,5563571u);r4=p;pc=t;goto out;}
L54e4b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e4bb:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5563581u);r4=p;}
{u32 x=7384140u,p=r4-4;ST(u32,4,p,x,5563583u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5563592u);
ST(u32,4,(48u+r4),r0,5563596u);
ST(u8,1,(32u+r4),((r0>>0)&255u),5563600u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5563609u,5563604u);r4=p;pc=t;goto out;}
L54e4d9:steps+=10;
ST(u32,4,(84u+r4),2u,5563609u);
r2=LD(u32,4,(1064u+r6),5563617u);
{u32 x=r2,y=(LD(u32,4,(1068u+r6),5563623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(20u+r4);
r1=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563642u);r4=p;}
{u32 t=5563280u,p=r4-4;ST(u32,4,p,5563648u,5563643u);r4=p;pc=t;goto out;}
L54e500:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5563648u);
{u32 x=LD(u32,4,(44u+r4),5563656u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e51b;
L54e50e:steps+=3;
r1=LD(u32,4,(24u+r4),5563662u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5563666u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5563672u,5563667u);r4=p;pc=t;goto out;}
L54e518:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e51b:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5563675u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7384148u,p=r4-4;ST(u32,4,p,x,5563679u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5563688u);
ST(u32,4,(48u+r4),r3,5563692u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5563696u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5563705u,5563700u);r4=p;pc=t;goto out;}
L54e539:steps+=8;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(84u+r4),3u,5563707u);
{u32 x=LD(u8,1,(835u+r6),5563715u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(20u+r4);
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r1=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5563730u);r4=p;}
{u32 t=5563280u,p=r4-4;ST(u32,4,p,5563736u,5563731u);r4=p;pc=t;goto out;}
L54e558:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5563736u);
{u32 x=LD(u32,4,(44u+r4),5563744u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e573;
L54e566:steps+=3;
r0=LD(u32,4,(24u+r4),5563750u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563754u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5563760u,5563755u);r4=p;pc=t;goto out;}
L54e570:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e573:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5563765u);r4=p;}
{u32 x=7384160u,p=r4-4;ST(u32,4,p,x,5563767u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5563776u);
ST(u32,4,(48u+r4),r0,5563780u);
ST(u8,1,(32u+r4),((r0>>0)&255u),5563784u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5563793u,5563788u);r4=p;pc=t;goto out;}
L54e591:steps+=6;
ST(u32,4,(84u+r4),4u,5563793u);
r1=LD(u32,4,(184u+r6),5563801u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5563807u);r4=p;}
r3=(24u+r4);
r1=r6;
{u32 t=5563280u,p=r4-4;ST(u32,4,p,5563819u,5563814u);r4=p;pc=t;goto out;}
L54e5ab:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5563819u);
{u32 x=LD(u32,4,(44u+r4),5563827u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e5c6;
L54e5b9:steps+=3;
r2=LD(u32,4,(24u+r4),5563833u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5563837u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5563843u,5563838u);r4=p;pc=t;goto out;}
L54e5c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e5c6:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5563848u);r4=p;}
{u32 x=7384172u,p=r4-4;ST(u32,4,p,x,5563850u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5563859u);
ST(u32,4,(48u+r4),r0,5563863u);
ST(u8,1,(32u+r4),((r0>>0)&255u),5563867u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5563876u,5563871u);r4=p;pc=t;goto out;}
L54e5e4:steps+=6;
ST(u32,4,(84u+r4),5u,5563876u);
r0=LD(u32,4,(188u+r6),5563884u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563890u);r4=p;}
r3=(24u+r4);
r1=r6;
{u32 t=5563280u,p=r4-4;ST(u32,4,p,5563902u,5563897u);r4=p;pc=t;goto out;}
L54e5fe:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5563902u);
{u32 x=LD(u32,4,(44u+r4),5563910u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e619;
L54e60c:steps+=3;
r1=LD(u32,4,(24u+r4),5563916u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5563920u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5563926u,5563921u);r4=p;pc=t;goto out;}
L54e616:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e619:steps+=8;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5563929u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7384184u,p=r4-4;ST(u32,4,p,x,5563933u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5563942u);
ST(u32,4,(48u+r4),r3,5563946u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5563950u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5563959u,5563954u);r4=p;pc=t;goto out;}
L54e637:steps+=8;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(84u+r4),6u,5563961u);
{u32 x=LD(u8,1,(1280u+r6),5563969u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(20u+r4);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5563984u);r4=p;}
{u32 t=5563280u,p=r4-4;ST(u32,4,p,5563990u,5563985u);r4=p;pc=t;goto out;}
L54e656:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5563990u);
{u32 x=LD(u32,4,(44u+r4),5563998u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e671;
L54e664:steps+=3;
r0=LD(u32,4,(24u+r4),5564004u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564008u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5564014u,5564009u);r4=p;pc=t;goto out;}
L54e66e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e671:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5564017u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7384200u,p=r4-4;ST(u32,4,p,x,5564021u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5564030u);
ST(u32,4,(48u+r4),r3,5564034u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5564038u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5564047u,5564042u);r4=p;pc=t;goto out;}
L54e68f:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5564047u);r4=p;}
r3=(24u+r4);
r1=r6;
ST(u32,4,(88u+r4),7u,5564054u);
{u32 t=5563280u,p=r4-4;ST(u32,4,p,5564067u,5564062u);r4=p;pc=t;goto out;}
L54e6a3:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5564067u);
{u32 x=LD(u32,4,(44u+r4),5564075u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e6be;
L54e6b1:steps+=3;
r1=LD(u32,4,(24u+r4),5564081u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5564085u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5564091u,5564086u);r4=p;pc=t;goto out;}
L54e6bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e6be:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5564096u);r4=p;}
{u32 x=7384212u,p=r4-4;ST(u32,4,p,x,5564098u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r5,5564107u);
ST(u32,4,(76u+r4),r0,5564111u);
ST(u8,1,(60u+r4),((r0>>0)&255u),5564115u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5564124u,5564119u);r4=p;pc=t;goto out;}
L54e6dc:steps+=6;
ST(u32,4,(84u+r4),8u,5564124u);
r2=LD(u8,1,(1480u+r6),5564132u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5564139u);r4=p;}
r3=(52u+r4);
r2=r6;
{u32 t=5563312u,p=r4-4;ST(u32,4,p,5564151u,5564146u);r4=p;pc=t;goto out;}
L54e6f7:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5564151u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e70a;
L54e6fd:steps+=3;
r0=LD(u32,4,(52u+r4),5564157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564161u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5564167u,5564162u);r4=p;pc=t;goto out;}
L54e707:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e70a:steps+=9;
r1=LD(u32,4,(76u+r4),5564170u);
ST(u32,4,(0u+X->fs),r1,5564174u);
{u32 x=LD(u32,4,r4,5564181u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5564182u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5564183u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5564184u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5564185u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5564189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54e720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5564192u:goto L54e720;
case 5564297u:goto L54e789;
case 5564312u:goto L54e798;
case 5564320u:goto L54e7a0;
case 5564322u:goto L54e7a2;
case 5564332u:goto L54e7ac;
case 5564335u:goto L54e7af;
case 5564342u:goto L54e7b6;
case 5564350u:goto L54e7be;
case 5564358u:goto L54e7c6;
case 5564372u:goto L54e7d4;
case 5564382u:goto L54e7de;
case 5564389u:goto L54e7e5;
case 5564410u:goto L54e7fa;
case 5564425u:goto L54e809;
case 5564435u:goto L54e813;
case 5564438u:goto L54e816;
case 5564445u:goto L54e81d;
case 5564463u:goto L54e82f;
case 5564485u:goto L54e845;
case 5564508u:goto L54e85c;
case 5564537u:goto L54e879;
case 5564551u:goto L54e887;
case 5564561u:goto L54e891;
case 5564564u:goto L54e894;
case 5564587u:goto L54e8ab;
case 5564597u:goto L54e8b5;
case 5564600u:goto L54e8b8;
case 5564626u:goto L54e8d2;
case 5564636u:goto L54e8dc;
case 5564639u:goto L54e8df;
case 5564667u:goto L54e8fb;
case 5564674u:goto L54e902;
case 5564686u:goto L54e90e;
case 5564690u:goto L54e912;
case 5564698u:goto L54e91a;
case 5564705u:goto L54e921;
case 5564719u:goto L54e92f;
case 5564728u:goto L54e938;
case 5564736u:goto L54e940;
case 5564746u:goto L54e94a;
case 5564755u:goto L54e953;
case 5564768u:goto L54e960;
case 5564771u:goto L54e963;
case 5564804u:goto L54e984;
case 5564812u:goto L54e98c;
case 5564819u:goto L54e993;
case 5564833u:goto L54e9a1;
case 5564842u:goto L54e9aa;
case 5564851u:goto L54e9b3;
case 5564861u:goto L54e9bd;
case 5564870u:goto L54e9c6;
case 5564883u:goto L54e9d3;
case 5564886u:goto L54e9d6;
case 5564916u:goto L54e9f4;
case 5564921u:goto L54e9f9;
case 5564926u:goto L54e9fe;
case 5564929u:goto L54ea01;
case 5564931u:goto L54ea03;
case 5564964u:goto L54ea24;
default:goto out_flags;}
L54e720:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5564192u);r4=p;}
{u32 x=7111195u,p=r4-4;ST(u32,4,p,x,5564194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5564199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564205u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5564212u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r4),r0,5564219u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5564226u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5564227u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5564228u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5564229u);r4=p;}
r0=LD(u32,4,(7721152u),5564230u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564237u);r4=p;}
r0=(164u+r4);
ST(u32,4,(0u+X->fs),r0,5564245u);
r0=LD(u32,4,(180u+r4),5564251u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5564260u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5564262u);r4=p;}
r5=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564265u);r4=p;}
r1=(116u+r4);
ST(u32,4,(140u+r4),15u,5564270u);
ST(u32,4,(136u+r4),r3,5564281u);
ST(u8,1,(120u+r4),((r3>>0)&255u),5564288u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5564297u,5564292u);r4=p;pc=t;goto out;}
L54e789:steps+=3;
ST(u32,4,(172u+r4),r3,5564297u);
{u32 x=LD(u32,4,(144u+r5),5564304u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54e7b6;
L54e798:steps+=1;
{u32 x=LD(u32,4,(128u+r4),5564312u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L54e7a0:steps+=1;
if(cf)goto L54e7af;
L54e7a2:steps+=3;
r0=LD(u32,4,(108u+r4),5564322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564326u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5564332u,5564327u);r4=p;pc=t;goto out;}
L54e7ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e7af:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L54ea03;
L54e7b6:steps+=2;
{u32 x=LD(u8,1,(1297u+r5),5564342u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e81d;
L54e7be:steps+=2;
{u32 x=LD(u8,1,(1298u+r5),5564350u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e7de;
L54e7c6:steps+=2;
{u32 x=LD(u32,4,(128u+r4),5564358u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ea01;
L54e7d4:steps+=3;
r1=LD(u32,4,(108u+r4),5564372u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5564376u);r4=p;}
goto L54e9f9;
L54e7de:steps+=2;
r7=r5;
{u32 t=5587120u,p=r4-4;ST(u32,4,p,5564389u,5564384u);r4=p;pc=t;goto out;}
L54e7e5:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5564389u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5564390u);r4=p;}
r6=(1356u+r5);
ST(u8,1,(1404u+r5),1u,5564398u);
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5564410u,5564405u);r4=p;pc=t;goto out;}
L54e7fa:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,(128u+r4),5564415u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e816;
L54e809:steps+=3;
r2=LD(u32,4,(108u+r4),5564425u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5564429u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5564435u,5564430u);r4=p;pc=t;goto out;}
L54e813:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e816:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L54ea03;
L54e81d:steps+=5;
r0=(124u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564448u);r4=p;}
r7=7359788u;
r6=(52u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5564463u,5564458u);r4=p;pc=t;goto out;}
L54e82f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(76u+r4);
ST(u8,1,(172u+r4),1u,5564472u);
{u32 t=5451712u,p=r4-4;ST(u32,4,p,5564485u,5564480u);r4=p;pc=t;goto out;}
L54e845:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564485u);r4=p;}
r7=7357052u;
r6=(24u+r4);
ST(u8,1,(176u+r4),2u,5564495u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5564508u,5564503u);r4=p;pc=t;goto out;}
L54e85c:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(104u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5564515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564516u);r4=p;}
r6=(140u+r4);
ST(u8,1,(180u+r4),3u,5564524u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5564537u,5564532u);r4=p;pc=t;goto out;}
L54e879:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
{u32 x=LD(u32,4,(44u+r4),5564545u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e894;
L54e887:steps+=3;
r2=LD(u32,4,(24u+r4),5564551u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5564555u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5564561u,5564556u);r4=p;pc=t;goto out;}
L54e891:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e894:steps+=6;
r7=15u;
ST(u32,4,(44u+r4),r7,5564569u);
ST(u32,4,(40u+r4),r3,5564573u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5564577u);
{u32 x=LD(u32,4,(100u+r4),5564581u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e8b8;
L54e8ab:steps+=3;
r0=LD(u32,4,(80u+r4),5564587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564591u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5564597u,5564592u);r4=p;pc=t;goto out;}
L54e8b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e8b8:steps+=6;
ST(u32,4,(100u+r4),r7,5564600u);
ST(u32,4,(96u+r4),r3,5564604u);
ST(u8,1,(80u+r4),((r3>>0)&255u),5564608u);
ST(u8,1,(172u+r4),7u,5564612u);
{u32 x=LD(u32,4,(72u+r4),5564620u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e8df;
L54e8d2:steps+=3;
r1=LD(u32,4,(52u+r4),5564626u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5564630u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5564636u,5564631u);r4=p;pc=t;goto out;}
L54e8dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e8df:steps+=6;
{u32 x=LD(u32,4,(156u+r4),5564639u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(136u+r4),5564646u);
ST(u32,4,(72u+r4),r7,5564653u);
ST(u32,4,(68u+r4),r3,5564657u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5564661u);
if(!cf)goto L54e902;
L54e8fb:steps+=1;
r0=(136u+r4);
L54e902:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564674u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5564675u);r4=p;}
{u32 t=LD(u32,4,(7229448u),5564680u),p=r4-4;ST(u32,4,p,5564686u,5564680u);r4=p;pc=t;goto out;}
L54e90e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e984;
L54e912:steps+=2;
{u32 x=LD(u8,1,(1296u+r5),5564690u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e94a;
L54e91a:steps+=2;
r7=r5;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5564705u,5564700u);r4=p;pc=t;goto out;}
L54e921:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5564705u);r4=p;}
r6=(1356u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5564713u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5564719u,5564714u);r4=p;pc=t;goto out;}
L54e92f:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5564719u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5564721u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5564728u,5564723u);r4=p;pc=t;goto out;}
L54e938:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5564728u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5564730u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5564736u,5564731u);r4=p;pc=t;goto out;}
L54e940:steps+=2;
r7=15u;
r6=16u;
L54e94a:steps+=2;
{u32 x=LD(u32,4,(156u+r4),5564746u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e963;
L54e953:steps+=3;
r2=LD(u32,4,(136u+r4),5564755u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5564762u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5564768u,5564763u);r4=p;pc=t;goto out;}
L54e960:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e963:steps+=5;
{u32 x=LD(u32,4,(128u+r4),5564771u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r7,5564778u);
ST(u32,4,(152u+r4),r3,5564785u);
ST(u8,1,(136u+r4),((r3>>0)&255u),5564792u);
{if(steps>=X->end){pc=5564320u;goto out_flags;}goto L54e7a0;}
L54e984:steps+=2;
{u32 x=LD(u8,1,(1296u+r5),5564804u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e9bd;
L54e98c:steps+=2;
r7=r5;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5564819u,5564814u);r4=p;pc=t;goto out;}
L54e993:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5564819u);r4=p;}
r6=(1356u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5564827u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5564833u,5564828u);r4=p;pc=t;goto out;}
L54e9a1:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5564833u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5564835u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5564842u,5564837u);r4=p;pc=t;goto out;}
L54e9aa:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5564842u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5564844u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5564851u,5564846u);r4=p;pc=t;goto out;}
L54e9b3:steps+=2;
r7=15u;
r6=16u;
L54e9bd:steps+=2;
{u32 x=LD(u32,4,(156u+r4),5564861u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e9d6;
L54e9c6:steps+=3;
r1=LD(u32,4,(136u+r4),5564870u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5564877u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5564883u,5564878u);r4=p;pc=t;goto out;}
L54e9d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e9d6:steps+=5;
{u32 x=LD(u32,4,(128u+r4),5564886u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(156u+r4),r7,5564893u);
ST(u32,4,(152u+r4),r3,5564900u);
ST(u8,1,(136u+r4),((r3>>0)&255u),5564907u);
if(cf)goto L54ea01;
L54e9f4:steps+=2;
r2=LD(u32,4,(108u+r4),5564916u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5564920u);r4=p;}
L54e9f9:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5564926u,5564921u);r4=p;pc=t;goto out;}
L54e9fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ea01:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L54ea03:steps+=10;
r1=LD(u32,4,(164u+r4),5564931u);
ST(u32,4,(0u+X->fs),r1,5564938u);
{u32 x=LD(u32,4,r4,5564945u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5564946u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5564947u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5564948u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5564949u);r4+=4;r3=x;}
r1=LD(u32,4,(140u+r4),5564950u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5564964u,5564959u);r4=p;pc=t;goto out;}
L54ea24:steps+=2;
{u32 x=r4,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5564970u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54ea30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5564976u:goto L54ea30;
case 5565085u:goto L54ea9d;
case 5565100u:goto L54eaac;
case 5565113u:goto L54eab9;
case 5565131u:goto L54eacb;
case 5565156u:goto L54eae4;
case 5565167u:goto L54eaef;
case 5565177u:goto L54eaf9;
case 5565180u:goto L54eafc;
case 5565219u:goto L54eb23;
case 5565230u:goto L54eb2e;
case 5565244u:goto L54eb3c;
case 5565267u:goto L54eb53;
case 5565294u:goto L54eb6e;
case 5565305u:goto L54eb79;
case 5565315u:goto L54eb83;
case 5565318u:goto L54eb86;
case 5565348u:goto L54eba4;
case 5565358u:goto L54ebae;
case 5565361u:goto L54ebb1;
case 5565379u:goto L54ebc3;
case 5565400u:goto L54ebd8;
case 5565406u:goto L54ebde;
case 5565416u:goto L54ebe8;
case 5565419u:goto L54ebeb;
case 5565424u:goto L54ebf0;
case 5565440u:goto L54ec00;
case 5565447u:goto L54ec07;
case 5565470u:goto L54ec1e;
case 5565474u:goto L54ec22;
case 5565484u:goto L54ec2c;
case 5565488u:goto L54ec30;
case 5565500u:goto L54ec3c;
case 5565511u:goto L54ec47;
case 5565517u:goto L54ec4d;
case 5565527u:goto L54ec57;
case 5565530u:goto L54ec5a;
case 5565556u:goto L54ec74;
case 5565569u:goto L54ec81;
case 5565572u:goto L54ec84;
case 5565600u:goto L54eca0;
case 5565602u:goto L54eca2;
case 5565612u:goto L54ecac;
case 5565615u:goto L54ecaf;
case 5565648u:goto L54ecd0;
case 5565657u:goto L54ecd9;
case 5565674u:goto L54ecea;
default:goto out_flags;}
L54ea30:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5564976u);r4=p;}
{u32 x=7090526u,p=r4-4;ST(u32,4,p,x,5564978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5564983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564989u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5564996u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(148u+r4),r0,5565003u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5565010u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5565011u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5565012u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5565013u);r4=p;}
r0=LD(u32,4,(7721152u),5565014u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565021u);r4=p;}
r0=(172u+r4);
ST(u32,4,(0u+X->fs),r0,5565029u);
r0=LD(u32,4,(188u+r4),5565035u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5565044u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5565046u);r4=p;}
r6=r1;
r5=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565054u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),r5,5565059u);
ST(u32,4,(144u+r4),r3,5565066u);
ST(u8,1,(128u+r4),((r3>>0)&255u),5565073u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5565085u,5565080u);r4=p;pc=t;goto out;}
L54ea9d:steps+=3;
ST(u32,4,(180u+r4),r3,5565085u);
{u32 x=LD(u32,4,(144u+r6),5565092u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54eab9;
L54eaac:steps+=2;
{u32 x=LD(u32,4,(136u+r4),5565100u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L54eca0;
L54eab9:steps+=5;
{u32 x=r6,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5565116u);r4=p;}
r7=7359788u;
r6=(32u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5565131u,5565126u);r4=p;pc=t;goto out;}
L54eacb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(140u+r4);
ST(u8,1,(180u+r4),1u,5565143u);
{u32 t=5451712u,p=r4-4;ST(u32,4,p,5565156u,5565151u);r4=p;pc=t;goto out;}
L54eae4:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),5565161u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54eafc;
L54eaef:steps+=3;
r1=LD(u32,4,(32u+r4),5565167u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5565171u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5565177u,5565172u);r4=p;pc=t;goto out;}
L54eaf9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54eafc:steps+=9;
ST(u32,4,(108u+r4),r5,5565180u);
ST(u32,4,(104u+r4),r3,5565184u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5565188u);
r2=(20u+r4);
ST(u8,1,(180u+r4),4u,5565196u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5565204u);r4=p;}
r7=(116u+r4);
ST(u8,1,(24u+r4),92u,5565209u);
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5565219u,5565214u);r4=p;pc=t;goto out;}
L54eb23:steps+=3;
r5=r0;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ecd9;
L54eb2e:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5565230u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(60u+r4);
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5565244u,5565239u);r4=p;pc=t;goto out;}
L54eb3c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565244u);r4=p;}
r7=7357052u;
r6=(32u+r4);
ST(u8,1,(184u+r4),5u,5565254u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5565267u,5565262u);r4=p;pc=t;goto out;}
L54eb53:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5565270u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5565272u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565273u);r4=p;}
r1=(152u+r4);
ST(u8,1,(192u+r4),6u,5565281u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5565294u,5565289u);r4=p;pc=t;goto out;}
L54eb6e:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(52u+r4),5565299u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54eb86;
L54eb79:steps+=3;
r0=LD(u32,4,(32u+r4),5565305u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565309u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5565315u,5565310u);r4=p;pc=t;goto out;}
L54eb83:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54eb86:steps+=6;
ST(u8,1,(180u+r4),4u,5565318u);
{u32 x=LD(u32,4,(80u+r4),5565326u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,5565330u);
ST(u32,4,(48u+r4),r3,5565338u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5565342u);
if(cf)goto L54ebb1;
L54eba4:steps+=3;
r1=LD(u32,4,(60u+r4),5565348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5565352u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5565358u,5565353u);r4=p;pc=t;goto out;}
L54ebae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ebb1:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5565361u);r4=p;}
r1=(1u+r5);
r6=(60u+r4);
r2=(116u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5565379u,5565374u);r4=p;pc=t;goto out;}
L54ebc3:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5565379u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5565381u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565382u);r4=p;}
r1=(96u+r4);
ST(u8,1,(192u+r4),7u,5565387u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5565400u,5565395u);r4=p;pc=t;goto out;}
L54ebd8:steps+=2;
{u32 x=LD(u32,4,(80u+r4),5565400u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ebeb;
L54ebde:steps+=3;
r2=LD(u32,4,(60u+r4),5565406u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5565410u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5565416u,5565411u);r4=p;pc=t;goto out;}
L54ebe8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ebeb:steps+=1;
r6=16u;
L54ebf0:steps+=3;
{u32 x=LD(u32,4,(164u+r4),5565424u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(144u+r4),5565431u);
if(!cf)goto L54ec07;
L54ec00:steps+=1;
r0=(144u+r4);
L54ec07:steps+=7;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5565451u);r4=p;}
{u32 x=131078u,p=r4-4;ST(u32,4,p,x,5565452u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5565457u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565458u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5565459u);r4=p;}
{u32 t=LD(u32,4,(7229452u),5565464u),p=r4-4;ST(u32,4,p,5565470u,5565464u);r4=p;pc=t;goto out;}
L54ec1e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ec47;
L54ec22:steps+=3;
{u32 x=LD(u32,4,(108u+r4),5565474u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(88u+r4),5565478u);
if(!cf)goto L54ec30;
L54ec2c:steps+=1;
r0=(88u+r4);
L54ec30:steps+=4;
r2=LD(u32,4,(24u+r4),5565488u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565492u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5565493u);r4=p;}
{u32 t=LD(u32,4,(7229440u),5565494u),p=r4-4;ST(u32,4,p,5565500u,5565494u);r4=p;pc=t;goto out;}
L54ec3c:steps+=3;
r0=LD(u32,4,(24u+r4),5565500u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565504u);r4=p;}
{u32 t=LD(u32,4,(7229460u),5565505u),p=r4-4;ST(u32,4,p,5565511u,5565505u);r4=p;pc=t;goto out;}
L54ec47:steps+=2;
{u32 x=LD(u32,4,(108u+r4),5565511u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ec5a;
L54ec4d:steps+=3;
r1=LD(u32,4,(88u+r4),5565517u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5565521u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5565527u,5565522u);r4=p;pc=t;goto out;}
L54ec57:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ec5a:steps+=6;
{u32 x=LD(u32,4,(164u+r4),5565530u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(108u+r4),r7,5565542u);
ST(u32,4,(104u+r4),r3,5565546u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5565550u);
if(cf)goto L54ec84;
L54ec74:steps+=3;
r2=LD(u32,4,(144u+r4),5565556u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5565563u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5565569u,5565564u);r4=p;pc=t;goto out;}
L54ec81:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ec84:steps+=4;
{u32 x=LD(u32,4,(136u+r4),5565572u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r7,5565579u);
ST(u32,4,(160u+r4),r3,5565586u);
ST(u8,1,(144u+r4),((r3>>0)&255u),5565593u);
L54eca0:steps+=1;
if(cf)goto L54ecaf;
L54eca2:steps+=3;
r0=LD(u32,4,(116u+r4),5565602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565606u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5565612u,5565607u);r4=p;pc=t;goto out;}
L54ecac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ecaf:steps+=10;
r1=LD(u32,4,(172u+r4),5565615u);
ST(u32,4,(0u+X->fs),r1,5565622u);
{u32 x=LD(u32,4,r4,5565629u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5565630u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5565631u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5565632u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5565633u);r4+=4;r3=x;}
r1=LD(u32,4,(148u+r4),5565634u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5565648u,5565643u);r4=p;pc=t;goto out;}
L54ecd0:steps+=2;
{u32 x=r4,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5565654u);r4+=8;goto out;}
L54ecd9:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5565657u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5565659u);r4=p;}
r0=(120u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565664u);r4=p;}
r1=(96u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5565674u,5565669u);r4=p;pc=t;goto out;}
L54ecea:steps+=1;
{if(steps>=X->end){pc=5565424u;goto out_flags;}goto L54ebf0;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54ecf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5565680u:goto L54ecf0;
case 5565771u:goto L54ed4b;
case 5565776u:goto L54ed50;
case 5565788u:goto L54ed5c;
case 5565793u:goto L54ed61;
case 5565797u:goto L54ed65;
case 5565814u:goto L54ed76;
case 5565828u:goto L54ed84;
case 5565841u:goto L54ed91;
case 5565854u:goto L54ed9e;
case 5565859u:goto L54eda3;
case 5565883u:goto L54edbb;
case 5565896u:goto L54edc8;
case 5565903u:goto L54edcf;
case 5565907u:goto L54edd3;
case 5565920u:goto L54ede0;
case 5565931u:goto L54edeb;
case 5565952u:goto L54ee00;
case 5565970u:goto L54ee12;
case 5565980u:goto L54ee1c;
case 5565983u:goto L54ee1f;
case 5565990u:goto L54ee26;
case 5565997u:goto L54ee2d;
case 5566015u:goto L54ee3f;
case 5566040u:goto L54ee58;
case 5566066u:goto L54ee72;
case 5566092u:goto L54ee8c;
case 5566117u:goto L54eea5;
case 5566128u:goto L54eeb0;
case 5566138u:goto L54eeba;
case 5566141u:goto L54eebd;
case 5566170u:goto L54eeda;
case 5566183u:goto L54eee7;
case 5566186u:goto L54eeea;
case 5566217u:goto L54ef09;
case 5566227u:goto L54ef13;
case 5566230u:goto L54ef16;
case 5566263u:goto L54ef37;
case 5566273u:goto L54ef41;
case 5566276u:goto L54ef44;
case 5566305u:goto L54ef61;
case 5566312u:goto L54ef68;
case 5566335u:goto L54ef7f;
case 5566343u:goto L54ef87;
case 5566370u:goto L54efa2;
case 5566378u:goto L54efaa;
case 5566384u:goto L54efb0;
case 5566389u:goto L54efb5;
case 5566416u:goto L54efd0;
case 5566425u:goto L54efd9;
case 5566445u:goto L54efed;
case 5566467u:goto L54f003;
case 5566482u:goto L54f012;
case 5566492u:goto L54f01c;
case 5566495u:goto L54f01f;
case 5566519u:goto L54f037;
case 5566527u:goto L54f03f;
case 5566538u:goto L54f04a;
case 5566555u:goto L54f05b;
case 5566560u:goto L54f060;
case 5566581u:goto L54f075;
case 5566590u:goto L54f07e;
case 5566599u:goto L54f087;
case 5566610u:goto L54f092;
case 5566634u:goto L54f0aa;
case 5566639u:goto L54f0af;
case 5566648u:goto L54f0b8;
case 5566652u:goto L54f0bc;
case 5566656u:goto L54f0c0;
case 5566663u:goto L54f0c7;
case 5566691u:goto L54f0e3;
case 5566696u:goto L54f0e8;
case 5566712u:goto L54f0f8;
case 5566727u:goto L54f107;
case 5566731u:goto L54f10b;
case 5566741u:goto L54f115;
case 5566754u:goto L54f122;
case 5566757u:goto L54f125;
case 5566761u:goto L54f129;
case 5566774u:goto L54f136;
case 5566779u:goto L54f13b;
case 5566794u:goto L54f14a;
case 5566803u:goto L54f153;
case 5566812u:goto L54f15c;
case 5566817u:goto L54f161;
case 5566826u:goto L54f16a;
case 5566839u:goto L54f177;
case 5566842u:goto L54f17a;
case 5566844u:goto L54f17c;
case 5566876u:goto L54f19c;
default:goto out_flags;}
L54ecf0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5565680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5565686u);r4=p;}
{u32 x=7131117u,p=r4-4;ST(u32,4,p,x,5565688u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5565693u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565699u);r4=p;}
{u32 x=r4,y=(1232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5565706u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1224u+r4),r0,5565713u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5565720u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5565721u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5565722u);r4=p;}
r0=LD(u32,4,(7721152u),5565723u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565730u);r4=p;}
r0=(1248u+r4);
ST(u32,4,(0u+X->fs),r0,5565738u);
r0=LD(u32,4,(8u+r5),5565744u);
r3=r2;
r6=LD(u32,4,(8u+r3),5565749u);
{u32 x=LD(u32,4,(4u+r3),5565752u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
ST(u32,4,(32u+r4),r7,5565757u);
ST(u32,4,(28u+r4),r0,5565761u);
ST(u32,4,(24u+r4),r3,5565765u);
if((cf|zf))goto L54ed50;
L54ed4b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5565776u,5565771u);r4=p;pc=t;goto out;}
L54ed50:steps+=4;
r0=LD(u32,4,(4u+r3),5565776u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),5565779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5565782u);
if((cf|zf))goto L54ed65;
L54ed5c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5565793u,5565788u);r4=p;pc=t;goto out;}
L54ed61:steps+=1;
r0=LD(u32,4,(20u+r4),5565793u);
L54ed65:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5565797u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5565798u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565799u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5565800u);r4=p;}
r1=(192u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5565808u);r4=p;}
{u32 t=4213840u,p=r4-4;ST(u32,4,p,5565814u,5565809u);r4=p;pc=t;goto out;}
L54ed76:steps+=3;
r0=LD(u32,4,(144u+r7),5565814u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f17a;
L54ed84:steps+=2;
{u32 x=LD(u8,1,(1297u+r7),5565828u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ee2d;
L54ed91:steps+=2;
{u32 x=LD(u8,1,(1298u+r7),5565841u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ee26;
L54ed9e:steps+=1;
{u32 t=5587120u,p=r4-4;ST(u32,4,p,5565859u,5565854u);r4=p;pc=t;goto out;}
L54eda3:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5565859u);r4=p;}
r3=(1356u+r7);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5565867u);r4=p;}
r6=r3;
ST(u8,1,(1404u+r7),1u,5565871u);
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5565883u,5565878u);r4=p;pc=t;goto out;}
L54edbb:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f17a;
L54edc8:steps+=2;
r0=r3;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5565903u,5565898u);r4=p;pc=t;goto out;}
L54edcf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54ee26;
L54edd3:steps+=2;
ST(u32,4,(20u+r4),r0,5565907u);
goto L54ede0;
L54ede0:steps+=3;
r7=(36u+r4);
r1=r3;
{u32 t=5679488u,p=r4-4;ST(u32,4,p,5565931u,5565926u);r4=p;pc=t;goto out;}
L54edeb:steps+=4;
r6=LD(u32,4,(24u+r4),5565931u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565935u);r4=p;}
ST(u32,4,(1260u+r4),0u,5565936u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,5565952u,5565947u);r4=p;pc=t;goto out;}
L54ee00:steps+=3;
ST(u32,4,(1256u+r4),4294967295u,5565952u);
{u32 x=LD(u32,4,(60u+r4),5565963u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ee1f;
L54ee12:steps+=3;
r2=LD(u32,4,(40u+r4),5565970u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5565974u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5565980u,5565975u);r4=p;pc=t;goto out;}
L54ee1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ee1f:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5565983u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5565983u);}
if(!zf){if(steps>=X->end){pc=5565920u;goto out_flags;}goto L54ede0;}
L54ee26:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L54f17c;
L54ee2d:steps+=5;
{u32 x=r7,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5566000u);r4=p;}
r7=7359788u;
r6=(40u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5566015u,5566010u);r4=p;pc=t;goto out;}
L54ee3f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(120u+r4);
ST(u32,4,(1256u+r4),1u,5566024u);
{u32 t=5451712u,p=r4-4;ST(u32,4,p,5566040u,5566035u);r4=p;pc=t;goto out;}
L54ee58:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566040u);r4=p;}
r7=7357052u;
r6=(152u+r4);
ST(u8,1,(1260u+r4),2u,5566053u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5566066u,5566061u);r4=p;pc=t;goto out;}
L54ee72:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(28u+r4),5566069u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5566073u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566074u);r4=p;}
r6=(100u+r4);
ST(u8,1,(1264u+r4),3u,5566079u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5566092u,5566087u);r4=p;pc=t;goto out;}
L54ee8c:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(184u+r4);
ST(u8,1,(1256u+r4),4u,5566104u);
{u32 t=5451712u,p=r4-4;ST(u32,4,p,5566117u,5566112u);r4=p;pc=t;goto out;}
L54eea5:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(116u+r4),5566122u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54eebd;
L54eeb0:steps+=3;
r2=LD(u32,4,(96u+r4),5566128u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5566132u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5566138u,5566133u);r4=p;pc=t;goto out;}
L54eeba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54eebd:steps+=7;
r6=15u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(116u+r4),r6,5566148u);
ST(u32,4,(112u+r4),r7,5566152u);
ST(u8,1,(96u+r4),0u,5566156u);
{u32 x=LD(u32,4,(172u+r4),5566161u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54eeea;
L54eeda:steps+=3;
r0=LD(u32,4,(152u+r4),5566170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566177u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5566183u,5566178u);r4=p;pc=t;goto out;}
L54eee7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54eeea:steps+=5;
ST(u32,4,(172u+r4),r6,5566186u);
ST(u32,4,(168u+r4),r7,5566193u);
ST(u8,1,(152u+r4),0u,5566200u);
{u32 x=LD(u32,4,(144u+r4),5566208u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ef16;
L54ef09:steps+=3;
r1=LD(u32,4,(124u+r4),5566217u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5566221u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5566227u,5566222u);r4=p;pc=t;goto out;}
L54ef13:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ef16:steps+=6;
ST(u32,4,(144u+r4),r6,5566230u);
ST(u32,4,(140u+r4),r7,5566237u);
ST(u8,1,(124u+r4),0u,5566244u);
ST(u8,1,(1256u+r4),9u,5566249u);
{u32 x=LD(u32,4,(60u+r4),5566257u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ef44;
L54ef37:steps+=3;
r2=LD(u32,4,(40u+r4),5566263u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5566267u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5566273u,5566268u);r4=p;pc=t;goto out;}
L54ef41:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ef44:steps+=6;
{u32 x=LD(u32,4,(208u+r4),5566276u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(188u+r4),5566283u);
ST(u32,4,(60u+r4),r6,5566290u);
ST(u32,4,(56u+r4),r7,5566294u);
ST(u8,1,(40u+r4),0u,5566298u);
if(!cf)goto L54ef68;
L54ef61:steps+=1;
r0=(188u+r4);
L54ef68:steps+=7;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5566316u);r4=p;}
{u32 x=131097u,p=r4-4;ST(u32,4,p,x,5566317u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5566322u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566323u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5566324u);r4=p;}
{u32 t=LD(u32,4,(7229452u),5566329u),p=r4-4;ST(u32,4,p,5566335u,5566329u);r4=p;pc=t;goto out;}
L54ef7f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f129;
L54ef87:steps+=8;
r3=LD(u32,4,(7229444u),5566343u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5566349u);r4=p;}
r2=(216u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5566361u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566362u);r4=p;}
r0=LD(u32,4,(32u+r4),5566363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566367u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5566370u,5566368u);r4=p;pc=t;goto out;}
L54efa2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f03f;
L54efaa:steps+=1;
goto L54efb5;
L54efb0:steps+=1;
r6=15u;
L54efb5:steps+=5;
r0=(212u+r4);
ST(u32,4,(88u+r4),r6,5566396u);
ST(u32,4,(84u+r4),0u,5566400u);
ST(u8,1,(68u+r4),0u,5566408u);
r2=(1u+r0);
L54efd0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5566416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5566416u;goto out_flags;}goto L54efd0;}
L54efd9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566427u);r4=p;}
r1=(216u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5566435u);r4=p;}
r1=(72u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5566445u,5566440u);r4=p;pc=t;goto out;}
L54efed:steps+=5;
r6=LD(u32,4,(24u+r4),5566445u);
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5566453u);r4=p;}
ST(u8,1,(1260u+r4),10u,5566454u);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,5566467u,5566462u);r4=p;pc=t;goto out;}
L54f003:steps+=3;
ST(u8,1,(1256u+r4),9u,5566467u);
{u32 x=LD(u32,4,(88u+r4),5566475u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54f01f;
L54f012:steps+=3;
r0=LD(u32,4,(68u+r4),5566482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566486u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5566492u,5566487u);r4=p;pc=t;goto out;}
L54f01c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f01f:steps+=8;
r2=LD(u32,4,(20u+r4),5566495u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5566499u);r4=p;}
r1=(216u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5566511u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5566515u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5566516u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5566519u,5566517u);r4=p;pc=t;goto out;}
L54f037:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5566384u;goto out_flags;}goto L54efb0;}
L54f03f:steps+=3;
r0=LD(u32,4,(20u+r4),5566527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566531u);r4=p;}
{u32 t=LD(u32,4,(7229460u),5566532u),p=r4-4;ST(u32,4,p,5566538u,5566532u);r4=p;pc=t;goto out;}
L54f04a:steps+=3;
r7=LD(u32,4,(32u+r4),5566538u);
{u32 x=LD(u8,1,(1296u+r7),5566542u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f10b;
L54f05b:steps+=1;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5566560u,5566555u);r4=p;pc=t;goto out;}
L54f060:steps+=6;
{u32 x=r7,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5566566u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5566568u);r4=p;}
r6=r7;
ST(u32,4,(36u+r4),r7,5566572u);
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5566581u,5566576u);r4=p;pc=t;goto out;}
L54f075:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5566581u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5566583u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5566590u,5566585u);r4=p;pc=t;goto out;}
L54f07e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5566590u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5566592u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5566599u,5566594u);r4=p;pc=t;goto out;}
L54f087:steps+=4;
r6=LD(u32,4,(24u+r4),5566599u);
r0=LD(u32,4,(4u+r6),5566603u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f0aa;
L54f092:steps+=9;
r1=LD(u32,4,(8u+r6),5566610u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5566620u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5566620u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54f0aa:steps+=1;
{u32 t=6653440u,p=r4-4;ST(u32,4,p,5566639u,5566634u);r4=p;pc=t;goto out;}
L54f0af:steps+=3;
r1=r6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5566648u,5566643u);r4=p;pc=t;goto out;}
L54f0b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54f10b;
L54f0bc:steps+=1;
ST(u32,4,(24u+r4),r7,5566652u);
L54f0c0:steps+=3;
r0=LD(u32,4,(4u+r6),5566656u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f0e3;
L54f0c7:steps+=11;
r1=LD(u32,4,(8u+r6),5566663u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5566673u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5566673u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54f0e8;
L54f0e3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5566696u,5566691u);r4=p;pc=t;goto out;}
L54f0e8:steps+=4;
r3=LD(u32,4,(4u+r6),5566696u);
{u32 x=r3,y=(LD(u32,4,(24u+r4),5566699u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),5566703u);
{u32 t=5678816u,p=r4-4;ST(u32,4,p,5566712u,5566707u);r4=p;pc=t;goto out;}
L54f0f8:steps+=4;
{u32 x=LD(u32,4,(24u+r4),5566712u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5566712u);}
r1=r6;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4212288u,p=r4-4;ST(u32,4,p,5566727u,5566722u);r4=p;pc=t;goto out;}
L54f107:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5566656u;goto out_flags;}goto L54f0c0;}
L54f10b:steps+=2;
{u32 x=LD(u32,4,(208u+r4),5566731u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54f125;
L54f115:steps+=3;
r1=LD(u32,4,(188u+r4),5566741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5566748u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5566754u,5566749u);r4=p;pc=t;goto out;}
L54f122:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f125:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L54f17c;
L54f129:steps+=3;
r7=LD(u32,4,(32u+r4),5566761u);
{u32 x=LD(u8,1,(1296u+r7),5566765u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f161;
L54f136:steps+=1;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5566779u,5566774u);r4=p;pc=t;goto out;}
L54f13b:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5566779u);r4=p;}
r6=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5566787u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5566794u,5566789u);r4=p;pc=t;goto out;}
L54f14a:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5566794u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5566796u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5566803u,5566798u);r4=p;pc=t;goto out;}
L54f153:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5566803u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5566805u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5566812u,5566807u);r4=p;pc=t;goto out;}
L54f15c:steps+=1;
r3=16u;
L54f161:steps+=2;
{u32 x=LD(u32,4,(208u+r4),5566817u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54f17a;
L54f16a:steps+=3;
r2=LD(u32,4,(188u+r4),5566826u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5566833u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5566839u,5566834u);r4=p;pc=t;goto out;}
L54f177:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f17a:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L54f17c:steps+=9;
r1=LD(u32,4,(1248u+r4),5566844u);
ST(u32,4,(0u+X->fs),r1,5566851u);
{u32 x=LD(u32,4,r4,5566858u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5566859u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5566860u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5566861u);r4+=4;r3=x;}
r1=LD(u32,4,(1224u+r4),5566862u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5566876u,5566871u);r4=p;pc=t;goto out;}
L54f19c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5566878u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5566879u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54f1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5566896u:goto L54f1b0;
case 5566918u:goto L54f1c6;
default:goto out_flags;}
L54f1b0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5566896u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5566897u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566902u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5566903u);r4=p;}
r1=LD(u32,4,(20u+r4),5566904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5566908u);r4=p;}
r2=LD(u32,4,(28u+r4),5566909u);
{u32 t=5566928u,p=r4-4;ST(u32,4,p,5566918u,5566913u);r4=p;pc=t;goto out;}
L54f1c6:steps+=2;
{u32 x=LD(u32,4,r4,5566918u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5566919u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54f1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5566928u:goto L54f1d0;
case 5567045u:goto L54f245;
case 5567054u:goto L54f24e;
case 5567067u:goto L54f25b;
case 5567074u:goto L54f262;
case 5567096u:goto L54f278;
case 5567104u:goto L54f280;
case 5567111u:goto L54f287;
case 5567124u:goto L54f294;
case 5567144u:goto L54f2a8;
case 5567151u:goto L54f2af;
case 5567169u:goto L54f2c1;
case 5567197u:goto L54f2dd;
case 5567208u:goto L54f2e8;
case 5567218u:goto L54f2f2;
case 5567221u:goto L54f2f5;
case 5567273u:goto L54f329;
case 5567286u:goto L54f336;
case 5567300u:goto L54f344;
case 5567323u:goto L54f35b;
case 5567351u:goto L54f377;
case 5567362u:goto L54f382;
case 5567372u:goto L54f38c;
case 5567375u:goto L54f38f;
case 5567410u:goto L54f3b2;
case 5567420u:goto L54f3bc;
case 5567423u:goto L54f3bf;
case 5567443u:goto L54f3d3;
case 5567465u:goto L54f3e9;
case 5567479u:goto L54f3f7;
case 5567489u:goto L54f401;
case 5567492u:goto L54f404;
case 5567497u:goto L54f409;
case 5567513u:goto L54f419;
case 5567520u:goto L54f420;
case 5567544u:goto L54f438;
case 5567552u:goto L54f440;
case 5567565u:goto L54f44d;
case 5567569u:goto L54f451;
case 5567598u:goto L54f46e;
case 5567606u:goto L54f476;
case 5567614u:goto L54f47e;
case 5567621u:goto L54f485;
case 5567636u:goto L54f494;
case 5567645u:goto L54f49d;
case 5567654u:goto L54f4a6;
case 5567667u:goto L54f4b3;
case 5567674u:goto L54f4ba;
case 5567686u:goto L54f4c6;
case 5567697u:goto L54f4d1;
case 5567706u:goto L54f4da;
case 5567718u:goto L54f4e6;
case 5567725u:goto L54f4ed;
case 5567739u:goto L54f4fb;
case 5567744u:goto L54f500;
case 5567755u:goto L54f50b;
case 5567764u:goto L54f514;
case 5567771u:goto L54f51b;
case 5567786u:goto L54f52a;
case 5567795u:goto L54f533;
case 5567804u:goto L54f53c;
case 5567809u:goto L54f541;
case 5567818u:goto L54f54a;
case 5567828u:goto L54f554;
case 5567831u:goto L54f557;
case 5567867u:goto L54f57b;
case 5567880u:goto L54f588;
case 5567883u:goto L54f58b;
case 5567885u:goto L54f58d;
case 5567918u:goto L54f5ae;
default:goto out_flags;}
L54f1d0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5566928u);r4=p;}
{u32 x=7123088u,p=r4-4;ST(u32,4,p,x,5566930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5566935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566941u);r4=p;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5566948u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,5566955u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5566962u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5566963u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5566964u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5566965u);r4=p;}
r0=LD(u32,4,(7721152u),5566966u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566973u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,5566981u);
r0=LD(u32,4,(192u+r4),5566987u);
r5=LD(u32,4,(184u+r4),5566994u);
r3=LD(u32,4,(188u+r4),5567001u);
ST(u32,4,(36u+r4),r0,5567008u);
r0=LD(u32,4,(196u+r4),5567012u);
ST(u32,4,(48u+r4),r0,5567019u);
r0=LD(u32,4,(144u+r5),5567023u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,5567031u);
ST(u32,4,(40u+r4),r2,5567035u);
if(zf)goto L54f58b;
L54f245:steps+=2;
{u32 x=LD(u8,1,(1297u+r5),5567045u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f2af;
L54f24e:steps+=2;
{u32 x=LD(u8,1,(1298u+r5),5567054u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f58b;
L54f25b:steps+=2;
r7=r5;
{u32 t=5587120u,p=r4-4;ST(u32,4,p,5567074u,5567069u);r4=p;pc=t;goto out;}
L54f262:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5567074u);r4=p;}
r6=(1356u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5567082u);r4=p;}
ST(u8,1,(1404u+r5),1u,5567084u);
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5567096u,5567091u);r4=p;pc=t;goto out;}
L54f278:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f58b;
L54f280:steps+=2;
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5567111u,5567106u);r4=p;pc=t;goto out;}
L54f287:steps+=4;
r1=LD(u32,4,(36u+r4),5567111u);
ST(u32,4,(0u+r1),r0,5567115u);
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5567124u,5567119u);r4=p;pc=t;goto out;}
L54f294:steps+=7;
r2=LD(u32,4,(40u+r4),5567124u);
r1=LD(u32,4,(28u+r4),5567128u);
ST(u32,4,(0u+r2),r0,5567132u);
r3=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5567136u);r4=p;}
r0=r6;
{u32 t=5679776u,p=r4-4;ST(u32,4,p,5567144u,5567139u);r4=p;pc=t;goto out;}
L54f2a8:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L54f58d;
L54f2af:steps+=5;
r2=(124u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5567154u);r4=p;}
r7=7359788u;
r6=(56u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5567169u,5567164u);r4=p;pc=t;goto out;}
L54f2c1:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(136u+r4);
ST(u32,4,(176u+r4),0u,5567181u);
{u32 t=5451712u,p=r4-4;ST(u32,4,p,5567197u,5567192u);r4=p;pc=t;goto out;}
L54f2dd:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5567202u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54f2f5;
L54f2e8:steps+=3;
r0=LD(u32,4,(56u+r4),5567208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567212u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5567218u,5567213u);r4=p;pc=t;goto out;}
L54f2f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f2f5:steps+=9;
ST(u32,4,(132u+r4),15u,5567221u);
ST(u32,4,(128u+r4),0u,5567232u);
ST(u8,1,(112u+r4),0u,5567243u);
r1=(24u+r4);
ST(u8,1,(176u+r4),3u,5567252u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5567260u);r4=p;}
r7=r3;
ST(u8,1,(28u+r4),92u,5567263u);
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5567273u,5567268u);r4=p;pc=t;goto out;}
L54f329:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5567276u);
if(zf)goto L54f4ed;
L54f336:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567286u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(84u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5567300u,5567295u);r4=p;pc=t;goto out;}
L54f344:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567300u);r4=p;}
r7=7357052u;
r6=(56u+r4);
ST(u8,1,(180u+r4),4u,5567310u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5567323u,5567318u);r4=p;pc=t;goto out;}
L54f35b:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5567326u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5567328u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567330u);r4=p;}
r1=(148u+r4);
ST(u8,1,(188u+r4),5u,5567338u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5567351u,5567346u);r4=p;pc=t;goto out;}
L54f377:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(76u+r4),5567356u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54f38f;
L54f382:steps+=3;
r2=LD(u32,4,(56u+r4),5567362u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5567366u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5567372u,5567367u);r4=p;pc=t;goto out;}
L54f38c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f38f:steps+=6;
ST(u8,1,(176u+r4),3u,5567375u);
{u32 x=LD(u32,4,(104u+r4),5567383u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,5567387u);
ST(u32,4,(72u+r4),0u,5567395u);
ST(u8,1,(56u+r4),0u,5567403u);
if(cf)goto L54f3bf;
L54f3b2:steps+=3;
r0=LD(u32,4,(84u+r4),5567410u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567414u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5567420u,5567415u);r4=p;pc=t;goto out;}
L54f3bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f3bf:steps+=6;
r1=LD(u32,4,(44u+r4),5567423u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5567427u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(84u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5567443u,5567438u);r4=p;pc=t;goto out;}
L54f3d3:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5567443u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5567445u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567447u);r4=p;}
r1=(120u+r4);
ST(u8,1,(188u+r4),6u,5567452u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5567465u,5567460u);r4=p;pc=t;goto out;}
L54f3e9:steps+=3;
ST(u8,1,(176u+r4),3u,5567465u);
{u32 x=LD(u32,4,(104u+r4),5567473u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54f404;
L54f3f7:steps+=3;
r1=LD(u32,4,(84u+r4),5567479u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5567483u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5567489u,5567484u);r4=p;pc=t;goto out;}
L54f401:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f404:steps+=1;
r6=16u;
L54f409:steps+=3;
{u32 x=LD(u32,4,(160u+r4),5567497u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(140u+r4),5567504u);
if(!cf)goto L54f420;
L54f419:steps+=1;
r0=(140u+r4);
L54f420:steps+=8;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5567524u);r4=p;}
{u32 x=131097u,p=r4-4;ST(u32,4,p,x,5567525u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5567530u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567532u);r4=p;}
r0=LD(u32,4,(64u+r4),5567533u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567537u);r4=p;}
{u32 t=LD(u32,4,(7229452u),5567538u),p=r4-4;ST(u32,4,p,5567544u,5567538u);r4=p;pc=t;goto out;}
L54f438:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f50b;
L54f440:steps+=3;
{u32 x=LD(u32,4,(132u+r4),5567552u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(112u+r4),5567559u);
if(!cf)goto L54f451;
L54f44d:steps+=1;
r0=(112u+r4);
L54f451:steps+=11;
r3=LD(u32,4,(40u+r4),5567569u);
r1=LD(u32,4,(28u+r4),5567573u);
r2=LD(u32,4,(36u+r4),5567577u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5567581u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5567582u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5567583u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5567584u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567586u);r4=p;}
r0=LD(u32,4,(52u+r4),5567587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567591u);r4=p;}
{u32 t=LD(u32,4,(7229468u),5567592u),p=r4-4;ST(u32,4,p,5567598u,5567592u);r4=p;pc=t;goto out;}
L54f46e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f500;
L54f476:steps+=2;
{u32 x=LD(u8,1,(1296u+r5),5567606u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f4c6;
L54f47e:steps+=2;
r7=r5;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5567621u,5567616u);r4=p;pc=t;goto out;}
L54f485:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5567621u);r4=p;}
r6=(1356u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5567629u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5567636u,5567631u);r4=p;pc=t;goto out;}
L54f494:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5567636u);r4=p;}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5567638u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5567645u,5567640u);r4=p;pc=t;goto out;}
L54f49d:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5567645u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5567647u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5567654u,5567649u);r4=p;pc=t;goto out;}
L54f4a6:steps+=4;
r1=LD(u32,4,(36u+r4),5567654u);
r0=LD(u32,4,(0u+r1),5567658u);
r7=r6;
{u32 t=6653440u,p=r4-4;ST(u32,4,p,5567667u,5567662u);r4=p;pc=t;goto out;}
L54f4b3:steps+=2;
r0=LD(u32,4,(0u+r3),5567667u);
{u32 t=6653440u,p=r4-4;ST(u32,4,p,5567674u,5567669u);r4=p;pc=t;goto out;}
L54f4ba:steps+=4;
r7=LD(u32,4,(0u+r3),5567674u);
r3=LD(u32,4,(28u+r4),5567676u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5567680u);r4=p;}
{u32 t=5679040u,p=r4-4;ST(u32,4,p,5567686u,5567681u);r4=p;pc=t;goto out;}
L54f4c6:steps+=3;
r2=LD(u32,4,(32u+r4),5567686u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5567690u);r4=p;}
{u32 t=LD(u32,4,(7229460u),5567691u),p=r4-4;ST(u32,4,p,5567697u,5567691u);r4=p;pc=t;goto out;}
L54f4d1:steps+=2;
r1=(108u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5567706u,5567701u);r4=p;pc=t;goto out;}
L54f4da:steps+=2;
r1=(136u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5567718u,5567713u);r4=p;pc=t;goto out;}
L54f4e6:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L54f58d;
L54f4ed:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5567725u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5567727u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5567729u);r4=p;}
r1=(120u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5567739u,5567734u);r4=p;pc=t;goto out;}
L54f4fb:steps+=1;
{if(steps>=X->end){pc=5567497u;goto out_flags;}goto L54f409;}
L54f500:steps+=3;
r0=LD(u32,4,(32u+r4),5567744u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567748u);r4=p;}
{u32 t=LD(u32,4,(7229460u),5567749u),p=r4-4;ST(u32,4,p,5567755u,5567749u);r4=p;pc=t;goto out;}
L54f50b:steps+=2;
{u32 x=LD(u8,1,(1296u+r5),5567755u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f541;
L54f514:steps+=2;
r7=r5;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5567771u,5567766u);r4=p;pc=t;goto out;}
L54f51b:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5567771u);r4=p;}
r6=(1356u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5567779u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5567786u,5567781u);r4=p;pc=t;goto out;}
L54f52a:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5567786u);r4=p;}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5567788u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5567795u,5567790u);r4=p;pc=t;goto out;}
L54f533:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5567795u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5567797u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5567804u,5567799u);r4=p;pc=t;goto out;}
L54f53c:steps+=1;
r6=16u;
L54f541:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5567809u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54f557;
L54f54a:steps+=3;
r1=LD(u32,4,(112u+r4),5567818u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5567822u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5567828u,5567823u);r4=p;pc=t;goto out;}
L54f554:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f557:steps+=5;
{u32 x=LD(u32,4,(160u+r4),5567831u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),15u,5567838u);
ST(u32,4,(128u+r4),0u,5567849u);
ST(u8,1,(112u+r4),0u,5567860u);
if(cf)goto L54f58b;
L54f57b:steps+=3;
r2=LD(u32,4,(140u+r4),5567867u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5567874u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5567880u,5567875u);r4=p;pc=t;goto out;}
L54f588:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f58b:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L54f58d:steps+=10;
r1=LD(u32,4,(168u+r4),5567885u);
ST(u32,4,(0u+X->fs),r1,5567892u);
{u32 x=LD(u32,4,r4,5567899u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5567900u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5567901u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5567902u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5567903u);r4+=4;r3=x;}
r1=LD(u32,4,(144u+r4),5567904u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5567918u,5567913u);r4=p;pc=t;goto out;}
L54f5ae:steps+=2;
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5567924u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54f5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5567936u:goto L54f5c0;
case 5567982u:goto L54f5ee;
case 5567986u:goto L54f5f2;
case 5568002u:goto L54f602;
case 5568009u:goto L54f609;
case 5568016u:goto L54f610;
case 5568032u:goto L54f620;
case 5568041u:goto L54f629;
case 5568056u:goto L54f638;
case 5568072u:goto L54f648;
default:goto out_flags;}
L54f5c0:steps+=11;
{u32 x=r4,y=(1044u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5567942u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1036u+r4),r0,5567949u);
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567959u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567964u);r4=p;}
r0=(12u+r4);
ST(u32,4,(8u+r4),1023u,5567969u);
{u32 t=5566896u,p=r4-4;ST(u32,4,p,5567982u,5567977u);r4=p;pc=t;goto out;}
L54f5ee:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f609;
L54f5f2:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(1036u+r4),5567988u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5568002u,5567997u);r4=p;pc=t;goto out;}
L54f602:steps+=2;
{u32 x=r4,y=(1044u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5568008u);r4+=4;goto out;}
L54f609:steps+=2;
{u32 x=LD(u32,4,(4u+r4),5568009u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5567986u;goto out_flags;}goto L54f5f2;}
L54f610:steps+=5;
r1=LD(u32,4,(0u+r4),5568016u);
r0=(8u+r4);
ST(u8,1,(8u+r4+(r1<<0)),0u,5568023u);
r2=(1u+r0);

L54f620:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5568032u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5568032u;goto out_flags;}goto L54f620;}
L54f629:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568043u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5568048u);r4=p;}
r1=r6;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5568056u,5568051u);r4=p;pc=t;goto out;}
L54f638:steps+=4;
r1=LD(u32,4,(1036u+r4),5568056u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5568072u,5568067u);r4=p;pc=t;goto out;}
L54f648:steps+=2;
{u32 x=r4,y=(1044u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5568078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54f650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5568080u:goto L54f650;
case 5568114u:goto L54f672;
case 5568118u:goto L54f676;
case 5568126u:goto L54f67e;
case 5568133u:goto L54f685;
default:goto out_flags;}
L54f650:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568087u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5568092u);r4=p;}
r1=LD(u32,4,(24u+r4),5568093u);
r0=(24u+r4);
ST(u32,4,(12u+r4),4u,5568101u);
{u32 t=5566896u,p=r4-4;ST(u32,4,p,5568114u,5568109u);r4=p;pc=t;goto out;}
L54f672:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f67e;
L54f676:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5568123u);r4+=12;goto out;}
L54f67e:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5568126u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5568118u;goto out_flags;}goto L54f676;}
L54f685:steps+=6;
r0=LD(u32,4,(20u+r4),5568133u);
r2=LD(u32,4,(8u+r4),5568137u);
ST(u32,4,(0u+r0),r2,5568141u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5568148u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54f6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5568160u:goto L54f6a0;
case 5568174u:goto L54f6ae;
case 5568178u:goto L54f6b2;
case 5568184u:goto L54f6b8;
default:goto out_flags;}
L54f6a0:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568167u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5568168u);r4=p;}
{u32 t=5568080u,p=r4-4;ST(u32,4,p,5568174u,5568169u);r4=p;pc=t;goto out;}
L54f6ae:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f6b8;
L54f6b2:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5568181u);r4+=8;goto out;}
L54f6b8:steps+=7;
{u32 x=LD(u32,4,(4u+r4),5568184u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r4),5568189u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),5568196u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5568203u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54f6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5568208u:goto L54f6d0;
case 5568297u:goto L54f729;
case 5568320u:goto L54f740;
case 5568347u:goto L54f75b;
case 5568365u:goto L54f76d;
case 5568388u:goto L54f784;
case 5568402u:goto L54f792;
case 5568412u:goto L54f79c;
case 5568415u:goto L54f79f;
case 5568439u:goto L54f7b7;
case 5568449u:goto L54f7c1;
case 5568452u:goto L54f7c4;
case 5568473u:goto L54f7d9;
case 5568486u:goto L54f7e6;
case 5568489u:goto L54f7e9;
case 5568527u:goto L54f80f;
case 5568537u:goto L54f819;
case 5568540u:goto L54f81c;
case 5568552u:goto L54f828;
case 5568580u:goto L54f844;
case 5568608u:goto L54f860;
case 5568629u:goto L54f875;
case 5568639u:goto L54f87f;
case 5568642u:goto L54f882;
case 5568648u:goto L54f888;
case 5568664u:goto L54f898;
case 5568692u:goto L54f8b4;
case 5568720u:goto L54f8d0;
case 5568741u:goto L54f8e5;
case 5568751u:goto L54f8ef;
case 5568754u:goto L54f8f2;
case 5568760u:goto L54f8f8;
case 5568776u:goto L54f908;
case 5568804u:goto L54f924;
case 5568832u:goto L54f940;
case 5568853u:goto L54f955;
case 5568863u:goto L54f95f;
case 5568866u:goto L54f962;
case 5568872u:goto L54f968;
case 5568882u:goto L54f972;
case 5568910u:goto L54f98e;
case 5568938u:goto L54f9aa;
case 5568959u:goto L54f9bf;
case 5568969u:goto L54f9c9;
case 5568972u:goto L54f9cc;
case 5568978u:goto L54f9d2;
case 5568991u:goto L54f9df;
case 5569019u:goto L54f9fb;
case 5569049u:goto L54fa19;
case 5569066u:goto L54fa2a;
case 5569076u:goto L54fa34;
case 5569079u:goto L54fa37;
case 5569107u:goto L54fa53;
case 5569137u:goto L54fa71;
case 5569154u:goto L54fa82;
case 5569164u:goto L54fa8c;
case 5569167u:goto L54fa8f;
case 5569195u:goto L54faab;
case 5569223u:goto L54fac7;
case 5569244u:goto L54fadc;
case 5569254u:goto L54fae6;
case 5569257u:goto L54fae9;
case 5569263u:goto L54faef;
case 5569277u:goto L54fafd;
case 5569305u:goto L54fb19;
case 5569334u:goto L54fb36;
case 5569351u:goto L54fb47;
case 5569361u:goto L54fb51;
case 5569364u:goto L54fb54;
case 5569392u:goto L54fb70;
case 5569420u:goto L54fb8c;
case 5569441u:goto L54fba1;
case 5569451u:goto L54fbab;
case 5569454u:goto L54fbae;
case 5569460u:goto L54fbb4;
case 5569473u:goto L54fbc1;
case 5569480u:goto L54fbc8;
case 5569484u:goto L54fbcc;
case 5569512u:goto L54fbe8;
case 5569536u:goto L54fc00;
case 5569542u:goto L54fc06;
case 5569552u:goto L54fc10;
case 5569555u:goto L54fc13;
default:goto out_flags;}
L54f6d0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5568208u);r4=p;}
{u32 x=7145230u,p=r4-4;ST(u32,4,p,x,5568210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5568215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568221u);r4=p;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5568228u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5568229u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5568230u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5568231u);r4=p;}
r0=LD(u32,4,(7721152u),5568232u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568239u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,5568247u);
r7=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5568255u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
{u32 x=7384228u,p=r4-4;ST(u32,4,p,x,5568264u);r4=p;}
r1=(36u+r4);
ST(u8,1,(888u+r7),1u,5568273u);
ST(u32,4,(60u+r4),r5,5568280u);
ST(u32,4,(56u+r4),r3,5568284u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5568288u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5568297u,5568292u);r4=p;pc=t;goto out;}
L54f729:steps+=5;
r0=(124u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568300u);r4=p;}
r6=(144u+r4);
ST(u32,4,(180u+r4),r3,5568308u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5568320u,5568315u);r4=p;pc=t;goto out;}
L54f740:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568323u);r4=p;}
r1=(32u+r4);
r6=(88u+r4);
r0=r7;
ST(u8,1,(180u+r4),1u,5568334u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5568347u,5568342u);r4=p;pc=t;goto out;}
L54f75b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568347u);r4=p;}
r6=(116u+r4);
ST(u8,1,(180u+r4),2u,5568352u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5568365u,5568360u);r4=p;pc=t;goto out;}
L54f76d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5568368u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5568370u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568371u);r4=p;}
r1=(124u+r7);
ST(u8,1,(188u+r4),3u,5568375u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5568388u,5568383u);r4=p;pc=t;goto out;}
L54f784:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(136u+r4),5568393u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54f79f;
L54f792:steps+=3;
r0=LD(u32,4,(116u+r4),5568402u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568406u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5568412u,5568407u);r4=p;pc=t;goto out;}
L54f79c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f79f:steps+=5;
{u32 x=LD(u32,4,(108u+r4),5568415u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r5,5568419u);
ST(u32,4,(132u+r4),r3,5568426u);
ST(u8,1,(116u+r4),((r3>>0)&255u),5568433u);
if(cf)goto L54f7c4;
L54f7b7:steps+=3;
r1=LD(u32,4,(88u+r4),5568439u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5568443u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5568449u,5568444u);r4=p;pc=t;goto out;}
L54f7c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f7c4:steps+=5;
{u32 x=LD(u32,4,(164u+r4),5568452u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r5,5568459u);
ST(u32,4,(104u+r4),r3,5568463u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5568467u);
if(cf)goto L54f7e9;
L54f7d9:steps+=3;
r2=LD(u32,4,(144u+r4),5568473u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5568480u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5568486u,5568481u);r4=p;pc=t;goto out;}
L54f7e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f7e9:steps+=6;
ST(u32,4,(176u+r4),4294967295u,5568489u);
{u32 x=LD(u32,4,(52u+r4),5568500u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r5,5568504u);
ST(u32,4,(160u+r4),r3,5568511u);
ST(u8,1,(144u+r4),((r3>>0)&255u),5568518u);
if(cf)goto L54f81c;
L54f80f:steps+=3;
r0=LD(u32,4,(32u+r4),5568527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568531u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5568537u,5568532u);r4=p;pc=t;goto out;}
L54f819:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f81c:steps+=2;
{u32 x=LD(u32,4,(144u+r7),5568540u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54fc13;
L54f828:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5568552u);r4=p;}
{u32 x=7384116u,p=r4-4;ST(u32,4,p,x,5568554u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,5568563u);
ST(u32,4,(56u+r4),r3,5568567u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5568571u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5568580u,5568575u);r4=p;pc=t;goto out;}
L54f844:steps+=7;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5568584u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5568589u);r4=p;}
r2=r7;
ST(u32,4,(184u+r4),4u,5568592u);
{u32 t=5568080u,p=r4-4;ST(u32,4,p,5568608u,5568603u);r4=p;pc=t;goto out;}
L54f860:steps+=4;
ST(u32,4,(176u+r4),4294967295u,5568608u);
{u32 x=LD(u32,4,(52u+r4),5568619u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5568623u);
if(cf)goto L54f882;
L54f875:steps+=3;
r0=LD(u32,4,(32u+r4),5568629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568633u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5568639u,5568634u);r4=p;pc=t;goto out;}
L54f87f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f882:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5568642u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f898;
L54f888:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5568648u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5568648u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5568652u;if(X->exec(X->cpu,10,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5568652u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5568658u;if(X->exec(X->cpu,5,68040871903440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5568658u;}LOAD_REGS;LOAD_FLAGS;
L54f898:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5568664u);r4=p;}
{u32 x=7384128u,p=r4-4;ST(u32,4,p,x,5568666u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,5568675u);
ST(u32,4,(56u+r4),r3,5568679u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5568683u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5568692u,5568687u);r4=p;pc=t;goto out;}
L54f8b4:steps+=7;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5568696u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5568701u);r4=p;}
r2=r7;
ST(u32,4,(184u+r4),5u,5568704u);
{u32 t=5568080u,p=r4-4;ST(u32,4,p,5568720u,5568715u);r4=p;pc=t;goto out;}
L54f8d0:steps+=4;
ST(u32,4,(176u+r4),4294967295u,5568720u);
{u32 x=LD(u32,4,(52u+r4),5568731u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5568735u);
if(cf)goto L54f8f2;
L54f8e5:steps+=3;
r0=LD(u32,4,(32u+r4),5568741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568745u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5568751u,5568746u);r4=p;pc=t;goto out;}
L54f8ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f8f2:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5568754u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f908;
L54f8f8:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5568760u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5568760u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5568764u;if(X->exec(X->cpu,10,70239902587632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5568764u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5568770u;if(X->exec(X->cpu,5,68040871903448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5568770u;}LOAD_REGS;LOAD_FLAGS;
L54f908:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5568776u);r4=p;}
{u32 x=7384140u,p=r4-4;ST(u32,4,p,x,5568778u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,5568787u);
ST(u32,4,(56u+r4),r3,5568791u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5568795u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5568804u,5568799u);r4=p;pc=t;goto out;}
L54f924:steps+=7;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5568808u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5568813u);r4=p;}
r2=r7;
ST(u32,4,(184u+r4),6u,5568816u);
{u32 t=5568080u,p=r4-4;ST(u32,4,p,5568832u,5568827u);r4=p;pc=t;goto out;}
L54f940:steps+=4;
ST(u32,4,(176u+r4),4294967295u,5568832u);
{u32 x=LD(u32,4,(52u+r4),5568843u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5568847u);
if(cf)goto L54f962;
L54f955:steps+=3;
r0=LD(u32,4,(32u+r4),5568853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568857u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5568863u,5568858u);r4=p;pc=t;goto out;}
L54f95f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f962:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5568866u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f972;
L54f968:steps+=2;
r1=LD(u32,4,(24u+r4),5568872u);
ST(u32,4,(1064u+r7),r1,5568876u);
L54f972:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5568882u);r4=p;}
{u32 x=7384148u,p=r4-4;ST(u32,4,p,x,5568884u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,5568893u);
ST(u32,4,(56u+r4),r3,5568897u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5568901u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5568910u,5568905u);r4=p;pc=t;goto out;}
L54f98e:steps+=7;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5568914u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568919u);r4=p;}
r2=r7;
ST(u32,4,(184u+r4),7u,5568922u);
{u32 t=5568080u,p=r4-4;ST(u32,4,p,5568938u,5568933u);r4=p;pc=t;goto out;}
L54f9aa:steps+=4;
ST(u32,4,(176u+r4),4294967295u,5568938u);
{u32 x=LD(u32,4,(52u+r4),5568949u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5568953u);
if(cf)goto L54f9cc;
L54f9bf:steps+=3;
r1=LD(u32,4,(32u+r4),5568959u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5568963u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5568969u,5568964u);r4=p;pc=t;goto out;}
L54f9c9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54f9cc:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5568972u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f9df;
L54f9d2:steps+=3;
{u32 x=LD(u32,4,(24u+r4),5568978u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(835u+r7),((r2>>0)&255u),5568985u);
L54f9df:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5568991u);r4=p;}
{u32 x=7384160u,p=r4-4;ST(u32,4,p,x,5568993u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,5569002u);
ST(u32,4,(56u+r4),r3,5569006u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5569010u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5569019u,5569014u);r4=p;pc=t;goto out;}
L54f9fb:steps+=7;
r0=(184u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569025u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5569030u);r4=p;}
r2=r7;
ST(u32,4,(184u+r4),8u,5569033u);
{u32 t=5568080u,p=r4-4;ST(u32,4,p,5569049u,5569044u);r4=p;pc=t;goto out;}
L54fa19:steps+=3;
ST(u32,4,(176u+r4),4294967295u,5569049u);
{u32 x=LD(u32,4,(52u+r4),5569060u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54fa37;
L54fa2a:steps+=3;
r2=LD(u32,4,(32u+r4),5569066u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5569070u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5569076u,5569071u);r4=p;pc=t;goto out;}
L54fa34:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54fa37:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5569079u);r4=p;}
{u32 x=7384172u,p=r4-4;ST(u32,4,p,x,5569081u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,5569090u);
ST(u32,4,(56u+r4),r3,5569094u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5569098u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5569107u,5569102u);r4=p;pc=t;goto out;}
L54fa53:steps+=7;
r0=(188u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569113u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5569118u);r4=p;}
r2=r7;
ST(u32,4,(184u+r4),9u,5569121u);
{u32 t=5568080u,p=r4-4;ST(u32,4,p,5569137u,5569132u);r4=p;pc=t;goto out;}
L54fa71:steps+=3;
ST(u32,4,(176u+r4),4294967295u,5569137u);
{u32 x=LD(u32,4,(52u+r4),5569148u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54fa8f;
L54fa82:steps+=3;
r2=LD(u32,4,(32u+r4),5569154u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5569158u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5569164u,5569159u);r4=p;pc=t;goto out;}
L54fa8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54fa8f:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5569167u);r4=p;}
{u32 x=7384184u,p=r4-4;ST(u32,4,p,x,5569169u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,5569178u);
ST(u32,4,(56u+r4),r3,5569182u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5569186u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5569195u,5569190u);r4=p;pc=t;goto out;}
L54faab:steps+=7;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569199u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5569204u);r4=p;}
r2=r7;
ST(u32,4,(184u+r4),10u,5569207u);
{u32 t=5568080u,p=r4-4;ST(u32,4,p,5569223u,5569218u);r4=p;pc=t;goto out;}
L54fac7:steps+=4;
ST(u32,4,(176u+r4),4294967295u,5569223u);
{u32 x=LD(u32,4,(52u+r4),5569234u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5569238u);
if(cf)goto L54fae9;
L54fadc:steps+=3;
r2=LD(u32,4,(32u+r4),5569244u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5569248u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5569254u,5569249u);r4=p;pc=t;goto out;}
L54fae6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54fae9:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5569257u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54fafd;
L54faef:steps+=4;
{u32 x=LD(u32,4,(24u+r4),5569263u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 t=5611264u,p=r4-4;ST(u32,4,p,5569277u,5569272u);r4=p;pc=t;goto out;}
L54fafd:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5569277u);r4=p;}
{u32 x=7384212u,p=r4-4;ST(u32,4,p,x,5569279u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,5569288u);
ST(u32,4,(56u+r4),r3,5569292u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5569296u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5569305u,5569300u);r4=p;pc=t;goto out;}
L54fb19:steps+=6;
r0=(1480u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569311u);r4=p;}
r1=(32u+r4);
r2=r7;
ST(u32,4,(180u+r4),11u,5569318u);
{u32 t=5568160u,p=r4-4;ST(u32,4,p,5569334u,5569329u);r4=p;pc=t;goto out;}
L54fb36:steps+=3;
ST(u32,4,(176u+r4),4294967295u,5569334u);
{u32 x=LD(u32,4,(52u+r4),5569345u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54fb54;
L54fb47:steps+=3;
r1=LD(u32,4,(32u+r4),5569351u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5569355u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5569361u,5569356u);r4=p;pc=t;goto out;}
L54fb51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54fb54:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5569364u);r4=p;}
{u32 x=7384200u,p=r4-4;ST(u32,4,p,x,5569366u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r5,5569375u);
ST(u32,4,(56u+r4),r3,5569379u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5569383u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5569392u,5569387u);r4=p;pc=t;goto out;}
L54fb70:steps+=7;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5569396u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569401u);r4=p;}
r2=r7;
ST(u32,4,(184u+r4),12u,5569404u);
{u32 t=5568080u,p=r4-4;ST(u32,4,p,5569420u,5569415u);r4=p;pc=t;goto out;}
L54fb8c:steps+=4;
ST(u32,4,(176u+r4),4294967295u,5569420u);
{u32 x=LD(u32,4,(52u+r4),5569431u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5569435u);
if(cf)goto L54fbae;
L54fba1:steps+=3;
r1=LD(u32,4,(32u+r4),5569441u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5569445u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5569451u,5569446u);r4=p;pc=t;goto out;}
L54fbab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54fbae:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5569454u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54fbc1;
L54fbb4:steps+=3;
{u32 x=LD(u32,4,(24u+r4),5569460u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(1282u+r7),((r2>>0)&255u),5569467u);
L54fbc1:steps+=2;
r0=r7;
{u32 t=5546320u,p=r4-4;ST(u32,4,p,5569480u,5569475u);r4=p;pc=t;goto out;}
L54fbc8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fc13;
L54fbcc:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5569484u);r4=p;}
{u32 x=7384200u,p=r4-4;ST(u32,4,p,x,5569486u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r5,5569495u);
ST(u32,4,(84u+r4),r3,5569499u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5569503u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5569512u,5569507u);r4=p;pc=t;goto out;}
L54fbe8:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5569512u);r4=p;}
r3=(60u+r4);
r1=r7;
ST(u32,4,(180u+r4),13u,5569520u);
{u32 t=5563280u,p=r4-4;ST(u32,4,p,5569536u,5569531u);r4=p;pc=t;goto out;}
L54fc00:steps+=2;
{u32 x=LD(u32,4,(80u+r4),5569536u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54fc13;
L54fc06:steps+=3;
r0=LD(u32,4,(60u+r4),5569542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569546u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5569552u,5569547u);r4=p;pc=t;goto out;}
L54fc10:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54fc13:steps+=9;
r1=LD(u32,4,(168u+r4),5569555u);
ST(u32,4,(0u+X->fs),r1,5569562u);
{u32 x=LD(u32,4,r4,5569569u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5569570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5569571u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5569572u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5569573u);r4+=4;r3=x;}
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5569580u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54fc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5569584u:goto L54fc30;
case 5569646u:goto L54fc6e;
case 5569659u:goto L54fc7b;
case 5569664u:goto L54fc80;
case 5569686u:goto L54fc96;
case 5569696u:goto L54fca0;
case 5569707u:goto L54fcab;
case 5569724u:goto L54fcbc;
case 5569749u:goto L54fcd5;
case 5569759u:goto L54fcdf;
case 5569762u:goto L54fce2;
case 5569767u:goto L54fce7;
case 5569772u:goto L54fcec;
case 5569775u:goto L54fcef;
case 5569786u:goto L54fcfa;
case 5569795u:goto L54fd03;
case 5569803u:goto L54fd0b;
case 5569808u:goto L54fd10;
case 5569823u:goto L54fd1f;
case 5569832u:goto L54fd28;
case 5569841u:goto L54fd31;
case 5569848u:goto L54fd38;
case 5569865u:goto L54fd49;
case 5569871u:goto L54fd4f;
case 5569883u:goto L54fd5b;
case 5569888u:goto L54fd60;
case 5569903u:goto L54fd6f;
case 5569912u:goto L54fd78;
case 5569921u:goto L54fd81;
case 5569934u:goto L54fd8e;
case 5569947u:goto L54fd9b;
case 5569961u:goto L54fda9;
case 5569982u:goto L54fdbe;
case 5570009u:goto L54fdd9;
case 5570020u:goto L54fde4;
case 5570040u:goto L54fdf8;
case 5570048u:goto L54fe00;
case 5570069u:goto L54fe15;
case 5570078u:goto L54fe1e;
case 5570084u:goto L54fe24;
case 5570098u:goto L54fe32;
case 5570122u:goto L54fe4a;
case 5570145u:goto L54fe61;
case 5570170u:goto L54fe7a;
case 5570177u:goto L54fe81;
case 5570189u:goto L54fe8d;
case 5570198u:goto L54fe96;
case 5570200u:goto L54fe98;
default:goto out_flags;}
L54fc30:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5569584u);r4=p;}
{u32 x=7111110u,p=r4-4;ST(u32,4,p,x,5569586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5569591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569597u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5569604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5569605u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5569606u);r4=p;}
r0=LD(u32,4,(7721152u),5569607u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569614u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,5569622u);
r5=LD(u32,4,(180u+r4),5569628u);
r7=r1;
{u32 x=LD(u8,1,(1297u+r7),5569637u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54fca0;
L54fc6e:steps+=2;
{u32 x=LD(u8,1,(1298u+r7),5569646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fe96;
L54fc7b:steps+=1;
{u32 t=5587120u,p=r4-4;ST(u32,4,p,5569664u,5569659u);r4=p;pc=t;goto out;}
L54fc80:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5569664u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5569666u);r4=p;}
r6=(1356u+r7);
ST(u8,1,(1404u+r7),1u,5569674u);
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5569686u,5569681u);r4=p;pc=t;goto out;}
L54fc96:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
goto L54fe98;
L54fca0:steps+=3;
r0=r3;
r6=(20u+r4);
{u32 t=5451680u,p=r4-4;ST(u32,4,p,5569707u,5569702u);r4=p;pc=t;goto out;}
L54fcab:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569707u);r4=p;}
ST(u32,4,(172u+r4),0u,5569708u);
{u32 t=5451360u,p=r4-4;ST(u32,4,p,5569724u,5569719u);r4=p;pc=t;goto out;}
L54fcbc:steps+=5;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(168u+r4),4294967295u,5569732u);
{u32 x=LD(u32,4,(44u+r4),5569743u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54fce2;
L54fcd5:steps+=3;
r0=LD(u32,4,(24u+r4),5569749u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569753u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5569759u,5569754u);r4=p;pc=t;goto out;}
L54fcdf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54fce2:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5569762u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54fcec;
L54fce7:steps+=2;
r0=LD(u32,4,(4u+r3),5569767u);
goto L54fcef;
L54fcec:steps+=1;
r0=(4u+r3);
L54fcef:steps+=3;
{u32 x=7373592u,p=r4-4;ST(u32,4,p,x,5569775u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569780u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5569786u,5569781u);r4=p;pc=t;goto out;}
L54fcfa:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fd38;
L54fd03:steps+=2;
{u32 x=LD(u8,1,(1296u+r7),5569795u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54fd31;
L54fd0b:steps+=1;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5569808u,5569803u);r4=p;pc=t;goto out;}
L54fd10:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5569808u);r4=p;}
r6=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5569816u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5569823u,5569818u);r4=p;pc=t;goto out;}
L54fd1f:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5569823u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5569825u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5569832u,5569827u);r4=p;pc=t;goto out;}
L54fd28:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5569832u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5569834u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5569841u,5569836u);r4=p;pc=t;goto out;}
L54fd31:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L54fe98;
L54fd38:steps+=6;
r1=LD(u32,4,(176u+r4),5569848u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5569855u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5569856u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5569857u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5569859u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5569865u,5569860u);r4=p;pc=t;goto out;}
L54fd49:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5569865u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5569871u,5569866u);r4=p;pc=t;goto out;}
L54fd4f:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(1296u+r7),5569874u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54fd81;
L54fd5b:steps+=1;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5569888u,5569883u);r4=p;pc=t;goto out;}
L54fd60:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5569888u);r4=p;}
r6=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5569896u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5569903u,5569898u);r4=p;pc=t;goto out;}
L54fd6f:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5569903u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5569905u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5569912u,5569907u);r4=p;pc=t;goto out;}
L54fd78:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5569912u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5569914u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5569921u,5569916u);r4=p;pc=t;goto out;}
L54fd81:steps+=2;
{u32 x=LD(u8,1,(1285u+r7),5569921u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54fe96;
L54fd8e:steps+=2;
{u32 x=LD(u8,1,(1284u+r7),5569934u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54fe96;
L54fd9b:steps+=3;
{u32 x=7384240u,p=r4-4;ST(u32,4,p,x,5569947u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5569961u,5569956u);r4=p;pc=t;goto out;}
L54fda9:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5569961u);r4=p;}
r7=(80u+r4);
ST(u32,4,(172u+r4),1u,5569966u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5569982u,5569977u);r4=p;pc=t;goto out;}
L54fdbe:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5569988u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5569993u);r4=p;}
r7=r0;
ST(u8,1,(176u+r4),2u,5569996u);
{u32 t=5495312u,p=r4-4;ST(u32,4,p,5570009u,5570004u);r4=p;pc=t;goto out;}
L54fdd9:steps+=3;
r1=(76u+r4);
r6=r0;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5570020u,5570015u);r4=p;pc=t;goto out;}
L54fde4:steps+=3;
r1=(20u+r4);
ST(u32,4,(168u+r4),4294967295u,5570024u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5570040u,5570035u);r4=p;pc=t;goto out;}
L54fdf8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54fe96;
L54fe00:steps+=7;
r2=LD(u32,4,(176u+r4),5570048u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5570055u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5570056u);r4=p;}
r0=(1u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5570060u);r4=p;}
ST(u8,1,(0u+r6),1u,5570061u);
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5570069u,5570064u);r4=p;pc=t;goto out;}
L54fe15:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5570072u);r4=p;}
{u32 t=5495904u,p=r4-4;ST(u32,4,p,5570078u,5570073u);r4=p;pc=t;goto out;}
L54fe1e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5570078u);r4=p;}
{u32 t=5495664u,p=r4-4;ST(u32,4,p,5570084u,5570079u);r4=p;pc=t;goto out;}
L54fe24:steps+=3;
{u32 x=7384240u,p=r4-4;ST(u32,4,p,x,5570084u);r4=p;}
r1=(52u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5570098u,5570093u);r4=p;pc=t;goto out;}
L54fe32:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5570098u);r4=p;}
r7=(136u+r4);
ST(u32,4,(172u+r4),3u,5570106u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5570122u,5570117u);r4=p;pc=t;goto out;}
L54fe4a:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5570127u);r4=p;}
r7=(108u+r4);
ST(u8,1,(172u+r4),4u,5570132u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5570145u,5570140u);r4=p;pc=t;goto out;}
L54fe61:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5570154u);r4=p;}
r0=r6;
ST(u8,1,(172u+r4),5u,5570157u);
{u32 t=5495200u,p=r4-4;ST(u32,4,p,5570170u,5570165u);r4=p;pc=t;goto out;}
L54fe7a:steps+=2;
r1=r7;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5570177u,5570172u);r4=p;pc=t;goto out;}
L54fe81:steps+=2;
r1=(132u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5570189u,5570184u);r4=p;pc=t;goto out;}
L54fe8d:steps+=2;
r1=(48u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5570198u,5570193u);r4=p;pc=t;goto out;}
L54fe96:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L54fe98:steps+=8;
r1=LD(u32,4,(160u+r4),5570200u);
ST(u32,4,(0u+X->fs),r1,5570207u);
{u32 x=LD(u32,4,r4,5570214u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5570215u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5570216u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5570217u);r4+=4;r5=x;}
{u32 x=r4,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5570224u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54fec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5570240u:goto L54fec0;
case 5570249u:goto L54fec9;
case 5570255u:goto L54fecf;
case 5570265u:goto L54fed9;
default:goto out_flags;}
L54fec0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5570240u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5570241u);r4=p;}
r6=r0;
{u32 t=5679824u,p=r4-4;ST(u32,4,p,5570249u,5570244u);r4=p;pc=t;goto out;}
L54fec9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5570249u);r4=p;}
{u32 t=6654096u,p=r4-4;ST(u32,4,p,5570255u,5570250u);r4=p;pc=t;goto out;}
L54fecf:steps+=3;
r1=LD(u32,4,(16u+r4),5570255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5570259u);r4=p;}
{u32 t=5569584u,p=r4-4;ST(u32,4,p,5570265u,5570260u);r4=p;pc=t;goto out;}
L54fed9:steps+=3;
{u32 x=LD(u32,4,r4,5570265u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5570266u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5570267u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f54fee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5570272u:goto L54fee0;
case 5570339u:goto L54ff23;
case 5570349u:goto L54ff2d;
case 5570362u:goto L54ff3a;
case 5570369u:goto L54ff41;
case 5570391u:goto L54ff57;
case 5570399u:goto L54ff5f;
case 5570406u:goto L54ff66;
case 5570422u:goto L54ff76;
case 5570430u:goto L54ff7e;
case 5570432u:goto L54ff80;
case 5570437u:goto L54ff85;
case 5570444u:goto L54ff8c;
case 5570449u:goto L54ff91;
case 5570454u:goto L54ff96;
case 5570463u:goto L54ff9f;
case 5570496u:goto L54ffc0;
case 5570528u:goto L54ffe0;
case 5570560u:goto L550000;
case 5570571u:goto L55000b;
case 5570575u:goto L55000f;
case 5570582u:goto L550016;
case 5570589u:goto L55001d;
case 5570594u:goto L550022;
case 5570606u:goto L55002e;
case 5570617u:goto L550039;
case 5570627u:goto L550043;
case 5570630u:goto L550046;
case 5570647u:goto L550057;
case 5570665u:goto L550069;
case 5570671u:goto L55006f;
case 5570681u:goto L550079;
case 5570684u:goto L55007c;
case 5570691u:goto L550083;
case 5570704u:goto L550090;
case 5570718u:goto L55009e;
case 5570736u:goto L5500b0;
case 5570742u:goto L5500b6;
case 5570747u:goto L5500bb;
case 5570752u:goto L5500c0;
case 5570757u:goto L5500c5;
case 5570760u:goto L5500c8;
case 5570765u:goto L5500cd;
case 5570779u:goto L5500db;
case 5570788u:goto L5500e4;
case 5570798u:goto L5500ee;
case 5570805u:goto L5500f5;
case 5570820u:goto L550104;
case 5570829u:goto L55010d;
case 5570838u:goto L550116;
case 5570851u:goto L550123;
case 5570864u:goto L550130;
case 5570878u:goto L55013e;
case 5570899u:goto L550153;
case 5570924u:goto L55016c;
case 5570935u:goto L550177;
case 5570955u:goto L55018b;
case 5570959u:goto L55018f;
case 5570968u:goto L550198;
case 5570974u:goto L55019e;
case 5570988u:goto L5501ac;
case 5571009u:goto L5501c1;
case 5571032u:goto L5501d8;
case 5571057u:goto L5501f1;
case 5571064u:goto L5501f8;
case 5571073u:goto L550201;
case 5571082u:goto L55020a;
case 5571089u:goto L550211;
case 5571099u:goto L55021b;
case 5571106u:goto L550222;
case 5571108u:goto L550224;
case 5571115u:goto L55022b;
case 5571121u:goto L550231;
case 5571135u:goto L55023f;
case 5571144u:goto L550248;
case 5571158u:goto L550256;
case 5571166u:goto L55025e;
case 5571186u:goto L550272;
case 5571199u:goto L55027f;
case 5571213u:goto L55028d;
case 5571241u:goto L5502a9;
case 5571268u:goto L5502c4;
case 5571279u:goto L5502cf;
case 5571299u:goto L5502e3;
case 5571307u:goto L5502eb;
case 5571321u:goto L5502f9;
case 5571330u:goto L550302;
case 5571336u:goto L550308;
case 5571353u:goto L550319;
case 5571384u:goto L550338;
case 5571417u:goto L550359;
case 5571442u:goto L550372;
case 5571449u:goto L550379;
case 5571461u:goto L550385;
case 5571481u:goto L550399;
case 5571488u:goto L5503a0;
case 5571497u:goto L5503a9;
case 5571507u:goto L5503b3;
case 5571514u:goto L5503ba;
case 5571529u:goto L5503c9;
case 5571538u:goto L5503d2;
case 5571547u:goto L5503db;
case 5571556u:goto L5503e4;
case 5571564u:goto L5503ec;
case 5571570u:goto L5503f2;
case 5571573u:goto L5503f5;
case 5571575u:goto L5503f7;
default:goto out_flags;}
L54fee0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5570272u);r4=p;}
{u32 x=7122995u,p=r4-4;ST(u32,4,p,x,5570274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5570279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5570285u);r4=p;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5570292u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5570293u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5570294u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5570295u);r4=p;}
r0=LD(u32,4,(7721152u),5570296u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5570303u);r4=p;}
r0=(208u+r4);
ST(u32,4,(0u+X->fs),r0,5570311u);
r3=LD(u32,4,(224u+r4),5570317u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,5570326u);
{u32 x=LD(u8,1,(1297u+r3),5570330u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ff96;
L54ff23:steps+=2;
{u32 x=LD(u8,1,(236u+r4),5570339u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ff96;
L54ff2d:steps+=2;
{u32 x=LD(u8,1,(1298u+r3),5570349u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55020a;
L54ff3a:steps+=2;
r7=r3;
{u32 t=5587120u,p=r4-4;ST(u32,4,p,5570369u,5570364u);r4=p;pc=t;goto out;}
L54ff41:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5570369u);r4=p;}
r6=(1356u+r3);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5570377u);r4=p;}
ST(u8,1,(1404u+r3),1u,5570379u);
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5570391u,5570386u);r4=p;pc=t;goto out;}
L54ff57:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55020a;
L54ff5f:steps+=2;
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5570406u,5570401u);r4=p;pc=t;goto out;}
L54ff66:steps+=4;
r7=LD(u32,4,(232u+r4),5570406u);
r3=r0;
r0=r7;
{u32 t=5678416u,p=r4-4;ST(u32,4,p,5570422u,5570417u);r4=p;pc=t;goto out;}
L54ff76:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5503f5;
L54ff7e:steps+=1;
r7=r7;
L54ff80:steps+=1;
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5570437u,5570432u);r4=p;pc=t;goto out;}
L54ff85:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5570437u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5570438u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,5570444u,5570439u);r4=p;pc=t;goto out;}
L54ff8c:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=5570432u;goto out_flags;}goto L54ff80;}
L54ff91:steps+=1;
goto L5503f5;
L54ff96:steps+=2;
{u32 x=LD(u8,1,(1285u+r3),5570454u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550016;
L54ff9f:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5570463u);r4=p;}
{u32 x=7384240u,p=r4-4;ST(u32,4,p,x,5570465u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),15u,5570474u);
ST(u32,4,(96u+r4),r6,5570482u);
ST(u8,1,(80u+r4),0u,5570486u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5570496u,5570491u);r4=p;pc=t;goto out;}
L54ffc0:steps+=6;
r5=LD(u32,4,(228u+r4),5570496u);
ST(u32,4,(216u+r4),r6,5570503u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5570510u);r4=p;}
r7=(40u+r4);
ST(u32,4,(32u+r4),1u,5570515u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5570528u,5570523u);r4=p;pc=t;goto out;}
L54ffe0:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5570535u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5570540u);r4=p;}
ST(u32,4,(224u+r4),1u,5570541u);
r1=(40u+r4);
r2=r0;
ST(u32,4,(36u+r4),3u,5570558u);
{u32 t=5494448u,p=r4-4;ST(u32,4,p,5570571u,5570566u);r4=p;pc=t;goto out;}
L550000:steps+=4;
{u32 x=((r0>>0)&255u),y=(36u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(LD(u32,4,(0u+r0),5570562u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0),5570564u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5570564u);}
{u32 t=5494448u,p=r4-4;ST(u32,4,p,5570571u,5570566u);r4=p;pc=t;goto out;}
L55000b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55001d;
L55000f:steps+=2;
ST(u8,1,(27u+r4),1u,5570575u);
goto L550022;
L550016:steps+=1;
r5=LD(u32,4,(228u+r4),5570582u);
L55001d:steps+=1;
ST(u8,1,(27u+r4),0u,5570589u);
L550022:steps+=3;
{u32 x=LD(u8,1,(28u+r4),5570594u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=16u;
if(zf)goto L550057;
L55002e:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5570606u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5570606u);}
{u32 x=LD(u32,4,(60u+r4),5570611u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L550046;
L550039:steps+=3;
r0=LD(u32,4,(40u+r4),5570617u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5570621u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5570627u,5570622u);r4=p;pc=t;goto out;}
L550043:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L550046:steps+=3;
ST(u32,4,(60u+r4),15u,5570630u);
ST(u32,4,(56u+r4),r6,5570638u);
ST(u8,1,(40u+r4),0u,5570642u);
L550057:steps+=3;
ST(u32,4,(216u+r4),4294967295u,5570647u);
{u32 x=LD(u8,1,(28u+r4),5570658u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55007c;
L550069:steps+=2;
{u32 x=LD(u32,4,(92u+r4),5570665u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55007c;
L55006f:steps+=3;
r1=LD(u32,4,(72u+r4),5570671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5570675u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5570681u,5570676u);r4=p;pc=t;goto out;}
L550079:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55007c:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5570684u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5500bb;
L550083:steps+=3;
r6=LD(u32,4,(64u+r4),5570691u);
{u32 x=LD(u8,1,(0u+r6),5570695u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55020a;
L550090:steps+=3;
r7=LD(u32,4,(232u+r4),5570704u);
r0=r7;
{u32 t=5678416u,p=r4-4;ST(u32,4,p,5570718u,5570713u);r4=p;pc=t;goto out;}
L55009e:steps+=7;
r2=LD(u32,4,(32u+r4),5570718u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5570725u);r4=p;}
r0=(1u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5570729u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5570730u);r4=p;}
{u32 t=5679088u,p=r4-4;ST(u32,4,p,5570736u,5570731u);r4=p;pc=t;goto out;}
L5500b0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5570736u);r4=p;}
{u32 t=5494976u,p=r4-4;ST(u32,4,p,5570742u,5570737u);r4=p;pc=t;goto out;}
L5500b6:steps+=1;
goto L5503f5;
L5500bb:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5570747u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5500c5;
L5500c0:steps+=2;
r0=LD(u32,4,(4u+r5),5570752u);
goto L5500c8;
L5500c5:steps+=1;
r0=(4u+r5);
L5500c8:steps+=1;
{u32 t=5538848u,p=r4-4;ST(u32,4,p,5570765u,5570760u);r4=p;pc=t;goto out;}
L5500cd:steps+=4;
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,5570769u);
if(!zf)goto L550211;
L5500db:steps+=2;
{u32 x=LD(u8,1,(1296u+r3),5570779u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550116;
L5500e4:steps+=2;
{u32 x=LD(u8,1,(236u+r4),5570788u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550116;
L5500ee:steps+=2;
r7=r3;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5570805u,5570800u);r4=p;pc=t;goto out;}
L5500f5:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5570805u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5570813u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5570820u,5570815u);r4=p;pc=t;goto out;}
L550104:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5570820u);r4=p;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5570822u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5570829u,5570824u);r4=p;pc=t;goto out;}
L55010d:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5570829u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5570831u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5570838u,5570833u);r4=p;pc=t;goto out;}
L550116:steps+=2;
{u32 x=LD(u8,1,(1284u+r3),5570838u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55020a;
L550123:steps+=2;
{u32 x=LD(u8,1,(1285u+r3),5570851u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55020a;
L550130:steps+=3;
{u32 x=7384240u,p=r4-4;ST(u32,4,p,x,5570864u);r4=p;}
r1=(40u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5570878u,5570873u);r4=p;pc=t;goto out;}
L55013e:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5570878u);r4=p;}
r7=(72u+r4);
ST(u32,4,(220u+r4),2u,5570883u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5570899u,5570894u);r4=p;pc=t;goto out;}
L550153:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5570902u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5570908u);r4=p;}
r7=r0;
ST(u8,1,(224u+r4),3u,5570911u);
{u32 t=5495312u,p=r4-4;ST(u32,4,p,5570924u,5570919u);r4=p;pc=t;goto out;}
L55016c:steps+=3;
r1=(68u+r4);
r6=r0;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5570935u,5570930u);r4=p;pc=t;goto out;}
L550177:steps+=3;
r1=(36u+r4);
ST(u32,4,(216u+r4),4294967295u,5570939u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5570955u,5570950u);r4=p;pc=t;goto out;}
L55018b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55020a;
L55018f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5570959u);r4=p;}
ST(u8,1,(0u+r6),0u,5570960u);
{u32 t=5495904u,p=r4-4;ST(u32,4,p,5570968u,5570963u);r4=p;pc=t;goto out;}
L550198:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5570968u);r4=p;}
{u32 t=5495664u,p=r4-4;ST(u32,4,p,5570974u,5570969u);r4=p;pc=t;goto out;}
L55019e:steps+=3;
{u32 x=7384240u,p=r4-4;ST(u32,4,p,x,5570974u);r4=p;}
r1=(40u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5570988u,5570983u);r4=p;pc=t;goto out;}
L5501ac:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5570988u);r4=p;}
r7=(100u+r4);
ST(u32,4,(220u+r4),4u,5570993u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5571009u,5571004u);r4=p;pc=t;goto out;}
L5501c1:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5571014u);r4=p;}
r7=(72u+r4);
ST(u8,1,(220u+r4),5u,5571019u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5571032u,5571027u);r4=p;pc=t;goto out;}
L5501d8:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5571041u);r4=p;}
r0=r6;
ST(u8,1,(220u+r4),6u,5571044u);
{u32 t=5495200u,p=r4-4;ST(u32,4,p,5571057u,5571052u);r4=p;pc=t;goto out;}
L5501f1:steps+=2;
r1=r7;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5571064u,5571059u);r4=p;pc=t;goto out;}
L5501f8:steps+=2;
r1=(96u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5571073u,5571068u);r4=p;pc=t;goto out;}
L550201:steps+=2;
r1=(36u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5571082u,5571077u);r4=p;pc=t;goto out;}
L55020a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5503f7;
L550211:steps+=2;
r6=2u;
{u32 t=5539008u,p=r4-4;ST(u32,4,p,5571099u,5571094u);r4=p;pc=t;goto out;}
L55021b:steps+=2;
r6=r7;
{u32 t=5539056u,p=r4-4;ST(u32,4,p,5571106u,5571101u);r4=p;pc=t;goto out;}
L550222:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L550224:steps+=2;
r5=r0;
{u32 t=5539008u,p=r4-4;ST(u32,4,p,5571115u,5571110u);r4=p;pc=t;goto out;}
L55022b:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5571115u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5571121u,5571116u);r4=p;pc=t;goto out;}
L550231:steps+=5;
r6=r7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r0;
r7=r5;
{u32 t=5539104u,p=r4-4;ST(u32,4,p,5571135u,5571130u);r4=p;pc=t;goto out;}
L55023f:steps+=2;
r6=LD(u32,4,(32u+r4),5571135u);
{u32 t=5538944u,p=r4-4;ST(u32,4,p,5571144u,5571139u);r4=p;pc=t;goto out;}
L550248:steps+=3;
r6=LD(u32,4,(232u+r4),5571144u);
r0=r6;
{u32 t=5678416u,p=r4-4;ST(u32,4,p,5571158u,5571153u);r4=p;pc=t;goto out;}
L550256:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5571158u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5571159u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5571160u);r4=p;}
{u32 t=5679088u,p=r4-4;ST(u32,4,p,5571166u,5571161u);r4=p;pc=t;goto out;}
L55025e:steps+=3;
r6=LD(u32,4,(224u+r4),5571166u);
{u32 x=LD(u8,1,(1284u+r6),5571173u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5503a0;
L550272:steps+=2;
{u32 x=LD(u8,1,(1285u+r6),5571186u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5503a0;
L55027f:steps+=3;
{u32 x=7384240u,p=r4-4;ST(u32,4,p,x,5571199u);r4=p;}
r1=(40u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5571213u,5571208u);r4=p;pc=t;goto out;}
L55028d:steps+=5;
r0=LD(u32,4,(228u+r4),5571213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571220u);r4=p;}
r7=(100u+r4);
ST(u32,4,(220u+r4),7u,5571225u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5571241u,5571236u);r4=p;pc=t;goto out;}
L5502a9:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5571247u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5571252u);r4=p;}
r7=r0;
ST(u8,1,(224u+r4),8u,5571255u);
{u32 t=5495312u,p=r4-4;ST(u32,4,p,5571268u,5571263u);r4=p;pc=t;goto out;}
L5502c4:steps+=3;
r1=(96u+r4);
r6=r0;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5571279u,5571274u);r4=p;pc=t;goto out;}
L5502cf:steps+=3;
r1=(36u+r4);
ST(u32,4,(216u+r4),4294967295u,5571283u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5571299u,5571294u);r4=p;pc=t;goto out;}
L5502e3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550399;
L5502eb:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5571307u);r4=p;}
r0=(1u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5571311u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571312u);r4=p;}
ST(u8,1,(0u+r6),1u,5571313u);
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5571321u,5571316u);r4=p;pc=t;goto out;}
L5502f9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5571324u);r4=p;}
{u32 t=5495904u,p=r4-4;ST(u32,4,p,5571330u,5571325u);r4=p;pc=t;goto out;}
L550302:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5571330u);r4=p;}
{u32 t=5495664u,p=r4-4;ST(u32,4,p,5571336u,5571331u);r4=p;pc=t;goto out;}
L550308:steps+=3;
{u32 x=7384240u,p=r4-4;ST(u32,4,p,x,5571336u);r4=p;}
r1=(128u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5571353u,5571348u);r4=p;pc=t;goto out;}
L550319:steps+=5;
r1=LD(u32,4,(228u+r4),5571353u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5571360u);r4=p;}
r7=(184u+r4);
ST(u32,4,(220u+r4),9u,5571368u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5571384u,5571379u);r4=p;pc=t;goto out;}
L550338:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r2=LD(u32,4,(228u+r4),5571389u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5571396u);r4=p;}
r7=(156u+r4);
ST(u8,1,(220u+r4),10u,5571404u);
{u32 t=5450000u,p=r4-4;ST(u32,4,p,5571417u,5571412u);r4=p;pc=t;goto out;}
L550359:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=(124u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571426u);r4=p;}
r0=r6;
ST(u8,1,(220u+r4),11u,5571429u);
{u32 t=5495200u,p=r4-4;ST(u32,4,p,5571442u,5571437u);r4=p;pc=t;goto out;}
L550372:steps+=2;
r1=r7;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5571449u,5571444u);r4=p;pc=t;goto out;}
L550379:steps+=2;
r1=(180u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5571461u,5571456u);r4=p;pc=t;goto out;}
L550385:steps+=3;
r1=(124u+r4);
ST(u32,4,(216u+r4),4294967295u,5571465u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5571481u,5571476u);r4=p;pc=t;goto out;}
L550399:steps+=1;
r6=LD(u32,4,(224u+r4),5571481u);
L5503a0:steps+=2;
{u32 x=LD(u8,1,(1296u+r6),5571488u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5503ec;
L5503a9:steps+=2;
{u32 x=LD(u8,1,(236u+r4),5571497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5503ec;
L5503b3:steps+=2;
r7=r6;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5571514u,5571509u);r4=p;pc=t;goto out;}
L5503ba:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5571514u);r4=p;}
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5571522u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5571529u,5571524u);r4=p;pc=t;goto out;}
L5503c9:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5571529u);r4=p;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5571531u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5571538u,5571533u);r4=p;pc=t;goto out;}
L5503d2:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5571538u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5571540u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5571547u,5571542u);r4=p;pc=t;goto out;}
L5503db:steps+=3;
r0=r5;
r7=r6;
{u32 t=6653440u,p=r4-4;ST(u32,4,p,5571556u,5571551u);r4=p;pc=t;goto out;}
L5503e4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5571556u);r4=p;}
r7=r5;
{u32 t=5679040u,p=r4-4;ST(u32,4,p,5571564u,5571559u);r4=p;pc=t;goto out;}
L5503ec:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5571564u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5571570u,5571565u);r4=p;pc=t;goto out;}
L5503f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5503f5:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L5503f7:steps+=9;
r1=LD(u32,4,(208u+r4),5571575u);
ST(u32,4,(0u+X->fs),r1,5571582u);
{u32 x=LD(u32,4,r4,5571589u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5571590u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5571591u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5571592u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5571593u);r4+=4;r3=x;}
{u32 x=r4,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5571600u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f550420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5571616u:goto L550420;
case 5571630u:goto L55042e;
case 5571639u:goto L550437;
case 5571644u:goto L55043c;
case 5571666u:goto L550452;
case 5571675u:goto L55045b;
case 5571681u:goto L550461;
case 5571686u:goto L550466;
case 5571689u:goto L550469;
case 5571694u:goto L55046e;
case 5571705u:goto L550479;
case 5571710u:goto L55047e;
case 5571725u:goto L55048d;
case 5571734u:goto L550496;
case 5571749u:goto L5504a5;
case 5571753u:goto L5504a9;
case 5571759u:goto L5504af;
case 5571766u:goto L5504b6;
default:goto out_flags;}
L550420:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5571616u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5571617u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5571618u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(1297u+r7),5571621u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55045b;
L55042e:steps+=2;
{u32 x=LD(u8,1,(1298u+r7),5571630u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5504b6;
L550437:steps+=1;
{u32 t=5587120u,p=r4-4;ST(u32,4,p,5571644u,5571639u);r4=p;pc=t;goto out;}
L55043c:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5571644u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5571646u);r4=p;}
r6=(1356u+r7);
ST(u8,1,(1404u+r7),1u,5571654u);
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5571666u,5571661u);r4=p;pc=t;goto out;}
L550452:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5571671u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5571672u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5571673u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5571674u);r4+=4;goto out;}
L55045b:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5571675u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L550466;
L550461:steps+=2;
r0=LD(u32,4,(4u+r0),5571681u);
goto L550469;
L550466:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L550469:steps+=1;
{u32 t=5538848u,p=r4-4;ST(u32,4,p,5571694u,5571689u);r4=p;pc=t;goto out;}
L55046e:steps+=3;
{u32 x=LD(u8,1,(1296u+r7),5571694u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L5504a5;
L550479:steps+=1;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5571710u,5571705u);r4=p;pc=t;goto out;}
L55047e:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5571710u);r4=p;}
r6=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5571718u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5571725u,5571720u);r4=p;pc=t;goto out;}
L55048d:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5571725u);r4=p;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5571727u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5571734u,5571729u);r4=p;pc=t;goto out;}
L550496:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5571741u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571743u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5571749u,5571744u);r4=p;pc=t;goto out;}
L5504a5:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5504af;
L5504a9:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5571755u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5571756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5571757u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5571758u);r4+=4;goto out;}
L5504af:steps+=2;
r6=r3;
{u32 t=5538944u,p=r4-4;ST(u32,4,p,5571766u,5571761u);r4=p;pc=t;goto out;}
L5504b6:steps+=5;
{u32 x=LD(u32,4,r4,5571766u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5571767u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5571770u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5571771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5504c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5571776u:goto L5504c0;
case 5571785u:goto L5504c9;
case 5571788u:goto L5504cc;
case 5571794u:goto L5504d2;
case 5571804u:goto L5504dc;
case 5571811u:goto L5504e3;
case 5571821u:goto L5504ed;
default:goto out_flags;}
L5504c0:steps+=2;
{u32 x=LD(u8,1,(1297u+r1),5571776u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5504cc;
L5504c9:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5571787u);r4+=4;goto out;}
L5504cc:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5571788u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5504e3;
L5504d2:steps+=3;
r0=LD(u32,4,(4u+r0),5571794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571797u);r4=p;}
{u32 t=LD(u32,4,(7229800u),5571798u),p=r4-4;ST(u32,4,p,5571804u,5571798u);r4=p;pc=t;goto out;}
L5504dc:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5571810u);r4+=4;goto out;}
L5504e3:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571814u);r4=p;}
{u32 t=LD(u32,4,(7229800u),5571815u),p=r4-4;ST(u32,4,p,5571821u,5571815u);r4=p;pc=t;goto out;}
L5504ed:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5571827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f550500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5571840u:goto L550500;
case 5571861u:goto L550515;
case 5571876u:goto L550524;
default:goto out_flags;}
L550500:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5571840u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5571840u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5571842u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5571845u);
r2=LD(u32,4,(240u+r0),5571847u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5571856u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5571856u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5571861u,5571859u);r4=p;pc=t;goto out;}
L550515:steps+=4;
r0=LD(u32,4,(848u+r6),5571861u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5571867u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571869u);r4=p;}
{u32 t=LD(u32,4,(7230264u),5571870u),p=r4-4;ST(u32,4,p,5571876u,5571870u);r4=p;pc=t;goto out;}
L550524:steps+=6;
r2=LD(u32,4,(0u+r6),5571876u);
r0=LD(u32,4,(48u+r2),5571878u);
ST(u8,1,(832u+r6),1u,5571881u);
r1=r6;
{u32 x=LD(u32,4,r4,5571890u);r4+=4;r6=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f550540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5571904u:goto L550540;
case 5571995u:goto L55059b;
case 5572078u:goto L5505ee;
case 5572103u:goto L550607;
case 5572124u:goto L55061c;
case 5572153u:goto L550639;
case 5572179u:goto L550653;
case 5572207u:goto L55066f;
case 5572230u:goto L550686;
case 5572255u:goto L55069f;
case 5572268u:goto L5506ac;
case 5572271u:goto L5506af;
case 5572306u:goto L5506d2;
case 5572316u:goto L5506dc;
case 5572319u:goto L5506df;
case 5572346u:goto L5506fa;
case 5572359u:goto L550707;
case 5572362u:goto L55070a;
case 5572399u:goto L55072f;
case 5572412u:goto L55073c;
case 5572415u:goto L55073f;
case 5572444u:goto L55075c;
case 5572472u:goto L550778;
case 5572497u:goto L550791;
case 5572525u:goto L5507ad;
case 5572548u:goto L5507c4;
case 5572576u:goto L5507e0;
case 5572585u:goto L5507e9;
case 5572605u:goto L5507fd;
case 5572638u:goto L55081e;
case 5572664u:goto L550838;
case 5572686u:goto L55084e;
case 5572712u:goto L550868;
case 5572740u:goto L550884;
case 5572766u:goto L55089e;
case 5572792u:goto L5508b8;
case 5572806u:goto L5508c6;
case 5572819u:goto L5508d3;
case 5572822u:goto L5508d6;
case 5572857u:goto L5508f9;
case 5572870u:goto L550906;
case 5572873u:goto L550909;
case 5572903u:goto L550927;
case 5572916u:goto L550934;
case 5572919u:goto L550937;
case 5572949u:goto L550955;
case 5572962u:goto L550962;
case 5572965u:goto L550965;
case 5572995u:goto L550983;
case 5573008u:goto L550990;
case 5573011u:goto L550993;
case 5573041u:goto L5509b1;
case 5573054u:goto L5509be;
case 5573057u:goto L5509c1;
case 5573084u:goto L5509dc;
case 5573094u:goto L5509e6;
case 5573097u:goto L5509e9;
case 5573116u:goto L5509fc;
case 5573127u:goto L550a07;
case 5573137u:goto L550a11;
case 5573140u:goto L550a14;
case 5573152u:goto L550a20;
case 5573159u:goto L550a27;
case 5573165u:goto L550a2d;
case 5573175u:goto L550a37;
case 5573178u:goto L550a3a;
case 5573213u:goto L550a5d;
default:goto out_flags;}
L550540:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5571904u);r4=p;}
{u32 x=7111001u,p=r4-4;ST(u32,4,p,x,5571906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5571911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571917u);r4=p;}
{u32 x=r4,y=(408u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5571924u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(404u+r4),r0,5571931u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5571938u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5571939u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5571940u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5571941u);r4=p;}
r0=LD(u32,4,(7721152u),5571942u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571949u);r4=p;}
r0=(428u+r4);
ST(u32,4,(0u+X->fs),r0,5571957u);
r0=LD(u32,4,(444u+r4),5571963u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(436u+r4),r3,5571972u);
r5=r1;
ST(u32,4,(24u+r4),r0,5571981u);
ST(u32,4,(20u+r4),r3,5571985u);
{u32 t=LD(u32,4,(7229568u),5571989u),p=r4-4;ST(u32,4,p,5571995u,5571989u);r4=p;pc=t;goto out;}
L55059b:steps+=30;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(844u+r5),5571997u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=274877907u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5572008u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5572008u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5572020u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5572020u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
r7=60u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5572042u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5572042u;}LOAD_REGS;LOAD_FLAGS;
r7=r6;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5572057u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5572058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572059u);r4=p;}
r2=(404u+r4);
{u32 x=7384248u,p=r4-4;ST(u32,4,p,x,5572067u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5572072u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5572078u,5572073u);r4=p;pc=t;goto out;}
L5505ee:steps+=6;
r0=LD(u32,4,(828u+r5),5572078u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572084u);r4=p;}
r1=(432u+r4);
{u32 x=7384264u,p=r4-4;ST(u32,4,p,x,5572092u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5572097u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5572103u,5572098u);r4=p;pc=t;goto out;}
L550607:steps+=5;
r2=(68u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5572106u);r4=p;}
r7=7368668u;
r6=(372u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5572124u,5572119u);r4=p;pc=t;goto out;}
L55061c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572124u);r4=p;}
r7=7322784u;
r6=(264u+r4);
ST(u32,4,(476u+r4),1u,5572137u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5572153u,5572148u);r4=p;pc=t;goto out;}
L550639:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572153u);r4=p;}
r7=7368656u;
r6=(156u+r4);
ST(u8,1,(480u+r4),2u,5572166u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5572179u,5572174u);r4=p;pc=t;goto out;}
L550653:steps+=6;
r1=(920u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5572185u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572186u);r4=p;}
r6=(220u+r4);
ST(u8,1,(488u+r4),3u,5572194u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5572207u,5572202u);r4=p;pc=t;goto out;}
L55066f:steps+=5;
ST(u8,1,(488u+r4),4u,5572207u);
r6=LD(u32,4,(76u+r4),5572215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572219u);r4=p;}
r7=7322784u;
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5572230u,5572225u);r4=p;pc=t;goto out;}
L550686:steps+=5;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
{u32 x=LD(u32,4,(192u+r4),5572238u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),1u,5572245u);
if(cf)goto L5506af;
L55069f:steps+=3;
r2=LD(u32,4,(172u+r4),5572255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5572262u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5572268u,5572263u);r4=p;pc=t;goto out;}
L5506ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5506af:steps+=6;
{u32 x=LD(u32,4,(136u+r4),5572271u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(192u+r4),r6,5572283u);
ST(u32,4,(188u+r4),r3,5572290u);
ST(u8,1,(172u+r4),((r3>>0)&255u),5572297u);
if(cf)goto L5506df;
L5506d2:steps+=3;
r0=LD(u32,4,(116u+r4),5572306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572310u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5572316u,5572311u);r4=p;pc=t;goto out;}
L5506dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5506df:steps+=5;
{u32 x=LD(u32,4,(248u+r4),5572319u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r6,5572326u);
ST(u32,4,(132u+r4),r3,5572333u);
ST(u8,1,(116u+r4),((r3>>0)&255u),5572340u);
if(cf)goto L55070a;
L5506fa:steps+=3;
r1=LD(u32,4,(228u+r4),5572346u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5572353u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5572359u,5572354u);r4=p;pc=t;goto out;}
L550707:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55070a:steps+=6;
ST(u8,1,(436u+r4),((r3>>0)&255u),5572362u);
{u32 x=LD(u32,4,(360u+r4),5572369u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),r6,5572376u);
ST(u32,4,(244u+r4),r3,5572383u);
ST(u8,1,(228u+r4),((r3>>0)&255u),5572390u);
if(cf)goto L55073f;
L55072f:steps+=3;
r2=LD(u32,4,(340u+r4),5572399u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5572406u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5572412u,5572407u);r4=p;pc=t;goto out;}
L55073c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55073f:steps+=5;
{u32 x=LD(u8,1,(835u+r5),5572415u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(360u+r4),r6,5572421u);
ST(u32,4,(356u+r4),r3,5572428u);
ST(u8,1,(340u+r4),((r3>>0)&255u),5572435u);
if(zf)goto L550791;
L55075c:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5572444u);r4=p;}
{u32 x=7384292u,p=r4-4;ST(u32,4,p,x,5572446u);r4=p;}
r1=(92u+r4);
ST(u32,4,(116u+r4),r6,5572455u);
ST(u32,4,(112u+r4),r3,5572459u);
ST(u8,1,(96u+r4),((r3>>0)&255u),5572463u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5572472u,5572467u);r4=p;pc=t;goto out;}
L550778:steps+=4;
ST(u32,4,(436u+r4),5u,5572472u);
r5=(84u+r4);
ST(u32,4,(20u+r4),3u,5572487u);
goto L5507c4;
L550791:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5572497u);r4=p;}
{u32 x=7384296u,p=r4-4;ST(u32,4,p,x,5572499u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r6,5572508u);
ST(u32,4,(84u+r4),r3,5572512u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5572516u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5572525u,5572520u);r4=p;pc=t;goto out;}
L5507ad:steps+=3;
ST(u32,4,(436u+r4),6u,5572525u);
r5=(56u+r4);
ST(u32,4,(20u+r4),5u,5572540u);
L5507c4:steps+=6;
r0=(392u+r4);
ST(u32,4,(52u+r4),r6,5572555u);
ST(u32,4,(48u+r4),r3,5572559u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5572563u);
r6=(1u+r0);
r3=(0u+r3);
L5507e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5572576u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5572576u;goto out_flags;}goto L5507e0;}
L5507e9:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572587u);r4=p;}
r0=(396u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572595u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5572605u,5572600u);r4=p;pc=t;goto out;}
L5507fd:steps+=6;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5572609u);r4=p;}
r7=7384316u;
r6=(284u+r4);
ST(u32,4,(440u+r4),7u,5572622u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5572638u,5572633u);r4=p;pc=t;goto out;}
L55081e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572638u);r4=p;}
r7=7384300u;
r6=(372u+r4);
ST(u8,1,(444u+r4),8u,5572651u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5572664u,5572659u);r4=p;pc=t;goto out;}
L550838:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5572664u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572665u);r4=p;}
r6=(324u+r4);
ST(u8,1,(452u+r4),9u,5572673u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5572686u,5572681u);r4=p;pc=t;goto out;}
L55084e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572686u);r4=p;}
r7=7384268u;
r6=(272u+r4);
ST(u8,1,(456u+r4),10u,5572699u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5572712u,5572707u);r4=p;pc=t;goto out;}
L550868:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572712u);r4=p;}
r7=(432u+r4);
r6=(220u+r4);
ST(u8,1,(460u+r4),11u,5572727u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5572740u,5572735u);r4=p;pc=t;goto out;}
L550884:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572740u);r4=p;}
r7=7322784u;
r6=(168u+r4);
ST(u8,1,(464u+r4),12u,5572753u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5572766u,5572761u);r4=p;pc=t;goto out;}
L55089e:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5572769u);r4=p;}
ST(u8,1,(440u+r4),13u,5572771u);
r5=LD(u32,4,(28u+r4),5572779u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5572783u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572784u);r4=p;}
r1=r5;
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5572792u,5572787u);r4=p;pc=t;goto out;}
L5508b8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(164u+r4),5572797u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5508d6;
L5508c6:steps+=3;
r2=LD(u32,4,(144u+r4),5572806u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5572813u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5572819u,5572814u);r4=p;pc=t;goto out;}
L5508d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5508d6:steps+=6;
{u32 x=LD(u32,4,(220u+r4),5572822u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(164u+r4),r7,5572834u);
ST(u32,4,(160u+r4),r3,5572841u);
ST(u8,1,(144u+r4),((r3>>0)&255u),5572848u);
if(cf)goto L550909;
L5508f9:steps+=3;
r0=LD(u32,4,(200u+r4),5572857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572864u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5572870u,5572865u);r4=p;pc=t;goto out;}
L550906:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L550909:steps+=5;
{u32 x=LD(u32,4,(276u+r4),5572873u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r7,5572880u);
ST(u32,4,(216u+r4),r3,5572887u);
ST(u8,1,(200u+r4),((r3>>0)&255u),5572894u);
if(cf)goto L550937;
L550927:steps+=3;
r1=LD(u32,4,(256u+r4),5572903u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5572910u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5572916u,5572911u);r4=p;pc=t;goto out;}
L550934:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L550937:steps+=5;
{u32 x=LD(u32,4,(332u+r4),5572919u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(276u+r4),r7,5572926u);
ST(u32,4,(272u+r4),r3,5572933u);
ST(u8,1,(256u+r4),((r3>>0)&255u),5572940u);
if(cf)goto L550965;
L550955:steps+=3;
r2=LD(u32,4,(312u+r4),5572949u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5572956u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5572962u,5572957u);r4=p;pc=t;goto out;}
L550962:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L550965:steps+=5;
{u32 x=LD(u32,4,(388u+r4),5572965u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(332u+r4),r7,5572972u);
ST(u32,4,(328u+r4),r3,5572979u);
ST(u8,1,(312u+r4),((r3>>0)&255u),5572986u);
if(cf)goto L550993;
L550983:steps+=3;
r0=LD(u32,4,(368u+r4),5572995u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5573002u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5573008u,5573003u);r4=p;pc=t;goto out;}
L550990:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L550993:steps+=5;
{u32 x=LD(u32,4,(304u+r4),5573011u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(388u+r4),r7,5573018u);
ST(u32,4,(384u+r4),r3,5573025u);
ST(u8,1,(368u+r4),((r3>>0)&255u),5573032u);
if(cf)goto L5509c1;
L5509b1:steps+=3;
r1=LD(u32,4,(284u+r4),5573041u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5573048u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5573054u,5573049u);r4=p;pc=t;goto out;}
L5509be:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5509c1:steps+=5;
{u32 x=LD(u32,4,(52u+r4),5573057u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(304u+r4),r7,5573061u);
ST(u32,4,(300u+r4),r3,5573068u);
ST(u8,1,(284u+r4),((r3>>0)&255u),5573075u);
if(cf)goto L5509e9;
L5509dc:steps+=3;
r2=LD(u32,4,(32u+r4),5573084u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5573088u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5573094u,5573089u);r4=p;pc=t;goto out;}
L5509e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5509e9:steps+=5;
{u32 x=LD(u8,1,(20u+r4),5573097u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,5573102u);
ST(u32,4,(48u+r4),r3,5573106u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5573110u);
if(zf)goto L550a20;
L5509fc:steps+=3;
{u32 x=LD(u32,4,(20u+r4),5573116u),y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5573116u);}
{u32 x=LD(u32,4,(80u+r4),5573121u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L550a14;
L550a07:steps+=3;
r0=LD(u32,4,(60u+r4),5573127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5573131u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5573137u,5573132u);r4=p;pc=t;goto out;}
L550a11:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L550a14:steps+=3;
ST(u32,4,(80u+r4),r7,5573140u);
ST(u32,4,(76u+r4),r3,5573144u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5573148u);
L550a20:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5573152u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550a3a;
L550a27:steps+=2;
{u32 x=LD(u32,4,(108u+r4),5573159u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L550a3a;
L550a2d:steps+=3;
r1=LD(u32,4,(88u+r4),5573165u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5573169u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5573175u,5573170u);r4=p;pc=t;goto out;}
L550a37:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L550a3a:steps+=11;
r0=r5;
r1=LD(u32,4,(428u+r4),5573180u);
ST(u32,4,(0u+X->fs),r1,5573187u);
{u32 x=LD(u32,4,r4,5573194u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5573195u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5573196u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5573197u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5573198u);r4+=4;r3=x;}
r1=LD(u32,4,(404u+r4),5573199u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5573213u,5573208u);r4=p;pc=t;goto out;}
L550a5d:steps+=2;
{u32 x=r4,y=(420u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5573219u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f550a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573232u:goto L550a70;
case 5573244u:goto L550a7c;
case 5573250u:goto L550a82;
case 5573258u:goto L550a8a;
case 5573265u:goto L550a91;
case 5573267u:goto L550a93;
case 5573276u:goto L550a9c;
case 5573299u:goto L550ab3;
case 5573308u:goto L550abc;
case 5573332u:goto L550ad4;
case 5573356u:goto L550aec;
case 5573365u:goto L550af5;
case 5573376u:goto L550b00;
case 5573380u:goto L550b04;
case 5573389u:goto L550b0d;
case 5573390u:goto L550b0e;
case 5573400u:goto L550b18;
case 5573407u:goto L550b1f;
case 5573416u:goto L550b28;
case 5573426u:goto L550b32;
case 5573432u:goto L550b38;
case 5573443u:goto L550b43;
case 5573453u:goto L550b4d;
case 5573462u:goto L550b56;
case 5573467u:goto L550b5b;
case 5573476u:goto L550b64;
case 5573485u:goto L550b6d;
default:goto out_flags;}
L550a70:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5573232u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(828u+r7),5573235u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550a93;
L550a7c:steps+=1;
{u32 t=LD(u32,4,(7229604u),5573244u),p=r4-4;ST(u32,4,p,5573250u,5573244u);r4=p;pc=t;goto out;}
L550a82:steps+=2;
{u32 x=r0,y=(LD(u32,4,(828u+r7),5573250u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550a93;
L550a8a:steps+=1;
ST(u8,1,(1277u+r7),1u,5573258u);
L550a91:steps+=2;
{u32 x=LD(u32,4,r4,5573265u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5573266u);r4+=4;goto out;}
L550a93:steps+=2;
{u32 x=LD(u8,1,(833u+r7),5573267u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5573265u;goto out_flags;}goto L550a91;}
L550a9c:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(834u+r7),((r0>>0)&255u),5573278u);
ST(u8,1,(833u+r7),((r0>>0)&255u),5573284u);
r0=LD(u32,4,(0u+r7),5573290u);
r2=LD(u32,4,(80u+r0),5573292u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5573299u,5573297u);r4=p;pc=t;goto out;}
L550ab3:steps+=2;
{u32 x=LD(u8,1,(1297u+r7),5573299u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550aec;
L550abc:steps+=7;
r0=LD(u32,4,(0u+r7),5573308u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5573310u;if(X->exec(X->cpu,3,68040871903456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5573310u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(240u+r0),5573316u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5573327u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5573327u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5573332u,5573330u);r4=p;pc=t;goto out;}
L550ad4:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5573332u;if(X->exec(X->cpu,3,68040871903464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5573332u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r7),5573338u);
r2=LD(u32,4,(244u+r0),5573340u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5573351u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5573351u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5573356u,5573354u);r4=p;pc=t;goto out;}
L550aec:steps+=2;
{u32 x=LD(u8,1,(1278u+r7),5573356u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550b0e;
L550af5:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5573365u);r4=p;}
r6=LD(u32,4,(7229816u),5573366u);
r4=(0u+r4);
L550b00:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5573376u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5573380u,5573378u);r4=p;pc=t;goto out;}
L550b04:steps+=2;
{u32 x=LD(u8,1,(1278u+r7),5573380u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5573376u;goto out_flags;}goto L550b00;}
L550b0d:steps+=1;
{u32 x=LD(u32,4,r4,5573389u);r4+=4;r6=x;}
L550b0e:steps+=3;
r1=LD(u32,4,(884u+r7),5573390u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550b1f;
L550b18:steps+=3;
r0=LD(u32,4,(0u+r1),5573400u);
r2=LD(u32,4,(24u+r0),5573402u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5573407u,5573405u);r4=p;pc=t;goto out;}
L550b1f:steps+=2;
{u32 x=LD(u8,1,(836u+r7),5573407u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550b43;
L550b28:steps+=3;
r0=LD(u32,4,(876u+r7),5573416u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550b43;
L550b32:steps+=2;
{u32 x=LD(u32,4,(88u+r0),5573426u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550b43;
L550b38:steps+=5;
r0=LD(u32,4,(88u+r0),5573432u);
r1=LD(u32,4,(0u+r0),5573435u);
r2=LD(u32,4,(76u+r1),5573437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5573440u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5573443u,5573441u);r4=p;pc=t;goto out;}
L550b43:steps+=3;
r0=LD(u32,4,(848u+r7),5573443u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550b56;
L550b4d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5573453u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5573455u);r4=p;}
{u32 t=LD(u32,4,(7230264u),5573456u),p=r4-4;ST(u32,4,p,5573462u,5573456u);r4=p;pc=t;goto out;}
L550b56:steps+=1;
{u32 t=5573504u,p=r4-4;ST(u32,4,p,5573467u,5573462u);r4=p;pc=t;goto out;}
L550b5b:steps+=2;
{u32 x=LD(u8,1,(888u+r7),5573467u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550b6d;
L550b64:steps+=4;
r0=LD(u32,4,(0u+r7),5573476u);
r2=LD(u32,4,(92u+r0),5573478u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5573485u,5573483u);r4=p;pc=t;goto out;}
L550b6d:steps+=2;
{u32 x=LD(u32,4,r4,5573485u);r4+=4;r7=x;}
{pc=6098048u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f550b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573504u:goto L550b80;
case 5573513u:goto L550b89;
case 5573529u:goto L550b99;
case 5573539u:goto L550ba3;
case 5573548u:goto L550bac;
case 5573556u:goto L550bb4;
default:goto out_flags;}
L550b80:steps+=2;
{u32 x=LD(u8,1,(837u+r7),5573504u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550bb4;
L550b89:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5573513u);r4=p;}
r6=LD(u32,4,(7230456u),5573514u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5573520u);r4=p;}
{u32 x=5545856u,p=r4-4;ST(u32,4,p,x,5573522u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5573529u,5573527u);r4=p;pc=t;goto out;}
L550b99:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5573529u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5573531u);r4=p;}
{u32 t=LD(u32,4,(7230428u),5573533u),p=r4-4;ST(u32,4,p,5573539u,5573533u);r4=p;pc=t;goto out;}
L550ba3:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5573539u);r4=p;}
{u32 x=5545856u,p=r4-4;ST(u32,4,p,x,5573541u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5573548u,5573546u);r4=p;pc=t;goto out;}
L550bac:steps+=2;
ST(u8,1,(837u+r7),0u,5573548u);
{u32 x=LD(u32,4,r4,5573555u);r4+=4;r6=x;}
L550bb4:steps+=1;
{pc=LD(u32,4,r4,5573556u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f550bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573568u:goto L550bc0;
case 5573573u:goto L550bc5;
case 5573583u:goto L550bcf;
default:goto out_flags;}
L550bc0:steps+=1;
{u32 t=5573504u,p=r4-4;ST(u32,4,p,5573573u,5573568u);r4=p;pc=t;goto out;}
L550bc5:steps+=3;
r0=LD(u32,4,(4u+r4),5573573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5573577u);r4=p;}
{u32 t=6900821u,p=r4-4;ST(u32,4,p,5573583u,5573578u);r4=p;pc=t;goto out;}
L550bcf:steps+=1;
X->fpc=5573583u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f550bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573584u:goto L550bd0;
case 5573604u:goto L550be4;
case 5573615u:goto L550bef;
case 5573619u:goto L550bf3;
case 5573626u:goto L550bfa;
case 5573639u:goto L550c07;
default:goto out_flags;}
L550bd0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5573584u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(1156u+r6),5573587u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1156u+r6),z,5573587u);}
{u32 x=LD(u8,1,(1231u+r6),5573594u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5573601u);r4=p;}
if(!zf)goto L550bfa;
L550be4:steps+=2;
r7=LD(u32,4,(800u+r6),5573604u);
{u32 t=5260976u,p=r4-4;ST(u32,4,p,5573615u,5573610u);r4=p;pc=t;goto out;}
L550bef:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550bfa;
L550bf3:steps+=1;
{u32 x=LD(u32,4,(1248u+r6),5573619u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1248u+r6),z,5573619u);}
L550bfa:steps+=4;
r1=LD(u32,4,(884u+r6),5573626u);
r0=LD(u32,4,(0u+r1),5573632u);
r2=LD(u32,4,(76u+r0),5573634u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5573639u,5573637u);r4=p;pc=t;goto out;}
L550c07:steps+=4;
r1=r6;
{u32 x=LD(u32,4,r4,5573641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5573642u);r4+=4;r6=x;}
{pc=5617568u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f550c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573648u:goto L550c10;
case 5573657u:goto L550c19;
case 5573666u:goto L550c22;
case 5573686u:goto L550c36;
case 5573687u:goto L550c37;
default:goto out_flags;}
L550c10:steps+=2;
{u32 x=LD(u8,1,(1464u+r1),5573648u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550c37;
L550c19:steps+=2;
{u32 x=LD(u8,1,(1231u+r1),5573657u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550c37;
L550c22:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5573666u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5573666u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5573670u);r4=p;}
r7=LD(u32,4,(800u+r1),5573671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5573677u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5573678u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5573678u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5261024u,p=r4-4;ST(u32,4,p,5573686u,5573681u);r4=p;pc=t;goto out;}
L550c36:steps+=1;
{u32 x=LD(u32,4,r4,5573686u);r4+=4;r7=x;}
L550c37:steps+=1;
{pc=LD(u32,4,r4,5573687u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f550c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573696u:goto L550c40;
case 5573708u:goto L550c4c;
case 5573717u:goto L550c55;
case 5573726u:goto L550c5e;
case 5573735u:goto L550c67;
case 5573744u:goto L550c70;
case 5573759u:goto L550c7f;
case 5573766u:goto L550c86;
case 5573782u:goto L550c96;
case 5573796u:goto L550ca4;
case 5573810u:goto L550cb2;
case 5573814u:goto L550cb6;
case 5573823u:goto L550cbf;
case 5573832u:goto L550cc8;
case 5573840u:goto L550cd0;
case 5573847u:goto L550cd7;
case 5573870u:goto L550cee;
case 5573879u:goto L550cf7;
case 5573885u:goto L550cfd;
case 5573900u:goto L550d0c;
case 5573909u:goto L550d15;
case 5573910u:goto L550d16;
case 5573919u:goto L550d1f;
default:goto out_flags;}
L550c40:steps+=4;
{u32 x=LD(u8,1,(7893347u),5573696u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5573703u);r4=p;}
r7=r1;
if(!zf)goto L550cb2;
L550c4c:steps+=2;
{u32 x=LD(u8,1,(1297u+r7),5573708u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550cb6;
L550c55:steps+=2;
{u32 x=LD(u8,1,(1274u+r7),5573717u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550c96;
L550c5e:steps+=2;
{u32 x=LD(u8,1,(1275u+r7),5573726u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550c96;
L550c67:steps+=2;
{u32 x=LD(u8,1,(1420u+r7),5573735u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550c96;
L550c70:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5573744u);r4=p;}
ST(u8,1,(1275u+r7),1u,5573746u);
{u32 t=LD(u32,4,(7229660u),5573753u),p=r4-4;ST(u32,4,p,5573759u,5573753u);r4=p;pc=t;goto out;}
L550c7f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5573759u);r4=p;}
{u32 t=LD(u32,4,(7229656u),5573760u),p=r4-4;ST(u32,4,p,5573766u,5573760u);r4=p;pc=t;goto out;}
L550c86:steps+=5;
r0=LD(u32,4,(0u+r7),5573766u);
r2=LD(u32,4,(64u+r0),5573768u);
r1=r7;
ST(u8,1,(1276u+r7),0u,5573773u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5573782u,5573780u);r4=p;pc=t;goto out;}
L550c96:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1275u+r7),5573782u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(1420u+r7),5573788u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550cb2;
L550ca4:steps+=3;
r1=LD(u32,4,(1156u+r7),5573796u);
{u32 x=r1,y=(LD(u32,4,(1400u+r7),5573802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550d16;
L550cb2:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5573812u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5573813u);r4+=4;goto out;}
L550cb6:steps+=2;
{u32 x=LD(u8,1,(1274u+r7),5573814u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550d16;
L550cbf:steps+=2;
{u32 x=LD(u8,1,(1275u+r7),5573823u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550d16;
L550cc8:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5573832u);r4=p;}
{u32 t=LD(u32,4,(7229660u),5573834u),p=r4-4;ST(u32,4,p,5573840u,5573834u);r4=p;pc=t;goto out;}
L550cd0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5573840u);r4=p;}
{u32 t=LD(u32,4,(7229656u),5573841u),p=r4-4;ST(u32,4,p,5573847u,5573841u);r4=p;pc=t;goto out;}
L550cd7:steps+=6;
r2=LD(u32,4,(0u+r7),5573847u);
r0=LD(u32,4,(64u+r2),5573849u);
r1=r7;
ST(u8,1,(1275u+r7),1u,5573854u);
ST(u8,1,(1276u+r7),0u,5573861u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5573870u,5573868u);r4=p;pc=t;goto out;}
L550cee:steps+=2;
{u32 x=LD(u8,1,(1296u+r7),5573870u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550d16;
L550cf7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5573879u);r4=p;}
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5573885u,5573880u);r4=p;pc=t;goto out;}
L550cfd:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5573885u);r4=p;}
r6=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5573893u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5573900u,5573895u);r4=p;pc=t;goto out;}
L550d0c:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5573900u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5573902u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5573909u,5573904u);r4=p;pc=t;goto out;}
L550d15:steps+=1;
{u32 x=LD(u32,4,r4,5573909u);r4+=4;r6=x;}
L550d16:steps+=4;
r2=LD(u32,4,(0u+r7),5573910u);
r0=LD(u32,4,(32u+r2),5573912u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5573919u,5573917u);r4=p;pc=t;goto out;}
L550d1f:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5573921u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5573922u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f550d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573936u:goto L550d30;
case 5573957u:goto L550d45;
case 5573969u:goto L550d51;
case 5573981u:goto L550d5d;
case 5573997u:goto L550d6d;
case 5574005u:goto L550d75;
case 5574019u:goto L550d83;
case 5574026u:goto L550d8a;
case 5574039u:goto L550d97;
case 5574068u:goto L550db4;
case 5574076u:goto L550dbc;
case 5574084u:goto L550dc4;
case 5574104u:goto L550dd8;
case 5574116u:goto L550de4;
case 5574127u:goto L550def;
case 5574139u:goto L550dfb;
case 5574158u:goto L550e0e;
case 5574166u:goto L550e16;
case 5574171u:goto L550e1b;
case 5574183u:goto L550e27;
case 5574196u:goto L550e34;
case 5574212u:goto L550e44;
case 5574217u:goto L550e49;
case 5574227u:goto L550e53;
case 5574236u:goto L550e5c;
case 5574240u:goto L550e60;
case 5574249u:goto L550e69;
case 5574260u:goto L550e74;
case 5574282u:goto L550e8a;
case 5574284u:goto L550e8c;
case 5574306u:goto L550ea2;
case 5574314u:goto L550eaa;
case 5574326u:goto L550eb6;
case 5574333u:goto L550ebd;
case 5574334u:goto L550ebe;
default:goto out_flags;}
L550d30:steps+=7;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5573939u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5573940u);r4=p;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(1112u+r6),5573945u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550ebe;
L550d45:steps+=2;
{u32 x=LD(u8,1,(833u+r6),5573957u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550ebe;
L550d51:steps+=2;
{u32 x=LD(u8,1,(7893347u),5573969u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550ebe;
L550d5d:steps+=4;
r1=LD(u32,4,(56u+r4),5573981u);
r2=LD(u32,4,(876u+r6),5573985u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5573991u);r4=p;}
{u32 t=4990704u,p=r4-4;ST(u32,4,p,5573997u,5573992u);r4=p;pc=t;goto out;}
L550d6d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550ea2;
L550d75:steps+=3;
{u32 x=LD(u8,1,(7893384u),5574005u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(7893213u),((r3>>0)&255u),5574011u);
if(!zf)goto L550d8a;
L550d83:steps+=1;
ST(u8,1,(7893384u),1u,5574019u);
L550d8a:steps+=5;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,5574026u);r4=p;}
r0=(16u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5574032u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5574033u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5574039u,5574034u);r4=p;pc=t;goto out;}
L550d97:steps+=7;
r2=LD(u32,4,(848u+r6),5574039u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5574052u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5574053u);r4=p;}
ST(u32,4,(20u+r4),44u,5574054u);
{u32 t=LD(u32,4,(7230488u),5574062u),p=r4-4;ST(u32,4,p,5574068u,5574062u);r4=p;pc=t;goto out;}
L550db4:steps+=2;
r7=LD(u32,4,(7230644u),5574068u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5574076u,5574074u);r4=p;pc=t;goto out;}
L550dbc:steps+=2;
{u32 x=LD(u8,1,(1230u+r6),5574076u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550de4;
L550dc4:steps+=4;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(8128112u),5574086u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L550eb6;
L550dd8:steps+=2;
{u32 x=LD(u8,1,(836u+r6),5574104u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550eb6;
L550de4:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5574116u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550eb6;
L550def:steps+=2;
{u32 x=LD(u8,1,(1231u+r6),5574127u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550eb6;
L550dfb:steps+=4;
r2=LD(u32,4,(800u+r6),5574139u);
ST(u32,4,(96u+r2),r3,5574145u);
ST(u32,4,(8128112u),r0,5574148u);
{u32 t=5600640u,p=r4-4;ST(u32,4,p,5574158u,5574153u);r4=p;pc=t;goto out;}
L550e0e:steps+=2;
{u32 x=LD(u8,1,(835u+r6),5574158u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550e44;
L550e16:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550e44;
L550e1b:steps+=2;
{u32 x=LD(u8,1,(1230u+r6),5574171u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550ebd;
L550e27:steps+=5;
r0=LD(u32,4,(0u+r6),5574183u);
r2=LD(u32,4,(276u+r0),5574185u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5574191u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5574196u,5574194u);r4=p;pc=t;goto out;}
L550e34:steps+=6;
{u32 x=LD(u32,4,r4,5574196u);r4+=4;r7=x;}
ST(u8,1,(838u+r6),1u,5574197u);
{u32 x=LD(u32,4,r4,5574204u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5574205u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5574209u);r4+=8;goto out;}
L550e44:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550e5c;
L550e49:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5574217u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5574219u);r4=p;}
r1=r6;
{u32 t=5615520u,p=r4-4;ST(u32,4,p,5574227u,5574222u);r4=p;pc=t;goto out;}
L550e53:steps+=5;
{u32 x=LD(u32,4,r4,5574227u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5574228u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5574229u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5574233u);r4+=8;goto out;}
L550e5c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550ebd;
L550e60:steps+=4;
r0=LD(u32,4,(0u+r6),5574240u);
r2=LD(u32,4,(52u+r0),5574242u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5574249u,5574247u);r4=p;pc=t;goto out;}
L550e69:steps+=2;
r0=LD(u32,4,(876u+r6),5574249u);
{u32 t=4983696u,p=r4-4;ST(u32,4,p,5574260u,5574255u);r4=p;pc=t;goto out;}
L550e74:steps+=6;
r1=LD(u32,4,(800u+r6),5574260u);
ST(u32,4,(96u+r1),r0,5574266u);
r1=LD(u32,4,(800u+r6),5574269u);
r2=LD(u32,4,(0u+r1),5574275u);
r0=LD(u32,4,(40u+r2),5574277u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5574282u,5574280u);r4=p;pc=t;goto out;}
L550e8a:steps+=1;
{u32 t=r7,p=r4-4;ST(u32,4,p,5574284u,5574282u);r4=p;pc=t;goto out;}
L550e8c:steps+=7;
{u32 x=LD(u32,4,(1244u+r6),5574284u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1244u+r6),z,5574284u);}
{u32 x=LD(u32,4,r4,5574291u);r4+=4;r7=x;}
ST(u32,4,(1140u+r6),r0,5574292u);
{u32 x=LD(u32,4,r4,5574298u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5574299u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5574303u);r4+=8;goto out;}
L550ea2:steps+=2;
{u32 x=LD(u8,1,(7893384u),5574306u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550eb6;
L550eaa:steps+=2;
ST(u8,1,(7893384u),((r3>>0)&255u),5574314u);
ST(u32,4,(8128112u),r3,5574320u);
L550eb6:steps+=1;
{u32 x=LD(u32,4,(1244u+r6),5574326u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1244u+r6),z,5574326u);}
L550ebd:steps+=1;
{u32 x=LD(u32,4,r4,5574333u);r4+=4;r7=x;}
L550ebe:steps+=4;
{u32 x=LD(u32,4,r4,5574334u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5574335u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5574339u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f550ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5574352u:goto L550ed0;
case 5574433u:goto L550f21;
case 5574478u:goto L550f4e;
case 5574501u:goto L550f65;
case 5574508u:goto L550f6c;
case 5574518u:goto L550f76;
case 5574521u:goto L550f79;
case 5574531u:goto L550f83;
case 5574545u:goto L550f91;
case 5574557u:goto L550f9d;
case 5574567u:goto L550fa7;
case 5574585u:goto L550fb9;
case 5574603u:goto L550fcb;
case 5574607u:goto L550fcf;
case 5574609u:goto L550fd1;
case 5574638u:goto L550fee;
case 5574651u:goto L550ffb;
case 5574669u:goto L55100d;
case 5574686u:goto L55101e;
case 5574706u:goto L551032;
case 5574716u:goto L55103c;
case 5574729u:goto L551049;
case 5574741u:goto L551055;
case 5574751u:goto L55105f;
case 5574759u:goto L551067;
case 5574793u:goto L551089;
case 5574808u:goto L551098;
case 5574815u:goto L55109f;
case 5574827u:goto L5510ab;
case 5574837u:goto L5510b5;
case 5574862u:goto L5510ce;
case 5574890u:goto L5510ea;
case 5574913u:goto L551101;
case 5574935u:goto L551117;
case 5574947u:goto L551123;
case 5574960u:goto L551130;
case 5574968u:goto L551138;
case 5574983u:goto L551147;
case 5574997u:goto L551155;
case 5575009u:goto L551161;
case 5575019u:goto L55116b;
case 5575037u:goto L55117d;
case 5575055u:goto L55118f;
case 5575068u:goto L55119c;
case 5575071u:goto L55119f;
case 5575119u:goto L5511cf;
case 5575135u:goto L5511df;
case 5575160u:goto L5511f8;
case 5575165u:goto L5511fd;
case 5575190u:goto L551216;
case 5575199u:goto L55121f;
case 5575223u:goto L551237;
case 5575228u:goto L55123c;
case 5575241u:goto L551249;
case 5575255u:goto L551257;
case 5575266u:goto L551262;
case 5575275u:goto L55126b;
case 5575290u:goto L55127a;
case 5575303u:goto L551287;
case 5575314u:goto L551292;
case 5575322u:goto L55129a;
case 5575327u:goto L55129f;
case 5575335u:goto L5512a7;
case 5575340u:goto L5512ac;
case 5575349u:goto L5512b5;
case 5575358u:goto L5512be;
case 5575391u:goto L5512df;
default:goto out_flags;}
L550ed0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5574352u);r4=p;}
{u32 x=7122778u,p=r4-4;ST(u32,4,p,x,5574354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5574359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5574365u);r4=p;}
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5574372u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(272u+r4),r0,5574379u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5574386u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5574387u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5574388u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5574389u);r4=p;}
r0=LD(u32,4,(7721152u),5574390u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5574397u);r4=p;}
r0=(296u+r4);
ST(u32,4,(0u+X->fs),r0,5574405u);
r5=1u;
{u32 x=LD(u32,4,(7789772u),5574416u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7789772u),z,5574416u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(8198188u),5574424u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550f91;
L550f21:steps+=9;
{u32 x=LD(u32,4,(8198188u),5574433u),y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198188u),z,5574433u);}
ST(u32,4,(304u+r4),r3,5574439u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5574446u);r4=p;}
{u32 x=7372772u,p=r4-4;ST(u32,4,p,x,5574448u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5574457u);
ST(u32,4,(48u+r4),r3,5574465u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5574469u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5574478u,5574473u);r4=p;pc=t;goto out;}
L550f4e:steps+=7;
r0=LD(u32,4,(7893360u),5574478u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5574483u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5574484u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5574486u);r4=p;}
r2=(32u+r4);
r0=8198156u;
{u32 t=5220064u,p=r4-4;ST(u32,4,p,5574501u,5574496u);r4=p;pc=t;goto out;}
L550f65:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5574501u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L550f79;
L550f6c:steps+=3;
r1=LD(u32,4,(24u+r4),5574508u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5574512u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5574518u,5574513u);r4=p;pc=t;goto out;}
L550f76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L550f79:steps+=2;
{u32 x=7226912u,p=r4-4;ST(u32,4,p,x,5574521u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,5574531u,5574526u);r4=p;pc=t;goto out;}
L550f83:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(304u+r4),4294967295u,5574534u);
L550f91:steps+=2;
{u32 x=LD(u32,4,(7893380u),5574545u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551032;
L550f9d:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5574557u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5574567u,5574562u);r4=p;pc=t;goto out;}
L550fa7:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5574570u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(304u+r4),r5,5574576u);
if(zf)goto L550fcf;
L550fb9:steps+=4;
r2=LD(u32,4,(7893360u),5574585u);
r7=LD(u32,4,(876u+r2),5574591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5574597u);r4=p;}
{u32 t=5026048u,p=r4-4;ST(u32,4,p,5574603u,5574598u);r4=p;pc=t;goto out;}
L550fcb:steps+=2;
r2=r0;
goto L550fd1;
L550fcf:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L550fd1:steps+=5;
ST(u32,4,(304u+r4),4294967295u,5574609u);
r6=LD(u32,4,(0u+r2),5574620u);
r1=8198156u;
ST(u32,4,(7893380u),r2,5574627u);
{u32 t=5136736u,p=r4-4;ST(u32,4,p,5574638u,5574633u);r4=p;pc=t;goto out;}
L550fee:steps+=6;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5574641u);r4=p;}
r0=LD(u32,4,(120u+r6),5574642u);
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5574645u);r4=p;}
r1=r2;
{u32 t=r0,p=r4-4;ST(u32,4,p,5574651u,5574649u);r4=p;pc=t;goto out;}
L550ffb:steps+=6;
r1=LD(u32,4,(7893380u),5574651u);
r2=LD(u32,4,(0u+r1),5574657u);
r0=LD(u32,4,(128u+r2),5574659u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5574665u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5574666u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5574669u,5574667u);r4=p;pc=t;goto out;}
L55100d:steps+=5;
r1=LD(u32,4,(7893380u),5574669u);
r2=LD(u32,4,(0u+r1),5574675u);
r0=LD(u32,4,(132u+r2),5574677u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5574683u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5574686u,5574684u);r4=p;pc=t;goto out;}
L55101e:steps+=6;
r1=LD(u32,4,(7893380u),5574686u);
r2=LD(u32,4,(0u+r1),5574692u);
r0=LD(u32,4,(80u+r2),5574694u);
ST(u8,1,(84u+r1),((r3>>0)&255u),5574697u);
ST(u8,1,(120u+r1),1u,5574700u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5574706u,5574704u);r4=p;pc=t;goto out;}
L551032:steps+=2;
r0=8126784u;
{u32 t=5420928u,p=r4-4;ST(u32,4,p,5574716u,5574711u);r4=p;pc=t;goto out;}
L55103c:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5574716u;if(X->exec(X->cpu,14,70239902587824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5574716u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5574722u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5574722u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551055;
L551049:steps+=2;
{u32 x=LD(u8,1,(7893385u),5574729u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5511cf;
L551055:steps+=2;
r0=8126784u;
{u32 t=5420896u,p=r4-4;ST(u32,4,p,5574751u,5574746u);r4=p;pc=t;goto out;}
L55105f:steps+=2;
{u32 x=LD(u8,1,(7893385u),5574751u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55109f;
L551067:steps+=7;
r1=LD(u32,4,(7789772u),5574759u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r1,5574771u);
r0=8126784u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5574780u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5574780u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5574784u;if(X->exec(X->cpu,5,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5574784u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5420928u,p=r4-4;ST(u32,4,p,5574793u,5574788u);r4=p;pc=t;goto out;}
L551089:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5574793u;if(X->exec(X->cpu,9,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5574793u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5574797u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5574797u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5574808u,5574803u);r4=p;pc=t;goto out;}
L551098:steps+=2;
ST(u32,4,(7789792u),r0,5574808u);
goto L5510ab;
L55109f:steps+=2;
ST(u8,1,(7893385u),((r3>>0)&255u),5574815u);
ST(u32,4,(7789792u),r3,5574821u);
L5510ab:steps+=2;
r0=8126784u;
{u32 t=5420880u,p=r4-4;ST(u32,4,p,5574837u,5574832u);r4=p;pc=t;goto out;}
L5510b5:steps+=5;
r1=LD(u32,4,(7893380u),5574837u);
r2=(156u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5574850u);r4=p;}
ST(u32,4,(7789772u),r3,5574851u);
{u32 t=5137232u,p=r4-4;ST(u32,4,p,5574862u,5574857u);r4=p;pc=t;goto out;}
L5510ce:steps+=4;
r1=8198156u;
r0=(156u+r4);
ST(u32,4,(304u+r4),2u,5574874u);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,5574890u,5574885u);r4=p;pc=t;goto out;}
L5510ea:steps+=5;
r0=LD(u32,4,(7789792u),5574890u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5574895u);r4=p;}
{u32 x=7384332u,p=r4-4;ST(u32,4,p,x,5574896u);r4=p;}
r6=(272u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5574913u,5574908u);r4=p;pc=t;goto out;}
L551101:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(20u+r4);
ST(u8,1,(304u+r4),3u,5574922u);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,5574935u,5574930u);r4=p;pc=t;goto out;}
L551117:steps+=2;
r1=(156u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5574947u,5574942u);r4=p;pc=t;goto out;}
L551123:steps+=3;
r1=LD(u32,4,(7893380u),5574947u);
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5574960u,5574955u);r4=p;pc=t;goto out;}
L551130:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5574960u);r4=p;}
r0=r1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5574968u,5574963u);r4=p;pc=t;goto out;}
L551138:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5574968u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5574969u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5574970u);r4=p;}
r0=(172u+r4);
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5574983u,5574978u);r4=p;pc=t;goto out;}
L551147:steps+=3;
r1=16777215u;
r0=(20u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,5574997u,5574992u);r4=p;pc=t;goto out;}
L551155:steps+=2;
r1=(156u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5575009u,5575004u);r4=p;pc=t;goto out;}
L551161:steps+=2;
r1=8198156u;
{u32 t=5136688u,p=r4-4;ST(u32,4,p,5575019u,5575014u);r4=p;pc=t;goto out;}
L55116b:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575019u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5575020u);r4=p;}
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5575024u);r4=p;}
r0=(168u+r4);
{u32 t=5142416u,p=r4-4;ST(u32,4,p,5575037u,5575032u);r4=p;pc=t;goto out;}
L55117d:steps+=4;
r0=LD(u32,4,(7893380u),5575037u);
{u32 x=LD(u32,4,(60u+r0),5575042u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,5575042u);}
{u32 x=LD(u32,4,(288u+r4),5575045u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55119f;
L55118f:steps+=3;
r2=LD(u32,4,(268u+r4),5575055u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5575062u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5575068u,5575063u);r4=p;pc=t;goto out;}
L55119c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55119f:steps+=6;
r1=(156u+r4);
ST(u32,4,(288u+r4),15u,5575078u);
ST(u32,4,(284u+r4),r3,5575089u);
ST(u8,1,(268u+r4),((r3>>0)&255u),5575096u);
ST(u32,4,(304u+r4),4294967295u,5575103u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5575119u,5575114u);r4=p;pc=t;goto out;}
L5511cf:steps+=4;
r1=LD(u32,4,(7893380u),5575119u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575129u);r4=p;}
{u32 t=5137232u,p=r4-4;ST(u32,4,p,5575135u,5575130u);r4=p;pc=t;goto out;}
L5511df:steps+=4;
ST(u32,4,(304u+r4),4u,5575135u);
r1=LD(u32,4,(7789772u),5575146u);
{u32 x=r1,y=(2147483649u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf)goto L5511fd;
L5511f8:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5511fd:steps+=6;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16646400u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(20u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,5575190u,5575185u);r4=p;pc=t;goto out;}
L551216:steps+=2;
r1=(52u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5575199u,5575194u);r4=p;pc=t;goto out;}
L55121f:steps+=6;
r1=LD(u32,4,(7893360u),5575199u);
{u32 x=LD(u8,1,(1276u+r1),5575205u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(7893380u),5575211u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5575217u);r4=p;}
r0=r1;
if(zf)goto L55129a;
L551237:steps+=1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5575228u,5575223u);r4=p;pc=t;goto out;}
L55123c:steps+=6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575233u);r4=p;}
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5575241u,5575236u);r4=p;pc=t;goto out;}
L551249:steps+=5;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575244u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5575245u);r4=p;}
r0=(68u+r4);
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5575255u,5575250u);r4=p;pc=t;goto out;}
L551257:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(20u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,5575266u,5575261u);r4=p;pc=t;goto out;}
L551262:steps+=2;
r1=(52u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5575275u,5575270u);r4=p;pc=t;goto out;}
L55126b:steps+=4;
r1=LD(u32,4,(7893380u),5575275u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5575281u);r4=p;}
r0=r1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5575290u,5575285u);r4=p;pc=t;goto out;}
L55127a:steps+=6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575295u);r4=p;}
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5575303u,5575298u);r4=p;pc=t;goto out;}
L551287:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575306u);r4=p;}
r0=r1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5575314u,5575309u);r4=p;pc=t;goto out;}
L551292:steps+=5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575319u);r4=p;}
goto L5512ac;
L55129a:steps+=1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5575327u,5575322u);r4=p;pc=t;goto out;}
L55129f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575327u);r4=p;}
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5575335u,5575330u);r4=p;pc=t;goto out;}
L5512a7:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575338u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5575339u);r4=p;}
L5512ac:steps+=2;
r0=(68u+r4);
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5575349u,5575344u);r4=p;pc=t;goto out;}
L5512b5:steps+=2;
r1=(52u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5575358u,5575353u);r4=p;pc=t;goto out;}
L5512be:steps+=10;
r1=LD(u32,4,(296u+r4),5575358u);
ST(u32,4,(0u+X->fs),r1,5575365u);
{u32 x=LD(u32,4,r4,5575372u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5575373u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5575374u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5575375u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5575376u);r4+=4;r3=x;}
r1=LD(u32,4,(272u+r4),5575377u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5575391u,5575386u);r4=p;pc=t;goto out;}
L5512df:steps+=2;
{u32 x=r4,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5575397u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5512f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5575408u:goto L5512f0;
case 5575480u:goto L551338;
case 5575526u:goto L551366;
case 5575549u:goto L55137d;
case 5575556u:goto L551384;
case 5575566u:goto L55138e;
case 5575569u:goto L551391;
case 5575579u:goto L55139b;
case 5575589u:goto L5513a5;
case 5575601u:goto L5513b1;
case 5575611u:goto L5513bb;
case 5575633u:goto L5513d1;
case 5575651u:goto L5513e3;
case 5575655u:goto L5513e7;
case 5575657u:goto L5513e9;
case 5575682u:goto L551402;
case 5575695u:goto L55140f;
case 5575713u:goto L551421;
case 5575731u:goto L551433;
case 5575751u:goto L551447;
case 5575767u:goto L551457;
case 5575792u:goto L551470;
case 5575825u:goto L551491;
case 5575847u:goto L5514a7;
case 5575856u:goto L5514b0;
case 5575869u:goto L5514bd;
case 5575877u:goto L5514c5;
case 5575889u:goto L5514d1;
case 5575903u:goto L5514df;
case 5575912u:goto L5514e8;
case 5575922u:goto L5514f2;
case 5575937u:goto L551501;
case 5575956u:goto L551514;
case 5575969u:goto L551521;
case 5575972u:goto L551524;
case 5576006u:goto L551546;
case 5576038u:goto L551566;
default:goto out_flags;}
L5512f0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5575408u);r4=p;}
{u32 x=7122671u,p=r4-4;ST(u32,4,p,x,5575410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5575415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575421u);r4=p;}
{u32 x=r4,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5575428u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(172u+r4),r0,5575435u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5575442u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5575443u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5575444u);r4=p;}
r0=LD(u32,4,(7721152u),5575445u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575452u);r4=p;}
r0=(192u+r4);
ST(u32,4,(0u+X->fs),r0,5575460u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(8198152u),5575471u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5513a5;
L551338:steps+=9;
{u32 x=LD(u32,4,(8198152u),5575480u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198152u),z,5575480u);}
ST(u32,4,(200u+r4),r3,5575487u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5575494u);r4=p;}
{u32 x=7372772u,p=r4-4;ST(u32,4,p,x,5575496u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5575505u);
ST(u32,4,(48u+r4),r3,5575513u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5575517u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5575526u,5575521u);r4=p;pc=t;goto out;}
L551366:steps+=7;
r0=LD(u32,4,(7893360u),5575526u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5575531u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5575532u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575534u);r4=p;}
r2=(32u+r4);
r0=8198120u;
{u32 t=5220064u,p=r4-4;ST(u32,4,p,5575549u,5575544u);r4=p;pc=t;goto out;}
L55137d:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5575549u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L551391;
L551384:steps+=3;
r1=LD(u32,4,(24u+r4),5575556u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5575560u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5575566u,5575561u);r4=p;pc=t;goto out;}
L55138e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L551391:steps+=2;
{u32 x=7226928u,p=r4-4;ST(u32,4,p,x,5575569u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,5575579u,5575574u);r4=p;pc=t;goto out;}
L55139b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(200u+r4),r6,5575582u);
L5513a5:steps+=2;
{u32 x=LD(u32,4,(7893380u),5575589u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551447;
L5513b1:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5575601u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5575611u,5575606u);r4=p;pc=t;goto out;}
L5513bb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,5575614u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),1u,5575620u);
if(zf)goto L5513e7;
L5513d1:steps+=4;
r2=LD(u32,4,(7893360u),5575633u);
r7=LD(u32,4,(876u+r2),5575639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575645u);r4=p;}
{u32 t=5026048u,p=r4-4;ST(u32,4,p,5575651u,5575646u);r4=p;pc=t;goto out;}
L5513e3:steps+=2;
r2=r0;
goto L5513e9;
L5513e7:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5513e9:steps+=5;
ST(u32,4,(200u+r4),r6,5575657u);
r6=LD(u32,4,(0u+r2),5575664u);
r1=8198120u;
ST(u32,4,(7893380u),r2,5575671u);
{u32 t=5136736u,p=r4-4;ST(u32,4,p,5575682u,5575677u);r4=p;pc=t;goto out;}
L551402:steps+=6;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575685u);r4=p;}
r0=LD(u32,4,(120u+r6),5575686u);
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5575689u);r4=p;}
r1=r2;
{u32 t=r0,p=r4-4;ST(u32,4,p,5575695u,5575693u);r4=p;pc=t;goto out;}
L55140f:steps+=6;
r1=LD(u32,4,(7893380u),5575695u);
r2=LD(u32,4,(0u+r1),5575701u);
r0=LD(u32,4,(128u+r2),5575703u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5575709u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5575710u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5575713u,5575711u);r4=p;pc=t;goto out;}
L551421:steps+=5;
r1=LD(u32,4,(7893380u),5575713u);
r2=LD(u32,4,(0u+r1),5575719u);
r0=LD(u32,4,(132u+r2),5575721u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5575727u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5575731u,5575729u);r4=p;pc=t;goto out;}
L551433:steps+=6;
r1=LD(u32,4,(7893380u),5575731u);
r2=LD(u32,4,(0u+r1),5575737u);
r0=LD(u32,4,(80u+r2),5575739u);
ST(u8,1,(84u+r1),((r3>>0)&255u),5575742u);
ST(u8,1,(120u+r1),1u,5575745u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5575751u,5575749u);r4=p;pc=t;goto out;}
L551447:steps+=4;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5575755u);r4=p;}
r1=LD(u32,4,(7893380u),5575756u);
{u32 t=5137232u,p=r4-4;ST(u32,4,p,5575767u,5575762u);r4=p;pc=t;goto out;}
L551457:steps+=4;
r1=8198120u;
r0=(52u+r4);
ST(u32,4,(200u+r4),2u,5575776u);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,5575792u,5575787u);r4=p;pc=t;goto out;}
L551470:steps+=7;
r2=LD(u32,4,(212u+r4),5575792u);
r0=LD(u32,4,(208u+r4),5575799u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5575806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575807u);r4=p;}
{u32 x=7381400u,p=r4-4;ST(u32,4,p,x,5575808u);r4=p;}
r6=(172u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5575825u,5575820u);r4=p;pc=t;goto out;}
L551491:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(20u+r4);
ST(u8,1,(200u+r4),3u,5575834u);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,5575847u,5575842u);r4=p;pc=t;goto out;}
L5514a7:steps+=2;
r1=(52u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5575856u,5575851u);r4=p;pc=t;goto out;}
L5514b0:steps+=3;
r1=LD(u32,4,(7893380u),5575856u);
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5575869u,5575864u);r4=p;pc=t;goto out;}
L5514bd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575869u);r4=p;}
r0=r1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5575877u,5575872u);r4=p;pc=t;goto out;}
L5514c5:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575877u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5575878u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5575879u);r4=p;}
r0=(68u+r4);
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5575889u,5575884u);r4=p;pc=t;goto out;}
L5514d1:steps+=3;
r1=16777215u;
r0=(20u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,5575903u,5575898u);r4=p;pc=t;goto out;}
L5514df:steps+=2;
r1=(52u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5575912u,5575907u);r4=p;pc=t;goto out;}
L5514e8:steps+=2;
r1=8198120u;
{u32 t=5136688u,p=r4-4;ST(u32,4,p,5575922u,5575917u);r4=p;pc=t;goto out;}
L5514f2:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575922u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5575923u);r4=p;}
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5575927u);r4=p;}
r0=(64u+r4);
{u32 t=5142416u,p=r4-4;ST(u32,4,p,5575937u,5575932u);r4=p;pc=t;goto out;}
L551501:steps+=4;
r0=LD(u32,4,(7893380u),5575937u);
{u32 x=LD(u32,4,(60u+r0),5575942u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,5575942u);}
{u32 x=LD(u32,4,(184u+r4),5575946u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L551524;
L551514:steps+=3;
r2=LD(u32,4,(164u+r4),5575956u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5575963u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5575969u,5575964u);r4=p;pc=t;goto out;}
L551521:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L551524:steps+=5;
r1=(52u+r4);
ST(u32,4,(184u+r4),15u,5575976u);
ST(u32,4,(180u+r4),r3,5575987u);
ST(u8,1,(164u+r4),((r3>>0)&255u),5575994u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5576006u,5576001u);r4=p;pc=t;goto out;}
L551546:steps+=9;
r1=LD(u32,4,(192u+r4),5576006u);
ST(u32,4,(0u+X->fs),r1,5576013u);
{u32 x=LD(u32,4,r4,5576020u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5576021u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5576022u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5576023u);r4+=4;r3=x;}
r1=LD(u32,4,(172u+r4),5576024u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5576038u,5576033u);r4=p;pc=t;goto out;}
L551566:steps+=2;
{u32 x=r4,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5576044u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f551570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5576048u:goto L551570;
case 5576120u:goto L5515b8;
case 5576166u:goto L5515e6;
case 5576189u:goto L5515fd;
case 5576196u:goto L551604;
case 5576206u:goto L55160e;
case 5576209u:goto L551611;
case 5576219u:goto L55161b;
case 5576229u:goto L551625;
case 5576241u:goto L551631;
case 5576251u:goto L55163b;
case 5576273u:goto L551651;
case 5576291u:goto L551663;
case 5576295u:goto L551667;
case 5576297u:goto L551669;
case 5576322u:goto L551682;
case 5576335u:goto L55168f;
case 5576353u:goto L5516a1;
case 5576371u:goto L5516b3;
case 5576391u:goto L5516c7;
case 5576397u:goto L5516cd;
case 5576419u:goto L5516e3;
case 5576425u:goto L5516e9;
case 5576456u:goto L551708;
case 5576490u:goto L55172a;
case 5576515u:goto L551743;
case 5576629u:goto L5517b5;
case 5576651u:goto L5517cb;
case 5576660u:goto L5517d4;
case 5576673u:goto L5517e1;
case 5576681u:goto L5517e9;
case 5576693u:goto L5517f5;
case 5576707u:goto L551803;
case 5576716u:goto L55180c;
case 5576726u:goto L551816;
case 5576741u:goto L551825;
case 5576760u:goto L551838;
case 5576773u:goto L551845;
case 5576776u:goto L551848;
case 5576810u:goto L55186a;
case 5576842u:goto L55188a;
default:goto out_flags;}
L551570:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5576048u);r4=p;}
{u32 x=7122575u,p=r4-4;ST(u32,4,p,x,5576050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5576055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576061u);r4=p;}
{u32 x=r4,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5576068u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(172u+r4),r0,5576075u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5576082u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5576083u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5576084u);r4=p;}
r0=LD(u32,4,(7721152u),5576085u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576092u);r4=p;}
r0=(192u+r4);
ST(u32,4,(0u+X->fs),r0,5576100u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(8198116u),5576111u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551625;
L5515b8:steps+=9;
{u32 x=LD(u32,4,(8198116u),5576120u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198116u),z,5576120u);}
ST(u32,4,(200u+r4),r3,5576127u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5576134u);r4=p;}
{u32 x=7372772u,p=r4-4;ST(u32,4,p,x,5576136u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5576145u);
ST(u32,4,(52u+r4),r3,5576153u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5576157u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5576166u,5576161u);r4=p;pc=t;goto out;}
L5515e6:steps+=7;
r0=LD(u32,4,(7893360u),5576166u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5576171u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5576172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576174u);r4=p;}
r2=(36u+r4);
r0=8198084u;
{u32 t=5220064u,p=r4-4;ST(u32,4,p,5576189u,5576184u);r4=p;pc=t;goto out;}
L5515fd:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5576189u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L551611;
L551604:steps+=3;
r1=LD(u32,4,(28u+r4),5576196u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5576200u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5576206u,5576201u);r4=p;pc=t;goto out;}
L55160e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L551611:steps+=2;
{u32 x=7226944u,p=r4-4;ST(u32,4,p,x,5576209u);r4=p;}
{u32 t=6898043u,p=r4-4;ST(u32,4,p,5576219u,5576214u);r4=p;pc=t;goto out;}
L55161b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(200u+r4),r6,5576222u);
L551625:steps+=2;
{u32 x=LD(u32,4,(7893388u),5576229u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5516c7;
L551631:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5576241u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5576251u,5576246u);r4=p;pc=t;goto out;}
L55163b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5576254u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),1u,5576260u);
if(zf)goto L551667;
L551651:steps+=4;
r2=LD(u32,4,(7893360u),5576273u);
r7=LD(u32,4,(876u+r2),5576279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576285u);r4=p;}
{u32 t=5026048u,p=r4-4;ST(u32,4,p,5576291u,5576286u);r4=p;pc=t;goto out;}
L551663:steps+=2;
r2=r0;
goto L551669;
L551667:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L551669:steps+=5;
ST(u32,4,(200u+r4),r6,5576297u);
r6=LD(u32,4,(0u+r2),5576304u);
r1=8198084u;
ST(u32,4,(7893388u),r2,5576311u);
{u32 t=5136736u,p=r4-4;ST(u32,4,p,5576322u,5576317u);r4=p;pc=t;goto out;}
L551682:steps+=6;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576325u);r4=p;}
r0=LD(u32,4,(120u+r6),5576326u);
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5576329u);r4=p;}
r1=r2;
{u32 t=r0,p=r4-4;ST(u32,4,p,5576335u,5576333u);r4=p;pc=t;goto out;}
L55168f:steps+=6;
r1=LD(u32,4,(7893388u),5576335u);
r2=LD(u32,4,(0u+r1),5576341u);
r0=LD(u32,4,(128u+r2),5576343u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5576349u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5576350u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5576353u,5576351u);r4=p;pc=t;goto out;}
L5516a1:steps+=5;
r1=LD(u32,4,(7893388u),5576353u);
r2=LD(u32,4,(0u+r1),5576359u);
r0=LD(u32,4,(132u+r2),5576361u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5576367u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5576371u,5576369u);r4=p;pc=t;goto out;}
L5516b3:steps+=6;
r1=LD(u32,4,(7893388u),5576371u);
r2=LD(u32,4,(0u+r1),5576377u);
r0=LD(u32,4,(80u+r2),5576379u);
ST(u8,1,(84u+r1),((r3>>0)&255u),5576382u);
ST(u8,1,(120u+r1),1u,5576385u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5576391u,5576389u);r4=p;pc=t;goto out;}
L5516c7:steps+=1;
{u32 t=LD(u32,4,(7229568u),5576391u),p=r4-4;ST(u32,4,p,5576397u,5576391u);r4=p;pc=t;goto out;}
L5516cd:steps+=7;
r2=r0;
r1=r2;
{u32 x=r1,y=(LD(u32,4,(8128116u),5576401u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5576409u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5576413u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5576413u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5516e9;
L5516e3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5576419u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5576419u;}LOAD_REGS;LOAD_FLAGS;
L5516e9:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5576425u;if(X->exec(X->cpu,3,70239902587824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5576425u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(7893360u),5576431u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5576437u;if(X->exec(X->cpu,10,66391604462736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5576437u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5576443u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5576443u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5576445u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5576445u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55186a;
L551708:steps+=7;
r6=LD(u32,4,(1388u+r1),5576456u);
{u32 x=r6,y=(LD(u32,4,(1156u+r1),5576462u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(7893388u),5576468u);
ST(u32,4,(8128116u),r2,5576474u);
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5576484u);r4=p;}
{u32 t=5137232u,p=r4-4;ST(u32,4,p,5576490u,5576485u);r4=p;pc=t;goto out;}
L55172a:steps+=4;
r1=8198084u;
r0=(52u+r4);
ST(u32,4,(200u+r4),2u,5576499u);
{u32 t=5137840u,p=r4-4;ST(u32,4,p,5576515u,5576510u);r4=p;pc=t;goto out;}
L551743:steps+=40;
r0=LD(u32,4,(7893360u),5576515u);
r1=LD(u32,4,(1108u+r0),5576520u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=274877907u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5576534u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5576534u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5576551u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5576551u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r1;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(u32)((i32)r0>>31);
r7=60u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5576586u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5576586u;}LOAD_REGS;LOAD_FLAGS;
r0=2443359173u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5576593u);r4=p;}
r6=(164u+r4);
r7=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5576603u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5576603u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(11u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5576617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576618u);r4=p;}
{u32 x=7384248u,p=r4-4;ST(u32,4,p,x,5576619u);r4=p;}
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5576629u,5576624u);r4=p;pc=t;goto out;}
L5517b5:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
ST(u8,1,(200u+r4),3u,5576638u);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,5576651u,5576646u);r4=p;pc=t;goto out;}
L5517cb:steps+=2;
r1=(52u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5576660u,5576655u);r4=p;pc=t;goto out;}
L5517d4:steps+=3;
r1=LD(u32,4,(7893388u),5576660u);
r0=r1;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5576673u,5576668u);r4=p;pc=t;goto out;}
L5517e1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576673u);r4=p;}
r0=r1;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5576681u,5576676u);r4=p;pc=t;goto out;}
L5517e9:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576681u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5576682u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5576683u);r4=p;}
r0=(68u+r4);
{u32 t=5138144u,p=r4-4;ST(u32,4,p,5576693u,5576688u);r4=p;pc=t;goto out;}
L5517f5:steps+=3;
r1=16777215u;
r0=(24u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,5576707u,5576702u);r4=p;pc=t;goto out;}
L551803:steps+=2;
r1=(52u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,5576716u,5576711u);r4=p;pc=t;goto out;}
L55180c:steps+=2;
r1=8198084u;
{u32 t=5136688u,p=r4-4;ST(u32,4,p,5576726u,5576721u);r4=p;pc=t;goto out;}
L551816:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576726u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5576727u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576731u);r4=p;}
r0=(64u+r4);
{u32 t=5142416u,p=r4-4;ST(u32,4,p,5576741u,5576736u);r4=p;pc=t;goto out;}
L551825:steps+=4;
r0=LD(u32,4,(7893388u),5576741u);
{u32 x=LD(u32,4,(60u+r0),5576746u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,5576746u);}
{u32 x=LD(u32,4,(184u+r4),5576750u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L551848;
L551838:steps+=3;
r1=LD(u32,4,(164u+r4),5576760u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5576767u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5576773u,5576768u);r4=p;pc=t;goto out;}
L551845:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L551848:steps+=5;
r1=(52u+r4);
ST(u32,4,(184u+r4),15u,5576780u);
ST(u32,4,(180u+r4),r3,5576791u);
ST(u8,1,(164u+r4),((r3>>0)&255u),5576798u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5576810u,5576805u);r4=p;pc=t;goto out;}
L55186a:steps+=9;
r1=LD(u32,4,(192u+r4),5576810u);
ST(u32,4,(0u+X->fs),r1,5576817u);
{u32 x=LD(u32,4,r4,5576824u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5576825u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5576826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5576827u);r4+=4;r3=x;}
r1=LD(u32,4,(172u+r4),5576828u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5576842u,5576837u);r4=p;pc=t;goto out;}
L55188a:steps+=2;
{u32 x=r4,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5576848u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5518a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5576864u:goto L5518a0;
case 5576885u:goto L5518b5;
case 5576893u:goto L5518bd;
case 5576907u:goto L5518cb;
case 5576928u:goto L5518e0;
case 5576949u:goto L5518f5;
case 5576960u:goto L551900;
case 5576976u:goto L551910;
case 5576985u:goto L551919;
case 5577004u:goto L55192c;
case 5577010u:goto L551932;
case 5577019u:goto L55193b;
case 5577034u:goto L55194a;
case 5577038u:goto L55194e;
case 5577046u:goto L551956;
case 5577052u:goto L55195c;
case 5577064u:goto L551968;
case 5577072u:goto L551970;
case 5577092u:goto L551984;
case 5577107u:goto L551993;
case 5577111u:goto L551997;
case 5577117u:goto L55199d;
case 5577125u:goto L5519a5;
case 5577150u:goto L5519be;
case 5577157u:goto L5519c5;
case 5577165u:goto L5519cd;
case 5577172u:goto L5519d4;
default:goto out_flags;}
L5518a0:steps+=8;
r1=LD(u32,4,(7893360u),5576864u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5576873u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5576874u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5576877u);r4=p;}
r0=r1;
{u32 t=5546320u,p=r4-4;ST(u32,4,p,5576885u,5576880u);r4=p;pc=t;goto out;}
L5518b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5519d4;
L5518bd:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(836u+r1),5576895u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5519d4;
L5518cb:steps+=5;
r7=LD(u32,4,(7230404u),5576907u);
r0=r6;
{u32 x=r0,y=(LD(u32,4,(8128120u),5576915u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(10000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L551932;
L5518e0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5576928u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5576933u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5576934u);r4=p;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5576935u);r4=p;}
ST(u32,4,(8128120u),r6,5576937u);
ST(u32,4,(28u+r4),r3,5576943u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5576949u,5576947u);r4=p;pc=t;goto out;}
L5518f5:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5576949u);r4=p;}
{u32 x=7758392u,p=r4-4;ST(u32,4,p,x,5576950u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5576955u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5576956u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5576960u,5576958u);r4=p;pc=t;goto out;}
L551900:steps+=5;
r0=LD(u32,4,(12u+r4),5576960u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5576970u);
if(!(sf^of))goto L551919;
L551910:steps+=2;
r0=1u;
ST(u32,4,(12u+r4),r0,5576981u);
L551919:steps+=4;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(7758392u),5576991u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7758388u),r0,5576997u);
if(!zf)goto L551932;
L55192c:steps+=1;
ST(u8,1,(7893347u),((r3>>0)&255u),5577004u);
L551932:steps+=3;
r0=LD(u32,4,(7893376u),5577010u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551968;
L55193b:steps+=4;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5577023u);r4=p;}
ST(u32,4,(20u+r4),8u,5577024u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5577034u,5577032u);r4=p;pc=t;goto out;}
L55194a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551968;
L55194e:steps+=3;
r0=LD(u32,4,(20u+r4),5577038u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55195c;
L551956:steps+=2;
r0=r6;
ST(u32,4,(20u+r4),r0,5577048u);
L55195c:steps+=2;
r1=LD(u32,4,(7893360u),5577052u);
ST(u32,4,(1144u+r1),r0,5577058u);
L551968:steps+=2;
{u32 x=LD(u32,4,(7758392u),5577064u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5519d4;
L551970:steps+=4;
r2=LD(u32,4,(7893360u),5577072u);
{u32 x=r6,y=(LD(u32,4,(1144u+r2),5577078u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(7893347u),5577084u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5519c5;
L551984:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5577092u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5577097u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5577098u);r4=p;}
{u32 x=114u,p=r4-4;ST(u32,4,p,x,5577099u);r4=p;}
ST(u32,4,(28u+r4),r3,5577101u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5577107u,5577105u);r4=p;pc=t;goto out;}
L551993:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55199d;
L551997:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5577111u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5519d4;
L55199d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(7758388u),5577117u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5519d4;
L5519a5:steps+=6;
r1=LD(u32,4,(7893360u),5577125u);
r1=LD(u32,4,(800u+r1),5577131u);
r2=LD(u32,4,(0u+r1),5577137u);
r0=LD(u32,4,(40u+r2),5577139u);
ST(u8,1,(7893347u),((r3>>0)&255u),5577142u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5577150u,5577148u);r4=p;pc=t;goto out;}
L5519be:steps+=5;
{u32 x=LD(u32,4,r4,5577150u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5577151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5577152u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5577156u);r4+=4;goto out;}
L5519c5:steps+=2;
{u32 x=r6,y=(LD(u32,4,(7758388u),5577157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5519d4;
L5519cd:steps+=1;
ST(u8,1,(7893347u),1u,5577165u);
L5519d4:steps+=5;
{u32 x=LD(u32,4,r4,5577172u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5577173u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5577174u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5577178u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5519e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577184u:goto L5519e0;
case 5577242u:goto L551a1a;
case 5577260u:goto L551a2c;
case 5577271u:goto L551a37;
case 5577291u:goto L551a4b;
case 5577319u:goto L551a67;
case 5577327u:goto L551a6f;
case 5577337u:goto L551a79;
case 5577342u:goto L551a7e;
case 5577352u:goto L551a88;
case 5577371u:goto L551a9b;
case 5577376u:goto L551aa0;
case 5577381u:goto L551aa5;
case 5577389u:goto L551aad;
case 5577394u:goto L551ab2;
case 5577402u:goto L551aba;
case 5577417u:goto L551ac9;
case 5577430u:goto L551ad6;
case 5577442u:goto L551ae2;
case 5577461u:goto L551af5;
case 5577471u:goto L551aff;
case 5577487u:goto L551b0f;
case 5577499u:goto L551b1b;
case 5577513u:goto L551b29;
case 5577528u:goto L551b38;
case 5577565u:goto L551b5d;
case 5577576u:goto L551b68;
case 5577588u:goto L551b74;
case 5577609u:goto L551b89;
case 5577628u:goto L551b9c;
case 5577649u:goto L551bb1;
case 5577658u:goto L551bba;
case 5577668u:goto L551bc4;
case 5577689u:goto L551bd9;
case 5577702u:goto L551be6;
case 5577723u:goto L551bfb;
case 5577740u:goto L551c0c;
case 5577742u:goto L551c0e;
case 5577750u:goto L551c16;
case 5577758u:goto L551c1e;
case 5577766u:goto L551c26;
case 5577768u:goto L551c28;
case 5577794u:goto L551c42;
case 5577805u:goto L551c4d;
case 5577807u:goto L551c4f;
case 5577809u:goto L551c51;
case 5577830u:goto L551c66;
case 5577835u:goto L551c6b;
case 5577841u:goto L551c71;
case 5577859u:goto L551c83;
case 5577867u:goto L551c8b;
case 5577876u:goto L551c94;
case 5577881u:goto L551c99;
case 5577902u:goto L551cae;
case 5577908u:goto L551cb4;
case 5577927u:goto L551cc7;
default:goto out_flags;}
L5519e0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5577184u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5577190u);r4=p;}
{u32 x=7131005u,p=r4-4;ST(u32,4,p,x,5577192u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5577197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5577203u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5577207u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5577208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5577209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5577210u);r4=p;}
r0=LD(u32,4,(7721152u),5577211u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5577218u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5577226u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5577236u);r4=p;}
{u32 t=5422464u,p=r4-4;ST(u32,4,p,5577242u,5577237u);r4=p;pc=t;goto out;}
L551a1a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(136u+r4),r3,5577245u);
{u32 x=LD(u8,1,(7893384u),5577252u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551a67;
L551a2c:steps+=4;
r0=LD(u32,4,(0u+r6),5577260u);
r2=LD(u32,4,(368u+r0),5577262u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5577268u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5577271u,5577269u);r4=p;pc=t;goto out;}
L551a37:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5577271u);r4=p;}
ST(u8,1,(1114u+r6),((r3>>0)&255u),5577273u);
ST(u8,1,(1113u+r6),1u,5577279u);
{u32 t=5422464u,p=r4-4;ST(u32,4,p,5577291u,5577286u);r4=p;pc=t;goto out;}
L551a4b:steps+=12;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(128u+r4),5577296u);
ST(u32,4,(0u+X->fs),r1,5577303u);
{u32 x=LD(u32,4,r4,5577310u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5577311u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5577312u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5577313u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5577314u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5577317u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5577318u);r4+=4;goto out;}
L551a67:steps+=2;
{u32 x=LD(u8,1,(1260u+r6),5577319u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551ab2;
L551a6f:steps+=3;
r0=LD(u32,4,(1264u+r6),5577327u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L551aa0;
L551a79:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L551aa5;
L551a7e:steps+=3;
r0=LD(u32,4,(800u+r6),5577342u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551aa5;
L551a88:steps+=5;
r1=LD(u32,4,(228u+r0),5577352u);
r2=LD(u32,4,(224u+r0),5577358u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5577364u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5577365u);r4=p;}
{u32 t=5575408u,p=r4-4;ST(u32,4,p,5577371u,5577366u);r4=p;pc=t;goto out;}
L551a9b:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L551aa5;
L551aa0:steps+=1;
{u32 t=5574352u,p=r4-4;ST(u32,4,p,5577381u,5577376u);r4=p;pc=t;goto out;}
L551aa5:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5577381u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551ab2;
L551aad:steps+=1;
{u32 t=5576048u,p=r4-4;ST(u32,4,p,5577394u,5577389u);r4=p;pc=t;goto out;}
L551ab2:steps+=2;
r7=LD(u32,4,(7230644u),5577394u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5577402u,5577400u);r4=p;pc=t;goto out;}
L551aba:steps+=4;
r5=r0;
{u32 x=r0,y=(LD(u32,4,(8128124u),5577404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L551ad6;
L551ac9:steps+=3;
r0=r5;
ST(u32,4,(8128124u),r5,5577419u);
{u32 t=5576864u,p=r4-4;ST(u32,4,p,5577430u,5577425u);r4=p;pc=t;goto out;}
L551ad6:steps+=2;
{u32 x=LD(u8,1,(7893347u),5577430u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5577271u;goto out_flags;}goto L551a37;}
L551ae2:steps+=4;
r1=LD(u32,4,(800u+r6),5577442u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5577448u);r4=p;}
ST(u8,1,(1112u+r6),1u,5577449u);
{u32 t=5260320u,p=r4-4;ST(u32,4,p,5577461u,5577456u);r4=p;pc=t;goto out;}
L551af5:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1112u+r6),((r3>>0)&255u),5577463u);
if(!zf)goto L551b1b;
L551aff:steps+=4;
r2=r5;
{u32 x=r2,y=(LD(u32,4,(1188u+r6),5577473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L551b1b;
L551b0f:steps+=2;
{u32 x=LD(u8,1,(1281u+r6),5577487u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5577271u;goto out_flags;}goto L551a37;}
L551b1b:steps+=3;
r0=r5;
{u32 x=r0,y=(LD(u32,4,(1192u+r6),5577501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(sf){if(steps>=X->end){pc=5577271u;goto out_flags;}goto L551a37;}
L551b29:steps+=3;
{u32 x=LD(u32,4,(1152u+r6),5577513u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1152u+r6),z,5577513u);}
ST(u8,1,(1113u+r6),((r3>>0)&255u),5577520u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5577528u,5577526u);r4=p;pc=t;goto out;}
L551b38:steps+=8;
{u32 x=LD(u32,4,(1256u+r6),5577528u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1256u+r6),z,5577528u);}
r1=r0;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(1252u+r6),5577539u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1252u+r6),z,5577539u);}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(1236u+r6),5577547u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1236u+r6),z,5577547u);}
{u32 x=LD(u8,1,(1260u+r6),5577553u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551c0e;
L551b5d:steps+=2;
r0=LD(u32,4,(876u+r6),5577565u);
{u32 t=4983696u,p=r4-4;ST(u32,4,p,5577576u,5577571u);r4=p;pc=t;goto out;}
L551b68:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5577580u);r4=p;}
r1=r0;
{u32 t=5137232u,p=r4-4;ST(u32,4,p,5577588u,5577583u);r4=p;pc=t;goto out;}
L551b74:steps+=4;
ST(u8,1,(136u+r4),1u,5577588u);
r3=LD(u32,4,(7893380u),5577596u);
r0=r3;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5577609u,5577604u);r4=p;pc=t;goto out;}
L551b89:steps+=6;
r1=LD(u32,4,(196u+r6),5577609u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5577620u);r4=p;}
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5577628u,5577623u);r4=p;pc=t;goto out;}
L551b9c:steps+=6;
r2=LD(u32,4,(192u+r6),5577628u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5577639u);r4=p;}
r0=(28u+r4);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,5577649u,5577644u);r4=p;pc=t;goto out;}
L551bb1:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5577649u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551bfb;
L551bba:steps+=2;
r0=LD(u32,4,(7893380u),5577658u);
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5577668u,5577663u);r4=p;pc=t;goto out;}
L551bc4:steps+=5;
r1=LD(u32,4,(196u+r6),5577668u);
r3=LD(u32,4,(7893388u),5577674u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,5577689u,5577684u);r4=p;pc=t;goto out;}
L551bd9:steps+=5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5577694u);r4=p;}
r0=r3;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,5577702u,5577697u);r4=p;pc=t;goto out;}
L551be6:steps+=6;
r2=LD(u32,4,(192u+r6),5577702u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5577713u);r4=p;}
r0=(28u+r4);
{u32 t=5142464u,p=r4-4;ST(u32,4,p,5577723u,5577718u);r4=p;pc=t;goto out;}
L551bfb:steps+=3;
r1=(20u+r4);
ST(u8,1,(136u+r4),0u,5577727u);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,5577740u,5577735u);r4=p;pc=t;goto out;}
L551c0c:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L551c0e:steps+=2;
{u32 x=LD(u8,1,(1480u+r6),5577742u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551c4f;
L551c16:steps+=2;
{u32 x=LD(u8,1,(836u+r6),5577750u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551c4f;
L551c1e:steps+=2;
{u32 x=LD(u8,1,(1481u+r6),5577758u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551c4f;
L551c26:steps+=1;
{u32 t=r7,p=r4-4;ST(u32,4,p,5577768u,5577766u);r4=p;pc=t;goto out;}
L551c28:steps+=7;
r2=LD(u32,4,(1188u+r6),5577768u);
r1=LD(u32,4,(876u+r6),5577774u);
r1=LD(u32,4,(200u+r1),5577780u);
r3=r0;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L551c4d;
L551c42:steps+=4;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5577798u);r4=p;}
{u32 t=LD(u32,4,(7229816u),5577799u),p=r4-4;ST(u32,4,p,5577805u,5577799u);r4=p;pc=t;goto out;}
L551c4d:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L551c4f:steps+=1;
{u32 t=r7,p=r4-4;ST(u32,4,p,5577809u,5577807u);r4=p;pc=t;goto out;}
L551c51:steps+=7;
r2=LD(u32,4,(0u+r6),5577809u);
r7=r0;
r0=LD(u32,4,(368u+r2),5577813u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5577819u);r4=p;}
r1=r6;
ST(u32,4,(1188u+r6),r7,5577822u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5577830u,5577828u);r4=p;pc=t;goto out;}
L551c66:steps+=1;
{u32 t=5598608u,p=r4-4;ST(u32,4,p,5577835u,5577830u);r4=p;pc=t;goto out;}
L551c6b:steps+=1;
{u32 t=LD(u32,4,(7230644u),5577835u),p=r4-4;ST(u32,4,p,5577841u,5577835u);r4=p;pc=t;goto out;}
L551c71:steps+=5;
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(1273u+r6),5577845u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1268u+r6),r1,5577851u);
if(zf)goto L551cae;
L551c83:steps+=2;
{u32 x=LD(u8,1,(1274u+r6),5577859u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551cae;
L551c8b:steps+=4;
r1=r0;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L551c99;
L551c94:steps+=1;
r1=15u;
L551c99:steps+=6;
{u32 x=r1,y=(35u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(1192u+r6),5577884u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1192u+r6),z,5577884u);}
r1=LD(u32,4,(1192u+r6),5577890u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(sf)goto L551cb4;
L551cae:steps+=1;
ST(u32,4,(1192u+r6),r0,5577902u);
L551cb4:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5577908u);r4=p;}
ST(u8,1,(1114u+r6),((r3>>0)&255u),5577910u);
ST(u8,1,(1281u+r6),((r3>>0)&255u),5577916u);
{u32 t=5422464u,p=r4-4;ST(u32,4,p,5577927u,5577922u);r4=p;pc=t;goto out;}
L551cc7:steps+=12;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(128u+r4),5577932u);
ST(u32,4,(0u+X->fs),r1,5577939u);
{u32 x=LD(u32,4,r4,5577946u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5577947u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5577948u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5577949u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5577950u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5577953u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5577954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f551cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577968u:goto L551cf0;
case 5578053u:goto L551d45;
case 5578058u:goto L551d4a;
case 5578073u:goto L551d59;
case 5578095u:goto L551d6f;
case 5578117u:goto L551d85;
case 5578127u:goto L551d8f;
case 5578130u:goto L551d92;
case 5578155u:goto L551dab;
case 5578169u:goto L551db9;
case 5578178u:goto L551dc2;
case 5578188u:goto L551dcc;
case 5578191u:goto L551dcf;
case 5578201u:goto L551dd9;
case 5578205u:goto L551ddd;
case 5578212u:goto L551de4;
case 5578221u:goto L551ded;
case 5578230u:goto L551df6;
case 5578235u:goto L551dfb;
case 5578238u:goto L551dfe;
case 5578244u:goto L551e04;
case 5578255u:goto L551e0f;
case 5578271u:goto L551e1f;
case 5578277u:goto L551e25;
case 5578285u:goto L551e2d;
case 5578291u:goto L551e33;
case 5578301u:goto L551e3d;
case 5578304u:goto L551e40;
case 5578337u:goto L551e61;
default:goto out_flags;}
L551cf0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5577968u);r4=p;}
{u32 x=7110737u,p=r4-4;ST(u32,4,p,x,5577970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5577975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5577981u);r4=p;}
{u32 x=r4,y=(604u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5577988u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(600u+r4),r0,5577995u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5578002u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5578003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5578004u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5578005u);r4=p;}
r0=LD(u32,4,(7721152u),5578006u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578013u);r4=p;}
r0=(624u+r4);
ST(u32,4,(0u+X->fs),r0,5578021u);
r0=LD(u32,4,(640u+r4),5578027u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(7758396u),5578036u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5578042u);
r5=7378372u;
if(!zf)goto L551d4a;
L551d45:steps+=1;
r5=7384340u;
L551d4a:steps+=3;
r6=(24u+r4);
ST(u8,1,(7758396u),((r3>>0)&255u),5578062u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,5578073u,5578068u);r4=p;pc=t;goto out;}
L551d59:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578073u);r4=p;}
r7=7384344u;
r6=(84u+r4);
ST(u32,4,(636u+r4),r3,5578083u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5578095u,5578090u);r4=p;pc=t;goto out;}
L551d6f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
ST(u8,1,(632u+r4),2u,5578103u);
{u32 x=LD(u32,4,(48u+r4),5578111u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L551d92;
L551d85:steps+=3;
r1=LD(u32,4,(28u+r4),5578117u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5578121u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5578127u,5578122u);r4=p;pc=t;goto out;}
L551d8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L551d92:steps+=5;
r6=(52u+r4);
ST(u32,4,(48u+r4),15u,5578134u);
ST(u32,4,(44u+r4),r3,5578142u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5578146u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,5578155u,5578150u);r4=p;pc=t;goto out;}
L551dab:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578155u);r4=p;}
ST(u8,1,(636u+r4),3u,5578156u);
{u32 t=5451360u,p=r4-4;ST(u32,4,p,5578169u,5578164u);r4=p;pc=t;goto out;}
L551db9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(76u+r4),5578172u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L551dcf;
L551dc2:steps+=3;
r2=LD(u32,4,(56u+r4),5578178u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5578182u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5578188u,5578183u);r4=p;pc=t;goto out;}
L551dcc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L551dcf:steps+=3;
{u32 x=LD(u32,4,(104u+r4),5578191u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(84u+r4),5578195u);
if(!cf)goto L551ddd;
L551dd9:steps+=1;
r0=(84u+r4);
L551ddd:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5578205u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578206u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5578212u,5578207u);r4=p;pc=t;goto out;}
L551de4:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551e2d;
L551ded:steps+=3;
r0=LD(u32,4,(20u+r4),5578221u);
{u32 x=LD(u32,4,(24u+r0),5578225u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L551dfb;
L551df6:steps+=2;
r7=LD(u32,4,(4u+r0),5578230u);
goto L551dfe;
L551dfb:steps+=1;
r7=(4u+r0);
L551dfe:steps+=1;
{u32 t=LD(u32,4,(7229568u),5578238u),p=r4-4;ST(u32,4,p,5578244u,5578238u);r4=p;pc=t;goto out;}
L551e04:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578244u);r4=p;}
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578249u);r4=p;}
{u32 t=6917495u,p=r4-4;ST(u32,4,p,5578255u,5578250u);r4=p;pc=t;goto out;}
L551e0f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578258u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5578259u);r4=p;}
{u32 x=7384360u,p=r4-4;ST(u32,4,p,x,5578260u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5578265u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,5578271u,5578266u);r4=p;pc=t;goto out;}
L551e1f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5578271u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5578277u,5578272u);r4=p;pc=t;goto out;}
L551e25:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
L551e2d:steps+=2;
{u32 x=LD(u32,4,(104u+r4),5578285u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L551e40;
L551e33:steps+=3;
r1=LD(u32,4,(84u+r4),5578291u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5578295u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5578301u,5578296u);r4=p;pc=t;goto out;}
L551e3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L551e40:steps+=10;
r1=LD(u32,4,(624u+r4),5578304u);
ST(u32,4,(0u+X->fs),r1,5578311u);
{u32 x=LD(u32,4,r4,5578318u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5578319u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5578320u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5578321u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5578322u);r4+=4;r3=x;}
r1=LD(u32,4,(600u+r4),5578323u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5578337u,5578332u);r4=p;pc=t;goto out;}
L551e61:steps+=2;
{u32 x=r4,y=(616u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5578343u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f551e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5578352u:goto L551e70;
case 5578364u:goto L551e7c;
case 5578374u:goto L551e86;
case 5578380u:goto L551e8c;
case 5578391u:goto L551e97;
case 5578398u:goto L551e9e;
default:goto out_flags;}
L551e70:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5578352u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(836u+r6),5578355u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551e9e;
L551e7c:steps+=3;
r0=LD(u32,4,(876u+r6),5578364u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551e9e;
L551e86:steps+=2;
{u32 x=LD(u32,4,(88u+r0),5578374u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551e9e;
L551e8c:steps+=5;
r0=LD(u32,4,(88u+r0),5578380u);
r1=LD(u32,4,(0u+r0),5578383u);
r2=LD(u32,4,(40u+r1),5578385u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578388u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5578391u,5578389u);r4=p;pc=t;goto out;}
L551e97:steps+=1;
ST(u8,1,(872u+r6),1u,5578391u);
L551e9e:steps+=2;
{u32 x=LD(u32,4,r4,5578398u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5578399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f551ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5578400u:goto L551ea0;
case 5578412u:goto L551eac;
case 5578419u:goto L551eb3;
case 5578426u:goto L551eba;
case 5578433u:goto L551ec1;
case 5578448u:goto L551ed0;
case 5578456u:goto L551ed8;
case 5578464u:goto L551ee0;
default:goto out_flags;}
L551ea0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5578400u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(836u+r6),5578403u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551eb3;
L551eac:steps+=1;
ST(u8,1,(872u+r6),0u,5578412u);
L551eb3:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5578419u);r4=p;}
{u32 t=5546272u,p=r4-4;ST(u32,4,p,5578426u,5578421u);r4=p;pc=t;goto out;}
L551eba:steps+=2;
r1=r6;
{u32 t=5586912u,p=r4-4;ST(u32,4,p,5578433u,5578428u);r4=p;pc=t;goto out;}
L551ec1:steps+=3;
r6=LD(u32,4,(800u+r6),5578433u);
{u32 x=LD(u32,4,(232u+r6),5578439u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551ee0;
L551ed0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5578448u);r4=p;}
r7=r6;
{u32 t=5258368u,p=r4-4;ST(u32,4,p,5578456u,5578451u);r4=p;pc=t;goto out;}
L551ed8:steps+=3;
{u32 x=LD(u32,4,r4,5578456u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5578457u);r4+=4;r6=x;}
{pc=LD(u32,4,(7230516u),5578458u);if(steps>=X->end)goto out_flags;goto dispatch;}
L551ee0:steps+=2;
{u32 x=LD(u32,4,r4,5578464u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5578465u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f551ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5578480u:goto L551ef0;
case 5578490u:goto L551efa;
case 5578496u:goto L551f00;
case 5578511u:goto L551f0f;
case 5578520u:goto L551f18;
case 5578525u:goto L551f1d;
case 5578539u:goto L551f2b;
case 5578544u:goto L551f30;
case 5578547u:goto L551f33;
case 5578556u:goto L551f3c;
case 5578561u:goto L551f41;
case 5578564u:goto L551f44;
case 5578585u:goto L551f59;
case 5578596u:goto L551f64;
default:goto out_flags;}
L551ef0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5578480u);r4=p;}
r6=r1;
r0=r6;
{u32 t=5546320u,p=r4-4;ST(u32,4,p,5578490u,5578485u);r4=p;pc=t;goto out;}
L551efa:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),5578492u);
if(zf)goto L551f18;
L551f00:steps+=5;
r1=LD(u32,4,(8u+r4),5578496u);
r2=LD(u32,4,(132u+r0),5578500u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5578506u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5578511u,5578509u);r4=p;pc=t;goto out;}
L551f0f:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,5578516u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5578517u);r4+=16;goto out;}
L551f18:steps+=2;
r2=LD(u32,4,(108u+r0),5578520u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5578525u,5578523u);r4=p;pc=t;goto out;}
L551f1d:steps+=4;
r0=LD(u32,4,(12u+r4),5578525u);
r2=16u;
{u32 x=LD(u32,4,(24u+r0),5578534u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L551f30;
L551f2b:steps+=2;
r1=LD(u32,4,(4u+r0),5578539u);
goto L551f33;
L551f30:steps+=1;
r1=(4u+r0);
L551f33:steps+=3;
r0=LD(u32,4,(8u+r4),5578547u);
{u32 x=LD(u32,4,(24u+r0),5578551u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L551f41;
L551f3c:steps+=2;
r0=LD(u32,4,(4u+r0),5578556u);
goto L551f44;
L551f41:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L551f44:steps+=8;
r2=LD(u32,4,(16u+r4),5578564u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5578568u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5578569u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5578570u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578571u);r4=p;}
r0=LD(u32,4,(848u+r6),5578572u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578578u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5578579u),p=r4-4;ST(u32,4,p,5578585u,5578579u);r4=p;pc=t;goto out;}
L551f59:steps+=5;
r2=LD(u32,4,(0u+r6),5578585u);
r7=r0;
r0=LD(u32,4,(112u+r2),5578589u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5578596u,5578594u);r4=p;pc=t;goto out;}
L551f64:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,5578598u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5578599u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5578600u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f551f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5578608u:goto L551f70;
case 5578655u:goto L551f9f;
case 5578659u:goto L551fa3;
case 5578672u:goto L551fb0;
case 5578693u:goto L551fc5;
case 5578700u:goto L551fcc;
case 5578710u:goto L551fd6;
case 5578713u:goto L551fd9;
case 5578739u:goto L551ff3;
case 5578746u:goto L551ffa;
case 5578760u:goto L552008;
case 5578765u:goto L55200d;
case 5578768u:goto L552010;
case 5578777u:goto L552019;
case 5578782u:goto L55201e;
case 5578785u:goto L552021;
case 5578805u:goto L552035;
case 5578816u:goto L552040;
default:goto out_flags;}
L551f70:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5578608u);r4=p;}
{u32 x=7090424u,p=r4-4;ST(u32,4,p,x,5578610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5578615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578621u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5578625u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5578626u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5578627u);r4=p;}
r0=LD(u32,4,(7721152u),5578628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578635u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5578640u);
r6=r1;
r0=r6;
{u32 t=5546320u,p=r4-4;ST(u32,4,p,5578655u,5578650u);r4=p;pc=t;goto out;}
L551f9f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551ff3;
L551fa3:steps+=3;
r3=LD(u32,4,(60u+r4),5578659u);
r7=(16u+r4);
{u32 t=5447856u,p=r4-4;ST(u32,4,p,5578672u,5578667u);r4=p;pc=t;goto out;}
L551fb0:steps+=6;
ST(u32,4,(52u+r4),0u,5578672u);
r2=LD(u32,4,(0u+r6),5578680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578682u);r4=p;}
r0=LD(u32,4,(132u+r2),5578683u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5578693u,5578691u);r4=p;pc=t;goto out;}
L551fc5:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5578693u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L551fd9;
L551fcc:steps+=3;
r1=LD(u32,4,(20u+r4),5578700u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5578704u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5578710u,5578705u);r4=p;pc=t;goto out;}
L551fd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L551fd9:steps+=9;
r0=1u;
r1=LD(u32,4,(44u+r4),5578718u);
ST(u32,4,(0u+X->fs),r1,5578722u);
{u32 x=LD(u32,4,r4,5578729u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5578730u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5578731u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5578732u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5578736u);r4+=16;goto out;}
L551ff3:steps+=3;
r2=LD(u32,4,(0u+r6),5578739u);
r0=LD(u32,4,(108u+r2),5578741u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5578746u,5578744u);r4=p;pc=t;goto out;}
L551ffa:steps+=4;
r0=LD(u32,4,(64u+r4),5578746u);
r2=8u;
{u32 x=LD(u32,4,(24u+r0),5578755u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55200d;
L552008:steps+=2;
r1=LD(u32,4,(4u+r0),5578760u);
goto L552010;
L55200d:steps+=1;
r1=(4u+r0);
L552010:steps+=3;
r0=LD(u32,4,(60u+r4),5578768u);
{u32 x=LD(u32,4,(24u+r0),5578772u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55201e;
L552019:steps+=2;
r0=LD(u32,4,(4u+r0),5578777u);
goto L552021;
L55201e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L552021:steps+=7;
r2=LD(u32,4,(68u+r4),5578785u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5578789u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5578790u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578791u);r4=p;}
r0=LD(u32,4,(848u+r6),5578792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578798u);r4=p;}
{u32 t=LD(u32,4,(7230416u),5578799u),p=r4-4;ST(u32,4,p,5578805u,5578799u);r4=p;pc=t;goto out;}
L552035:steps+=5;
r2=LD(u32,4,(0u+r6),5578805u);
r7=r0;
r0=LD(u32,4,(112u+r2),5578809u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5578816u,5578814u);r4=p;pc=t;goto out;}
L552040:steps+=9;
r0=r7;
r1=LD(u32,4,(44u+r4),5578818u);
ST(u32,4,(0u+X->fs),r1,5578822u);
{u32 x=LD(u32,4,r4,5578829u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5578830u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5578831u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5578832u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5578836u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f552060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5578848u:goto L552060;
case 5578899u:goto L552093;
case 5578905u:goto L552099;
case 5578923u:goto L5520ab;
case 5578928u:goto L5520b0;
case 5578933u:goto L5520b5;
case 5578947u:goto L5520c3;
case 5578980u:goto L5520e4;
case 5579015u:goto L552107;
case 5579043u:goto L552123;
case 5579061u:goto L552135;
case 5579074u:goto L552142;
case 5579079u:goto L552147;
case 5579082u:goto L55214a;
case 5579094u:goto L552156;
case 5579099u:goto L55215b;
case 5579102u:goto L55215e;
case 5579118u:goto L55216e;
case 5579124u:goto L552174;
case 5579134u:goto L55217e;
case 5579137u:goto L552181;
case 5579158u:goto L552196;
case 5579168u:goto L5521a0;
case 5579171u:goto L5521a3;
case 5579192u:goto L5521b8;
case 5579202u:goto L5521c2;
case 5579205u:goto L5521c5;
case 5579234u:goto L5521e2;
case 5579244u:goto L5521ec;
case 5579247u:goto L5521ef;
case 5579259u:goto L5521fb;
case 5579268u:goto L552204;
default:goto out_flags;}
L552060:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5578848u);r4=p;}
{u32 x=7110664u,p=r4-4;ST(u32,4,p,x,5578850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5578855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578861u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5578865u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5578866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5578867u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5578868u);r4=p;}
r0=LD(u32,4,(7721152u),5578869u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578876u);r4=p;}
r0=(132u+r4);
ST(u32,4,(0u+X->fs),r0,5578884u);
r7=r1;
r0=r7;
{u32 t=5546320u,p=r4-4;ST(u32,4,p,5578899u,5578894u);r4=p;pc=t;goto out;}
L552093:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r7),5578901u);
if(zf)goto L5520b0;
L552099:steps+=5;
r1=LD(u32,4,(148u+r4),5578905u);
r2=LD(u32,4,(132u+r0),5578912u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5578918u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5578923u,5578921u);r4=p;pc=t;goto out;}
L5520ab:steps+=1;
goto L552204;
L5520b0:steps+=2;
r2=LD(u32,4,(108u+r0),5578928u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5578933u,5578931u);r4=p;pc=t;goto out;}
L5520b5:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(833u+r7),5578935u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5521fb;
L5520c3:steps+=8;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5578947u);r4=p;}
r5=15u;
{u32 x=7354696u,p=r4-4;ST(u32,4,p,x,5578954u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r5,5578963u);
ST(u32,4,(76u+r4),r3,5578967u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5578971u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5578980u,5578975u);r4=p;pc=t;goto out;}
L5520e4:steps+=8;
ST(u32,4,(140u+r4),r3,5578980u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5578987u);r4=p;}
{u32 x=7384372u,p=r4-4;ST(u32,4,p,x,5578989u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5578998u);
ST(u32,4,(48u+r4),r3,5579002u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5579006u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5579015u,5579010u);r4=p;pc=t;goto out;}
L552107:steps+=7;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579019u);r4=p;}
r1=(24u+r4);
r6=(108u+r4);
r0=r7;
ST(u8,1,(144u+r4),1u,5579030u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5579043u,5579038u);r4=p;pc=t;goto out;}
L552123:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579043u);r4=p;}
r6=(80u+r4);
ST(u8,1,(144u+r4),2u,5579048u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5579061u,5579056u);r4=p;pc=t;goto out;}
L552135:steps+=4;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5579069u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L552147;
L552142:steps+=2;
r0=LD(u32,4,(4u+r0),5579074u);
goto L55214a;
L552147:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55214a:steps+=3;
r1=LD(u32,4,(148u+r4),5579082u);
{u32 x=LD(u32,4,(24u+r1),5579089u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55215b;
L552156:steps+=2;
r1=LD(u32,4,(4u+r1),5579094u);
goto L55215e;
L55215b:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L55215e:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5579102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5579104u);r4=p;}
r1=LD(u32,4,(848u+r7),5579105u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5579111u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5579112u),p=r4-4;ST(u32,4,p,5579118u,5579112u);r4=p;pc=t;goto out;}
L55216e:steps+=2;
{u32 x=LD(u32,4,(100u+r4),5579118u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L552181;
L552174:steps+=3;
r2=LD(u32,4,(80u+r4),5579124u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5579128u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5579134u,5579129u);r4=p;pc=t;goto out;}
L55217e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L552181:steps+=5;
{u32 x=LD(u32,4,(128u+r4),5579137u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r5,5579144u);
ST(u32,4,(96u+r4),r3,5579148u);
ST(u8,1,(80u+r4),((r3>>0)&255u),5579152u);
if(cf)goto L5521a3;
L552196:steps+=3;
r0=LD(u32,4,(108u+r4),5579158u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579162u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5579168u,5579163u);r4=p;pc=t;goto out;}
L5521a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5521a3:steps+=5;
{u32 x=LD(u32,4,(44u+r4),5579171u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r5,5579175u);
ST(u32,4,(124u+r4),r3,5579182u);
ST(u8,1,(108u+r4),((r3>>0)&255u),5579186u);
if(cf)goto L5521c5;
L5521b8:steps+=3;
r1=LD(u32,4,(24u+r4),5579192u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5579196u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5579202u,5579197u);r4=p;pc=t;goto out;}
L5521c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5521c5:steps+=6;
ST(u32,4,(140u+r4),4294967295u,5579205u);
{u32 x=LD(u32,4,(72u+r4),5579216u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r5,5579220u);
ST(u32,4,(40u+r4),r3,5579224u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5579228u);
if(cf)goto L5521ef;
L5521e2:steps+=3;
r2=LD(u32,4,(52u+r4),5579234u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5579238u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5579244u,5579239u);r4=p;pc=t;goto out;}
L5521ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5521ef:steps+=3;
ST(u32,4,(72u+r4),r5,5579247u);
ST(u32,4,(68u+r4),r3,5579251u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5579255u);
L5521fb:steps+=4;
r0=LD(u32,4,(0u+r7),5579259u);
r2=LD(u32,4,(112u+r0),5579261u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5579268u,5579266u);r4=p;pc=t;goto out;}
L552204:steps+=9;
r1=LD(u32,4,(132u+r4),5579268u);
ST(u32,4,(0u+X->fs),r1,5579275u);
{u32 x=LD(u32,4,r4,5579282u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5579283u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5579284u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5579285u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5579286u);r4+=4;r3=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5579290u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f552220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5579296u:goto L552220;
case 5579350u:goto L552256;
case 5579354u:goto L55225a;
case 5579373u:goto L55226d;
case 5579398u:goto L552286;
case 5579412u:goto L552294;
case 5579425u:goto L5522a1;
case 5579433u:goto L5522a9;
case 5579441u:goto L5522b1;
case 5579455u:goto L5522bf;
case 5579488u:goto L5522e0;
case 5579527u:goto L552307;
case 5579555u:goto L552323;
case 5579574u:goto L552336;
case 5579584u:goto L552340;
case 5579589u:goto L552345;
case 5579592u:goto L552348;
case 5579604u:goto L552354;
case 5579609u:goto L552359;
case 5579612u:goto L55235c;
case 5579633u:goto L552371;
case 5579639u:goto L552377;
case 5579649u:goto L552381;
case 5579652u:goto L552384;
case 5579680u:goto L5523a0;
case 5579690u:goto L5523aa;
case 5579693u:goto L5523ad;
case 5579714u:goto L5523c2;
case 5579724u:goto L5523cc;
case 5579727u:goto L5523cf;
case 5579756u:goto L5523ec;
case 5579766u:goto L5523f6;
case 5579769u:goto L5523f9;
case 5579781u:goto L552405;
case 5579791u:goto L55240f;
default:goto out_flags;}
L552220:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5579296u);r4=p;}
{u32 x=7110595u,p=r4-4;ST(u32,4,p,x,5579298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5579303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579309u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5579316u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5579317u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5579318u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5579319u);r4=p;}
r0=LD(u32,4,(7721152u),5579320u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579327u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,5579335u);
r5=r1;
r0=r5;
{u32 t=5546320u,p=r4-4;ST(u32,4,p,5579350u,5579345u);r4=p;pc=t;goto out;}
L552256:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5522a9;
L55225a:steps+=3;
r3=LD(u32,4,(176u+r4),5579354u);
r7=(132u+r4);
{u32 t=5447856u,p=r4-4;ST(u32,4,p,5579373u,5579368u);r4=p;pc=t;goto out;}
L55226d:steps+=6;
ST(u32,4,(168u+r4),0u,5579373u);
r2=LD(u32,4,(0u+r5),5579384u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579387u);r4=p;}
r0=LD(u32,4,(132u+r2),5579388u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5579398u,5579396u);r4=p;pc=t;goto out;}
L552286:steps+=2;
{u32 x=LD(u32,4,(156u+r4),5579398u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55240f;
L552294:steps+=3;
r1=LD(u32,4,(136u+r4),5579412u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5579419u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5579425u,5579420u);r4=p;pc=t;goto out;}
L5522a1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L55240f;
L5522a9:steps+=3;
r2=LD(u32,4,(0u+r5),5579433u);
r0=LD(u32,4,(108u+r2),5579436u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5579441u,5579439u);r4=p;pc=t;goto out;}
L5522b1:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(833u+r5),5579443u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552405;
L5522bf:steps+=8;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5579455u);r4=p;}
r7=15u;
{u32 x=7354696u,p=r4-4;ST(u32,4,p,x,5579462u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r7,5579471u);
ST(u32,4,(76u+r4),r3,5579475u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5579479u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5579488u,5579483u);r4=p;pc=t;goto out;}
L5522e0:steps+=8;
ST(u32,4,(168u+r4),1u,5579488u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5579499u);r4=p;}
{u32 x=7384372u,p=r4-4;ST(u32,4,p,x,5579501u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5579510u);
ST(u32,4,(48u+r4),r3,5579514u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5579518u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5579527u,5579522u);r4=p;pc=t;goto out;}
L552307:steps+=7;
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5579531u);r4=p;}
r1=(24u+r4);
r6=(108u+r4);
r0=r5;
ST(u8,1,(172u+r4),2u,5579542u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5579555u,5579550u);r4=p;pc=t;goto out;}
L552323:steps+=4;
r3=r0;
r0=(76u+r4);
ST(u8,1,(168u+r4),3u,5579561u);
{u32 t=5448096u,p=r4-4;ST(u32,4,p,5579574u,5579569u);r4=p;pc=t;goto out;}
L552336:steps+=3;
r3=8u;
{u32 x=LD(u32,4,(24u+r0),5579579u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L552345;
L552340:steps+=2;
r0=LD(u32,4,(4u+r0),5579584u);
goto L552348;
L552345:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L552348:steps+=3;
r1=LD(u32,4,(176u+r4),5579592u);
{u32 x=LD(u32,4,(24u+r1),5579599u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L552359;
L552354:steps+=2;
r1=LD(u32,4,(4u+r1),5579604u);
goto L55235c;
L552359:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L55235c:steps+=7;
r2=LD(u32,4,(848u+r5),5579612u);
r6=16u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5579623u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579624u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5579625u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5579626u);r4=p;}
{u32 t=LD(u32,4,(7230416u),5579627u),p=r4-4;ST(u32,4,p,5579633u,5579627u);r4=p;pc=t;goto out;}
L552371:steps+=2;
{u32 x=LD(u32,4,(100u+r4),5579633u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L552384;
L552377:steps+=3;
r0=LD(u32,4,(80u+r4),5579639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579643u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5579649u,5579644u);r4=p;pc=t;goto out;}
L552381:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L552384:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(128u+r4),5579654u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),7u,5579661u);
ST(u32,4,(96u+r4),r3,5579669u);
ST(u16,2,(80u+r4),((r3>>0)&65535u),5579673u);
if(cf)goto L5523ad;
L5523a0:steps+=3;
r1=LD(u32,4,(108u+r4),5579680u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5579684u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5579690u,5579685u);r4=p;pc=t;goto out;}
L5523aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5523ad:steps+=5;
{u32 x=LD(u32,4,(44u+r4),5579693u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r7,5579697u);
ST(u32,4,(124u+r4),r3,5579704u);
ST(u8,1,(108u+r4),((r3>>0)&255u),5579708u);
if(cf)goto L5523cf;
L5523c2:steps+=3;
r2=LD(u32,4,(24u+r4),5579714u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5579718u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5579724u,5579719u);r4=p;pc=t;goto out;}
L5523cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5523cf:steps+=6;
ST(u32,4,(168u+r4),4294967295u,5579727u);
{u32 x=LD(u32,4,(72u+r4),5579738u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5579742u);
ST(u32,4,(40u+r4),r3,5579746u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5579750u);
if(cf)goto L5523f9;
L5523ec:steps+=3;
r0=LD(u32,4,(52u+r4),5579756u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579760u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5579766u,5579761u);r4=p;pc=t;goto out;}
L5523f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5523f9:steps+=3;
ST(u32,4,(72u+r4),r7,5579769u);
ST(u32,4,(68u+r4),r3,5579773u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5579777u);
L552405:steps+=4;
r2=LD(u32,4,(0u+r5),5579781u);
r0=LD(u32,4,(112u+r2),5579784u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5579791u,5579789u);r4=p;pc=t;goto out;}
L55240f:steps+=9;
r1=LD(u32,4,(160u+r4),5579791u);
ST(u32,4,(0u+X->fs),r1,5579798u);
{u32 x=LD(u32,4,r4,5579805u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5579806u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5579807u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5579808u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5579809u);r4+=4;r3=x;}
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5579816u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f552430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5579824u:goto L552430;
case 5579879u:goto L552467;
case 5579888u:goto L552470;
case 5579920u:goto L552490;
case 5579960u:goto L5524b8;
case 5579971u:goto L5524c3;
case 5579976u:goto L5524c8;
case 5579987u:goto L5524d3;
case 5579996u:goto L5524dc;
case 5580016u:goto L5524f0;
case 5580020u:goto L5524f4;
case 5580031u:goto L5524ff;
case 5580045u:goto L55250d;
case 5580051u:goto L552513;
case 5580060u:goto L55251c;
case 5580082u:goto L552532;
case 5580088u:goto L552538;
case 5580107u:goto L55254b;
case 5580113u:goto L552551;
case 5580122u:goto L55255a;
case 5580143u:goto L55256f;
case 5580162u:goto L552582;
case 5580170u:goto L55258a;
case 5580186u:goto L55259a;
case 5580198u:goto L5525a6;
case 5580235u:goto L5525cb;
case 5580272u:goto L5525f0;
case 5580296u:goto L552608;
case 5580301u:goto L55260d;
case 5580311u:goto L552617;
case 5580316u:goto L55261c;
case 5580321u:goto L552621;
case 5580341u:goto L552635;
case 5580346u:goto L55263a;
case 5580351u:goto L55263f;
case 5580463u:goto L5526af;
case 5580468u:goto L5526b4;
case 5580474u:goto L5526ba;
case 5580479u:goto L5526bf;
case 5580482u:goto L5526c2;
case 5580507u:goto L5526db;
case 5580527u:goto L5526ef;
case 5580534u:goto L5526f6;
case 5580559u:goto L55270f;
case 5580575u:goto L55271f;
case 5580579u:goto L552723;
case 5580604u:goto L55273c;
case 5580621u:goto L55274d;
case 5580628u:goto L552754;
case 5580639u:goto L55275f;
case 5580652u:goto L55276c;
case 5580657u:goto L552771;
case 5580674u:goto L552782;
case 5580684u:goto L55278c;
case 5580697u:goto L552799;
case 5580700u:goto L55279c;
case 5580736u:goto L5527c0;
case 5580741u:goto L5527c5;
case 5580746u:goto L5527ca;
case 5580753u:goto L5527d1;
case 5580769u:goto L5527e1;
case 5580777u:goto L5527e9;
default:goto out_flags;}
L552430:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5579824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(1164u+r1),5579833u);
r2=LD(u32,4,(8u+r5),5579839u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5579842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5579843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5579844u);r4=p;}
r7=LD(u32,4,(1220u+r1),5579845u);
r3=(1216u+r1);
ST(u32,4,(16u+r4),r0,5579857u);
r0=LD(u32,4,(4u+r7),5579861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579864u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5579865u);r4=p;}
r6=(24u+r4);
ST(u32,4,(28u+r4),r2,5579870u);
{u32 t=5341040u,p=r4-4;ST(u32,4,p,5579879u,5579874u);r4=p;pc=t;goto out;}
L552467:steps+=3;
r1=r3;
r6=r0;
{u32 t=5631680u,p=r4-4;ST(u32,4,p,5579888u,5579883u);r4=p;pc=t;goto out;}
L552470:steps+=9;
ST(u32,4,(4u+r7),r6,5579888u);
r1=LD(u32,4,(4u+r6),5579891u);
{u32 x=LD(u32,4,r4,5579894u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r6,5579895u);
{u32 x=LD(u32,4,r4,5579897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5579898u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5579901u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5579902u);r4+=8;goto out;}
L552490:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5579920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5579932u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,5579939u);
r0=LD(u32,4,(12u+r5),5579946u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5579952u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5579953u);r4=p;}
r6=LD(u32,4,(8u+r5),5579954u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5579957u);r4=p;}
if(zf)goto L552513;
L5524b8:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L552551;
L5524c3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L552538;
L5524c8:steps+=4;
r0=LD(u32,4,(16u+r5),5579976u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552538;
L5524d3:steps+=3;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5579987u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5579989u);r4=p;}
{u32 t=LD(u32,4,(7230464u),5579990u),p=r4-4;ST(u32,4,p,5579996u,5579990u);r4=p;pc=t;goto out;}
L5524dc:steps+=7;
r3=LD(u32,4,(7230484u),5579996u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5580002u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5580004u);r4=p;}
r7=r0;
{u32 x=392u,p=r4-4;ST(u32,4,p,x,5580008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580013u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5580016u,5580014u);r4=p;pc=t;goto out;}
L5524f0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L55251c;
L5524f4:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5580020u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580022u);r4=p;}
{u32 x=409u,p=r4-4;ST(u32,4,p,x,5580023u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580028u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5580031u,5580029u);r4=p;pc=t;goto out;}
L5524ff:steps+=3;
r1=LD(u32,4,(7893360u),5580031u);
{u32 x=r0,y=(LD(u32,4,(1156u+r1),5580037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55251c;
L55250d:steps+=1;
ST(u32,4,(1180u+r1),r0,5580045u);
L552513:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5580051u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5580053u);r4=p;}
{u32 t=LD(u32,4,(7230452u),5580054u),p=r4-4;ST(u32,4,p,5580060u,5580054u);r4=p;pc=t;goto out;}
L55251c:steps+=7;
r0=1u;
{u32 x=LD(u32,4,r4,5580065u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5580066u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5580067u);r4+=4;r3=x;}
r1=LD(u32,4,(144u+r4),5580068u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5580082u,5580077u);r4=p;pc=t;goto out;}
L552532:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5580084u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5580085u);r4+=20;goto out;}
L552538:steps+=7;
r1=LD(u32,4,(156u+r4),5580088u);
{u32 x=LD(u32,4,r4,5580095u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5580096u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5580097u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5580107u,5580102u);r4=p;pc=t;goto out;}
L55254b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5580109u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5580110u);r4+=20;goto out;}
L552551:steps+=3;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5580113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5580115u);r4=p;}
{u32 t=LD(u32,4,(7230464u),5580116u),p=r4-4;ST(u32,4,p,5580122u,5580116u);r4=p;pc=t;goto out;}
L55255a:steps+=5;
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580124u);r4=p;}
ST(u32,4,(32u+r4),r7,5580125u);
ST(u32,4,(28u+r4),0u,5580129u);
{u32 t=LD(u32,4,(7230312u),5580137u),p=r4-4;ST(u32,4,p,5580143u,5580137u);r4=p;pc=t;goto out;}
L55256f:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5580143u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5580145u);r4=p;}
{u32 x=49u,p=r4-4;ST(u32,4,p,x,5580147u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580151u);r4=p;}
ST(u32,4,(48u+r4),r3,5580152u);
{u32 t=LD(u32,4,(7230484u),5580156u),p=r4-4;ST(u32,4,p,5580162u,5580156u);r4=p;pc=t;goto out;}
L552582:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580162u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5580163u);r4=p;}
{u32 t=LD(u32,4,(7229548u),5580164u),p=r4-4;ST(u32,4,p,5580170u,5580164u);r4=p;pc=t;goto out;}
L55258a:steps+=5;
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5580174u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5580175u);r4=p;}
ST(u32,4,(44u+r4),r0,5580176u);
{u32 t=LD(u32,4,(7229508u),5580180u),p=r4-4;ST(u32,4,p,5580186u,5580180u);r4=p;pc=t;goto out;}
L55259a:steps+=4;
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5580190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5580191u);r4=p;}
{u32 t=LD(u32,4,(7230316u),5580192u),p=r4-4;ST(u32,4,p,5580198u,5580192u);r4=p;pc=t;goto out;}
L5525a6:steps+=13;
r0=LD(u32,4,(52u+r4),5580198u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),5580202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),5580206u);
{u32 x=r1,y=(LD(u32,4,(40u+r4),5580210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5580214u);r4=p;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580219u);r4=p;}
{u32 x=r1,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5580223u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5580224u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5580226u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580228u);r4=p;}
{u32 t=LD(u32,4,(7230280u),5580229u),p=r4-4;ST(u32,4,p,5580235u,5580229u);r4=p;pc=t;goto out;}
L5525cb:steps+=6;
r6=LD(u32,4,(7893360u),5580235u);
r2=LD(u32,4,(1444u+r6),5580241u);
r3=LD(u32,4,(0u+r2),5580247u);
{u32 x=r6,y=(1440u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,5580255u);
goto L5525f0;
L5525f0:steps+=6;
r0=LD(u32,4,(7893360u),5580272u);
r1=LD(u32,4,(1444u+r0),5580277u);
{u32 x=r0,y=(1440u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r1,5580290u);
if(zf)goto L55260d;
L552608:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5580301u,5580296u);r4=p;pc=t;goto out;}
L55260d:steps+=2;
{u32 x=r3,y=(LD(u32,4,(60u+r4),5580301u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5527d1;
L552617:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5580311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552621;
L55261c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5580321u,5580316u);r4=p;pc=t;goto out;}
L552621:steps+=4;
r2=LD(u32,4,(36u+r3),5580321u);
r0=LD(u32,4,(7893360u),5580324u);
{u32 x=r2,y=(LD(u32,4,(1156u+r0),5580329u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5527c0;
L552635:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5580341u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55263f;
L55263a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5580351u,5580346u);r4=p;pc=t;goto out;}
L55263f:steps+=38;
r0=LD(u32,4,(7893360u),5580351u);
r1=LD(u32,4,(1388u+r0),5580356u);
{u32 x=r1,y=(LD(u32,4,(36u+r3),5580362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=60u;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(1108u+r0),5580370u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=274877907u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5580382u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5580382u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5580399u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5580399u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r1;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5580429u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5580429u;}LOAD_REGS;LOAD_FLAGS;
r0=2443359173u;
ST(u32,4,(20u+r4),r2,5580436u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5580440u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5580440u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r4),5580442u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(11u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r0),5580458u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5526b4;
L5526af:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5580468u,5580463u);r4=p;pc=t;goto out;}
L5526b4:steps+=2;
{u32 x=LD(u32,4,(32u+r3),5580468u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5526bf;
L5526ba:steps+=2;
r0=LD(u32,4,(12u+r3),5580474u);
goto L5526c2;
L5526bf:steps+=1;
r0=(12u+r3);
L5526c2:steps+=8;
r1=LD(u32,4,(20u+r4),5580482u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580486u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5580487u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5580488u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580489u);r4=p;}
{u32 x=7384384u,p=r4-4;ST(u32,4,p,x,5580490u);r4=p;}
r6=(148u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5580507u,5580502u);r4=p;pc=t;goto out;}
L5526db:steps+=4;
r0=LD(u32,4,(152u+r4),5580507u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(152u+r4),5580517u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5526f6;
L5526ef:steps+=1;
r0=(132u+r4);
L5526f6:steps+=8;
r1=LD(u32,4,(148u+r4),5580534u);
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5580545u);r4=p;}
r2=LD(u32,4,(36u+r4),5580546u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5580550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580551u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5580552u);r4=p;}
{u32 t=LD(u32,4,(7229528u),5580553u),p=r4-4;ST(u32,4,p,5580559u,5580553u);r4=p;pc=t;goto out;}
L55270f:steps+=5;
r0=LD(u32,4,(64u+r4),5580559u);
r1=LD(u32,4,(92u+r4),5580563u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),5580569u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L552723;
L55271f:steps+=1;
ST(u32,4,(24u+r4),r0,5580575u);
L552723:steps+=8;
r2=LD(u32,4,(24u+r4),5580579u);
r6=LD(u32,4,(28u+r4),5580583u);
r7=LD(u32,4,(7230484u),5580587u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5580593u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5580595u);r4=p;}
{u32 x=404u,p=r4-4;ST(u32,4,p,x,5580596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5580601u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5580604u,5580602u);r4=p;pc=t;goto out;}
L55273c:steps+=3;
{u32 x=LD(u32,4,(152u+r4),5580604u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(132u+r4),5580612u);
if(!cf)goto L552754;
L55274d:steps+=1;
r0=(132u+r4);
L552754:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580628u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5580629u);r4=p;}
{u32 x=384u,p=r4-4;ST(u32,4,p,x,5580631u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5580636u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5580639u,5580637u);r4=p;pc=t;goto out;}
L55275f:steps+=4;
ST(u32,4,(20u+r4),r0,5580639u);
r0=LD(u32,4,(16u+r4),5580643u);
{u32 x=r3,y=(LD(u32,4,(4u+r0),5580647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552771;
L55276c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5580657u,5580652u);r4=p;pc=t;goto out;}
L552771:steps+=7;
r1=LD(u32,4,(36u+r3),5580657u);
r2=LD(u32,4,(20u+r4),5580660u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5580664u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5580665u);r4=p;}
{u32 x=410u,p=r4-4;ST(u32,4,p,x,5580666u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5580671u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5580674u,5580672u);r4=p;pc=t;goto out;}
L552782:steps+=2;
{u32 x=LD(u32,4,(152u+r4),5580674u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55279c;
L55278c:steps+=3;
r0=LD(u32,4,(132u+r4),5580684u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580691u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5580697u,5580692u);r4=p;pc=t;goto out;}
L552799:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55279c:steps+=5;
r7=r6;
r6=LD(u32,4,(16u+r4),5580702u);
ST(u32,4,(152u+r4),15u,5580706u);
ST(u32,4,(148u+r4),0u,5580717u);
ST(u8,1,(132u+r4),0u,5580728u);
L5527c0:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5580736u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5527ca;
L5527c5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5580746u,5580741u);r4=p;pc=t;goto out;}
L5527ca:steps+=2;
r3=LD(u32,4,(0u+r3),5580746u);
{if(steps>=X->end){pc=5580272u;goto out_flags;}goto L5525f0;}
L5527d1:steps+=5;
r1=LD(u32,4,(36u+r4),5580753u);
r6=LD(u32,4,(32u+r4),5580757u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5580761u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5580762u);r4=p;}
{u32 t=LD(u32,4,(7229548u),5580763u),p=r4-4;ST(u32,4,p,5580769u,5580763u);r4=p;pc=t;goto out;}
L5527e1:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5580769u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580770u);r4=p;}
{u32 t=LD(u32,4,(7230292u),5580771u),p=r4-4;ST(u32,4,p,5580777u,5580771u);r4=p;pc=t;goto out;}
L5527e9:steps+=1;
{if(steps>=X->end){pc=5580060u;goto out_flags;}goto L55251c;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5527f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5580784u:goto L5527f0;
default:goto out_flags;}
L5527f0:steps+=3;
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5580790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f552800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5580800u:goto L552800;
case 5580814u:goto L55280e;
case 5580820u:goto L552814;
case 5580825u:goto L552819;
case 5580834u:goto L552822;
case 5580913u:goto L552871;
case 5580940u:goto L55288c;
case 5580948u:goto L552894;
case 5581029u:goto L5528e5;
case 5581062u:goto L552906;
case 5581071u:goto L55290f;
case 5581077u:goto L552915;
default:goto out_flags;}
L552800:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580800u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5580801u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5580806u);r4=p;}
{u32 t=LD(u32,4,(7229880u),5580808u),p=r4-4;ST(u32,4,p,5580814u,5580808u);r4=p;pc=t;goto out;}
L55280e:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552819;
L552814:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5580823u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5580824u);r4+=4;goto out;}
L552819:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5580825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5580826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580827u);r4=p;}
{u32 t=LD(u32,4,(7229864u),5580828u),p=r4-4;ST(u32,4,p,5580834u,5580828u);r4=p;pc=t;goto out;}
L552822:steps+=21;
r3=LD(u32,4,(7229884u),5580834u);
r1=10u;
ST(u16,2,(10u+r0),((r1>>0)&65535u),5580845u);
ST(u16,2,(12u+r0),((r1>>0)&65535u),5580849u);
r1=200u;
r6=(18u+r0);
ST(u32,4,(0u+r0),2160591040u,5580861u);
ST(u16,2,(8u+r0),1u,5580867u);
ST(u16,2,(14u+r0),((r1>>0)&65535u),5580873u);
ST(u16,2,(16u+r0),((r1>>0)&65535u),5580877u);
ST(u16,2,(0u+r6),0u,5580881u);
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5580886u);r4=p;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r6),0u,5580891u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5580899u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5580900u);r4=p;}
{u32 x=7384404u,p=r4-4;ST(u32,4,p,x,5580902u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5580907u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5580909u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5580913u,5580911u);r4=p;pc=t;goto out;}
L552871:steps+=10;
r6=(0u+r6+(r0<<1));
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5580916u);r4=p;}
ST(u16,2,(0u+r6),8u,5580918u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5580926u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5580927u);r4=p;}
{u32 x=7372772u,p=r4-4;ST(u32,4,p,x,5580929u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5580934u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5580936u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5580940u,5580938u);r4=p;pc=t;goto out;}
L55288c:steps+=2;
r0=(0u+r6+(r0<<1));
{u32 t=5580784u,p=r4-4;ST(u32,4,p,5580948u,5580943u);r4=p;pc=t;goto out;}
L552894:steps+=17;
ST(u16,2,(12u+r0),190u,5580948u);
ST(u16,2,(14u+r0),195u,5580954u);
ST(u16,2,(16u+r0),100u,5580960u);
ST(u32,4,(0u+r0),1345323009u,5580966u);
ST(u32,4,(4u+r0),512u,5580972u);
r1=5u;
ST(u16,2,(8u+r0),((r1>>0)&65535u),5580984u);
ST(u16,2,(10u+r0),((r1>>0)&65535u),5580988u);
{u32 x=r0,y=(18u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0),65535u,5580995u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0),131u,5581003u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0),0u,5581011u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5581016u);r4=p;}
ST(u16,2,(2u+r0),0u,5581017u);
{u32 t=LD(u32,4,(7229860u),5581023u),p=r4-4;ST(u32,4,p,5581029u,5581023u);r4=p;pc=t;goto out;}
L5528e5:steps+=9;
r0=LD(u32,4,(7893360u),5581029u);
r1=LD(u32,4,(848u+r0),5581034u);
r2=LD(u32,4,(7789764u),5581040u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5581046u);r4=p;}
{u32 x=5579920u,p=r4-4;ST(u32,4,p,x,5581048u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5581053u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5581054u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5581055u);r4=p;}
{u32 t=LD(u32,4,(7230472u),5581056u),p=r4-4;ST(u32,4,p,5581062u,5581056u);r4=p;pc=t;goto out;}
L552906:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5581062u);r4=p;}
r6=r0;
{u32 t=LD(u32,4,(7229868u),5581065u),p=r4-4;ST(u32,4,p,5581071u,5581065u);r4=p;pc=t;goto out;}
L55290f:steps+=1;
{u32 t=LD(u32,4,(7230644u),5581071u),p=r4-4;ST(u32,4,p,5581077u,5581071u);r4=p;pc=t;goto out;}
L552915:steps+=7;
r1=LD(u32,4,(7893360u),5581077u);
ST(u32,4,(1140u+r1),r0,5581083u);
r0=r6;
{u32 x=LD(u32,4,r4,5581091u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5581092u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5581093u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5581094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
