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
u32 a1_f540de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5508576u:goto L540de0;
case 5508607u:goto L540dff;
case 5508616u:goto L540e08;
default:goto out_flags;}
L540de0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5508576u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5508585u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5508588u);
r1=LD(u32,4,(0u+r0),5508591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508593u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5508594u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5508595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5508596u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508601u);r4=p;}
{u32 t=5596560u,p=r4-4;ST(u32,4,p,5508607u,5508602u);r4=p;pc=t;goto out;}
L540dff:steps+=3;
r1=LD(u32,4,(4u+r7),5508607u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5508610u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5508616u,5508611u);r4=p;pc=t;goto out;}
L540e08:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5508621u);
ST(u32,4,(8u+r7),r0,5508624u);
{u32 x=LD(u32,4,r4,5508627u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5508630u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5508631u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f540e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5508640u:goto L540e20;
case 5508650u:goto L540e2a;
case 5508654u:goto L540e2e;
case 5508663u:goto L540e37;
case 5508667u:goto L540e3b;
case 5508680u:goto L540e48;
case 5508700u:goto L540e5c;
case 5508704u:goto L540e60;
default:goto out_flags;}
L540e20:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5508640u);r4=p;}
{u32 x=LD(u8,1,(1275u+r1),5508641u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540e2e;
L540e2a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5508650u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5508650u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5508652u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5508653u);r4+=4;goto out;}
L540e2e:steps+=2;
{u32 x=LD(u8,1,(1273u+r1),5508654u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540e3b;
L540e37:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5508663u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5508663u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5508665u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5508666u);r4+=4;goto out;}
L540e3b:steps+=4;
r0=LD(u32,4,(1288u+r1),5508667u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r4),r0,5508675u);
if(zf){if(steps>=X->end){pc=5508663u;goto out_flags;}goto L540e37;}
L540e48:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5508680u;if(X->exec(X->cpu,17,66322884986124ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5508680u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5508686u;if(X->exec(X->cpu,34,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5508686u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5508689u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5508689u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5508691u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5508691u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5508693u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5508693u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540e60;
L540e5c:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5508700u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5508700u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5508702u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5508703u);r4+=4;goto out;}
L540e60:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5508704u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5508704u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5508706u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5508707u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f540e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5508720u:goto L540e70;
case 5508810u:goto L540eca;
case 5508819u:goto L540ed3;
case 5508832u:goto L540ee0;
case 5508839u:goto L540ee7;
case 5508861u:goto L540efd;
case 5508872u:goto L540f08;
case 5508890u:goto L540f1a;
case 5508915u:goto L540f33;
case 5508926u:goto L540f3e;
case 5508936u:goto L540f48;
case 5508939u:goto L540f4b;
case 5508991u:goto L540f7f;
case 5509004u:goto L540f8c;
case 5509018u:goto L540f9a;
case 5509041u:goto L540fb1;
case 5509066u:goto L540fca;
case 5509073u:goto L540fd1;
case 5509090u:goto L540fe2;
case 5509110u:goto L540ff6;
case 5509135u:goto L54100f;
case 5509150u:goto L54101e;
case 5509157u:goto L541025;
case 5509174u:goto L541036;
case 5509184u:goto L541040;
case 5509188u:goto L541044;
case 5509212u:goto L54105c;
case 5509220u:goto L541064;
case 5509230u:goto L54106e;
case 5509234u:goto L541072;
case 5509272u:goto L541098;
case 5509276u:goto L54109c;
case 5509285u:goto L5410a5;
case 5509292u:goto L5410ac;
case 5509307u:goto L5410bb;
case 5509316u:goto L5410c4;
case 5509325u:goto L5410cd;
case 5509334u:goto L5410d6;
case 5509343u:goto L5410df;
case 5509350u:goto L5410e6;
case 5509363u:goto L5410f3;
case 5509367u:goto L5410f7;
case 5509402u:goto L54111a;
case 5509413u:goto L541125;
case 5509422u:goto L54112e;
case 5509429u:goto L541135;
case 5509444u:goto L541144;
case 5509453u:goto L54114d;
case 5509462u:goto L541156;
case 5509471u:goto L54115f;
case 5509480u:goto L541168;
case 5509482u:goto L54116a;
case 5509514u:goto L54118a;
default:goto out_flags;}
L540e70:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5508720u);r4=p;}
{u32 x=7825888u,p=r4-4;ST(u32,4,p,x,5508722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5508727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508733u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5508740u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(132u+r4),r0,5508747u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5508754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5508755u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5508756u);r4=p;}
r0=LD(u32,4,(8474856u),5508757u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508764u);r4=p;}
r0=(152u+r4);
ST(u32,4,(0u+X->fs),r0,5508772u);
r0=LD(u32,4,(176u+r4),5508778u);
r5=LD(u32,4,(168u+r4),5508785u);
ST(u32,4,(32u+r4),r0,5508792u);
r0=LD(u32,4,(144u+r5),5508796u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5410df;
L540eca:steps+=2;
{u32 x=LD(u8,1,(1297u+r5),5508810u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540f08;
L540ed3:steps+=2;
{u32 x=LD(u8,1,(1298u+r5),5508819u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541168;
L540ee0:steps+=2;
r7=r5;
{u32 t=5533104u,p=r4-4;ST(u32,4,p,5508839u,5508834u);r4=p;pc=t;goto out;}
L540ee7:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5508839u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5508841u);r4=p;}
r6=(1356u+r5);
ST(u8,1,(1404u+r5),1u,5508849u);
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5508861u,5508856u);r4=p;pc=t;goto out;}
L540efd:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L54116a;
L540f08:steps+=5;
r1=(124u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5508875u);r4=p;}
r7=8091148u;
r6=(40u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5508890u,5508885u);r4=p;pc=t;goto out;}
L540f1a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(92u+r4);
ST(u32,4,(160u+r4),0u,5508899u);
{u32 t=5695344u,p=r4-4;ST(u32,4,p,5508915u,5508910u);r4=p;pc=t;goto out;}
L540f33:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),5508920u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L540f4b;
L540f3e:steps+=3;
r2=LD(u32,4,(40u+r4),5508926u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5508930u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5508936u,5508931u);r4=p;pc=t;goto out;}
L540f48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540f4b:steps+=9;
ST(u32,4,(144u+r4),15u,5508939u);
ST(u32,4,(140u+r4),0u,5508950u);
ST(u8,1,(124u+r4),0u,5508961u);
r0=(20u+r4);
ST(u8,1,(160u+r4),3u,5508970u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5508978u);r4=p;}
r7=r3;
ST(u8,1,(24u+r4),92u,5508981u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5508991u,5508986u);r4=p;pc=t;goto out;}
L540f7f:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5508994u);
if(zf)goto L541025;
L540f8c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509004u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5509018u,5509013u);r4=p;pc=t;goto out;}
L540f9a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509018u);r4=p;}
r7=8093924u;
r6=(40u+r4);
ST(u8,1,(164u+r4),4u,5509028u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5509041u,5509036u);r4=p;pc=t;goto out;}
L540fb1:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5509044u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5509046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509048u);r4=p;}
r1=(104u+r4);
ST(u8,1,(172u+r4),5u,5509053u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5509066u,5509061u);r4=p;pc=t;goto out;}
L540fca:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5509073u,5509068u);r4=p;pc=t;goto out;}
L540fd1:steps+=3;
r1=(64u+r4);
ST(u8,1,(160u+r4),3u,5509077u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5509090u,5509085u);r4=p;pc=t;goto out;}
L540fe2:steps+=6;
r1=LD(u32,4,(28u+r4),5509090u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5509094u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(68u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5509110u,5509105u);r4=p;pc=t;goto out;}
L540ff6:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5509110u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5509112u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509114u);r4=p;}
r1=(132u+r4);
ST(u8,1,(172u+r4),6u,5509122u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5509135u,5509130u);r4=p;pc=t;goto out;}
L54100f:steps+=3;
r1=r6;
ST(u8,1,(160u+r4),3u,5509137u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5509150u,5509145u);r4=p;pc=t;goto out;}
L54101e:steps+=2;
r6=16u;
goto L541036;
L541025:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5509157u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5509159u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5509161u);r4=p;}
r1=(132u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5509174u,5509169u);r4=p;pc=t;goto out;}
L541036:steps+=3;
{u32 x=LD(u32,4,(116u+r4),5509174u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(96u+r4),5509178u);
if(!cf)goto L541044;
L541040:steps+=1;
r0=(96u+r4);
L541044:steps+=7;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5509192u);r4=p;}
{u32 x=131078u,p=r4-4;ST(u32,4,p,x,5509193u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5509198u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509200u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5509201u);r4=p;}
{u32 t=LD(u32,4,(7962636u),5509206u),p=r4-4;ST(u32,4,p,5509212u,5509206u);r4=p;pc=t;goto out;}
L54105c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5410e6;
L541064:steps+=3;
{u32 x=LD(u32,4,(116u+r4),5509220u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(96u+r4),5509224u);
if(!cf)goto L541072;
L54106e:steps+=1;
r0=(96u+r4);
L541072:steps+=12;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5509238u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5509243u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5509244u);r4=p;}
{u32 x=983103u,p=r4-4;ST(u32,4,p,x,5509246u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5509251u);r4=p;}
{u32 x=8104544u,p=r4-4;ST(u32,4,p,x,5509253u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5509258u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509260u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5509261u);r4=p;}
{u32 t=LD(u32,4,(7962644u),5509266u),p=r4-4;ST(u32,4,p,5509272u,5509266u);r4=p;pc=t;goto out;}
L541098:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5410e6;
L54109c:steps+=2;
{u32 x=LD(u8,1,(1296u+r5),5509276u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5410cd;
L5410a5:steps+=2;
r7=r5;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5509292u,5509287u);r4=p;pc=t;goto out;}
L5410ac:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5509292u);r4=p;}
r6=(1356u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5509300u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5509307u,5509302u);r4=p;pc=t;goto out;}
L5410bb:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5509307u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5509309u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5509316u,5509311u);r4=p;pc=t;goto out;}
L5410c4:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5509316u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5509318u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5509325u,5509320u);r4=p;pc=t;goto out;}
L5410cd:steps+=2;
r1=(120u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5509334u,5509329u);r4=p;pc=t;goto out;}
L5410d6:steps+=2;
r1=(92u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5509343u,5509338u);r4=p;pc=t;goto out;}
L5410df:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L54116a;
L5410e6:steps+=3;
{u32 x=LD(u32,4,(144u+r4),5509350u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(124u+r4),5509357u);
if(!cf)goto L5410f7;
L5410f3:steps+=1;
r0=(124u+r4);
L5410f7:steps+=11;
r2=LD(u32,4,(180u+r4),5509367u);
r1=LD(u32,4,(32u+r4),5509374u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5509378u);r4=p;}
r2=LD(u32,4,(176u+r4),5509379u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5509386u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5509387u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5509388u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509390u);r4=p;}
r0=LD(u32,4,(44u+r4),5509391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509395u);r4=p;}
{u32 t=LD(u32,4,(7962652u),5509396u),p=r4-4;ST(u32,4,p,5509402u,5509396u);r4=p;pc=t;goto out;}
L54111a:steps+=3;
r1=LD(u32,4,(24u+r4),5509402u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5509406u);r4=p;}
{u32 t=LD(u32,4,(7962640u),5509407u),p=r4-4;ST(u32,4,p,5509413u,5509407u);r4=p;pc=t;goto out;}
L541125:steps+=2;
{u32 x=LD(u8,1,(1296u+r5),5509413u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541156;
L54112e:steps+=2;
r7=r5;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5509429u,5509424u);r4=p;pc=t;goto out;}
L541135:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5509429u);r4=p;}
r6=(1356u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5509437u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5509444u,5509439u);r4=p;pc=t;goto out;}
L541144:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5509444u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5509446u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5509453u,5509448u);r4=p;pc=t;goto out;}
L54114d:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5509453u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5509455u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5509462u,5509457u);r4=p;pc=t;goto out;}
L541156:steps+=2;
r1=(120u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5509471u,5509466u);r4=p;pc=t;goto out;}
L54115f:steps+=2;
r1=(92u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5509480u,5509475u);r4=p;pc=t;goto out;}
L541168:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L54116a:steps+=9;
r1=LD(u32,4,(152u+r4),5509482u);
ST(u32,4,(0u+X->fs),r1,5509489u);
{u32 x=LD(u32,4,r4,5509496u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5509497u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5509498u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5509499u);r4+=4;r5=x;}
r1=LD(u32,4,(132u+r4),5509500u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5509514u,5509509u);r4=p;pc=t;goto out;}
L54118a:steps+=2;
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5509520u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5411a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5509536u:goto L5411a0;
case 5509545u:goto L5411a9;
case 5509562u:goto L5411ba;
case 5509565u:goto L5411bd;
case 5509582u:goto L5411ce;
default:goto out_flags;}
L5411a0:steps+=3;
{u32 x=LD(u32,4,(24u+r0),5509536u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r0),5509540u);
if(cf)goto L5411bd;
L5411a9:steps+=7;
r0=LD(u32,4,(4u+r0),5509545u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5509548u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509549u);r4=p;}
r0=LD(u32,4,(12u+r4),5509550u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5509554u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509556u);r4=p;}
{u32 t=5508720u,p=r4-4;ST(u32,4,p,5509562u,5509557u);r4=p;pc=t;goto out;}
L5411ba:steps+=1;
{pc=LD(u32,4,r4,5509562u);r4+=8;goto out;}
L5411bd:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5509565u);r4=p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509569u);r4=p;}
r0=LD(u32,4,(12u+r4),5509570u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5509574u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509576u);r4=p;}
{u32 t=5508720u,p=r4-4;ST(u32,4,p,5509582u,5509577u);r4=p;pc=t;goto out;}
L5411ce:steps+=1;
{pc=LD(u32,4,r4,5509582u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5411e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5509600u:goto L5411e0;
case 5509615u:goto L5411ef;
default:goto out_flags;}
L5411e0:steps+=6;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5509600u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509606u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5509607u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5509609u);r4=p;}
{u32 t=5508720u,p=r4-4;ST(u32,4,p,5509615u,5509610u);r4=p;pc=t;goto out;}
L5411ef:steps+=1;
{pc=LD(u32,4,r4,5509615u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f541200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5509632u:goto L541200;
case 5509660u:goto L54121c;
default:goto out_flags;}
L541200:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4u+r4),5509634u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5509638u);r4=p;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5509647u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5509648u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5509650u);r4=p;}
ST(u32,4,(20u+r4),r0,5509651u);
{u32 t=5508720u,p=r4-4;ST(u32,4,p,5509660u,5509655u);r4=p;pc=t;goto out;}
L54121c:steps+=1;
{pc=LD(u32,4,r4,5509660u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f541220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5509664u:goto L541220;
case 5509679u:goto L54122f;
default:goto out_flags;}
L541220:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5509664u);r4=p;}
r3=LD(u32,4,(8u+r4),5509665u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509669u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5509670u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5509671u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5509673u);r4=p;}
{u32 t=5508720u,p=r4-4;ST(u32,4,p,5509679u,5509674u);r4=p;pc=t;goto out;}
L54122f:steps+=2;
{u32 x=LD(u32,4,r4,5509679u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5509680u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f541240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5509696u:goto L541240;
case 5509772u:goto L54128c;
case 5509793u:goto L5412a1;
case 5509805u:goto L5412ad;
case 5509824u:goto L5412c0;
case 5509834u:goto L5412ca;
case 5509837u:goto L5412cd;
case 5509867u:goto L5412eb;
case 5509892u:goto L541304;
case 5509904u:goto L541310;
case 5509918u:goto L54131e;
case 5509928u:goto L541328;
case 5509931u:goto L54132b;
case 5509961u:goto L541349;
case 5510000u:goto L541370;
case 5510014u:goto L54137e;
case 5510024u:goto L541388;
case 5510027u:goto L54138b;
case 5510057u:goto L5413a9;
case 5510088u:goto L5413c8;
case 5510102u:goto L5413d6;
case 5510112u:goto L5413e0;
case 5510115u:goto L5413e3;
case 5510145u:goto L541401;
case 5510171u:goto L54141b;
case 5510185u:goto L541429;
case 5510195u:goto L541433;
case 5510198u:goto L541436;
case 5510228u:goto L541454;
case 5510254u:goto L54146e;
case 5510268u:goto L54147c;
case 5510278u:goto L541486;
case 5510281u:goto L541489;
case 5510311u:goto L5414a7;
case 5510342u:goto L5414c6;
case 5510356u:goto L5414d4;
case 5510366u:goto L5414de;
case 5510369u:goto L5414e1;
case 5510399u:goto L5414ff;
case 5510419u:goto L541513;
case 5510433u:goto L541521;
case 5510443u:goto L54152b;
case 5510446u:goto L54152e;
case 5510476u:goto L54154c;
case 5510503u:goto L541567;
case 5510509u:goto L54156d;
case 5510519u:goto L541577;
case 5510522u:goto L54157a;
default:goto out_flags;}
L541240:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5509696u);r4=p;}
{u32 x=7859096u,p=r4-4;ST(u32,4,p,x,5509698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5509703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509709u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5509713u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5509714u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5509715u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5509716u);r4=p;}
r0=LD(u32,4,(8474856u),5509717u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509724u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5509729u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5509737u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
{u32 x=8104548u,p=r4-4;ST(u32,4,p,x,5509746u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5509755u);
ST(u32,4,(48u+r4),r3,5509759u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5509763u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5509772u,5509767u);r4=p;pc=t;goto out;}
L54128c:steps+=4;
ST(u32,4,(84u+r4),r3,5509772u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5509776u;if(X->exec(X->cpu,4,67765993996496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5509776u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5509782u;if(X->exec(X->cpu,27,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5509782u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5509793u,5509788u);r4=p;pc=t;goto out;}
L5412a1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509793u);r4=p;}
r3=(24u+r4);
r1=r6;
{u32 t=5509600u,p=r4-4;ST(u32,4,p,5509805u,5509800u);r4=p;pc=t;goto out;}
L5412ad:steps+=4;
r7=16u;
ST(u32,4,(84u+r4),4294967295u,5509810u);
{u32 x=LD(u32,4,(44u+r4),5509818u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5412cd;
L5412c0:steps+=3;
r0=LD(u32,4,(24u+r4),5509824u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509828u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5509834u,5509829u);r4=p;pc=t;goto out;}
L5412ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5412cd:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5509839u);r4=p;}
{u32 x=8104560u,p=r4-4;ST(u32,4,p,x,5509841u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5509850u);
ST(u32,4,(48u+r4),r0,5509854u);
ST(u8,1,(32u+r4),((r0>>0)&255u),5509858u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5509867u,5509862u);r4=p;pc=t;goto out;}
L5412eb:steps+=4;
ST(u32,4,(84u+r4),1u,5509867u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5509875u;if(X->exec(X->cpu,4,67765993996504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5509875u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5509881u;if(X->exec(X->cpu,27,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5509881u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5509892u,5509887u);r4=p;pc=t;goto out;}
L541304:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509892u);r4=p;}
r3=(24u+r4);
r1=r6;
{u32 t=5509600u,p=r4-4;ST(u32,4,p,5509904u,5509899u);r4=p;pc=t;goto out;}
L541310:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5509904u);
{u32 x=LD(u32,4,(44u+r4),5509912u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54132b;
L54131e:steps+=3;
r1=LD(u32,4,(24u+r4),5509918u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5509922u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5509928u,5509923u);r4=p;pc=t;goto out;}
L541328:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54132b:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5509933u);r4=p;}
{u32 x=8104572u,p=r4-4;ST(u32,4,p,x,5509935u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5509944u);
ST(u32,4,(48u+r4),r0,5509948u);
ST(u8,1,(32u+r4),((r0>>0)&255u),5509952u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5509961u,5509956u);r4=p;pc=t;goto out;}
L541349:steps+=10;
ST(u32,4,(84u+r4),2u,5509961u);
r2=LD(u32,4,(1064u+r6),5509969u);
{u32 x=r2,y=(LD(u32,4,(1068u+r6),5509975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
r3=(20u+r4);
r1=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5509994u);r4=p;}
{u32 t=5509600u,p=r4-4;ST(u32,4,p,5510000u,5509995u);r4=p;pc=t;goto out;}
L541370:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5510000u);
{u32 x=LD(u32,4,(44u+r4),5510008u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54138b;
L54137e:steps+=3;
r1=LD(u32,4,(24u+r4),5510014u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5510018u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5510024u,5510019u);r4=p;pc=t;goto out;}
L541388:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54138b:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5510027u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8104580u,p=r4-4;ST(u32,4,p,x,5510031u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5510040u);
ST(u32,4,(48u+r4),r3,5510044u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5510048u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5510057u,5510052u);r4=p;pc=t;goto out;}
L5413a9:steps+=8;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(84u+r4),3u,5510059u);
{u32 x=LD(u8,1,(835u+r6),5510067u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(20u+r4);
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r1=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5510082u);r4=p;}
{u32 t=5509600u,p=r4-4;ST(u32,4,p,5510088u,5510083u);r4=p;pc=t;goto out;}
L5413c8:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5510088u);
{u32 x=LD(u32,4,(44u+r4),5510096u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5413e3;
L5413d6:steps+=3;
r0=LD(u32,4,(24u+r4),5510102u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510106u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5510112u,5510107u);r4=p;pc=t;goto out;}
L5413e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5413e3:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5510117u);r4=p;}
{u32 x=8104592u,p=r4-4;ST(u32,4,p,x,5510119u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5510128u);
ST(u32,4,(48u+r4),r0,5510132u);
ST(u8,1,(32u+r4),((r0>>0)&255u),5510136u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5510145u,5510140u);r4=p;pc=t;goto out;}
L541401:steps+=6;
ST(u32,4,(84u+r4),4u,5510145u);
r1=LD(u32,4,(184u+r6),5510153u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5510159u);r4=p;}
r3=(24u+r4);
r1=r6;
{u32 t=5509600u,p=r4-4;ST(u32,4,p,5510171u,5510166u);r4=p;pc=t;goto out;}
L54141b:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5510171u);
{u32 x=LD(u32,4,(44u+r4),5510179u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L541436;
L541429:steps+=3;
r2=LD(u32,4,(24u+r4),5510185u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5510189u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5510195u,5510190u);r4=p;pc=t;goto out;}
L541433:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541436:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5510200u);r4=p;}
{u32 x=8104604u,p=r4-4;ST(u32,4,p,x,5510202u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5510211u);
ST(u32,4,(48u+r4),r0,5510215u);
ST(u8,1,(32u+r4),((r0>>0)&255u),5510219u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5510228u,5510223u);r4=p;pc=t;goto out;}
L541454:steps+=6;
ST(u32,4,(84u+r4),5u,5510228u);
r0=LD(u32,4,(188u+r6),5510236u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510242u);r4=p;}
r3=(24u+r4);
r1=r6;
{u32 t=5509600u,p=r4-4;ST(u32,4,p,5510254u,5510249u);r4=p;pc=t;goto out;}
L54146e:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5510254u);
{u32 x=LD(u32,4,(44u+r4),5510262u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L541489;
L54147c:steps+=3;
r1=LD(u32,4,(24u+r4),5510268u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5510272u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5510278u,5510273u);r4=p;pc=t;goto out;}
L541486:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541489:steps+=8;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5510281u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8104616u,p=r4-4;ST(u32,4,p,x,5510285u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5510294u);
ST(u32,4,(48u+r4),r3,5510298u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5510302u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5510311u,5510306u);r4=p;pc=t;goto out;}
L5414a7:steps+=8;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(84u+r4),6u,5510313u);
{u32 x=LD(u8,1,(1280u+r6),5510321u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(20u+r4);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5510336u);r4=p;}
{u32 t=5509600u,p=r4-4;ST(u32,4,p,5510342u,5510337u);r4=p;pc=t;goto out;}
L5414c6:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5510342u);
{u32 x=LD(u32,4,(44u+r4),5510350u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5414e1;
L5414d4:steps+=3;
r0=LD(u32,4,(24u+r4),5510356u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510360u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5510366u,5510361u);r4=p;pc=t;goto out;}
L5414de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5414e1:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5510369u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8104632u,p=r4-4;ST(u32,4,p,x,5510373u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r5,5510382u);
ST(u32,4,(48u+r4),r3,5510386u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5510390u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5510399u,5510394u);r4=p;pc=t;goto out;}
L5414ff:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5510399u);r4=p;}
r3=(24u+r4);
r1=r6;
ST(u32,4,(88u+r4),7u,5510406u);
{u32 t=5509600u,p=r4-4;ST(u32,4,p,5510419u,5510414u);r4=p;pc=t;goto out;}
L541513:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5510419u);
{u32 x=LD(u32,4,(44u+r4),5510427u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54152e;
L541521:steps+=3;
r1=LD(u32,4,(24u+r4),5510433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5510437u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5510443u,5510438u);r4=p;pc=t;goto out;}
L54152b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54152e:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5510448u);r4=p;}
{u32 x=8104644u,p=r4-4;ST(u32,4,p,x,5510450u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r5,5510459u);
ST(u32,4,(76u+r4),r0,5510463u);
ST(u8,1,(60u+r4),((r0>>0)&255u),5510467u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5510476u,5510471u);r4=p;pc=t;goto out;}
L54154c:steps+=6;
ST(u32,4,(84u+r4),8u,5510476u);
r2=LD(u8,1,(1480u+r6),5510484u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5510491u);r4=p;}
r3=(52u+r4);
r2=r6;
{u32 t=5509632u,p=r4-4;ST(u32,4,p,5510503u,5510498u);r4=p;pc=t;goto out;}
L541567:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5510503u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54157a;
L54156d:steps+=3;
r0=LD(u32,4,(52u+r4),5510509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510513u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5510519u,5510514u);r4=p;pc=t;goto out;}
L541577:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54157a:steps+=9;
r1=LD(u32,4,(76u+r4),5510522u);
ST(u32,4,(0u+X->fs),r1,5510526u);
{u32 x=LD(u32,4,r4,5510533u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5510534u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5510535u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5510536u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5510537u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5510541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f541590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5510544u:goto L541590;
case 5510649u:goto L5415f9;
case 5510664u:goto L541608;
case 5510674u:goto L541612;
case 5510684u:goto L54161c;
case 5510687u:goto L54161f;
case 5510694u:goto L541626;
case 5510702u:goto L54162e;
case 5510714u:goto L54163a;
case 5510721u:goto L541641;
case 5510742u:goto L541656;
case 5510756u:goto L541664;
case 5510763u:goto L54166b;
case 5510781u:goto L54167d;
case 5510803u:goto L541693;
case 5510826u:goto L5416aa;
case 5510855u:goto L5416c7;
case 5510869u:goto L5416d5;
case 5510879u:goto L5416df;
case 5510882u:goto L5416e2;
case 5510905u:goto L5416f9;
case 5510915u:goto L541703;
case 5510918u:goto L541706;
case 5510944u:goto L541720;
case 5510954u:goto L54172a;
case 5510957u:goto L54172d;
case 5510985u:goto L541749;
case 5510992u:goto L541750;
case 5511004u:goto L54175c;
case 5511008u:goto L541760;
case 5511016u:goto L541768;
case 5511023u:goto L54176f;
case 5511037u:goto L54177d;
case 5511046u:goto L541786;
case 5511054u:goto L54178e;
case 5511066u:goto L54179a;
case 5511075u:goto L5417a3;
case 5511079u:goto L5417a7;
case 5511087u:goto L5417af;
case 5511094u:goto L5417b6;
case 5511108u:goto L5417c4;
case 5511117u:goto L5417cd;
case 5511126u:goto L5417d6;
case 5511138u:goto L5417e2;
case 5511147u:goto L5417eb;
case 5511149u:goto L5417ed;
case 5511182u:goto L54180e;
default:goto out_flags;}
L541590:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5510544u);r4=p;}
{u32 x=7846571u,p=r4-4;ST(u32,4,p,x,5510546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5510551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510557u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5510564u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r4),r0,5510571u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5510578u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5510579u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5510580u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5510581u);r4=p;}
r0=LD(u32,4,(8474856u),5510582u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510589u);r4=p;}
r0=(164u+r4);
ST(u32,4,(0u+X->fs),r0,5510597u);
r0=LD(u32,4,(180u+r4),5510603u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5510612u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5510614u);r4=p;}
r5=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510617u);r4=p;}
r1=(116u+r4);
ST(u32,4,(140u+r4),15u,5510622u);
ST(u32,4,(136u+r4),r3,5510633u);
ST(u8,1,(120u+r4),((r3>>0)&255u),5510640u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5510649u,5510644u);r4=p;pc=t;goto out;}
L5415f9:steps+=3;
ST(u32,4,(172u+r4),r3,5510649u);
{u32 x=LD(u32,4,(144u+r5),5510656u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541626;
L541608:steps+=2;
{u32 x=LD(u32,4,(128u+r4),5510664u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54161f;
L541612:steps+=3;
r0=LD(u32,4,(108u+r4),5510674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510678u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5510684u,5510679u);r4=p;pc=t;goto out;}
L54161c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54161f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5417ed;
L541626:steps+=2;
{u32 x=LD(u8,1,(1297u+r5),5510694u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54166b;
L54162e:steps+=2;
{u32 x=LD(u8,1,(1298u+r5),5510702u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5417e2;
L54163a:steps+=2;
r7=r5;
{u32 t=5533104u,p=r4-4;ST(u32,4,p,5510721u,5510716u);r4=p;pc=t;goto out;}
L541641:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5510721u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5510722u);r4=p;}
r6=(1356u+r5);
ST(u8,1,(1404u+r5),1u,5510730u);
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5510742u,5510737u);r4=p;pc=t;goto out;}
L541656:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(104u+r4);
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5510756u,5510751u);r4=p;pc=t;goto out;}
L541664:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L5417ed;
L54166b:steps+=5;
r1=(124u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5510766u);r4=p;}
r7=8091148u;
r6=(52u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5510781u,5510776u);r4=p;pc=t;goto out;}
L54167d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(20u+r4);
ST(u8,1,(172u+r4),1u,5510790u);
{u32 t=5695344u,p=r4-4;ST(u32,4,p,5510803u,5510798u);r4=p;pc=t;goto out;}
L541693:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510803u);r4=p;}
r7=8093924u;
r6=(80u+r4);
ST(u8,1,(176u+r4),2u,5510813u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5510826u,5510821u);r4=p;pc=t;goto out;}
L5416aa:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5510833u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510834u);r4=p;}
r6=(140u+r4);
ST(u8,1,(180u+r4),3u,5510842u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5510855u,5510850u);r4=p;pc=t;goto out;}
L5416c7:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
{u32 x=LD(u32,4,(100u+r4),5510863u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5416e2;
L5416d5:steps+=3;
r0=LD(u32,4,(80u+r4),5510869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510873u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5510879u,5510874u);r4=p;pc=t;goto out;}
L5416df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5416e2:steps+=6;
r7=15u;
ST(u32,4,(100u+r4),r7,5510887u);
ST(u32,4,(96u+r4),r3,5510891u);
ST(u8,1,(80u+r4),((r3>>0)&255u),5510895u);
{u32 x=LD(u32,4,(44u+r4),5510899u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L541706;
L5416f9:steps+=3;
r1=LD(u32,4,(24u+r4),5510905u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5510909u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5510915u,5510910u);r4=p;pc=t;goto out;}
L541703:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541706:steps+=6;
ST(u32,4,(44u+r4),r7,5510918u);
ST(u32,4,(40u+r4),r3,5510922u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5510926u);
ST(u8,1,(172u+r4),7u,5510930u);
{u32 x=LD(u32,4,(72u+r4),5510938u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54172d;
L541720:steps+=3;
r2=LD(u32,4,(52u+r4),5510944u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5510948u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5510954u,5510949u);r4=p;pc=t;goto out;}
L54172a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54172d:steps+=6;
{u32 x=LD(u32,4,(156u+r4),5510957u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(136u+r4),5510964u);
ST(u32,4,(72u+r4),r7,5510971u);
ST(u32,4,(68u+r4),r3,5510975u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5510979u);
if(!cf)goto L541750;
L541749:steps+=1;
r0=(136u+r4);
L541750:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5510992u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5510993u);r4=p;}
{u32 t=LD(u32,4,(7962656u),5510998u),p=r4-4;ST(u32,4,p,5511004u,5510998u);r4=p;pc=t;goto out;}
L54175c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5417a7;
L541760:steps+=2;
{u32 x=LD(u8,1,(1296u+r5),5511008u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54178e;
L541768:steps+=2;
r7=r5;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5511023u,5511018u);r4=p;pc=t;goto out;}
L54176f:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5511023u);r4=p;}
r6=(1356u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5511031u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5511037u,5511032u);r4=p;pc=t;goto out;}
L54177d:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5511037u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5511039u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5511046u,5511041u);r4=p;pc=t;goto out;}
L541786:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5511046u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5511048u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5511054u,5511049u);r4=p;pc=t;goto out;}
L54178e:steps+=2;
r1=(132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5511066u,5511061u);r4=p;pc=t;goto out;}
L54179a:steps+=2;
r1=(104u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5511075u,5511070u);r4=p;pc=t;goto out;}
L5417a3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5417ed;
L5417a7:steps+=2;
{u32 x=LD(u8,1,(1296u+r5),5511079u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5417d6;
L5417af:steps+=2;
r7=r5;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5511094u,5511089u);r4=p;pc=t;goto out;}
L5417b6:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5511094u);r4=p;}
r6=(1356u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5511102u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5511108u,5511103u);r4=p;pc=t;goto out;}
L5417c4:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5511108u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5511110u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5511117u,5511112u);r4=p;pc=t;goto out;}
L5417cd:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5511117u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5511119u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5511126u,5511121u);r4=p;pc=t;goto out;}
L5417d6:steps+=2;
r1=(132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5511138u,5511133u);r4=p;pc=t;goto out;}
L5417e2:steps+=2;
r1=(104u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5511147u,5511142u);r4=p;pc=t;goto out;}
L5417eb:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L5417ed:steps+=10;
r1=LD(u32,4,(164u+r4),5511149u);
ST(u32,4,(0u+X->fs),r1,5511156u);
{u32 x=LD(u32,4,r4,5511163u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5511164u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5511165u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5511166u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5511167u);r4+=4;r3=x;}
r1=LD(u32,4,(140u+r4),5511168u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5511182u,5511177u);r4=p;pc=t;goto out;}
L54180e:steps+=2;
{u32 x=r4,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5511188u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f541820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5511200u:goto L541820;
case 5511309u:goto L54188d;
case 5511324u:goto L54189c;
case 5511337u:goto L5418a9;
case 5511355u:goto L5418bb;
case 5511380u:goto L5418d4;
case 5511391u:goto L5418df;
case 5511401u:goto L5418e9;
case 5511404u:goto L5418ec;
case 5511443u:goto L541913;
case 5511454u:goto L54191e;
case 5511468u:goto L54192c;
case 5511491u:goto L541943;
case 5511518u:goto L54195e;
case 5511529u:goto L541969;
case 5511539u:goto L541973;
case 5511542u:goto L541976;
case 5511572u:goto L541994;
case 5511582u:goto L54199e;
case 5511585u:goto L5419a1;
case 5511603u:goto L5419b3;
case 5511624u:goto L5419c8;
case 5511630u:goto L5419ce;
case 5511640u:goto L5419d8;
case 5511643u:goto L5419db;
case 5511648u:goto L5419e0;
case 5511664u:goto L5419f0;
case 5511671u:goto L5419f7;
case 5511694u:goto L541a0e;
case 5511698u:goto L541a12;
case 5511708u:goto L541a1c;
case 5511712u:goto L541a20;
case 5511724u:goto L541a2c;
case 5511735u:goto L541a37;
case 5511741u:goto L541a3d;
case 5511751u:goto L541a47;
case 5511754u:goto L541a4a;
case 5511780u:goto L541a64;
case 5511793u:goto L541a71;
case 5511796u:goto L541a74;
case 5511824u:goto L541a90;
case 5511826u:goto L541a92;
case 5511836u:goto L541a9c;
case 5511839u:goto L541a9f;
case 5511872u:goto L541ac0;
case 5511881u:goto L541ac9;
case 5511898u:goto L541ada;
default:goto out_flags;}
L541820:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5511200u);r4=p;}
{u32 x=7825790u,p=r4-4;ST(u32,4,p,x,5511202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5511207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511213u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5511220u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(148u+r4),r0,5511227u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5511234u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5511235u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5511236u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5511237u);r4=p;}
r0=LD(u32,4,(8474856u),5511238u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511245u);r4=p;}
r0=(172u+r4);
ST(u32,4,(0u+X->fs),r0,5511253u);
r0=LD(u32,4,(188u+r4),5511259u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5511268u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5511270u);r4=p;}
r6=r1;
r5=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511278u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),r5,5511283u);
ST(u32,4,(144u+r4),r3,5511290u);
ST(u8,1,(128u+r4),((r3>>0)&255u),5511297u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5511309u,5511304u);r4=p;pc=t;goto out;}
L54188d:steps+=3;
ST(u32,4,(180u+r4),r3,5511309u);
{u32 x=LD(u32,4,(144u+r6),5511316u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5418a9;
L54189c:steps+=2;
{u32 x=LD(u32,4,(136u+r4),5511324u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L541a90;
L5418a9:steps+=5;
{u32 x=r6,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5511340u);r4=p;}
r7=8091148u;
r6=(32u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5511355u,5511350u);r4=p;pc=t;goto out;}
L5418bb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(140u+r4);
ST(u8,1,(180u+r4),1u,5511367u);
{u32 t=5695344u,p=r4-4;ST(u32,4,p,5511380u,5511375u);r4=p;pc=t;goto out;}
L5418d4:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),5511385u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5418ec;
L5418df:steps+=3;
r1=LD(u32,4,(32u+r4),5511391u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5511395u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5511401u,5511396u);r4=p;pc=t;goto out;}
L5418e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5418ec:steps+=9;
ST(u32,4,(108u+r4),r5,5511404u);
ST(u32,4,(104u+r4),r3,5511408u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5511412u);
r2=(20u+r4);
ST(u8,1,(180u+r4),4u,5511420u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5511428u);r4=p;}
r7=(116u+r4);
ST(u8,1,(24u+r4),92u,5511433u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5511443u,5511438u);r4=p;pc=t;goto out;}
L541913:steps+=3;
r5=r0;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541ac9;
L54191e:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5511454u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(60u+r4);
r2=r7;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5511468u,5511463u);r4=p;pc=t;goto out;}
L54192c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511468u);r4=p;}
r7=8093924u;
r6=(32u+r4);
ST(u8,1,(184u+r4),5u,5511478u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5511491u,5511486u);r4=p;pc=t;goto out;}
L541943:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5511494u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5511496u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511497u);r4=p;}
r1=(152u+r4);
ST(u8,1,(192u+r4),6u,5511505u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5511518u,5511513u);r4=p;pc=t;goto out;}
L54195e:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(52u+r4),5511523u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L541976;
L541969:steps+=3;
r0=LD(u32,4,(32u+r4),5511529u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511533u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5511539u,5511534u);r4=p;pc=t;goto out;}
L541973:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541976:steps+=6;
ST(u8,1,(180u+r4),4u,5511542u);
{u32 x=LD(u32,4,(80u+r4),5511550u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,5511554u);
ST(u32,4,(48u+r4),r3,5511562u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5511566u);
if(cf)goto L5419a1;
L541994:steps+=3;
r1=LD(u32,4,(60u+r4),5511572u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5511576u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5511582u,5511577u);r4=p;pc=t;goto out;}
L54199e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5419a1:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5511585u);r4=p;}
r1=(1u+r5);
r6=(60u+r4);
r2=(116u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5511603u,5511598u);r4=p;pc=t;goto out;}
L5419b3:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5511603u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5511605u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511606u);r4=p;}
r1=(96u+r4);
ST(u8,1,(192u+r4),7u,5511611u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5511624u,5511619u);r4=p;pc=t;goto out;}
L5419c8:steps+=2;
{u32 x=LD(u32,4,(80u+r4),5511624u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5419db;
L5419ce:steps+=3;
r2=LD(u32,4,(60u+r4),5511630u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5511634u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5511640u,5511635u);r4=p;pc=t;goto out;}
L5419d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5419db:steps+=1;
r6=16u;
L5419e0:steps+=3;
{u32 x=LD(u32,4,(164u+r4),5511648u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(144u+r4),5511655u);
if(!cf)goto L5419f7;
L5419f0:steps+=1;
r0=(144u+r4);
L5419f7:steps+=7;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5511675u);r4=p;}
{u32 x=131078u,p=r4-4;ST(u32,4,p,x,5511676u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5511681u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511682u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5511683u);r4=p;}
{u32 t=LD(u32,4,(7962636u),5511688u),p=r4-4;ST(u32,4,p,5511694u,5511688u);r4=p;pc=t;goto out;}
L541a0e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541a37;
L541a12:steps+=3;
{u32 x=LD(u32,4,(108u+r4),5511698u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(88u+r4),5511702u);
if(!cf)goto L541a20;
L541a1c:steps+=1;
r0=(88u+r4);
L541a20:steps+=4;
r2=LD(u32,4,(24u+r4),5511712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511716u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5511717u);r4=p;}
{u32 t=LD(u32,4,(7962628u),5511718u),p=r4-4;ST(u32,4,p,5511724u,5511718u);r4=p;pc=t;goto out;}
L541a2c:steps+=3;
r0=LD(u32,4,(24u+r4),5511724u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511728u);r4=p;}
{u32 t=LD(u32,4,(7962640u),5511729u),p=r4-4;ST(u32,4,p,5511735u,5511729u);r4=p;pc=t;goto out;}
L541a37:steps+=2;
{u32 x=LD(u32,4,(108u+r4),5511735u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L541a4a;
L541a3d:steps+=3;
r1=LD(u32,4,(88u+r4),5511741u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5511745u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5511751u,5511746u);r4=p;pc=t;goto out;}
L541a47:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541a4a:steps+=6;
{u32 x=LD(u32,4,(164u+r4),5511754u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(108u+r4),r7,5511766u);
ST(u32,4,(104u+r4),r3,5511770u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5511774u);
if(cf)goto L541a74;
L541a64:steps+=3;
r2=LD(u32,4,(144u+r4),5511780u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5511787u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5511793u,5511788u);r4=p;pc=t;goto out;}
L541a71:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541a74:steps+=4;
{u32 x=LD(u32,4,(136u+r4),5511796u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r7,5511803u);
ST(u32,4,(160u+r4),r3,5511810u);
ST(u8,1,(144u+r4),((r3>>0)&255u),5511817u);
L541a90:steps+=1;
if(cf)goto L541a9f;
L541a92:steps+=3;
r0=LD(u32,4,(116u+r4),5511826u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511830u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5511836u,5511831u);r4=p;pc=t;goto out;}
L541a9c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541a9f:steps+=10;
r1=LD(u32,4,(172u+r4),5511839u);
ST(u32,4,(0u+X->fs),r1,5511846u);
{u32 x=LD(u32,4,r4,5511853u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5511854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5511855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5511856u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5511857u);r4+=4;r3=x;}
r1=LD(u32,4,(148u+r4),5511858u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5511872u,5511867u);r4=p;pc=t;goto out;}
L541ac0:steps+=2;
{u32 x=r4,y=(164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5511878u);r4+=8;goto out;}
L541ac9:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5511881u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5511883u);r4=p;}
r0=(120u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511888u);r4=p;}
r1=(96u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5511898u,5511893u);r4=p;pc=t;goto out;}
L541ada:steps+=1;
{if(steps>=X->end){pc=5511648u;goto out_flags;}goto L5419e0;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f541ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5511904u:goto L541ae0;
case 5511995u:goto L541b3b;
case 5512000u:goto L541b40;
case 5512012u:goto L541b4c;
case 5512017u:goto L541b51;
case 5512021u:goto L541b55;
case 5512038u:goto L541b66;
case 5512054u:goto L541b76;
case 5512066u:goto L541b82;
case 5512078u:goto L541b8e;
case 5512083u:goto L541b93;
case 5512107u:goto L541bab;
case 5512120u:goto L541bb8;
case 5512127u:goto L541bbf;
case 5512131u:goto L541bc3;
case 5512144u:goto L541bd0;
case 5512155u:goto L541bdb;
case 5512176u:goto L541bf0;
case 5512194u:goto L541c02;
case 5512204u:goto L541c0c;
case 5512207u:goto L541c0f;
case 5512214u:goto L541c16;
case 5512221u:goto L541c1d;
case 5512239u:goto L541c2f;
case 5512264u:goto L541c48;
case 5512287u:goto L541c5f;
case 5512316u:goto L541c7c;
case 5512341u:goto L541c95;
case 5512355u:goto L541ca3;
case 5512368u:goto L541cb0;
case 5512371u:goto L541cb3;
case 5512404u:goto L541cd4;
case 5512414u:goto L541cde;
case 5512417u:goto L541ce1;
case 5512439u:goto L541cf7;
case 5512449u:goto L541d01;
case 5512452u:goto L541d04;
case 5512485u:goto L541d25;
case 5512495u:goto L541d2f;
case 5512498u:goto L541d32;
case 5512527u:goto L541d4f;
case 5512534u:goto L541d56;
case 5512557u:goto L541d6d;
case 5512565u:goto L541d75;
case 5512594u:goto L541d92;
case 5512602u:goto L541d9a;
case 5512608u:goto L541da0;
case 5512613u:goto L541da5;
case 5512640u:goto L541dc0;
case 5512649u:goto L541dc9;
case 5512669u:goto L541ddd;
case 5512691u:goto L541df3;
case 5512706u:goto L541e02;
case 5512716u:goto L541e0c;
case 5512719u:goto L541e0f;
case 5512743u:goto L541e27;
case 5512751u:goto L541e2f;
case 5512762u:goto L541e3a;
case 5512779u:goto L541e4b;
case 5512784u:goto L541e50;
case 5512805u:goto L541e65;
case 5512814u:goto L541e6e;
case 5512823u:goto L541e77;
case 5512834u:goto L541e82;
case 5512858u:goto L541e9a;
case 5512863u:goto L541e9f;
case 5512872u:goto L541ea8;
case 5512876u:goto L541eac;
case 5512880u:goto L541eb0;
case 5512887u:goto L541eb7;
case 5512915u:goto L541ed3;
case 5512920u:goto L541ed8;
case 5512936u:goto L541ee8;
case 5512951u:goto L541ef7;
case 5512955u:goto L541efb;
case 5512965u:goto L541f05;
case 5512978u:goto L541f12;
case 5512981u:goto L541f15;
case 5512985u:goto L541f19;
case 5512998u:goto L541f26;
case 5513003u:goto L541f2b;
case 5513017u:goto L541f39;
case 5513026u:goto L541f42;
case 5513034u:goto L541f4a;
case 5513046u:goto L541f56;
case 5513048u:goto L541f58;
case 5513080u:goto L541f78;
default:goto out_flags;}
L541ae0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5511904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5511910u);r4=p;}
{u32 x=7858973u,p=r4-4;ST(u32,4,p,x,5511912u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5511917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511923u);r4=p;}
{u32 x=r4,y=(1232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5511930u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1224u+r4),r0,5511937u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5511944u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5511945u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5511946u);r4=p;}
r0=LD(u32,4,(8474856u),5511947u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5511954u);r4=p;}
r0=(1248u+r4);
ST(u32,4,(0u+X->fs),r0,5511962u);
r0=LD(u32,4,(8u+r5),5511968u);
r3=r2;
r6=LD(u32,4,(8u+r3),5511973u);
{u32 x=LD(u32,4,(4u+r3),5511976u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
ST(u32,4,(32u+r4),r7,5511981u);
ST(u32,4,(28u+r4),r0,5511985u);
ST(u32,4,(24u+r4),r3,5511989u);
if((cf|zf))goto L541b40;
L541b3b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5512000u,5511995u);r4=p;pc=t;goto out;}
L541b40:steps+=4;
r0=LD(u32,4,(4u+r3),5512000u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),5512003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5512006u);
if((cf|zf))goto L541b55;
L541b4c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5512017u,5512012u);r4=p;pc=t;goto out;}
L541b51:steps+=1;
r0=LD(u32,4,(20u+r4),5512017u);
L541b55:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5512021u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5512022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512023u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5512024u);r4=p;}
r1=(192u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512032u);r4=p;}
{u32 t=4216880u,p=r4-4;ST(u32,4,p,5512038u,5512033u);r4=p;pc=t;goto out;}
L541b66:steps+=4;
r0=LD(u32,4,(144u+r7),5512038u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541f56;
L541b76:steps+=2;
{u32 x=LD(u8,1,(1297u+r7),5512054u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541c1d;
L541b82:steps+=2;
{u32 x=LD(u8,1,(1298u+r7),5512066u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541c16;
L541b8e:steps+=1;
{u32 t=5533104u,p=r4-4;ST(u32,4,p,5512083u,5512078u);r4=p;pc=t;goto out;}
L541b93:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5512083u);r4=p;}
r3=(1356u+r7);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5512091u);r4=p;}
r6=r3;
ST(u8,1,(1404u+r7),1u,5512095u);
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5512107u,5512102u);r4=p;pc=t;goto out;}
L541bab:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541f56;
L541bb8:steps+=2;
r0=r3;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5512127u,5512122u);r4=p;pc=t;goto out;}
L541bbf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L541c16;
L541bc3:steps+=2;
ST(u32,4,(20u+r4),r0,5512131u);
goto L541bd0;
L541bd0:steps+=3;
r7=(36u+r4);
r1=r3;
{u32 t=5705552u,p=r4-4;ST(u32,4,p,5512155u,5512150u);r4=p;pc=t;goto out;}
L541bdb:steps+=4;
r6=LD(u32,4,(24u+r4),5512155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512159u);r4=p;}
ST(u32,4,(1260u+r4),0u,5512160u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5512176u,5512171u);r4=p;pc=t;goto out;}
L541bf0:steps+=3;
ST(u32,4,(1256u+r4),4294967295u,5512176u);
{u32 x=LD(u32,4,(60u+r4),5512187u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L541c0f;
L541c02:steps+=3;
r2=LD(u32,4,(40u+r4),5512194u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5512198u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5512204u,5512199u);r4=p;pc=t;goto out;}
L541c0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541c0f:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5512207u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5512207u);}
if(!zf){if(steps>=X->end){pc=5512144u;goto out_flags;}goto L541bd0;}
L541c16:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L541f58;
L541c1d:steps+=5;
{u32 x=r7,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5512224u);r4=p;}
r7=8091148u;
r6=(40u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5512239u,5512234u);r4=p;pc=t;goto out;}
L541c2f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(120u+r4);
ST(u32,4,(1256u+r4),1u,5512248u);
{u32 t=5695344u,p=r4-4;ST(u32,4,p,5512264u,5512259u);r4=p;pc=t;goto out;}
L541c48:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512264u);r4=p;}
r7=8093924u;
r6=(96u+r4);
ST(u8,1,(1260u+r4),2u,5512274u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5512287u,5512282u);r4=p;pc=t;goto out;}
L541c5f:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(28u+r4),5512290u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512294u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512295u);r4=p;}
r6=(156u+r4);
ST(u8,1,(1264u+r4),3u,5512303u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5512316u,5512311u);r4=p;pc=t;goto out;}
L541c7c:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(184u+r4);
ST(u8,1,(1256u+r4),4u,5512328u);
{u32 t=5695344u,p=r4-4;ST(u32,4,p,5512341u,5512336u);r4=p;pc=t;goto out;}
L541c95:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(172u+r4),5512346u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L541cb3;
L541ca3:steps+=3;
r2=LD(u32,4,(152u+r4),5512355u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5512362u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5512368u,5512363u);r4=p;pc=t;goto out;}
L541cb0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541cb3:steps+=6;
r6=15u;
ST(u32,4,(172u+r4),r6,5512376u);
ST(u32,4,(168u+r4),r3,5512383u);
ST(u8,1,(152u+r4),0u,5512390u);
{u32 x=LD(u32,4,(116u+r4),5512398u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L541ce1;
L541cd4:steps+=3;
r0=LD(u32,4,(96u+r4),5512404u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512408u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5512414u,5512409u);r4=p;pc=t;goto out;}
L541cde:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541ce1:steps+=5;
ST(u32,4,(116u+r4),r6,5512417u);
ST(u32,4,(112u+r4),r3,5512421u);
ST(u8,1,(96u+r4),0u,5512425u);
{u32 x=LD(u32,4,(144u+r4),5512430u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L541d04;
L541cf7:steps+=3;
r1=LD(u32,4,(124u+r4),5512439u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512443u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5512449u,5512444u);r4=p;pc=t;goto out;}
L541d01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541d04:steps+=6;
ST(u32,4,(144u+r4),r6,5512452u);
ST(u32,4,(140u+r4),r3,5512459u);
ST(u8,1,(124u+r4),0u,5512466u);
ST(u8,1,(1256u+r4),9u,5512471u);
{u32 x=LD(u32,4,(60u+r4),5512479u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L541d32;
L541d25:steps+=3;
r2=LD(u32,4,(40u+r4),5512485u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5512489u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5512495u,5512490u);r4=p;pc=t;goto out;}
L541d2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541d32:steps+=6;
{u32 x=LD(u32,4,(208u+r4),5512498u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(188u+r4),5512505u);
ST(u32,4,(60u+r4),r6,5512512u);
ST(u32,4,(56u+r4),r3,5512516u);
ST(u8,1,(40u+r4),0u,5512520u);
if(!cf)goto L541d56;
L541d4f:steps+=1;
r0=(188u+r4);
L541d56:steps+=7;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512538u);r4=p;}
{u32 x=131097u,p=r4-4;ST(u32,4,p,x,5512539u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5512544u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512545u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5512546u);r4=p;}
{u32 t=LD(u32,4,(7962636u),5512551u),p=r4-4;ST(u32,4,p,5512557u,5512551u);r4=p;pc=t;goto out;}
L541d6d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541f19;
L541d75:steps+=9;
r0=LD(u32,4,(20u+r4),5512565u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5512569u);r4=p;}
r2=(216u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5512581u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5512582u);r4=p;}
r3=LD(u32,4,(7962632u),5512583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512589u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5512594u,5512592u);r4=p;pc=t;goto out;}
L541d92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L541e2f;
L541d9a:steps+=1;
goto L541da5;
L541da0:steps+=1;
r6=15u;
L541da5:steps+=5;
r0=(212u+r4);
ST(u32,4,(88u+r4),r6,5512620u);
ST(u32,4,(84u+r4),0u,5512624u);
ST(u8,1,(68u+r4),0u,5512632u);
r2=(1u+r0);
L541dc0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5512640u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5512640u;goto out_flags;}goto L541dc0;}
L541dc9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512651u);r4=p;}
r1=(216u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512659u);r4=p;}
r1=(72u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5512669u,5512664u);r4=p;pc=t;goto out;}
L541ddd:steps+=5;
r6=LD(u32,4,(24u+r4),5512669u);
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5512677u);r4=p;}
ST(u8,1,(1260u+r4),10u,5512678u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5512691u,5512686u);r4=p;pc=t;goto out;}
L541df3:steps+=3;
ST(u8,1,(1256u+r4),9u,5512691u);
{u32 x=LD(u32,4,(88u+r4),5512699u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L541e0f;
L541e02:steps+=3;
r0=LD(u32,4,(68u+r4),5512706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512710u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5512716u,5512711u);r4=p;pc=t;goto out;}
L541e0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541e0f:steps+=8;
r2=LD(u32,4,(20u+r4),5512719u);
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5512723u);r4=p;}
r1=(216u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512735u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5512739u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5512740u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5512743u,5512741u);r4=p;pc=t;goto out;}
L541e27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5512608u;goto out_flags;}goto L541da0;}
L541e2f:steps+=3;
r0=LD(u32,4,(20u+r4),5512751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5512755u);r4=p;}
{u32 t=LD(u32,4,(7962640u),5512756u),p=r4-4;ST(u32,4,p,5512762u,5512756u);r4=p;pc=t;goto out;}
L541e3a:steps+=3;
r7=LD(u32,4,(32u+r4),5512762u);
{u32 x=LD(u8,1,(1296u+r7),5512766u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541efb;
L541e4b:steps+=1;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5512784u,5512779u);r4=p;pc=t;goto out;}
L541e50:steps+=6;
{u32 x=r7,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5512790u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5512792u);r4=p;}
r6=r7;
ST(u32,4,(36u+r4),r7,5512796u);
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5512805u,5512800u);r4=p;pc=t;goto out;}
L541e65:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5512805u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5512807u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5512814u,5512809u);r4=p;pc=t;goto out;}
L541e6e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5512814u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5512816u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5512823u,5512818u);r4=p;pc=t;goto out;}
L541e77:steps+=4;
r6=LD(u32,4,(24u+r4),5512823u);
r0=LD(u32,4,(4u+r6),5512827u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541e9a;
L541e82:steps+=9;
r1=LD(u32,4,(8u+r6),5512834u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5512844u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5512844u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L541e9a:steps+=1;
{u32 t=5704096u,p=r4-4;ST(u32,4,p,5512863u,5512858u);r4=p;pc=t;goto out;}
L541e9f:steps+=3;
r1=r6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5512872u,5512867u);r4=p;pc=t;goto out;}
L541ea8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L541efb;
L541eac:steps+=1;
ST(u32,4,(24u+r4),r7,5512876u);
L541eb0:steps+=3;
r0=LD(u32,4,(4u+r6),5512880u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541ed3;
L541eb7:steps+=11;
r1=LD(u32,4,(8u+r6),5512887u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5512897u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5512897u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L541ed8;
L541ed3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5512920u,5512915u);r4=p;pc=t;goto out;}
L541ed8:steps+=4;
r3=LD(u32,4,(4u+r6),5512920u);
{u32 x=r3,y=(LD(u32,4,(24u+r4),5512923u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(28u+r4),5512927u);
{u32 t=5704144u,p=r4-4;ST(u32,4,p,5512936u,5512931u);r4=p;pc=t;goto out;}
L541ee8:steps+=4;
{u32 x=LD(u32,4,(24u+r4),5512936u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5512936u);}
r1=r6;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4214416u,p=r4-4;ST(u32,4,p,5512951u,5512946u);r4=p;pc=t;goto out;}
L541ef7:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5512880u;goto out_flags;}goto L541eb0;}
L541efb:steps+=2;
{u32 x=LD(u32,4,(208u+r4),5512955u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L541f15;
L541f05:steps+=3;
r1=LD(u32,4,(188u+r4),5512965u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5512972u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5512978u,5512973u);r4=p;pc=t;goto out;}
L541f12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L541f15:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L541f58;
L541f19:steps+=3;
r7=LD(u32,4,(32u+r4),5512985u);
{u32 x=LD(u8,1,(1296u+r7),5512989u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L541f4a;
L541f26:steps+=1;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5513003u,5512998u);r4=p;pc=t;goto out;}
L541f2b:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5513003u);r4=p;}
r6=(1356u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5513011u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5513017u,5513012u);r4=p;pc=t;goto out;}
L541f39:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5513017u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5513019u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5513026u,5513021u);r4=p;pc=t;goto out;}
L541f42:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5513026u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5513028u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5513034u,5513029u);r4=p;pc=t;goto out;}
L541f4a:steps+=2;
r1=(184u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5513046u,5513041u);r4=p;pc=t;goto out;}
L541f56:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L541f58:steps+=9;
r1=LD(u32,4,(1248u+r4),5513048u);
ST(u32,4,(0u+X->fs),r1,5513055u);
{u32 x=LD(u32,4,r4,5513062u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5513063u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5513064u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5513065u);r4+=4;r3=x;}
r1=LD(u32,4,(1224u+r4),5513066u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5513080u,5513075u);r4=p;pc=t;goto out;}
L541f78:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5513082u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5513083u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f541f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5513088u:goto L541f80;
case 5513110u:goto L541f96;
default:goto out_flags;}
L541f80:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5513088u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5513089u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513094u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5513095u);r4=p;}
r1=LD(u32,4,(20u+r4),5513096u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5513100u);r4=p;}
r2=LD(u32,4,(28u+r4),5513101u);
{u32 t=5513120u,p=r4-4;ST(u32,4,p,5513110u,5513105u);r4=p;pc=t;goto out;}
L541f96:steps+=2;
{u32 x=LD(u32,4,r4,5513110u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5513111u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f541fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5513120u:goto L541fa0;
case 5513237u:goto L542015;
case 5513246u:goto L54201e;
case 5513259u:goto L54202b;
case 5513266u:goto L542032;
case 5513288u:goto L542048;
case 5513296u:goto L542050;
case 5513303u:goto L542057;
case 5513316u:goto L542064;
case 5513336u:goto L542078;
case 5513343u:goto L54207f;
case 5513361u:goto L542091;
case 5513389u:goto L5420ad;
case 5513400u:goto L5420b8;
case 5513410u:goto L5420c2;
case 5513413u:goto L5420c5;
case 5513465u:goto L5420f9;
case 5513478u:goto L542106;
case 5513492u:goto L542114;
case 5513515u:goto L54212b;
case 5513543u:goto L542147;
case 5513550u:goto L54214e;
case 5513567u:goto L54215f;
case 5513587u:goto L542173;
case 5513609u:goto L542189;
case 5513624u:goto L542198;
case 5513631u:goto L54219f;
case 5513645u:goto L5421ad;
case 5513661u:goto L5421bd;
case 5513668u:goto L5421c4;
case 5513692u:goto L5421dc;
case 5513700u:goto L5421e4;
case 5513713u:goto L5421f1;
case 5513717u:goto L5421f5;
case 5513746u:goto L542212;
case 5513750u:goto L542216;
case 5513758u:goto L54221e;
case 5513765u:goto L542225;
case 5513780u:goto L542234;
case 5513789u:goto L54223d;
case 5513798u:goto L542246;
case 5513811u:goto L542253;
case 5513818u:goto L54225a;
case 5513830u:goto L542266;
case 5513841u:goto L542271;
case 5513850u:goto L54227a;
case 5513862u:goto L542286;
case 5513869u:goto L54228d;
case 5513880u:goto L542298;
case 5513889u:goto L5422a1;
case 5513896u:goto L5422a8;
case 5513911u:goto L5422b7;
case 5513920u:goto L5422c0;
case 5513929u:goto L5422c9;
case 5513934u:goto L5422ce;
case 5513943u:goto L5422d7;
case 5513953u:goto L5422e1;
case 5513956u:goto L5422e4;
case 5513992u:goto L542308;
case 5514005u:goto L542315;
case 5514008u:goto L542318;
case 5514010u:goto L54231a;
case 5514043u:goto L54233b;
default:goto out_flags;}
L541fa0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5513120u);r4=p;}
{u32 x=7846480u,p=r4-4;ST(u32,4,p,x,5513122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5513127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513133u);r4=p;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5513140u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,5513147u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5513154u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5513155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5513156u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5513157u);r4=p;}
r0=LD(u32,4,(8474856u),5513158u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513165u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,5513173u);
r0=LD(u32,4,(192u+r4),5513179u);
r5=LD(u32,4,(184u+r4),5513186u);
r3=LD(u32,4,(188u+r4),5513193u);
ST(u32,4,(36u+r4),r0,5513200u);
r0=LD(u32,4,(196u+r4),5513204u);
ST(u32,4,(48u+r4),r0,5513211u);
r0=LD(u32,4,(144u+r5),5513215u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,5513223u);
ST(u32,4,(40u+r4),r2,5513227u);
if(zf)goto L542318;
L542015:steps+=2;
{u32 x=LD(u8,1,(1297u+r5),5513237u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54207f;
L54201e:steps+=2;
{u32 x=LD(u8,1,(1298u+r5),5513246u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542318;
L54202b:steps+=2;
r7=r5;
{u32 t=5533104u,p=r4-4;ST(u32,4,p,5513266u,5513261u);r4=p;pc=t;goto out;}
L542032:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5513266u);r4=p;}
r6=(1356u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5513274u);r4=p;}
ST(u8,1,(1404u+r5),1u,5513276u);
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5513288u,5513283u);r4=p;pc=t;goto out;}
L542048:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542318;
L542050:steps+=2;
r0=r6;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5513303u,5513298u);r4=p;pc=t;goto out;}
L542057:steps+=4;
r1=LD(u32,4,(36u+r4),5513303u);
ST(u32,4,(0u+r1),r0,5513307u);
r0=r6;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5513316u,5513311u);r4=p;pc=t;goto out;}
L542064:steps+=7;
r2=LD(u32,4,(40u+r4),5513316u);
r1=LD(u32,4,(28u+r4),5513320u);
ST(u32,4,(0u+r2),r0,5513324u);
r3=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5513328u);r4=p;}
r0=r6;
{u32 t=5706096u,p=r4-4;ST(u32,4,p,5513336u,5513331u);r4=p;pc=t;goto out;}
L542078:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L54231a;
L54207f:steps+=5;
r2=(124u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5513346u);r4=p;}
r7=8091148u;
r6=(56u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5513361u,5513356u);r4=p;pc=t;goto out;}
L542091:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(136u+r4);
ST(u32,4,(176u+r4),0u,5513373u);
{u32 t=5695344u,p=r4-4;ST(u32,4,p,5513389u,5513384u);r4=p;pc=t;goto out;}
L5420ad:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5513394u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5420c5;
L5420b8:steps+=3;
r0=LD(u32,4,(56u+r4),5513400u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513404u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5513410u,5513405u);r4=p;pc=t;goto out;}
L5420c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5420c5:steps+=9;
ST(u32,4,(132u+r4),15u,5513413u);
ST(u32,4,(128u+r4),0u,5513424u);
ST(u8,1,(112u+r4),0u,5513435u);
r1=(24u+r4);
ST(u8,1,(176u+r4),3u,5513444u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5513452u);r4=p;}
r7=r3;
ST(u8,1,(28u+r4),92u,5513455u);
{u32 t=5283568u,p=r4-4;ST(u32,4,p,5513465u,5513460u);r4=p;pc=t;goto out;}
L5420f9:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5513468u);
if(zf)goto L54219f;
L542106:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513478u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(84u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5513492u,5513487u);r4=p;pc=t;goto out;}
L542114:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513492u);r4=p;}
r7=8093924u;
r6=(56u+r4);
ST(u8,1,(180u+r4),4u,5513502u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5513515u,5513510u);r4=p;pc=t;goto out;}
L54212b:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5513518u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5513520u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513522u);r4=p;}
r1=(148u+r4);
ST(u8,1,(188u+r4),5u,5513530u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5513543u,5513538u);r4=p;pc=t;goto out;}
L542147:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5513550u,5513545u);r4=p;pc=t;goto out;}
L54214e:steps+=3;
r1=(80u+r4);
ST(u8,1,(176u+r4),3u,5513554u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5513567u,5513562u);r4=p;pc=t;goto out;}
L54215f:steps+=6;
r1=LD(u32,4,(44u+r4),5513567u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5513571u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(84u+r4);
r2=r3;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5513587u,5513582u);r4=p;pc=t;goto out;}
L542173:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5513587u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5513589u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513591u);r4=p;}
r1=(120u+r4);
ST(u8,1,(188u+r4),6u,5513596u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5513609u,5513604u);r4=p;pc=t;goto out;}
L542189:steps+=3;
r1=r6;
ST(u8,1,(176u+r4),3u,5513611u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5513624u,5513619u);r4=p;pc=t;goto out;}
L542198:steps+=2;
r6=16u;
goto L5421ad;
L54219f:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5513631u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5513633u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5513635u);r4=p;}
r1=(120u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5513645u,5513640u);r4=p;pc=t;goto out;}
L5421ad:steps+=3;
{u32 x=LD(u32,4,(160u+r4),5513645u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(140u+r4),5513652u);
if(!cf)goto L5421c4;
L5421bd:steps+=1;
r0=(140u+r4);
L5421c4:steps+=8;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5513672u);r4=p;}
{u32 x=131097u,p=r4-4;ST(u32,4,p,x,5513673u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5513678u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513680u);r4=p;}
r0=LD(u32,4,(64u+r4),5513681u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513685u);r4=p;}
{u32 t=LD(u32,4,(7962636u),5513686u),p=r4-4;ST(u32,4,p,5513692u,5513686u);r4=p;pc=t;goto out;}
L5421dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542298;
L5421e4:steps+=3;
{u32 x=LD(u32,4,(132u+r4),5513700u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(112u+r4),5513707u);
if(!cf)goto L5421f5;
L5421f1:steps+=1;
r0=(112u+r4);
L5421f5:steps+=11;
r3=LD(u32,4,(40u+r4),5513717u);
r1=LD(u32,4,(28u+r4),5513721u);
r2=LD(u32,4,(36u+r4),5513725u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5513729u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5513730u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5513731u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5513732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513734u);r4=p;}
r0=LD(u32,4,(52u+r4),5513735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513739u);r4=p;}
{u32 t=LD(u32,4,(7962648u),5513740u),p=r4-4;ST(u32,4,p,5513746u,5513740u);r4=p;pc=t;goto out;}
L542212:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54228d;
L542216:steps+=2;
{u32 x=LD(u8,1,(1296u+r5),5513750u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542266;
L54221e:steps+=2;
r7=r5;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5513765u,5513760u);r4=p;pc=t;goto out;}
L542225:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5513765u);r4=p;}
r6=(1356u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5513773u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5513780u,5513775u);r4=p;pc=t;goto out;}
L542234:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5513780u);r4=p;}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5513782u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5513789u,5513784u);r4=p;pc=t;goto out;}
L54223d:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5513789u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5513791u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5513798u,5513793u);r4=p;pc=t;goto out;}
L542246:steps+=4;
r1=LD(u32,4,(36u+r4),5513798u);
r0=LD(u32,4,(0u+r1),5513802u);
r7=r6;
{u32 t=5704096u,p=r4-4;ST(u32,4,p,5513811u,5513806u);r4=p;pc=t;goto out;}
L542253:steps+=2;
r0=LD(u32,4,(0u+r3),5513811u);
{u32 t=5704096u,p=r4-4;ST(u32,4,p,5513818u,5513813u);r4=p;pc=t;goto out;}
L54225a:steps+=4;
r7=LD(u32,4,(0u+r3),5513818u);
r3=LD(u32,4,(28u+r4),5513820u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5513824u);r4=p;}
{u32 t=5704720u,p=r4-4;ST(u32,4,p,5513830u,5513825u);r4=p;pc=t;goto out;}
L542266:steps+=3;
r2=LD(u32,4,(32u+r4),5513830u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5513834u);r4=p;}
{u32 t=LD(u32,4,(7962640u),5513835u),p=r4-4;ST(u32,4,p,5513841u,5513835u);r4=p;pc=t;goto out;}
L542271:steps+=2;
r1=(108u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5513850u,5513845u);r4=p;pc=t;goto out;}
L54227a:steps+=2;
r1=(136u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5513862u,5513857u);r4=p;pc=t;goto out;}
L542286:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L54231a;
L54228d:steps+=3;
r0=LD(u32,4,(32u+r4),5513869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5513873u);r4=p;}
{u32 t=LD(u32,4,(7962640u),5513874u),p=r4-4;ST(u32,4,p,5513880u,5513874u);r4=p;pc=t;goto out;}
L542298:steps+=2;
{u32 x=LD(u8,1,(1296u+r5),5513880u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5422ce;
L5422a1:steps+=2;
r7=r5;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5513896u,5513891u);r4=p;pc=t;goto out;}
L5422a8:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5513896u);r4=p;}
r6=(1356u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5513904u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5513911u,5513906u);r4=p;pc=t;goto out;}
L5422b7:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5513911u);r4=p;}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5513913u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5513920u,5513915u);r4=p;pc=t;goto out;}
L5422c0:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5513920u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5513922u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5513929u,5513924u);r4=p;pc=t;goto out;}
L5422c9:steps+=1;
r6=16u;
L5422ce:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5513934u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5422e4;
L5422d7:steps+=3;
r1=LD(u32,4,(112u+r4),5513943u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5513947u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5513953u,5513948u);r4=p;pc=t;goto out;}
L5422e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5422e4:steps+=5;
{u32 x=LD(u32,4,(160u+r4),5513956u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),15u,5513963u);
ST(u32,4,(128u+r4),0u,5513974u);
ST(u8,1,(112u+r4),0u,5513985u);
if(cf)goto L542318;
L542308:steps+=3;
r2=LD(u32,4,(140u+r4),5513992u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5513999u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5514005u,5514000u);r4=p;pc=t;goto out;}
L542315:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L542318:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L54231a:steps+=10;
r1=LD(u32,4,(168u+r4),5514010u);
ST(u32,4,(0u+X->fs),r1,5514017u);
{u32 x=LD(u32,4,r4,5514024u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5514025u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5514026u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5514027u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5514028u);r4+=4;r3=x;}
r1=LD(u32,4,(144u+r4),5514029u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5514043u,5514038u);r4=p;pc=t;goto out;}
L54233b:steps+=2;
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5514049u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f542350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5514064u:goto L542350;
case 5514110u:goto L54237e;
case 5514114u:goto L542382;
case 5514130u:goto L542392;
case 5514137u:goto L542399;
case 5514144u:goto L5423a0;
case 5514160u:goto L5423b0;
case 5514169u:goto L5423b9;
case 5514184u:goto L5423c8;
case 5514200u:goto L5423d8;
default:goto out_flags;}
L542350:steps+=11;
{u32 x=r4,y=(1044u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5514070u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1036u+r4),r0,5514077u);
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514087u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514092u);r4=p;}
r0=(12u+r4);
ST(u32,4,(8u+r4),1023u,5514097u);
{u32 t=5513088u,p=r4-4;ST(u32,4,p,5514110u,5514105u);r4=p;pc=t;goto out;}
L54237e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542399;
L542382:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(1036u+r4),5514116u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5514130u,5514125u);r4=p;pc=t;goto out;}
L542392:steps+=2;
{u32 x=r4,y=(1044u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5514136u);r4+=4;goto out;}
L542399:steps+=2;
{u32 x=LD(u32,4,(4u+r4),5514137u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5514114u;goto out_flags;}goto L542382;}
L5423a0:steps+=5;
r1=LD(u32,4,(0u+r4),5514144u);
r0=(8u+r4);
ST(u8,1,(8u+r4+(r1<<0)),0u,5514151u);
r2=(1u+r0);

L5423b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5514160u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5514160u;goto out_flags;}goto L5423b0;}
L5423b9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514171u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5514176u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5514184u,5514179u);r4=p;pc=t;goto out;}
L5423c8:steps+=4;
r1=LD(u32,4,(1036u+r4),5514184u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5514200u,5514195u);r4=p;pc=t;goto out;}
L5423d8:steps+=2;
{u32 x=r4,y=(1044u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5514206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5423e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5514208u:goto L5423e0;
case 5514242u:goto L542402;
case 5514246u:goto L542406;
case 5514254u:goto L54240e;
case 5514261u:goto L542415;
default:goto out_flags;}
L5423e0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514215u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5514220u);r4=p;}
r1=LD(u32,4,(24u+r4),5514221u);
r0=(24u+r4);
ST(u32,4,(12u+r4),4u,5514229u);
{u32 t=5513088u,p=r4-4;ST(u32,4,p,5514242u,5514237u);r4=p;pc=t;goto out;}
L542402:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54240e;
L542406:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5514251u);r4+=12;goto out;}
L54240e:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5514254u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5514246u;goto out_flags;}goto L542406;}
L542415:steps+=6;
r0=LD(u32,4,(20u+r4),5514261u);
r2=LD(u32,4,(8u+r4),5514265u);
ST(u32,4,(0u+r0),r2,5514269u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5514276u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f542430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5514288u:goto L542430;
case 5514302u:goto L54243e;
case 5514306u:goto L542442;
case 5514312u:goto L542448;
case 5514358u:goto L542476;
default:goto out_flags;}
L542430:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514295u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5514296u);r4=p;}
{u32 t=5514208u,p=r4-4;ST(u32,4,p,5514302u,5514297u);r4=p;pc=t;goto out;}
L54243e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542448;
L542442:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5514309u);r4+=8;goto out;}
L542448:steps+=7;
{u32 x=LD(u32,4,(4u+r4),5514312u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r4),5514317u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),5514324u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5514331u);r4+=8;goto out;}
L542476:steps+=3;
{u32 x=LD(u32,4,(4u+r4),5514358u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{pc=LD(u32,4,r4,5514366u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f542490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5514384u:goto L542490;
case 5514472u:goto L5424e8;
case 5514492u:goto L5424fc;
case 5514520u:goto L542518;
case 5514538u:goto L54252a;
case 5514561u:goto L542541;
case 5514572u:goto L54254c;
case 5514582u:goto L542556;
case 5514585u:goto L542559;
case 5514611u:goto L542573;
case 5514621u:goto L54257d;
case 5514624u:goto L542580;
case 5514648u:goto L542598;
case 5514658u:goto L5425a2;
case 5514661u:goto L5425a5;
case 5514690u:goto L5425c2;
case 5514700u:goto L5425cc;
case 5514703u:goto L5425cf;
case 5514715u:goto L5425db;
case 5514743u:goto L5425f7;
case 5514771u:goto L542613;
case 5514792u:goto L542628;
case 5514802u:goto L542632;
case 5514805u:goto L542635;
case 5514811u:goto L54263b;
case 5514827u:goto L54264b;
case 5514855u:goto L542667;
case 5514883u:goto L542683;
case 5514904u:goto L542698;
case 5514914u:goto L5426a2;
case 5514917u:goto L5426a5;
case 5514923u:goto L5426ab;
case 5514939u:goto L5426bb;
case 5514967u:goto L5426d7;
case 5514995u:goto L5426f3;
case 5515016u:goto L542708;
case 5515026u:goto L542712;
case 5515029u:goto L542715;
case 5515035u:goto L54271b;
case 5515045u:goto L542725;
case 5515073u:goto L542741;
case 5515101u:goto L54275d;
case 5515122u:goto L542772;
case 5515132u:goto L54277c;
case 5515135u:goto L54277f;
case 5515141u:goto L542785;
case 5515154u:goto L542792;
case 5515182u:goto L5427ae;
case 5515212u:goto L5427cc;
case 5515229u:goto L5427dd;
case 5515239u:goto L5427e7;
case 5515242u:goto L5427ea;
case 5515270u:goto L542806;
case 5515300u:goto L542824;
case 5515317u:goto L542835;
case 5515327u:goto L54283f;
case 5515330u:goto L542842;
case 5515358u:goto L54285e;
case 5515386u:goto L54287a;
case 5515407u:goto L54288f;
case 5515417u:goto L542899;
case 5515420u:goto L54289c;
case 5515426u:goto L5428a2;
case 5515440u:goto L5428b0;
case 5515468u:goto L5428cc;
case 5515497u:goto L5428e9;
case 5515514u:goto L5428fa;
case 5515524u:goto L542904;
case 5515527u:goto L542907;
case 5515555u:goto L542923;
case 5515583u:goto L54293f;
case 5515604u:goto L542954;
case 5515614u:goto L54295e;
case 5515617u:goto L542961;
case 5515623u:goto L542967;
case 5515636u:goto L542974;
case 5515643u:goto L54297b;
case 5515647u:goto L54297f;
case 5515664u:goto L542990;
case 5515691u:goto L5429ab;
case 5515700u:goto L5429b4;
case 5515713u:goto L5429c1;
case 5515716u:goto L5429c4;
default:goto out_flags;}
L542490:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5514384u);r4=p;}
{u32 x=7877086u,p=r4-4;ST(u32,4,p,x,5514386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5514391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514397u);r4=p;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5514404u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5514405u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5514406u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5514407u);r4=p;}
r0=LD(u32,4,(8474856u),5514408u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514415u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,5514423u);
r5=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5514431u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8104660u,p=r4-4;ST(u32,4,p,x,5514435u);r4=p;}
r1=(36u+r4);
ST(u8,1,(888u+r5),1u,5514444u);
ST(u32,4,(60u+r4),15u,5514451u);
ST(u32,4,(56u+r4),r3,5514459u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5514463u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5514472u,5514467u);r4=p;pc=t;goto out;}
L5424e8:steps+=5;
r0=(124u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514475u);r4=p;}
r6=(88u+r4);
ST(u32,4,(180u+r4),r3,5514480u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5514492u,5514487u);r4=p;pc=t;goto out;}
L5424fc:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514495u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514500u);r4=p;}
r7=(120u+r4);
r0=r5;
ST(u8,1,(184u+r4),1u,5514507u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5514520u,5514515u);r4=p;pc=t;goto out;}
L542518:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514520u);r4=p;}
r6=(60u+r4);
ST(u8,1,(180u+r4),2u,5514525u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5514538u,5514533u);r4=p;pc=t;goto out;}
L54252a:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5514541u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5514543u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514544u);r4=p;}
r1=(124u+r5);
ST(u8,1,(188u+r4),3u,5514548u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5514561u,5514556u);r4=p;pc=t;goto out;}
L542541:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(80u+r4),5514566u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L542559;
L54254c:steps+=3;
r1=LD(u32,4,(60u+r4),5514572u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5514576u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5514582u,5514577u);r4=p;pc=t;goto out;}
L542556:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L542559:steps+=6;
{u32 x=LD(u32,4,(136u+r4),5514585u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(80u+r4),r7,5514597u);
ST(u32,4,(76u+r4),r3,5514601u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5514605u);
if(cf)goto L542580;
L542573:steps+=3;
r2=LD(u32,4,(116u+r4),5514611u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5514615u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5514621u,5514616u);r4=p;pc=t;goto out;}
L54257d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L542580:steps+=5;
{u32 x=LD(u32,4,(108u+r4),5514624u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r7,5514628u);
ST(u32,4,(132u+r4),r3,5514635u);
ST(u8,1,(116u+r4),((r3>>0)&255u),5514642u);
if(cf)goto L5425a5;
L542598:steps+=3;
r0=LD(u32,4,(88u+r4),5514648u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514652u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5514658u,5514653u);r4=p;pc=t;goto out;}
L5425a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5425a5:steps+=6;
ST(u32,4,(176u+r4),4294967295u,5514661u);
{u32 x=LD(u32,4,(52u+r4),5514672u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,5514676u);
ST(u32,4,(104u+r4),r3,5514680u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5514684u);
if(cf)goto L5425cf;
L5425c2:steps+=3;
r1=LD(u32,4,(32u+r4),5514690u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5514694u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5514700u,5514695u);r4=p;pc=t;goto out;}
L5425cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5425cf:steps+=2;
{u32 x=LD(u32,4,(144u+r5),5514703u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5429c4;
L5425db:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5514715u);r4=p;}
{u32 x=8104548u,p=r4-4;ST(u32,4,p,x,5514717u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,5514726u);
ST(u32,4,(56u+r4),r3,5514730u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5514734u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5514743u,5514738u);r4=p;pc=t;goto out;}
L5425f7:steps+=7;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5514747u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514752u);r4=p;}
r2=r5;
ST(u32,4,(184u+r4),4u,5514755u);
{u32 t=5514208u,p=r4-4;ST(u32,4,p,5514771u,5514766u);r4=p;pc=t;goto out;}
L542613:steps+=4;
ST(u32,4,(176u+r4),4294967295u,5514771u);
{u32 x=LD(u32,4,(52u+r4),5514782u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5514786u);
if(cf)goto L542635;
L542628:steps+=3;
r1=LD(u32,4,(32u+r4),5514792u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5514796u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5514802u,5514797u);r4=p;pc=t;goto out;}
L542632:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L542635:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5514805u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54264b;
L54263b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5514811u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5514811u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5514815u;if(X->exec(X->cpu,20,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5514815u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5514821u;if(X->exec(X->cpu,5,67491116089552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5514821u;}LOAD_REGS;LOAD_FLAGS;
L54264b:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5514827u);r4=p;}
{u32 x=8104560u,p=r4-4;ST(u32,4,p,x,5514829u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,5514838u);
ST(u32,4,(56u+r4),r3,5514842u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5514846u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5514855u,5514850u);r4=p;pc=t;goto out;}
L542667:steps+=7;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5514859u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514864u);r4=p;}
r2=r5;
ST(u32,4,(184u+r4),5u,5514867u);
{u32 t=5514208u,p=r4-4;ST(u32,4,p,5514883u,5514878u);r4=p;pc=t;goto out;}
L542683:steps+=4;
ST(u32,4,(176u+r4),4294967295u,5514883u);
{u32 x=LD(u32,4,(52u+r4),5514894u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5514898u);
if(cf)goto L5426a5;
L542698:steps+=3;
r1=LD(u32,4,(32u+r4),5514904u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5514908u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5514914u,5514909u);r4=p;pc=t;goto out;}
L5426a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5426a5:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5514917u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5426bb;
L5426ab:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5514923u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5514923u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5514927u;if(X->exec(X->cpu,20,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5514927u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5514933u;if(X->exec(X->cpu,5,67491116089560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5514933u;}LOAD_REGS;LOAD_FLAGS;
L5426bb:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5514939u);r4=p;}
{u32 x=8104572u,p=r4-4;ST(u32,4,p,x,5514941u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,5514950u);
ST(u32,4,(56u+r4),r3,5514954u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5514958u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5514967u,5514962u);r4=p;pc=t;goto out;}
L5426d7:steps+=7;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5514971u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5514976u);r4=p;}
r2=r5;
ST(u32,4,(184u+r4),6u,5514979u);
{u32 t=5514208u,p=r4-4;ST(u32,4,p,5514995u,5514990u);r4=p;pc=t;goto out;}
L5426f3:steps+=4;
ST(u32,4,(176u+r4),4294967295u,5514995u);
{u32 x=LD(u32,4,(52u+r4),5515006u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5515010u);
if(cf)goto L542715;
L542708:steps+=3;
r1=LD(u32,4,(32u+r4),5515016u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5515020u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5515026u,5515021u);r4=p;pc=t;goto out;}
L542712:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L542715:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5515029u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542725;
L54271b:steps+=2;
r2=LD(u32,4,(24u+r4),5515035u);
ST(u32,4,(1064u+r5),r2,5515039u);
L542725:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5515045u);r4=p;}
{u32 x=8104580u,p=r4-4;ST(u32,4,p,x,5515047u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,5515056u);
ST(u32,4,(56u+r4),r3,5515060u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5515064u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5515073u,5515068u);r4=p;pc=t;goto out;}
L542741:steps+=7;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515077u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5515082u);r4=p;}
r2=r5;
ST(u32,4,(184u+r4),7u,5515085u);
{u32 t=5514208u,p=r4-4;ST(u32,4,p,5515101u,5515096u);r4=p;pc=t;goto out;}
L54275d:steps+=4;
ST(u32,4,(176u+r4),4294967295u,5515101u);
{u32 x=LD(u32,4,(52u+r4),5515112u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5515116u);
if(cf)goto L54277f;
L542772:steps+=3;
r2=LD(u32,4,(32u+r4),5515122u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5515126u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5515132u,5515127u);r4=p;pc=t;goto out;}
L54277c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54277f:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5515135u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542792;
L542785:steps+=3;
{u32 x=LD(u32,4,(24u+r4),5515141u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(835u+r5),((r0>>0)&255u),5515148u);
L542792:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5515154u);r4=p;}
{u32 x=8104592u,p=r4-4;ST(u32,4,p,x,5515156u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,5515165u);
ST(u32,4,(56u+r4),r3,5515169u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5515173u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5515182u,5515177u);r4=p;pc=t;goto out;}
L5427ae:steps+=7;
r1=(184u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5515188u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5515193u);r4=p;}
r2=r5;
ST(u32,4,(184u+r4),8u,5515196u);
{u32 t=5514208u,p=r4-4;ST(u32,4,p,5515212u,5515207u);r4=p;pc=t;goto out;}
L5427cc:steps+=3;
ST(u32,4,(176u+r4),4294967295u,5515212u);
{u32 x=LD(u32,4,(52u+r4),5515223u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5427ea;
L5427dd:steps+=3;
r0=LD(u32,4,(32u+r4),5515229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515233u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5515239u,5515234u);r4=p;pc=t;goto out;}
L5427e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5427ea:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5515242u);r4=p;}
{u32 x=8104604u,p=r4-4;ST(u32,4,p,x,5515244u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,5515253u);
ST(u32,4,(56u+r4),r3,5515257u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5515261u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5515270u,5515265u);r4=p;pc=t;goto out;}
L542806:steps+=7;
r1=(188u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5515276u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5515281u);r4=p;}
r2=r5;
ST(u32,4,(184u+r4),9u,5515284u);
{u32 t=5514208u,p=r4-4;ST(u32,4,p,5515300u,5515295u);r4=p;pc=t;goto out;}
L542824:steps+=3;
ST(u32,4,(176u+r4),4294967295u,5515300u);
{u32 x=LD(u32,4,(52u+r4),5515311u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L542842;
L542835:steps+=3;
r0=LD(u32,4,(32u+r4),5515317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515321u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5515327u,5515322u);r4=p;pc=t;goto out;}
L54283f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L542842:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5515330u);r4=p;}
{u32 x=8104616u,p=r4-4;ST(u32,4,p,x,5515332u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,5515341u);
ST(u32,4,(56u+r4),r3,5515345u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5515349u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5515358u,5515353u);r4=p;pc=t;goto out;}
L54285e:steps+=7;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5515362u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5515367u);r4=p;}
r2=r5;
ST(u32,4,(184u+r4),10u,5515370u);
{u32 t=5514208u,p=r4-4;ST(u32,4,p,5515386u,5515381u);r4=p;pc=t;goto out;}
L54287a:steps+=4;
ST(u32,4,(176u+r4),4294967295u,5515386u);
{u32 x=LD(u32,4,(52u+r4),5515397u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5515401u);
if(cf)goto L54289c;
L54288f:steps+=3;
r0=LD(u32,4,(32u+r4),5515407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515411u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5515417u,5515412u);r4=p;pc=t;goto out;}
L542899:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54289c:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5515420u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5428b0;
L5428a2:steps+=4;
{u32 x=LD(u32,4,(24u+r4),5515426u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 t=5557648u,p=r4-4;ST(u32,4,p,5515440u,5515435u);r4=p;pc=t;goto out;}
L5428b0:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5515440u);r4=p;}
{u32 x=8104644u,p=r4-4;ST(u32,4,p,x,5515442u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,5515451u);
ST(u32,4,(56u+r4),r3,5515455u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5515459u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5515468u,5515463u);r4=p;pc=t;goto out;}
L5428cc:steps+=6;
r1=(1480u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5515474u);r4=p;}
r1=(32u+r4);
r2=r5;
ST(u32,4,(180u+r4),11u,5515481u);
{u32 t=5514288u,p=r4-4;ST(u32,4,p,5515497u,5515492u);r4=p;pc=t;goto out;}
L5428e9:steps+=3;
ST(u32,4,(176u+r4),4294967295u,5515497u);
{u32 x=LD(u32,4,(52u+r4),5515508u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L542907;
L5428fa:steps+=3;
r2=LD(u32,4,(32u+r4),5515514u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5515518u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5515524u,5515519u);r4=p;pc=t;goto out;}
L542904:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L542907:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5515527u);r4=p;}
{u32 x=8104632u,p=r4-4;ST(u32,4,p,x,5515529u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,5515538u);
ST(u32,4,(56u+r4),r3,5515542u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5515546u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5515555u,5515550u);r4=p;pc=t;goto out;}
L542923:steps+=7;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515559u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5515564u);r4=p;}
r2=r5;
ST(u32,4,(184u+r4),12u,5515567u);
{u32 t=5514208u,p=r4-4;ST(u32,4,p,5515583u,5515578u);r4=p;pc=t;goto out;}
L54293f:steps+=4;
ST(u32,4,(176u+r4),4294967295u,5515583u);
{u32 x=LD(u32,4,(52u+r4),5515594u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5515598u);
if(cf)goto L542961;
L542954:steps+=3;
r2=LD(u32,4,(32u+r4),5515604u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5515608u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5515614u,5515609u);r4=p;pc=t;goto out;}
L54295e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L542961:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5515617u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542974;
L542967:steps+=3;
{u32 x=LD(u32,4,(24u+r4),5515623u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(1282u+r5),((r0>>0)&255u),5515630u);
L542974:steps+=2;
r0=r5;
{u32 t=5491952u,p=r4-4;ST(u32,4,p,5515643u,5515638u);r4=p;pc=t;goto out;}
L54297b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5429c4;
L54297f:steps+=3;
{u32 x=8104632u,p=r4-4;ST(u32,4,p,x,5515647u);r4=p;}
r1=(144u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5515664u,5515659u);r4=p;pc=t;goto out;}
L542990:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5515664u);r4=p;}
r3=(144u+r4);
r1=r5;
ST(u32,4,(180u+r4),13u,5515675u);
{u32 t=5509600u,p=r4-4;ST(u32,4,p,5515691u,5515686u);r4=p;pc=t;goto out;}
L5429ab:steps+=2;
{u32 x=LD(u32,4,(164u+r4),5515691u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5429c4;
L5429b4:steps+=3;
r1=LD(u32,4,(144u+r4),5515700u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5515707u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5515713u,5515708u);r4=p;pc=t;goto out;}
L5429c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5429c4:steps+=9;
r1=LD(u32,4,(168u+r4),5515716u);
ST(u32,4,(0u+X->fs),r1,5515723u);
{u32 x=LD(u32,4,r4,5515730u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5515731u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5515732u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5515733u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5515734u);r4+=4;r3=x;}
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5515741u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5429e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5515744u:goto L5429e0;
case 5515806u:goto L542a1e;
case 5515819u:goto L542a2b;
case 5515824u:goto L542a30;
case 5515846u:goto L542a46;
case 5515856u:goto L542a50;
case 5515867u:goto L542a5b;
case 5515884u:goto L542a6c;
case 5515909u:goto L542a85;
case 5515919u:goto L542a8f;
case 5515922u:goto L542a92;
case 5515927u:goto L542a97;
case 5515932u:goto L542a9c;
case 5515935u:goto L542a9f;
case 5515946u:goto L542aaa;
case 5515955u:goto L542ab3;
case 5515963u:goto L542abb;
case 5515968u:goto L542ac0;
case 5515983u:goto L542acf;
case 5515992u:goto L542ad8;
case 5516001u:goto L542ae1;
case 5516008u:goto L542ae8;
case 5516025u:goto L542af9;
case 5516031u:goto L542aff;
case 5516043u:goto L542b0b;
case 5516048u:goto L542b10;
case 5516063u:goto L542b1f;
case 5516072u:goto L542b28;
case 5516081u:goto L542b31;
case 5516094u:goto L542b3e;
case 5516107u:goto L542b4b;
case 5516121u:goto L542b59;
case 5516142u:goto L542b6e;
case 5516169u:goto L542b89;
case 5516180u:goto L542b94;
case 5516200u:goto L542ba8;
case 5516208u:goto L542bb0;
case 5516229u:goto L542bc5;
case 5516238u:goto L542bce;
case 5516244u:goto L542bd4;
case 5516258u:goto L542be2;
case 5516282u:goto L542bfa;
case 5516305u:goto L542c11;
case 5516330u:goto L542c2a;
case 5516337u:goto L542c31;
case 5516349u:goto L542c3d;
case 5516358u:goto L542c46;
case 5516360u:goto L542c48;
default:goto out_flags;}
L5429e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5515744u);r4=p;}
{u32 x=7825686u,p=r4-4;ST(u32,4,p,x,5515746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5515751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515757u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5515764u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5515765u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5515766u);r4=p;}
r0=LD(u32,4,(8474856u),5515767u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515774u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,5515782u);
r5=LD(u32,4,(180u+r4),5515788u);
r7=r1;
{u32 x=LD(u8,1,(1297u+r7),5515797u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542a50;
L542a1e:steps+=2;
{u32 x=LD(u8,1,(1298u+r7),5515806u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542c46;
L542a2b:steps+=1;
{u32 t=5533104u,p=r4-4;ST(u32,4,p,5515824u,5515819u);r4=p;pc=t;goto out;}
L542a30:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5515824u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5515826u);r4=p;}
r6=(1356u+r7);
ST(u8,1,(1404u+r7),1u,5515834u);
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5515846u,5515841u);r4=p;pc=t;goto out;}
L542a46:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
goto L542c48;
L542a50:steps+=3;
r0=r3;
r6=(20u+r4);
{u32 t=5695280u,p=r4-4;ST(u32,4,p,5515867u,5515862u);r4=p;pc=t;goto out;}
L542a5b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515867u);r4=p;}
ST(u32,4,(172u+r4),0u,5515868u);
{u32 t=5694928u,p=r4-4;ST(u32,4,p,5515884u,5515879u);r4=p;pc=t;goto out;}
L542a6c:steps+=5;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(168u+r4),4294967295u,5515892u);
{u32 x=LD(u32,4,(44u+r4),5515903u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L542a92;
L542a85:steps+=3;
r0=LD(u32,4,(24u+r4),5515909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515913u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5515919u,5515914u);r4=p;pc=t;goto out;}
L542a8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L542a92:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5515922u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L542a9c;
L542a97:steps+=2;
r0=LD(u32,4,(4u+r3),5515927u);
goto L542a9f;
L542a9c:steps+=1;
r0=(4u+r3);
L542a9f:steps+=3;
{u32 x=8103720u,p=r4-4;ST(u32,4,p,x,5515935u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5515940u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5515946u,5515941u);r4=p;pc=t;goto out;}
L542aaa:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542ae8;
L542ab3:steps+=2;
{u32 x=LD(u8,1,(1296u+r7),5515955u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542ae1;
L542abb:steps+=1;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5515968u,5515963u);r4=p;pc=t;goto out;}
L542ac0:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5515968u);r4=p;}
r6=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5515976u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5515983u,5515978u);r4=p;pc=t;goto out;}
L542acf:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5515983u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5515985u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5515992u,5515987u);r4=p;pc=t;goto out;}
L542ad8:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5515992u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5515994u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5516001u,5515996u);r4=p;pc=t;goto out;}
L542ae1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L542c48;
L542ae8:steps+=6;
r1=LD(u32,4,(176u+r4),5516008u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5516015u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5516016u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5516017u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5516019u);r4=p;}
{u32 t=7572655u,p=r4-4;ST(u32,4,p,5516025u,5516020u);r4=p;pc=t;goto out;}
L542af9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5516025u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5516031u,5516026u);r4=p;pc=t;goto out;}
L542aff:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(1296u+r7),5516034u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542b31;
L542b0b:steps+=1;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5516048u,5516043u);r4=p;pc=t;goto out;}
L542b10:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5516048u);r4=p;}
r6=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5516056u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5516063u,5516058u);r4=p;pc=t;goto out;}
L542b1f:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5516063u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5516065u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5516072u,5516067u);r4=p;pc=t;goto out;}
L542b28:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5516072u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5516074u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5516081u,5516076u);r4=p;pc=t;goto out;}
L542b31:steps+=2;
{u32 x=LD(u8,1,(1285u+r7),5516081u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542c46;
L542b3e:steps+=2;
{u32 x=LD(u8,1,(1284u+r7),5516094u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542c46;
L542b4b:steps+=3;
{u32 x=8104672u,p=r4-4;ST(u32,4,p,x,5516107u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5516121u,5516116u);r4=p;pc=t;goto out;}
L542b59:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5516121u);r4=p;}
r7=(80u+r4);
ST(u32,4,(172u+r4),1u,5516126u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5516142u,5516137u);r4=p;pc=t;goto out;}
L542b6e:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5516148u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5516153u);r4=p;}
r7=r0;
ST(u8,1,(176u+r4),2u,5516156u);
{u32 t=5759696u,p=r4-4;ST(u32,4,p,5516169u,5516164u);r4=p;pc=t;goto out;}
L542b89:steps+=3;
r1=(76u+r4);
r6=r0;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5516180u,5516175u);r4=p;pc=t;goto out;}
L542b94:steps+=3;
r1=(20u+r4);
ST(u32,4,(168u+r4),4294967295u,5516184u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5516200u,5516195u);r4=p;pc=t;goto out;}
L542ba8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542c46;
L542bb0:steps+=7;
r2=LD(u32,4,(176u+r4),5516208u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5516215u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5516216u);r4=p;}
r0=(1u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5516220u);r4=p;}
ST(u8,1,(0u+r6),1u,5516221u);
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5516229u,5516224u);r4=p;pc=t;goto out;}
L542bc5:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5516232u);r4=p;}
{u32 t=5760288u,p=r4-4;ST(u32,4,p,5516238u,5516233u);r4=p;pc=t;goto out;}
L542bce:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5516238u);r4=p;}
{u32 t=5760048u,p=r4-4;ST(u32,4,p,5516244u,5516239u);r4=p;pc=t;goto out;}
L542bd4:steps+=3;
{u32 x=8104672u,p=r4-4;ST(u32,4,p,x,5516244u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5516258u,5516253u);r4=p;pc=t;goto out;}
L542be2:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5516258u);r4=p;}
r7=(136u+r4);
ST(u32,4,(172u+r4),3u,5516266u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5516282u,5516277u);r4=p;pc=t;goto out;}
L542bfa:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5516287u);r4=p;}
r7=(108u+r4);
ST(u8,1,(172u+r4),4u,5516292u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5516305u,5516300u);r4=p;pc=t;goto out;}
L542c11:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5516314u);r4=p;}
r0=r6;
ST(u8,1,(172u+r4),5u,5516317u);
{u32 t=5759584u,p=r4-4;ST(u32,4,p,5516330u,5516325u);r4=p;pc=t;goto out;}
L542c2a:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5516337u,5516332u);r4=p;pc=t;goto out;}
L542c31:steps+=2;
r1=(132u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5516349u,5516344u);r4=p;pc=t;goto out;}
L542c3d:steps+=2;
r1=(48u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5516358u,5516353u);r4=p;pc=t;goto out;}
L542c46:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L542c48:steps+=8;
r1=LD(u32,4,(160u+r4),5516360u);
ST(u32,4,(0u+X->fs),r1,5516367u);
{u32 x=LD(u32,4,r4,5516374u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5516375u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5516376u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5516377u);r4+=4;r5=x;}
{u32 x=r4,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5516384u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f542c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5516400u:goto L542c70;
case 5516409u:goto L542c79;
case 5516415u:goto L542c7f;
case 5516425u:goto L542c89;
default:goto out_flags;}
L542c70:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5516400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5516401u);r4=p;}
r6=r0;
{u32 t=5706304u,p=r4-4;ST(u32,4,p,5516409u,5516404u);r4=p;pc=t;goto out;}
L542c79:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5516409u);r4=p;}
{u32 t=5706256u,p=r4-4;ST(u32,4,p,5516415u,5516410u);r4=p;pc=t;goto out;}
L542c7f:steps+=3;
r1=LD(u32,4,(16u+r4),5516415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5516419u);r4=p;}
{u32 t=5515744u,p=r4-4;ST(u32,4,p,5516425u,5516420u);r4=p;pc=t;goto out;}
L542c89:steps+=3;
{u32 x=LD(u32,4,r4,5516425u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5516426u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5516427u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f542c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5516432u:goto L542c90;
case 5516499u:goto L542cd3;
case 5516509u:goto L542cdd;
case 5516522u:goto L542cea;
case 5516529u:goto L542cf1;
case 5516551u:goto L542d07;
case 5516559u:goto L542d0f;
case 5516566u:goto L542d16;
case 5516582u:goto L542d26;
case 5516590u:goto L542d2e;
case 5516592u:goto L542d30;
case 5516597u:goto L542d35;
case 5516604u:goto L542d3c;
case 5516609u:goto L542d41;
case 5516614u:goto L542d46;
case 5516623u:goto L542d4f;
case 5516656u:goto L542d70;
case 5516688u:goto L542d90;
case 5516731u:goto L542dbb;
case 5516735u:goto L542dbf;
case 5516742u:goto L542dc6;
case 5516749u:goto L542dcd;
case 5516754u:goto L542dd2;
case 5516766u:goto L542dde;
case 5516777u:goto L542de9;
case 5516787u:goto L542df3;
case 5516790u:goto L542df6;
case 5516807u:goto L542e07;
case 5516825u:goto L542e19;
case 5516831u:goto L542e1f;
case 5516841u:goto L542e29;
case 5516844u:goto L542e2c;
case 5516851u:goto L542e33;
case 5516864u:goto L542e40;
case 5516878u:goto L542e4e;
case 5516895u:goto L542e5f;
case 5516901u:goto L542e65;
case 5516906u:goto L542e6a;
case 5516911u:goto L542e6f;
case 5516916u:goto L542e74;
case 5516919u:goto L542e77;
case 5516924u:goto L542e7c;
case 5516938u:goto L542e8a;
case 5516947u:goto L542e93;
case 5516957u:goto L542e9d;
case 5516964u:goto L542ea4;
case 5516979u:goto L542eb3;
case 5516988u:goto L542ebc;
case 5516997u:goto L542ec5;
case 5517010u:goto L542ed2;
case 5517023u:goto L542edf;
case 5517037u:goto L542eed;
case 5517058u:goto L542f02;
case 5517083u:goto L542f1b;
case 5517094u:goto L542f26;
case 5517114u:goto L542f3a;
case 5517118u:goto L542f3e;
case 5517127u:goto L542f47;
case 5517133u:goto L542f4d;
case 5517147u:goto L542f5b;
case 5517168u:goto L542f70;
case 5517191u:goto L542f87;
case 5517216u:goto L542fa0;
case 5517223u:goto L542fa7;
case 5517232u:goto L542fb0;
case 5517241u:goto L542fb9;
case 5517248u:goto L542fc0;
case 5517258u:goto L542fca;
case 5517265u:goto L542fd1;
case 5517274u:goto L542fda;
case 5517280u:goto L542fe0;
case 5517294u:goto L542fee;
case 5517303u:goto L542ff7;
case 5517317u:goto L543005;
case 5517326u:goto L54300e;
case 5517346u:goto L543022;
case 5517359u:goto L54302f;
case 5517373u:goto L54303d;
case 5517401u:goto L543059;
case 5517428u:goto L543074;
case 5517439u:goto L54307f;
case 5517459u:goto L543093;
case 5517467u:goto L54309b;
case 5517481u:goto L5430a9;
case 5517490u:goto L5430b2;
case 5517496u:goto L5430b8;
case 5517513u:goto L5430c9;
case 5517544u:goto L5430e8;
case 5517577u:goto L543109;
case 5517602u:goto L543122;
case 5517609u:goto L543129;
case 5517621u:goto L543135;
case 5517641u:goto L543149;
case 5517648u:goto L543150;
case 5517657u:goto L543159;
case 5517667u:goto L543163;
case 5517674u:goto L54316a;
case 5517689u:goto L543179;
case 5517698u:goto L543182;
case 5517707u:goto L54318b;
case 5517716u:goto L543194;
case 5517724u:goto L54319c;
case 5517730u:goto L5431a2;
case 5517733u:goto L5431a5;
case 5517735u:goto L5431a7;
default:goto out_flags;}
L542c90:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5516432u);r4=p;}
{u32 x=7846387u,p=r4-4;ST(u32,4,p,x,5516434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5516439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5516445u);r4=p;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5516452u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5516453u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5516454u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5516455u);r4=p;}
r0=LD(u32,4,(8474856u),5516456u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5516463u);r4=p;}
r0=(208u+r4);
ST(u32,4,(0u+X->fs),r0,5516471u);
r3=LD(u32,4,(224u+r4),5516477u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r6,5516486u);
{u32 x=LD(u8,1,(1297u+r3),5516490u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542d46;
L542cd3:steps+=2;
{u32 x=LD(u8,1,(236u+r4),5516499u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542d46;
L542cdd:steps+=2;
{u32 x=LD(u8,1,(1298u+r3),5516509u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542fb9;
L542cea:steps+=2;
r7=r3;
{u32 t=5533104u,p=r4-4;ST(u32,4,p,5516529u,5516524u);r4=p;pc=t;goto out;}
L542cf1:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5516529u);r4=p;}
r6=(1356u+r3);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5516537u);r4=p;}
ST(u8,1,(1404u+r3),1u,5516539u);
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5516551u,5516546u);r4=p;pc=t;goto out;}
L542d07:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542fb9;
L542d0f:steps+=2;
r0=r6;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5516566u,5516561u);r4=p;pc=t;goto out;}
L542d16:steps+=4;
r7=LD(u32,4,(232u+r4),5516566u);
r3=r0;
r0=r7;
{u32 t=5703488u,p=r4-4;ST(u32,4,p,5516582u,5516577u);r4=p;pc=t;goto out;}
L542d26:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5431a5;
L542d2e:steps+=1;
r7=r7;
L542d30:steps+=1;
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5516597u,5516592u);r4=p;pc=t;goto out;}
L542d35:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5516597u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5516598u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5516604u,5516599u);r4=p;pc=t;goto out;}
L542d3c:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=5516592u;goto out_flags;}goto L542d30;}
L542d41:steps+=1;
goto L5431a5;
L542d46:steps+=2;
{u32 x=LD(u8,1,(1285u+r3),5516614u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542dc6;
L542d4f:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5516623u);r4=p;}
{u32 x=8104672u,p=r4-4;ST(u32,4,p,x,5516625u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),15u,5516634u);
ST(u32,4,(96u+r4),r6,5516642u);
ST(u8,1,(80u+r4),0u,5516646u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5516656u,5516651u);r4=p;pc=t;goto out;}
L542d70:steps+=6;
r5=LD(u32,4,(228u+r4),5516656u);
ST(u32,4,(216u+r4),r6,5516663u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5516670u);r4=p;}
r7=(40u+r4);
ST(u32,4,(32u+r4),1u,5516675u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5516688u,5516683u);r4=p;pc=t;goto out;}
L542d90:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5516695u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5516700u);r4=p;}
ST(u32,4,(224u+r4),1u,5516701u);
r1=(40u+r4);
r2=r0;
ST(u32,4,(36u+r4),3u,5516718u);
{u32 t=5758832u,p=r4-4;ST(u32,4,p,5516731u,5516726u);r4=p;pc=t;goto out;}
L542dbb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542dcd;
L542dbf:steps+=2;
ST(u8,1,(27u+r4),1u,5516735u);
goto L542dd2;
L542dc6:steps+=1;
r5=LD(u32,4,(228u+r4),5516742u);
L542dcd:steps+=1;
ST(u8,1,(27u+r4),0u,5516749u);
L542dd2:steps+=3;
{u32 x=LD(u8,1,(28u+r4),5516754u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=16u;
if(zf)goto L542e07;
L542dde:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5516766u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5516766u);}
{u32 x=LD(u32,4,(60u+r4),5516771u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L542df6;
L542de9:steps+=3;
r0=LD(u32,4,(40u+r4),5516777u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5516781u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5516787u,5516782u);r4=p;pc=t;goto out;}
L542df3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L542df6:steps+=3;
ST(u32,4,(60u+r4),15u,5516790u);
ST(u32,4,(56u+r4),r6,5516798u);
ST(u8,1,(40u+r4),0u,5516802u);
L542e07:steps+=3;
ST(u32,4,(216u+r4),4294967295u,5516807u);
{u32 x=LD(u8,1,(28u+r4),5516818u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542e2c;
L542e19:steps+=2;
{u32 x=LD(u32,4,(92u+r4),5516825u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L542e2c;
L542e1f:steps+=3;
r1=LD(u32,4,(72u+r4),5516831u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5516835u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5516841u,5516836u);r4=p;pc=t;goto out;}
L542e29:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L542e2c:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5516844u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542e6a;
L542e33:steps+=3;
r6=LD(u32,4,(64u+r4),5516851u);
{u32 x=LD(u8,1,(0u+r6),5516855u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542fb9;
L542e40:steps+=3;
r3=LD(u32,4,(232u+r4),5516864u);
r0=r3;
{u32 t=5703488u,p=r4-4;ST(u32,4,p,5516878u,5516873u);r4=p;pc=t;goto out;}
L542e4e:steps+=6;
r2=LD(u32,4,(32u+r4),5516878u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5516885u);r4=p;}
r7=(1u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5516889u);r4=p;}
{u32 t=5704816u,p=r4-4;ST(u32,4,p,5516895u,5516890u);r4=p;pc=t;goto out;}
L542e5f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5516895u);r4=p;}
{u32 t=5759360u,p=r4-4;ST(u32,4,p,5516901u,5516896u);r4=p;pc=t;goto out;}
L542e65:steps+=1;
goto L5431a5;
L542e6a:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5516906u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L542e74;
L542e6f:steps+=2;
r0=LD(u32,4,(4u+r5),5516911u);
goto L542e77;
L542e74:steps+=1;
r0=(4u+r5);
L542e77:steps+=1;
{u32 t=5484752u,p=r4-4;ST(u32,4,p,5516924u,5516919u);r4=p;pc=t;goto out;}
L542e7c:steps+=4;
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,5516928u);
if(!zf)goto L542fc0;
L542e8a:steps+=2;
{u32 x=LD(u8,1,(1296u+r3),5516938u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542ec5;
L542e93:steps+=2;
{u32 x=LD(u8,1,(236u+r4),5516947u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L542ec5;
L542e9d:steps+=2;
r7=r3;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5516964u,5516959u);r4=p;pc=t;goto out;}
L542ea4:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5516964u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5516972u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5516979u,5516974u);r4=p;pc=t;goto out;}
L542eb3:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5516979u);r4=p;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5516981u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5516988u,5516983u);r4=p;pc=t;goto out;}
L542ebc:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5516988u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5516990u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5516997u,5516992u);r4=p;pc=t;goto out;}
L542ec5:steps+=2;
{u32 x=LD(u8,1,(1284u+r3),5516997u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542fb9;
L542ed2:steps+=2;
{u32 x=LD(u8,1,(1285u+r3),5517010u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542fb9;
L542edf:steps+=3;
{u32 x=8104672u,p=r4-4;ST(u32,4,p,x,5517023u);r4=p;}
r1=(40u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5517037u,5517032u);r4=p;pc=t;goto out;}
L542eed:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5517037u);r4=p;}
r7=(72u+r4);
ST(u32,4,(220u+r4),2u,5517042u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5517058u,5517053u);r4=p;pc=t;goto out;}
L542f02:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5517061u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5517067u);r4=p;}
r7=r0;
ST(u8,1,(224u+r4),3u,5517070u);
{u32 t=5759696u,p=r4-4;ST(u32,4,p,5517083u,5517078u);r4=p;pc=t;goto out;}
L542f1b:steps+=3;
r1=(68u+r4);
r6=r0;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5517094u,5517089u);r4=p;pc=t;goto out;}
L542f26:steps+=3;
r1=(36u+r4);
ST(u32,4,(216u+r4),4294967295u,5517098u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5517114u,5517109u);r4=p;pc=t;goto out;}
L542f3a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L542fb9;
L542f3e:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5517118u);r4=p;}
ST(u8,1,(0u+r6),0u,5517119u);
{u32 t=5760288u,p=r4-4;ST(u32,4,p,5517127u,5517122u);r4=p;pc=t;goto out;}
L542f47:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5517127u);r4=p;}
{u32 t=5760048u,p=r4-4;ST(u32,4,p,5517133u,5517128u);r4=p;pc=t;goto out;}
L542f4d:steps+=3;
{u32 x=8104672u,p=r4-4;ST(u32,4,p,x,5517133u);r4=p;}
r1=(40u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5517147u,5517142u);r4=p;pc=t;goto out;}
L542f5b:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5517147u);r4=p;}
r7=(100u+r4);
ST(u32,4,(220u+r4),4u,5517152u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5517168u,5517163u);r4=p;pc=t;goto out;}
L542f70:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5517173u);r4=p;}
r7=(72u+r4);
ST(u8,1,(220u+r4),5u,5517178u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5517191u,5517186u);r4=p;pc=t;goto out;}
L542f87:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5517200u);r4=p;}
r0=r6;
ST(u8,1,(220u+r4),6u,5517203u);
{u32 t=5759584u,p=r4-4;ST(u32,4,p,5517216u,5517211u);r4=p;pc=t;goto out;}
L542fa0:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5517223u,5517218u);r4=p;pc=t;goto out;}
L542fa7:steps+=2;
r1=(96u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5517232u,5517227u);r4=p;pc=t;goto out;}
L542fb0:steps+=2;
r1=(36u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5517241u,5517236u);r4=p;pc=t;goto out;}
L542fb9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L5431a7;
L542fc0:steps+=2;
r6=2u;
{u32 t=5484912u,p=r4-4;ST(u32,4,p,5517258u,5517253u);r4=p;pc=t;goto out;}
L542fca:steps+=2;
r6=r7;
{u32 t=5484960u,p=r4-4;ST(u32,4,p,5517265u,5517260u);r4=p;pc=t;goto out;}
L542fd1:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r0;
{u32 t=5484912u,p=r4-4;ST(u32,4,p,5517274u,5517269u);r4=p;pc=t;goto out;}
L542fda:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5517274u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5517280u,5517275u);r4=p;pc=t;goto out;}
L542fe0:steps+=5;
r6=r7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r0;
r7=r5;
{u32 t=5485008u,p=r4-4;ST(u32,4,p,5517294u,5517289u);r4=p;pc=t;goto out;}
L542fee:steps+=2;
r6=LD(u32,4,(32u+r4),5517294u);
{u32 t=5484848u,p=r4-4;ST(u32,4,p,5517303u,5517298u);r4=p;pc=t;goto out;}
L542ff7:steps+=3;
r6=LD(u32,4,(232u+r4),5517303u);
r0=r6;
{u32 t=5703488u,p=r4-4;ST(u32,4,p,5517317u,5517312u);r4=p;pc=t;goto out;}
L543005:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5517317u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5517318u);r4=p;}
r7=r3;
{u32 t=5704816u,p=r4-4;ST(u32,4,p,5517326u,5517321u);r4=p;pc=t;goto out;}
L54300e:steps+=3;
r6=LD(u32,4,(224u+r4),5517326u);
{u32 x=LD(u8,1,(1284u+r6),5517333u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543150;
L543022:steps+=2;
{u32 x=LD(u8,1,(1285u+r6),5517346u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543150;
L54302f:steps+=3;
{u32 x=8104672u,p=r4-4;ST(u32,4,p,x,5517359u);r4=p;}
r1=(40u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5517373u,5517368u);r4=p;pc=t;goto out;}
L54303d:steps+=5;
r0=LD(u32,4,(228u+r4),5517373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5517380u);r4=p;}
r7=(100u+r4);
ST(u32,4,(220u+r4),7u,5517385u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5517401u,5517396u);r4=p;pc=t;goto out;}
L543059:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(1u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5517407u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5517412u);r4=p;}
r7=r0;
ST(u8,1,(224u+r4),8u,5517415u);
{u32 t=5759696u,p=r4-4;ST(u32,4,p,5517428u,5517423u);r4=p;pc=t;goto out;}
L543074:steps+=3;
r1=(96u+r4);
r6=r0;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5517439u,5517434u);r4=p;pc=t;goto out;}
L54307f:steps+=3;
r1=(36u+r4);
ST(u32,4,(216u+r4),4294967295u,5517443u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5517459u,5517454u);r4=p;pc=t;goto out;}
L543093:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543149;
L54309b:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5517467u);r4=p;}
r0=(1u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5517471u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5517472u);r4=p;}
ST(u8,1,(0u+r6),1u,5517473u);
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5517481u,5517476u);r4=p;pc=t;goto out;}
L5430a9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5517484u);r4=p;}
{u32 t=5760288u,p=r4-4;ST(u32,4,p,5517490u,5517485u);r4=p;pc=t;goto out;}
L5430b2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5517490u);r4=p;}
{u32 t=5760048u,p=r4-4;ST(u32,4,p,5517496u,5517491u);r4=p;pc=t;goto out;}
L5430b8:steps+=3;
{u32 x=8104672u,p=r4-4;ST(u32,4,p,x,5517496u);r4=p;}
r1=(128u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5517513u,5517508u);r4=p;pc=t;goto out;}
L5430c9:steps+=5;
r1=LD(u32,4,(228u+r4),5517513u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5517520u);r4=p;}
r7=(184u+r4);
ST(u32,4,(220u+r4),9u,5517528u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5517544u,5517539u);r4=p;pc=t;goto out;}
L5430e8:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r2=LD(u32,4,(228u+r4),5517549u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5517556u);r4=p;}
r7=(156u+r4);
ST(u8,1,(220u+r4),10u,5517564u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5517577u,5517572u);r4=p;pc=t;goto out;}
L543109:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
r0=(124u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5517586u);r4=p;}
r0=r6;
ST(u8,1,(220u+r4),11u,5517589u);
{u32 t=5759584u,p=r4-4;ST(u32,4,p,5517602u,5517597u);r4=p;pc=t;goto out;}
L543122:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5517609u,5517604u);r4=p;pc=t;goto out;}
L543129:steps+=2;
r1=(180u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5517621u,5517616u);r4=p;pc=t;goto out;}
L543135:steps+=3;
r1=(124u+r4);
ST(u32,4,(216u+r4),4294967295u,5517625u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5517641u,5517636u);r4=p;pc=t;goto out;}
L543149:steps+=1;
r6=LD(u32,4,(224u+r4),5517641u);
L543150:steps+=2;
{u32 x=LD(u8,1,(1296u+r6),5517648u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54319c;
L543159:steps+=2;
{u32 x=LD(u8,1,(236u+r4),5517657u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54319c;
L543163:steps+=2;
r7=r6;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5517674u,5517669u);r4=p;pc=t;goto out;}
L54316a:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5517674u);r4=p;}
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5517682u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5517689u,5517684u);r4=p;pc=t;goto out;}
L543179:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5517689u);r4=p;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5517691u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5517698u,5517693u);r4=p;pc=t;goto out;}
L543182:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5517698u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5517700u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5517707u,5517702u);r4=p;pc=t;goto out;}
L54318b:steps+=3;
r0=r5;
r7=r6;
{u32 t=5704096u,p=r4-4;ST(u32,4,p,5517716u,5517711u);r4=p;pc=t;goto out;}
L543194:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5517716u);r4=p;}
r7=r5;
{u32 t=5704720u,p=r4-4;ST(u32,4,p,5517724u,5517719u);r4=p;pc=t;goto out;}
L54319c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5517724u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5517730u,5517725u);r4=p;pc=t;goto out;}
L5431a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5431a5:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L5431a7:steps+=9;
r1=LD(u32,4,(208u+r4),5517735u);
ST(u32,4,(0u+X->fs),r1,5517742u);
{u32 x=LD(u32,4,r4,5517749u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5517750u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5517751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5517752u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5517753u);r4+=4;r3=x;}
{u32 x=r4,y=(200u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5517760u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5431d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5517776u:goto L5431d0;
case 5517790u:goto L5431de;
case 5517799u:goto L5431e7;
case 5517804u:goto L5431ec;
case 5517826u:goto L543202;
case 5517835u:goto L54320b;
case 5517841u:goto L543211;
case 5517846u:goto L543216;
case 5517849u:goto L543219;
case 5517854u:goto L54321e;
case 5517865u:goto L543229;
case 5517870u:goto L54322e;
case 5517885u:goto L54323d;
case 5517894u:goto L543246;
case 5517909u:goto L543255;
case 5517913u:goto L543259;
case 5517919u:goto L54325f;
case 5517926u:goto L543266;
default:goto out_flags;}
L5431d0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5517776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5517777u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5517778u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(1297u+r7),5517781u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54320b;
L5431de:steps+=2;
{u32 x=LD(u8,1,(1298u+r7),5517790u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543266;
L5431e7:steps+=1;
{u32 t=5533104u,p=r4-4;ST(u32,4,p,5517804u,5517799u);r4=p;pc=t;goto out;}
L5431ec:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5517804u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5517806u);r4=p;}
r6=(1356u+r7);
ST(u8,1,(1404u+r7),1u,5517814u);
{u32 t=5705200u,p=r4-4;ST(u32,4,p,5517826u,5517821u);r4=p;pc=t;goto out;}
L543202:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5517831u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5517832u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5517833u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5517834u);r4+=4;goto out;}
L54320b:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5517835u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L543216;
L543211:steps+=2;
r0=LD(u32,4,(4u+r0),5517841u);
goto L543219;
L543216:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L543219:steps+=1;
{u32 t=5484752u,p=r4-4;ST(u32,4,p,5517854u,5517849u);r4=p;pc=t;goto out;}
L54321e:steps+=3;
{u32 x=LD(u8,1,(1296u+r7),5517854u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(zf)goto L543255;
L543229:steps+=1;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5517870u,5517865u);r4=p;pc=t;goto out;}
L54322e:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5517870u);r4=p;}
r6=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5517878u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5517885u,5517880u);r4=p;pc=t;goto out;}
L54323d:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5517885u);r4=p;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5517887u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5517894u,5517889u);r4=p;pc=t;goto out;}
L543246:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5517901u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5517903u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5517909u,5517904u);r4=p;pc=t;goto out;}
L543255:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54325f;
L543259:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5517915u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5517916u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5517917u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5517918u);r4+=4;goto out;}
L54325f:steps+=2;
r6=r3;
{u32 t=5484848u,p=r4-4;ST(u32,4,p,5517926u,5517921u);r4=p;pc=t;goto out;}
L543266:steps+=5;
{u32 x=LD(u32,4,r4,5517926u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5517927u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5517930u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5517931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f543270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5517936u:goto L543270;
case 5517945u:goto L543279;
case 5517948u:goto L54327c;
case 5517954u:goto L543282;
case 5517964u:goto L54328c;
case 5517971u:goto L543293;
case 5517981u:goto L54329d;
default:goto out_flags;}
L543270:steps+=2;
{u32 x=LD(u8,1,(1297u+r1),5517936u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54327c;
L543279:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5517947u);r4+=4;goto out;}
L54327c:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5517948u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L543293;
L543282:steps+=3;
r0=LD(u32,4,(4u+r0),5517954u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5517957u);r4=p;}
{u32 t=LD(u32,4,(7962964u),5517958u),p=r4-4;ST(u32,4,p,5517964u,5517958u);r4=p;pc=t;goto out;}
L54328c:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5517970u);r4+=4;goto out;}
L543293:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5517974u);r4=p;}
{u32 t=LD(u32,4,(7962964u),5517975u),p=r4-4;ST(u32,4,p,5517981u,5517975u);r4=p;pc=t;goto out;}
L54329d:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5517987u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5432b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5518000u:goto L5432b0;
case 5518021u:goto L5432c5;
case 5518036u:goto L5432d4;
default:goto out_flags;}
L5432b0:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5518000u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5518000u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5518002u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5518005u);
r2=LD(u32,4,(240u+r0),5518007u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5518016u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5518016u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5518021u,5518019u);r4=p;pc=t;goto out;}
L5432c5:steps+=4;
r0=LD(u32,4,(848u+r6),5518021u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5518027u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518029u);r4=p;}
{u32 t=LD(u32,4,(7963764u),5518030u),p=r4-4;ST(u32,4,p,5518036u,5518030u);r4=p;pc=t;goto out;}
L5432d4:steps+=6;
r2=LD(u32,4,(0u+r6),5518036u);
r0=LD(u32,4,(48u+r2),5518038u);
ST(u8,1,(832u+r6),1u,5518041u);
r1=r6;
{u32 x=LD(u32,4,r4,5518050u);r4+=4;r6=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5432f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5518064u:goto L5432f0;
case 5518155u:goto L54334b;
case 5518238u:goto L54339e;
case 5518263u:goto L5433b7;
case 5518284u:goto L5433cc;
case 5518313u:goto L5433e9;
case 5518339u:goto L543403;
case 5518367u:goto L54341f;
case 5518390u:goto L543436;
case 5518415u:goto L54344f;
case 5518428u:goto L54345c;
case 5518431u:goto L54345f;
case 5518466u:goto L543482;
case 5518476u:goto L54348c;
case 5518479u:goto L54348f;
case 5518506u:goto L5434aa;
case 5518519u:goto L5434b7;
case 5518522u:goto L5434ba;
case 5518559u:goto L5434df;
case 5518572u:goto L5434ec;
case 5518575u:goto L5434ef;
case 5518604u:goto L54350c;
case 5518632u:goto L543528;
case 5518657u:goto L543541;
case 5518685u:goto L54355d;
case 5518704u:goto L543570;
case 5518708u:goto L543574;
case 5518736u:goto L543590;
case 5518745u:goto L543599;
case 5518765u:goto L5435ad;
case 5518798u:goto L5435ce;
case 5518824u:goto L5435e8;
case 5518846u:goto L5435fe;
case 5518872u:goto L543618;
case 5518900u:goto L543634;
case 5518926u:goto L54364e;
case 5518952u:goto L543668;
case 5518966u:goto L543676;
case 5518979u:goto L543683;
case 5518982u:goto L543686;
case 5519017u:goto L5436a9;
case 5519030u:goto L5436b6;
case 5519033u:goto L5436b9;
case 5519063u:goto L5436d7;
case 5519076u:goto L5436e4;
case 5519079u:goto L5436e7;
case 5519109u:goto L543705;
case 5519122u:goto L543712;
case 5519125u:goto L543715;
case 5519155u:goto L543733;
case 5519168u:goto L543740;
case 5519171u:goto L543743;
case 5519201u:goto L543761;
case 5519214u:goto L54376e;
case 5519217u:goto L543771;
case 5519244u:goto L54378c;
case 5519254u:goto L543796;
case 5519257u:goto L543799;
case 5519276u:goto L5437ac;
case 5519287u:goto L5437b7;
case 5519297u:goto L5437c1;
case 5519300u:goto L5437c4;
case 5519312u:goto L5437d0;
case 5519319u:goto L5437d7;
case 5519325u:goto L5437dd;
case 5519335u:goto L5437e7;
case 5519338u:goto L5437ea;
case 5519373u:goto L54380d;
case 5519392u:goto L543820;
case 5519408u:goto L543830;
default:goto out_flags;}
L5432f0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5518064u);r4=p;}
{u32 x=7846169u,p=r4-4;ST(u32,4,p,x,5518066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5518071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518077u);r4=p;}
{u32 x=r4,y=(408u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5518084u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(404u+r4),r0,5518091u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5518098u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5518099u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5518100u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5518101u);r4=p;}
r0=LD(u32,4,(8474856u),5518102u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518109u);r4=p;}
r0=(428u+r4);
ST(u32,4,(0u+X->fs),r0,5518117u);
r0=LD(u32,4,(444u+r4),5518123u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(436u+r4),r3,5518132u);
r5=r1;
ST(u32,4,(24u+r4),r0,5518141u);
ST(u32,4,(20u+r4),r3,5518145u);
{u32 t=LD(u32,4,(7962824u),5518149u),p=r4-4;ST(u32,4,p,5518155u,5518149u);r4=p;pc=t;goto out;}
L54334b:steps+=30;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(844u+r5),5518157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=274877907u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5518168u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5518168u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5518180u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5518180u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
r7=60u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5518202u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5518202u;}LOAD_REGS;LOAD_FLAGS;
r7=r6;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5518217u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5518218u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518219u);r4=p;}
r2=(404u+r4);
{u32 x=8104680u,p=r4-4;ST(u32,4,p,x,5518227u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5518232u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5518238u,5518233u);r4=p;pc=t;goto out;}
L54339e:steps+=6;
r0=LD(u32,4,(828u+r5),5518238u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518244u);r4=p;}
r1=(432u+r4);
{u32 x=8104696u,p=r4-4;ST(u32,4,p,x,5518252u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5518257u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5518263u,5518258u);r4=p;pc=t;goto out;}
L5433b7:steps+=5;
r2=(68u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5518266u);r4=p;}
r7=8094316u;
r6=(372u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5518284u,5518279u);r4=p;pc=t;goto out;}
L5433cc:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518284u);r4=p;}
r7=8055656u;
r6=(264u+r4);
ST(u32,4,(476u+r4),1u,5518297u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5518313u,5518308u);r4=p;pc=t;goto out;}
L5433e9:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518313u);r4=p;}
r7=8094304u;
r6=(156u+r4);
ST(u8,1,(480u+r4),2u,5518326u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5518339u,5518334u);r4=p;pc=t;goto out;}
L543403:steps+=6;
r1=(920u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5518345u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518346u);r4=p;}
r6=(220u+r4);
ST(u8,1,(488u+r4),3u,5518354u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5518367u,5518362u);r4=p;pc=t;goto out;}
L54341f:steps+=5;
ST(u8,1,(488u+r4),4u,5518367u);
r6=LD(u32,4,(76u+r4),5518375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518379u);r4=p;}
r7=8055656u;
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5518390u,5518385u);r4=p;pc=t;goto out;}
L543436:steps+=5;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
{u32 x=LD(u32,4,(192u+r4),5518398u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),1u,5518405u);
if(cf)goto L54345f;
L54344f:steps+=3;
r2=LD(u32,4,(172u+r4),5518415u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5518422u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5518428u,5518423u);r4=p;pc=t;goto out;}
L54345c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54345f:steps+=6;
{u32 x=LD(u32,4,(136u+r4),5518431u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(192u+r4),r6,5518443u);
ST(u32,4,(188u+r4),r3,5518450u);
ST(u8,1,(172u+r4),((r3>>0)&255u),5518457u);
if(cf)goto L54348f;
L543482:steps+=3;
r0=LD(u32,4,(116u+r4),5518466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518470u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5518476u,5518471u);r4=p;pc=t;goto out;}
L54348c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54348f:steps+=5;
{u32 x=LD(u32,4,(248u+r4),5518479u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r6,5518486u);
ST(u32,4,(132u+r4),r3,5518493u);
ST(u8,1,(116u+r4),((r3>>0)&255u),5518500u);
if(cf)goto L5434ba;
L5434aa:steps+=3;
r1=LD(u32,4,(228u+r4),5518506u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5518513u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5518519u,5518514u);r4=p;pc=t;goto out;}
L5434b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5434ba:steps+=6;
ST(u8,1,(436u+r4),((r3>>0)&255u),5518522u);
{u32 x=LD(u32,4,(360u+r4),5518529u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r4),r6,5518536u);
ST(u32,4,(244u+r4),r3,5518543u);
ST(u8,1,(228u+r4),((r3>>0)&255u),5518550u);
if(cf)goto L5434ef;
L5434df:steps+=3;
r2=LD(u32,4,(340u+r4),5518559u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5518566u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5518572u,5518567u);r4=p;pc=t;goto out;}
L5434ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5434ef:steps+=5;
{u32 x=LD(u8,1,(835u+r5),5518575u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(360u+r4),r6,5518581u);
ST(u32,4,(356u+r4),r3,5518588u);
ST(u8,1,(340u+r4),((r3>>0)&255u),5518595u);
if(zf)goto L543541;
L54350c:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5518604u);r4=p;}
{u32 x=8104724u,p=r4-4;ST(u32,4,p,x,5518606u);r4=p;}
r1=(92u+r4);
ST(u32,4,(116u+r4),r6,5518615u);
ST(u32,4,(112u+r4),r3,5518619u);
ST(u8,1,(96u+r4),((r3>>0)&255u),5518623u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5518632u,5518627u);r4=p;pc=t;goto out;}
L543528:steps+=4;
ST(u32,4,(436u+r4),5u,5518632u);
r5=(84u+r4);
ST(u32,4,(20u+r4),3u,5518647u);
goto L543574;
L543541:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5518657u);r4=p;}
{u32 x=8104728u,p=r4-4;ST(u32,4,p,x,5518659u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),r6,5518668u);
ST(u32,4,(84u+r4),r3,5518672u);
ST(u8,1,(68u+r4),((r3>>0)&255u),5518676u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5518685u,5518680u);r4=p;pc=t;goto out;}
L54355d:steps+=3;
ST(u32,4,(436u+r4),6u,5518685u);
r5=(56u+r4);
ST(u32,4,(20u+r4),5u,5518700u);
goto L543574;
L543570:steps+=9;
{u32 x=r0,y=(2365587456u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r0+(r1<<2)),5518709u),y=(((r0>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,(0u+r0),5518712u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5518712u);}
{u32 x=LD(u8,1,(2301895796u+r1),5518714u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2301895796u+r1),z,5518714u);}
{u32 x=LD(u32,4,r4,5518720u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(32u+r4),((r3>>0)&255u),5518723u);
r6=(1u+r0);
r3=(0u+r3);
goto L543590;
L543574:steps+=6;
r0=(392u+r4);
ST(u32,4,(52u+r4),r6,5518715u);
ST(u32,4,(48u+r4),r3,5518719u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5518723u);
r6=(1u+r0);
r3=(0u+r3);
L543590:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5518736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5518736u;goto out_flags;}goto L543590;}
L543599:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518747u);r4=p;}
r0=(396u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518755u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5518765u,5518760u);r4=p;pc=t;goto out;}
L5435ad:steps+=6;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5518769u);r4=p;}
r7=8104748u;
r6=(284u+r4);
ST(u32,4,(440u+r4),7u,5518782u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5518798u,5518793u);r4=p;pc=t;goto out;}
L5435ce:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518798u);r4=p;}
r7=8104732u;
r6=(372u+r4);
ST(u8,1,(444u+r4),8u,5518811u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5518824u,5518819u);r4=p;pc=t;goto out;}
L5435e8:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5518824u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518825u);r4=p;}
r6=(324u+r4);
ST(u8,1,(452u+r4),9u,5518833u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5518846u,5518841u);r4=p;pc=t;goto out;}
L5435fe:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518846u);r4=p;}
r7=8104700u;
r6=(272u+r4);
ST(u8,1,(456u+r4),10u,5518859u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5518872u,5518867u);r4=p;pc=t;goto out;}
L543618:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518872u);r4=p;}
r7=(432u+r4);
r6=(220u+r4);
ST(u8,1,(460u+r4),11u,5518887u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5518900u,5518895u);r4=p;pc=t;goto out;}
L543634:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518900u);r4=p;}
r7=8055656u;
r6=(168u+r4);
ST(u8,1,(464u+r4),12u,5518913u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5518926u,5518921u);r4=p;pc=t;goto out;}
L54364e:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5518929u);r4=p;}
ST(u8,1,(440u+r4),13u,5518931u);
r5=LD(u32,4,(28u+r4),5518939u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5518943u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5518944u);r4=p;}
r1=r5;
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5518952u,5518947u);r4=p;pc=t;goto out;}
L543668:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(164u+r4),5518957u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L543686;
L543676:steps+=3;
r2=LD(u32,4,(144u+r4),5518966u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5518973u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5518979u,5518974u);r4=p;pc=t;goto out;}
L543683:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L543686:steps+=6;
{u32 x=LD(u32,4,(220u+r4),5518982u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(164u+r4),r7,5518994u);
ST(u32,4,(160u+r4),r3,5519001u);
ST(u8,1,(144u+r4),((r3>>0)&255u),5519008u);
if(cf)goto L5436b9;
L5436a9:steps+=3;
r0=LD(u32,4,(200u+r4),5519017u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5519024u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5519030u,5519025u);r4=p;pc=t;goto out;}
L5436b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5436b9:steps+=5;
{u32 x=LD(u32,4,(276u+r4),5519033u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r4),r7,5519040u);
ST(u32,4,(216u+r4),r3,5519047u);
ST(u8,1,(200u+r4),((r3>>0)&255u),5519054u);
if(cf)goto L5436e7;
L5436d7:steps+=3;
r1=LD(u32,4,(256u+r4),5519063u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5519070u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5519076u,5519071u);r4=p;pc=t;goto out;}
L5436e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5436e7:steps+=5;
{u32 x=LD(u32,4,(332u+r4),5519079u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(276u+r4),r7,5519086u);
ST(u32,4,(272u+r4),r3,5519093u);
ST(u8,1,(256u+r4),((r3>>0)&255u),5519100u);
if(cf)goto L543715;
L543705:steps+=3;
r2=LD(u32,4,(312u+r4),5519109u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5519116u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5519122u,5519117u);r4=p;pc=t;goto out;}
L543712:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L543715:steps+=5;
{u32 x=LD(u32,4,(388u+r4),5519125u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(332u+r4),r7,5519132u);
ST(u32,4,(328u+r4),r3,5519139u);
ST(u8,1,(312u+r4),((r3>>0)&255u),5519146u);
if(cf)goto L543743;
L543733:steps+=3;
r0=LD(u32,4,(368u+r4),5519155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5519162u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5519168u,5519163u);r4=p;pc=t;goto out;}
L543740:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L543743:steps+=5;
{u32 x=LD(u32,4,(304u+r4),5519171u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(388u+r4),r7,5519178u);
ST(u32,4,(384u+r4),r3,5519185u);
ST(u8,1,(368u+r4),((r3>>0)&255u),5519192u);
if(cf)goto L543771;
L543761:steps+=3;
r1=LD(u32,4,(284u+r4),5519201u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5519208u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5519214u,5519209u);r4=p;pc=t;goto out;}
L54376e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L543771:steps+=5;
{u32 x=LD(u32,4,(52u+r4),5519217u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(304u+r4),r7,5519221u);
ST(u32,4,(300u+r4),r3,5519228u);
ST(u8,1,(284u+r4),((r3>>0)&255u),5519235u);
if(cf)goto L543799;
L54378c:steps+=3;
r2=LD(u32,4,(32u+r4),5519244u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5519248u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5519254u,5519249u);r4=p;pc=t;goto out;}
L543796:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L543799:steps+=5;
{u32 x=LD(u8,1,(20u+r4),5519257u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r7,5519262u);
ST(u32,4,(48u+r4),r3,5519266u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5519270u);
if(zf)goto L5437d0;
L5437ac:steps+=3;
{u32 x=LD(u32,4,(20u+r4),5519276u),y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5519276u);}
{u32 x=LD(u32,4,(80u+r4),5519281u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5437c4;
L5437b7:steps+=3;
r0=LD(u32,4,(60u+r4),5519287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5519291u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5519297u,5519292u);r4=p;pc=t;goto out;}
L5437c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5437c4:steps+=3;
ST(u32,4,(80u+r4),r7,5519300u);
ST(u32,4,(76u+r4),r3,5519304u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5519308u);
L5437d0:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5519312u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5437ea;
L5437d7:steps+=2;
{u32 x=LD(u32,4,(108u+r4),5519319u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5437ea;
L5437dd:steps+=3;
r1=LD(u32,4,(88u+r4),5519325u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5519329u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5519335u,5519330u);r4=p;pc=t;goto out;}
L5437e7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5437ea:steps+=11;
r0=r5;
r1=LD(u32,4,(428u+r4),5519340u);
ST(u32,4,(0u+X->fs),r1,5519347u);
{u32 x=LD(u32,4,r4,5519354u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5519355u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5519356u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5519357u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5519358u);r4+=4;r3=x;}
r1=LD(u32,4,(404u+r4),5519359u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5519373u,5519368u);r4=p;pc=t;goto out;}
L54380d:steps+=2;
{u32 x=r4,y=(420u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5519379u);r4+=8;goto out;}
L543820:steps+=1;
{pc=LD(u32,4,r4,5519392u);r4+=8;goto out;}
L543830:steps+=1;
{pc=LD(u32,4,r4,5519408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f543840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5519424u:goto L543840;
case 5519436u:goto L54384c;
case 5519442u:goto L543852;
case 5519450u:goto L54385a;
case 5519457u:goto L543861;
case 5519459u:goto L543863;
case 5519468u:goto L54386c;
case 5519491u:goto L543883;
case 5519500u:goto L54388c;
case 5519524u:goto L5438a4;
case 5519548u:goto L5438bc;
case 5519557u:goto L5438c5;
case 5519568u:goto L5438d0;
case 5519572u:goto L5438d4;
case 5519581u:goto L5438dd;
case 5519582u:goto L5438de;
case 5519592u:goto L5438e8;
case 5519599u:goto L5438ef;
case 5519608u:goto L5438f8;
case 5519618u:goto L543902;
case 5519624u:goto L543908;
case 5519635u:goto L543913;
case 5519645u:goto L54391d;
case 5519654u:goto L543926;
case 5519659u:goto L54392b;
case 5519668u:goto L543934;
case 5519677u:goto L54393d;
default:goto out_flags;}
L543840:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5519424u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(828u+r7),5519427u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543863;
L54384c:steps+=1;
{u32 t=LD(u32,4,(7962776u),5519436u),p=r4-4;ST(u32,4,p,5519442u,5519436u);r4=p;pc=t;goto out;}
L543852:steps+=2;
{u32 x=r0,y=(LD(u32,4,(828u+r7),5519442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543863;
L54385a:steps+=1;
ST(u8,1,(1277u+r7),1u,5519450u);
L543861:steps+=2;
{u32 x=LD(u32,4,r4,5519457u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5519458u);r4+=4;goto out;}
L543863:steps+=2;
{u32 x=LD(u8,1,(833u+r7),5519459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5519457u;goto out_flags;}goto L543861;}
L54386c:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(834u+r7),((r0>>0)&255u),5519470u);
ST(u8,1,(833u+r7),((r0>>0)&255u),5519476u);
r0=LD(u32,4,(0u+r7),5519482u);
r2=LD(u32,4,(80u+r0),5519484u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5519491u,5519489u);r4=p;pc=t;goto out;}
L543883:steps+=2;
{u32 x=LD(u8,1,(1297u+r7),5519491u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5438bc;
L54388c:steps+=7;
r0=LD(u32,4,(0u+r7),5519500u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5519502u;if(X->exec(X->cpu,4,68040871903456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5519502u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(240u+r0),5519508u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5519519u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5519519u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5519524u,5519522u);r4=p;pc=t;goto out;}
L5438a4:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5519524u;if(X->exec(X->cpu,4,68040871903464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5519524u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r7),5519530u);
r2=LD(u32,4,(244u+r0),5519532u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5519543u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5519543u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5519548u,5519546u);r4=p;pc=t;goto out;}
L5438bc:steps+=2;
{u32 x=LD(u8,1,(1278u+r7),5519548u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5438de;
L5438c5:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5519557u);r4=p;}
r6=LD(u32,4,(7962984u),5519558u);
r4=(0u+r4);
L5438d0:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5519568u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5519572u,5519570u);r4=p;pc=t;goto out;}
L5438d4:steps+=2;
{u32 x=LD(u8,1,(1278u+r7),5519572u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5519568u;goto out_flags;}goto L5438d0;}
L5438dd:steps+=1;
{u32 x=LD(u32,4,r4,5519581u);r4+=4;r6=x;}
L5438de:steps+=3;
r1=LD(u32,4,(884u+r7),5519582u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5438ef;
L5438e8:steps+=3;
r0=LD(u32,4,(0u+r1),5519592u);
r2=LD(u32,4,(24u+r0),5519594u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5519599u,5519597u);r4=p;pc=t;goto out;}
L5438ef:steps+=2;
{u32 x=LD(u8,1,(836u+r7),5519599u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543913;
L5438f8:steps+=3;
r0=LD(u32,4,(876u+r7),5519608u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543913;
L543902:steps+=2;
{u32 x=LD(u32,4,(88u+r0),5519618u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543913;
L543908:steps+=5;
r0=LD(u32,4,(88u+r0),5519624u);
r1=LD(u32,4,(0u+r0),5519627u);
r2=LD(u32,4,(76u+r1),5519629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5519632u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5519635u,5519633u);r4=p;pc=t;goto out;}
L543913:steps+=3;
r0=LD(u32,4,(848u+r7),5519635u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543926;
L54391d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5519645u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5519647u);r4=p;}
{u32 t=LD(u32,4,(7963764u),5519648u),p=r4-4;ST(u32,4,p,5519654u,5519648u);r4=p;pc=t;goto out;}
L543926:steps+=1;
{u32 t=5519696u,p=r4-4;ST(u32,4,p,5519659u,5519654u);r4=p;pc=t;goto out;}
L54392b:steps+=2;
{u32 x=LD(u8,1,(888u+r7),5519659u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54393d;
L543934:steps+=4;
r0=LD(u32,4,(0u+r7),5519668u);
r2=LD(u32,4,(92u+r0),5519670u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5519677u,5519675u);r4=p;pc=t;goto out;}
L54393d:steps+=2;
{u32 x=LD(u32,4,r4,5519677u);r4+=4;r7=x;}
{pc=6447472u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f543950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5519696u:goto L543950;
case 5519705u:goto L543959;
case 5519721u:goto L543969;
case 5519731u:goto L543973;
case 5519740u:goto L54397c;
case 5519748u:goto L543984;
default:goto out_flags;}
L543950:steps+=2;
{u32 x=LD(u8,1,(837u+r7),5519696u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543984;
L543959:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5519705u);r4=p;}
r6=LD(u32,4,(7963620u),5519706u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5519712u);r4=p;}
{u32 x=5491472u,p=r4-4;ST(u32,4,p,x,5519714u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5519721u,5519719u);r4=p;pc=t;goto out;}
L543969:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5519721u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5519723u);r4=p;}
{u32 t=LD(u32,4,(7963532u),5519725u),p=r4-4;ST(u32,4,p,5519731u,5519725u);r4=p;pc=t;goto out;}
L543973:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5519731u);r4=p;}
{u32 x=5491472u,p=r4-4;ST(u32,4,p,x,5519733u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5519740u,5519738u);r4=p;pc=t;goto out;}
L54397c:steps+=2;
ST(u8,1,(837u+r7),0u,5519740u);
{u32 x=LD(u32,4,r4,5519747u);r4+=4;r6=x;}
L543984:steps+=1;
{pc=LD(u32,4,r4,5519748u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f543990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5519760u:goto L543990;
case 5519765u:goto L543995;
case 5519775u:goto L54399f;
default:goto out_flags;}
L543990:steps+=1;
{u32 t=5519696u,p=r4-4;ST(u32,4,p,5519765u,5519760u);r4=p;pc=t;goto out;}
L543995:steps+=3;
r0=LD(u32,4,(4u+r4),5519765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5519769u);r4=p;}
{u32 t=7561906u,p=r4-4;ST(u32,4,p,5519775u,5519770u);r4=p;pc=t;goto out;}
L54399f:steps+=1;
X->fpc=5519775u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5439a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5519776u:goto L5439a0;
case 5519796u:goto L5439b4;
case 5519807u:goto L5439bf;
case 5519811u:goto L5439c3;
case 5519818u:goto L5439ca;
case 5519831u:goto L5439d7;
default:goto out_flags;}
L5439a0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5519776u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(1156u+r6),5519779u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1156u+r6),z,5519779u);}
{u32 x=LD(u8,1,(1231u+r6),5519786u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5519793u);r4=p;}
if(!zf)goto L5439ca;
L5439b4:steps+=2;
r7=LD(u32,4,(800u+r6),5519796u);
{u32 t=5354080u,p=r4-4;ST(u32,4,p,5519807u,5519802u);r4=p;pc=t;goto out;}
L5439bf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5439ca;
L5439c3:steps+=1;
{u32 x=LD(u32,4,(1248u+r6),5519811u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1248u+r6),z,5519811u);}
L5439ca:steps+=4;
r1=LD(u32,4,(884u+r6),5519818u);
r0=LD(u32,4,(0u+r1),5519824u);
r2=LD(u32,4,(76u+r0),5519826u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5519831u,5519829u);r4=p;pc=t;goto out;}
L5439d7:steps+=4;
r1=r6;
{u32 x=LD(u32,4,r4,5519833u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5519834u);r4+=4;r6=x;}
{pc=5565632u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5439e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5519840u:goto L5439e0;
case 5519849u:goto L5439e9;
case 5519858u:goto L5439f2;
case 5519878u:goto L543a06;
case 5519879u:goto L543a07;
default:goto out_flags;}
L5439e0:steps+=2;
{u32 x=LD(u8,1,(1464u+r1),5519840u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543a07;
L5439e9:steps+=2;
{u32 x=LD(u8,1,(1231u+r1),5519849u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543a07;
L5439f2:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5519858u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5519858u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5519862u);r4=p;}
r7=LD(u32,4,(800u+r1),5519863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5519869u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5519870u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5519870u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5354128u,p=r4-4;ST(u32,4,p,5519878u,5519873u);r4=p;pc=t;goto out;}
L543a06:steps+=1;
{u32 x=LD(u32,4,r4,5519878u);r4+=4;r7=x;}
L543a07:steps+=1;
{pc=LD(u32,4,r4,5519879u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f543a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5519888u:goto L543a10;
case 5519900u:goto L543a1c;
case 5519909u:goto L543a25;
case 5519918u:goto L543a2e;
case 5519927u:goto L543a37;
case 5519936u:goto L543a40;
case 5519951u:goto L543a4f;
case 5519958u:goto L543a56;
case 5519974u:goto L543a66;
case 5519988u:goto L543a74;
case 5520002u:goto L543a82;
case 5520006u:goto L543a86;
case 5520015u:goto L543a8f;
case 5520024u:goto L543a98;
case 5520032u:goto L543aa0;
case 5520039u:goto L543aa7;
case 5520062u:goto L543abe;
case 5520071u:goto L543ac7;
case 5520077u:goto L543acd;
case 5520092u:goto L543adc;
case 5520101u:goto L543ae5;
case 5520102u:goto L543ae6;
case 5520111u:goto L543aef;
default:goto out_flags;}
L543a10:steps+=4;
{u32 x=LD(u8,1,(8546744u),5519888u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5519895u);r4=p;}
r7=r1;
if(!zf)goto L543a82;
L543a1c:steps+=2;
{u32 x=LD(u8,1,(1297u+r7),5519900u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543a86;
L543a25:steps+=2;
{u32 x=LD(u8,1,(1274u+r7),5519909u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543a66;
L543a2e:steps+=2;
{u32 x=LD(u8,1,(1275u+r7),5519918u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543a66;
L543a37:steps+=2;
{u32 x=LD(u8,1,(1420u+r7),5519927u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543a66;
L543a40:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5519936u);r4=p;}
ST(u8,1,(1275u+r7),1u,5519938u);
{u32 t=LD(u32,4,(7962864u),5519945u),p=r4-4;ST(u32,4,p,5519951u,5519945u);r4=p;pc=t;goto out;}
L543a4f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5519951u);r4=p;}
{u32 t=LD(u32,4,(7962852u),5519952u),p=r4-4;ST(u32,4,p,5519958u,5519952u);r4=p;pc=t;goto out;}
L543a56:steps+=5;
r0=LD(u32,4,(0u+r7),5519958u);
r2=LD(u32,4,(64u+r0),5519960u);
r1=r7;
ST(u8,1,(1276u+r7),0u,5519965u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5519974u,5519972u);r4=p;pc=t;goto out;}
L543a66:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1275u+r7),5519974u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(1420u+r7),5519980u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543a82;
L543a74:steps+=3;
r1=LD(u32,4,(1156u+r7),5519988u);
{u32 x=r1,y=(LD(u32,4,(1400u+r7),5519994u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543ae6;
L543a82:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5520004u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5520005u);r4+=4;goto out;}
L543a86:steps+=2;
{u32 x=LD(u8,1,(1274u+r7),5520006u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543ae6;
L543a8f:steps+=2;
{u32 x=LD(u8,1,(1275u+r7),5520015u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543ae6;
L543a98:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5520024u);r4=p;}
{u32 t=LD(u32,4,(7962864u),5520026u),p=r4-4;ST(u32,4,p,5520032u,5520026u);r4=p;pc=t;goto out;}
L543aa0:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5520032u);r4=p;}
{u32 t=LD(u32,4,(7962852u),5520033u),p=r4-4;ST(u32,4,p,5520039u,5520033u);r4=p;pc=t;goto out;}
L543aa7:steps+=6;
r2=LD(u32,4,(0u+r7),5520039u);
r0=LD(u32,4,(64u+r2),5520041u);
r1=r7;
ST(u8,1,(1275u+r7),1u,5520046u);
ST(u8,1,(1276u+r7),0u,5520053u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5520062u,5520060u);r4=p;pc=t;goto out;}
L543abe:steps+=2;
{u32 x=LD(u8,1,(1296u+r7),5520062u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543ae6;
L543ac7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5520071u);r4=p;}
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5520077u,5520072u);r4=p;pc=t;goto out;}
L543acd:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5520077u);r4=p;}
r6=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5520085u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5520092u,5520087u);r4=p;pc=t;goto out;}
L543adc:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5520092u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5520094u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5520101u,5520096u);r4=p;pc=t;goto out;}
L543ae5:steps+=1;
{u32 x=LD(u32,4,r4,5520101u);r4+=4;r6=x;}
L543ae6:steps+=4;
r2=LD(u32,4,(0u+r7),5520102u);
r0=LD(u32,4,(32u+r2),5520104u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5520111u,5520109u);r4=p;pc=t;goto out;}
L543aef:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5520113u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5520114u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f543b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5520128u:goto L543b00;
case 5520149u:goto L543b15;
case 5520161u:goto L543b21;
case 5520173u:goto L543b2d;
case 5520189u:goto L543b3d;
case 5520197u:goto L543b45;
case 5520211u:goto L543b53;
case 5520218u:goto L543b5a;
case 5520231u:goto L543b67;
case 5520260u:goto L543b84;
case 5520268u:goto L543b8c;
case 5520276u:goto L543b94;
case 5520296u:goto L543ba8;
case 5520308u:goto L543bb4;
case 5520319u:goto L543bbf;
case 5520331u:goto L543bcb;
case 5520350u:goto L543bde;
case 5520358u:goto L543be6;
case 5520363u:goto L543beb;
case 5520375u:goto L543bf7;
case 5520388u:goto L543c04;
case 5520404u:goto L543c14;
case 5520409u:goto L543c19;
case 5520419u:goto L543c23;
case 5520428u:goto L543c2c;
case 5520432u:goto L543c30;
case 5520441u:goto L543c39;
case 5520452u:goto L543c44;
case 5520474u:goto L543c5a;
case 5520476u:goto L543c5c;
case 5520498u:goto L543c72;
case 5520506u:goto L543c7a;
case 5520518u:goto L543c86;
case 5520525u:goto L543c8d;
case 5520526u:goto L543c8e;
default:goto out_flags;}
L543b00:steps+=7;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520131u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5520132u);r4=p;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(1112u+r6),5520137u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543c8e;
L543b15:steps+=2;
{u32 x=LD(u8,1,(833u+r6),5520149u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543c8e;
L543b21:steps+=2;
{u32 x=LD(u8,1,(8546744u),5520161u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543c8e;
L543b2d:steps+=4;
r1=LD(u32,4,(56u+r4),5520173u);
r2=LD(u32,4,(876u+r6),5520177u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5520183u);r4=p;}
{u32 t=5044128u,p=r4-4;ST(u32,4,p,5520189u,5520184u);r4=p;pc=t;goto out;}
L543b3d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543c72;
L543b45:steps+=3;
{u32 x=LD(u8,1,(8546745u),5520197u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8546697u),((r3>>0)&255u),5520203u);
if(!zf)goto L543b5a;
L543b53:steps+=1;
ST(u8,1,(8546745u),1u,5520211u);
L543b5a:steps+=5;
{u32 x=44u,p=r4-4;ST(u32,4,p,x,5520218u);r4=p;}
r0=(16u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520224u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5520225u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5520231u,5520226u);r4=p;pc=t;goto out;}
L543b67:steps+=7;
r2=LD(u32,4,(848u+r6),5520231u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5520244u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5520245u);r4=p;}
ST(u32,4,(20u+r4),44u,5520246u);
{u32 t=LD(u32,4,(7963616u),5520254u),p=r4-4;ST(u32,4,p,5520260u,5520254u);r4=p;pc=t;goto out;}
L543b84:steps+=2;
r7=LD(u32,4,(7963840u),5520260u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5520268u,5520266u);r4=p;pc=t;goto out;}
L543b8c:steps+=2;
{u32 x=LD(u8,1,(1230u+r6),5520268u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543bb4;
L543b94:steps+=4;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(8765276u),5520278u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L543c86;
L543ba8:steps+=2;
{u32 x=LD(u8,1,(836u+r6),5520296u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543c86;
L543bb4:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5520308u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543c86;
L543bbf:steps+=2;
{u32 x=LD(u8,1,(1231u+r6),5520319u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543c86;
L543bcb:steps+=4;
r2=LD(u32,4,(800u+r6),5520331u);
ST(u32,4,(96u+r2),r3,5520337u);
ST(u32,4,(8765276u),r0,5520340u);
{u32 t=5546544u,p=r4-4;ST(u32,4,p,5520350u,5520345u);r4=p;pc=t;goto out;}
L543bde:steps+=2;
{u32 x=LD(u8,1,(835u+r6),5520350u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543c14;
L543be6:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543c14;
L543beb:steps+=2;
{u32 x=LD(u8,1,(1230u+r6),5520363u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543c8d;
L543bf7:steps+=5;
r0=LD(u32,4,(0u+r6),5520375u);
r2=LD(u32,4,(276u+r0),5520377u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520383u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5520388u,5520386u);r4=p;pc=t;goto out;}
L543c04:steps+=6;
{u32 x=LD(u32,4,r4,5520388u);r4+=4;r7=x;}
ST(u8,1,(838u+r6),1u,5520389u);
{u32 x=LD(u32,4,r4,5520396u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5520397u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5520401u);r4+=8;goto out;}
L543c14:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543c2c;
L543c19:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5520409u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520411u);r4=p;}
r1=r6;
{u32 t=5563568u,p=r4-4;ST(u32,4,p,5520419u,5520414u);r4=p;pc=t;goto out;}
L543c23:steps+=5;
{u32 x=LD(u32,4,r4,5520419u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5520420u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5520421u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5520425u);r4+=8;goto out;}
L543c2c:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543c8d;
L543c30:steps+=4;
r0=LD(u32,4,(0u+r6),5520432u);
r2=LD(u32,4,(52u+r0),5520434u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5520441u,5520439u);r4=p;pc=t;goto out;}
L543c39:steps+=2;
r0=LD(u32,4,(876u+r6),5520441u);
{u32 t=5036416u,p=r4-4;ST(u32,4,p,5520452u,5520447u);r4=p;pc=t;goto out;}
L543c44:steps+=6;
r1=LD(u32,4,(800u+r6),5520452u);
ST(u32,4,(96u+r1),r0,5520458u);
r1=LD(u32,4,(800u+r6),5520461u);
r2=LD(u32,4,(0u+r1),5520467u);
r0=LD(u32,4,(40u+r2),5520469u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5520474u,5520472u);r4=p;pc=t;goto out;}
L543c5a:steps+=1;
{u32 t=r7,p=r4-4;ST(u32,4,p,5520476u,5520474u);r4=p;pc=t;goto out;}
L543c5c:steps+=7;
{u32 x=LD(u32,4,(1244u+r6),5520476u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1244u+r6),z,5520476u);}
{u32 x=LD(u32,4,r4,5520483u);r4+=4;r7=x;}
ST(u32,4,(1140u+r6),r0,5520484u);
{u32 x=LD(u32,4,r4,5520490u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5520491u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5520495u);r4+=8;goto out;}
L543c72:steps+=2;
{u32 x=LD(u8,1,(8546745u),5520498u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543c86;
L543c7a:steps+=2;
ST(u8,1,(8546745u),((r3>>0)&255u),5520506u);
ST(u32,4,(8765276u),r3,5520512u);
L543c86:steps+=1;
{u32 x=LD(u32,4,(1244u+r6),5520518u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1244u+r6),z,5520518u);}
L543c8d:steps+=1;
{u32 x=LD(u32,4,r4,5520525u);r4+=4;r7=x;}
L543c8e:steps+=4;
{u32 x=LD(u32,4,r4,5520526u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5520527u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5520531u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f543ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5520544u:goto L543ca0;
case 5520628u:goto L543cf4;
case 5520673u:goto L543d21;
case 5520696u:goto L543d38;
case 5520703u:goto L543d3f;
case 5520713u:goto L543d49;
case 5520716u:goto L543d4c;
case 5520726u:goto L543d56;
case 5520736u:goto L543d60;
case 5520748u:goto L543d6c;
case 5520758u:goto L543d76;
case 5520776u:goto L543d88;
case 5520794u:goto L543d9a;
case 5520798u:goto L543d9e;
case 5520800u:goto L543da0;
case 5520825u:goto L543db9;
case 5520838u:goto L543dc6;
case 5520856u:goto L543dd8;
case 5520873u:goto L543de9;
case 5520893u:goto L543dfd;
case 5520903u:goto L543e07;
case 5520916u:goto L543e14;
case 5520928u:goto L543e20;
case 5520938u:goto L543e2a;
case 5520946u:goto L543e32;
case 5520980u:goto L543e54;
case 5520995u:goto L543e63;
case 5521002u:goto L543e6a;
case 5521014u:goto L543e76;
case 5521024u:goto L543e80;
case 5521046u:goto L543e96;
case 5521071u:goto L543eaf;
case 5521094u:goto L543ec6;
case 5521116u:goto L543edc;
case 5521125u:goto L543ee5;
case 5521138u:goto L543ef2;
case 5521146u:goto L543efa;
case 5521158u:goto L543f06;
case 5521172u:goto L543f14;
case 5521181u:goto L543f1d;
case 5521191u:goto L543f27;
case 5521206u:goto L543f36;
case 5521224u:goto L543f48;
case 5521237u:goto L543f55;
case 5521240u:goto L543f58;
case 5521274u:goto L543f7a;
case 5521307u:goto L543f9b;
default:goto out_flags;}
L543ca0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5520544u);r4=p;}
{u32 x=7858847u,p=r4-4;ST(u32,4,p,x,5520546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5520551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5520557u);r4=p;}
{u32 x=r4,y=(172u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5520564u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(168u+r4),r0,5520571u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520578u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5520579u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5520580u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5520581u);r4=p;}
r0=LD(u32,4,(8474856u),5520582u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5520589u);r4=p;}
r0=(192u+r4);
ST(u32,4,(0u+X->fs),r0,5520597u);
r5=1u;
{u32 x=LD(u32,4,(8542860u),5520608u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8542860u),z,5520608u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(8835660u),5520619u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543d60;
L543cf4:steps+=9;
{u32 x=LD(u32,4,(8835660u),5520628u),y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835660u),z,5520628u);}
ST(u32,4,(200u+r4),r3,5520634u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5520641u);r4=p;}
{u32 x=8104764u,p=r4-4;ST(u32,4,p,x,5520643u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5520652u);
ST(u32,4,(48u+r4),r3,5520660u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5520664u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5520673u,5520668u);r4=p;pc=t;goto out;}
L543d21:steps+=7;
r0=LD(u32,4,(8546724u),5520673u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520678u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5520679u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5520681u);r4=p;}
r2=(32u+r4);
r0=8835628u;
{u32 t=5272832u,p=r4-4;ST(u32,4,p,5520696u,5520691u);r4=p;pc=t;goto out;}
L543d38:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5520696u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L543d4c;
L543d3f:steps+=3;
r1=LD(u32,4,(24u+r4),5520703u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5520707u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5520713u,5520708u);r4=p;pc=t;goto out;}
L543d49:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L543d4c:steps+=2;
{u32 x=7959360u,p=r4-4;ST(u32,4,p,x,5520716u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,5520726u,5520721u);r4=p;pc=t;goto out;}
L543d56:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(200u+r4),r6,5520729u);
L543d60:steps+=2;
{u32 x=LD(u32,4,(8546748u),5520736u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543dfd;
L543d6c:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5520748u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5520758u,5520753u);r4=p;pc=t;goto out;}
L543d76:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5520761u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),r5,5520767u);
if(zf)goto L543d9e;
L543d88:steps+=4;
r2=LD(u32,4,(8546724u),5520776u);
r7=LD(u32,4,(876u+r2),5520782u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5520788u);r4=p;}
{u32 t=5080384u,p=r4-4;ST(u32,4,p,5520794u,5520789u);r4=p;pc=t;goto out;}
L543d9a:steps+=2;
r2=r0;
goto L543da0;
L543d9e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L543da0:steps+=5;
ST(u32,4,(200u+r4),r6,5520800u);
r6=LD(u32,4,(0u+r2),5520807u);
r1=8835628u;
ST(u32,4,(8546748u),r2,5520814u);
{u32 t=5190736u,p=r4-4;ST(u32,4,p,5520825u,5520820u);r4=p;pc=t;goto out;}
L543db9:steps+=6;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5520828u);r4=p;}
r0=LD(u32,4,(120u+r6),5520829u);
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5520832u);r4=p;}
r1=r2;
{u32 t=r0,p=r4-4;ST(u32,4,p,5520838u,5520836u);r4=p;pc=t;goto out;}
L543dc6:steps+=6;
r1=LD(u32,4,(8546748u),5520838u);
r2=LD(u32,4,(0u+r1),5520844u);
r0=LD(u32,4,(128u+r2),5520846u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520852u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5520853u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5520856u,5520854u);r4=p;pc=t;goto out;}
L543dd8:steps+=5;
r1=LD(u32,4,(8546748u),5520856u);
r2=LD(u32,4,(0u+r1),5520862u);
r0=LD(u32,4,(132u+r2),5520864u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5520870u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5520873u,5520871u);r4=p;pc=t;goto out;}
L543de9:steps+=6;
r1=LD(u32,4,(8546748u),5520873u);
r2=LD(u32,4,(0u+r1),5520879u);
r0=LD(u32,4,(80u+r2),5520881u);
ST(u8,1,(84u+r1),((r3>>0)&255u),5520884u);
ST(u8,1,(120u+r1),1u,5520887u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5520893u,5520891u);r4=p;pc=t;goto out;}
L543dfd:steps+=2;
r0=8761040u;
{u32 t=5662240u,p=r4-4;ST(u32,4,p,5520903u,5520898u);r4=p;pc=t;goto out;}
L543e07:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5520903u;if(X->exec(X->cpu,24,70239903328056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5520903u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5520909u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5520909u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543e20;
L543e14:steps+=2;
{u32 x=LD(u8,1,(8546746u),5520916u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L543f7a;
L543e20:steps+=2;
r0=8761040u;
{u32 t=5662208u,p=r4-4;ST(u32,4,p,5520938u,5520933u);r4=p;pc=t;goto out;}
L543e2a:steps+=2;
{u32 x=LD(u8,1,(8546746u),5520938u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L543e6a;
L543e32:steps+=7;
r1=LD(u32,4,(8542860u),5520946u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(20u+r4),r1,5520958u);
r0=8761040u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5520967u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5520967u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5520971u;if(X->exec(X->cpu,5,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5520971u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5662240u,p=r4-4;ST(u32,4,p,5520980u,5520975u);r4=p;pc=t;goto out;}
L543e54:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5520980u;if(X->exec(X->cpu,19,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5520980u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5520984u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5520984u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5520995u,5520990u);r4=p;pc=t;goto out;}
L543e63:steps+=2;
ST(u32,4,(8542864u),r0,5520995u);
goto L543e76;
L543e6a:steps+=2;
ST(u8,1,(8546746u),((r3>>0)&255u),5521002u);
ST(u32,4,(8542864u),r3,5521008u);
L543e76:steps+=2;
r0=8761040u;
{u32 t=5662192u,p=r4-4;ST(u32,4,p,5521024u,5521019u);r4=p;pc=t;goto out;}
L543e80:steps+=5;
r1=LD(u32,4,(8546748u),5521024u);
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5521034u);r4=p;}
ST(u32,4,(8542860u),r3,5521035u);
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5521046u,5521041u);r4=p;pc=t;goto out;}
L543e96:steps+=4;
r1=8835628u;
r0=(52u+r4);
ST(u32,4,(200u+r4),2u,5521055u);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5521071u,5521066u);r4=p;pc=t;goto out;}
L543eaf:steps+=5;
r0=LD(u32,4,(8542864u),5521071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521076u);r4=p;}
{u32 x=8104772u,p=r4-4;ST(u32,4,p,x,5521077u);r4=p;}
r6=(168u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5521094u,5521089u);r4=p;pc=t;goto out;}
L543ec6:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(20u+r4);
ST(u8,1,(200u+r4),3u,5521103u);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,5521116u,5521111u);r4=p;pc=t;goto out;}
L543edc:steps+=2;
r1=(52u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5521125u,5521120u);r4=p;pc=t;goto out;}
L543ee5:steps+=3;
r1=LD(u32,4,(8546748u),5521125u);
r0=r1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5521138u,5521133u);r4=p;pc=t;goto out;}
L543ef2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521138u);r4=p;}
r0=r1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5521146u,5521141u);r4=p;pc=t;goto out;}
L543efa:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521146u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5521147u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5521148u);r4=p;}
r0=(68u+r4);
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5521158u,5521153u);r4=p;pc=t;goto out;}
L543f06:steps+=3;
r1=16777215u;
r0=(20u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,5521172u,5521167u);r4=p;pc=t;goto out;}
L543f14:steps+=2;
r1=(52u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5521181u,5521176u);r4=p;pc=t;goto out;}
L543f1d:steps+=2;
r1=8835628u;
{u32 t=5190688u,p=r4-4;ST(u32,4,p,5521191u,5521186u);r4=p;pc=t;goto out;}
L543f27:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521191u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5521192u);r4=p;}
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5521196u);r4=p;}
r0=(64u+r4);
{u32 t=5196656u,p=r4-4;ST(u32,4,p,5521206u,5521201u);r4=p;pc=t;goto out;}
L543f36:steps+=4;
r0=LD(u32,4,(8546748u),5521206u);
{u32 x=LD(u32,4,(60u+r0),5521211u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,5521211u);}
{u32 x=LD(u32,4,(184u+r4),5521214u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L543f58;
L543f48:steps+=3;
r2=LD(u32,4,(164u+r4),5521224u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5521231u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5521237u,5521232u);r4=p;pc=t;goto out;}
L543f55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L543f58:steps+=5;
r1=(52u+r4);
ST(u32,4,(184u+r4),15u,5521244u);
ST(u32,4,(180u+r4),r3,5521255u);
ST(u8,1,(164u+r4),((r3>>0)&255u),5521262u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5521274u,5521269u);r4=p;pc=t;goto out;}
L543f7a:steps+=10;
r1=LD(u32,4,(192u+r4),5521274u);
ST(u32,4,(0u+X->fs),r1,5521281u);
{u32 x=LD(u32,4,r4,5521288u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5521289u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5521290u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5521291u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5521292u);r4+=4;r3=x;}
r1=LD(u32,4,(168u+r4),5521293u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5521307u,5521302u);r4=p;pc=t;goto out;}
L543f9b:steps+=2;
{u32 x=r4,y=(184u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5521313u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f543fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5521328u:goto L543fb0;
case 5521400u:goto L543ff8;
case 5521446u:goto L544026;
case 5521469u:goto L54403d;
case 5521476u:goto L544044;
case 5521486u:goto L54404e;
case 5521489u:goto L544051;
case 5521499u:goto L54405b;
case 5521509u:goto L544065;
case 5521521u:goto L544071;
case 5521531u:goto L54407b;
case 5521553u:goto L544091;
case 5521571u:goto L5440a3;
case 5521575u:goto L5440a7;
case 5521577u:goto L5440a9;
case 5521602u:goto L5440c2;
case 5521615u:goto L5440cf;
case 5521633u:goto L5440e1;
case 5521651u:goto L5440f3;
case 5521671u:goto L544107;
case 5521687u:goto L544117;
case 5521712u:goto L544130;
case 5521741u:goto L54414d;
case 5521742u:goto L54414e;
case 5521745u:goto L544151;
case 5521767u:goto L544167;
case 5521776u:goto L544170;
case 5521789u:goto L54417d;
case 5521797u:goto L544185;
case 5521809u:goto L544191;
case 5521823u:goto L54419f;
case 5521832u:goto L5441a8;
case 5521842u:goto L5441b2;
case 5521857u:goto L5441c1;
case 5521876u:goto L5441d4;
case 5521889u:goto L5441e1;
case 5521892u:goto L5441e4;
case 5521926u:goto L544206;
case 5521958u:goto L544226;
default:goto out_flags;}
L543fb0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5521328u);r4=p;}
{u32 x=7858751u,p=r4-4;ST(u32,4,p,x,5521330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5521335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521341u);r4=p;}
{u32 x=r4,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5521348u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(172u+r4),r0,5521355u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5521362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5521363u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5521364u);r4=p;}
r0=LD(u32,4,(8474856u),5521365u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521372u);r4=p;}
r0=(192u+r4);
ST(u32,4,(0u+X->fs),r0,5521380u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(8835624u),5521391u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544065;
L543ff8:steps+=9;
{u32 x=LD(u32,4,(8835624u),5521400u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835624u),z,5521400u);}
ST(u32,4,(200u+r4),r3,5521407u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5521414u);r4=p;}
{u32 x=8104764u,p=r4-4;ST(u32,4,p,x,5521416u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5521425u);
ST(u32,4,(48u+r4),r3,5521433u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5521437u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5521446u,5521441u);r4=p;pc=t;goto out;}
L544026:steps+=7;
r0=LD(u32,4,(8546724u),5521446u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5521451u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5521452u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521454u);r4=p;}
r2=(32u+r4);
r0=8835592u;
{u32 t=5272832u,p=r4-4;ST(u32,4,p,5521469u,5521464u);r4=p;pc=t;goto out;}
L54403d:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5521469u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544051;
L544044:steps+=3;
r1=LD(u32,4,(24u+r4),5521476u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5521480u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5521486u,5521481u);r4=p;pc=t;goto out;}
L54404e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L544051:steps+=2;
{u32 x=7959376u,p=r4-4;ST(u32,4,p,x,5521489u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,5521499u,5521494u);r4=p;pc=t;goto out;}
L54405b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(200u+r4),r6,5521502u);
L544065:steps+=2;
{u32 x=LD(u32,4,(8546748u),5521509u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544107;
L544071:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5521521u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5521531u,5521526u);r4=p;pc=t;goto out;}
L54407b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,5521534u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),1u,5521540u);
if(zf)goto L5440a7;
L544091:steps+=4;
r2=LD(u32,4,(8546724u),5521553u);
r7=LD(u32,4,(876u+r2),5521559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521565u);r4=p;}
{u32 t=5080384u,p=r4-4;ST(u32,4,p,5521571u,5521566u);r4=p;pc=t;goto out;}
L5440a3:steps+=2;
r2=r0;
goto L5440a9;
L5440a7:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5440a9:steps+=5;
ST(u32,4,(200u+r4),r6,5521577u);
r6=LD(u32,4,(0u+r2),5521584u);
r1=8835592u;
ST(u32,4,(8546748u),r2,5521591u);
{u32 t=5190736u,p=r4-4;ST(u32,4,p,5521602u,5521597u);r4=p;pc=t;goto out;}
L5440c2:steps+=6;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521605u);r4=p;}
r0=LD(u32,4,(120u+r6),5521606u);
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5521609u);r4=p;}
r1=r2;
{u32 t=r0,p=r4-4;ST(u32,4,p,5521615u,5521613u);r4=p;pc=t;goto out;}
L5440cf:steps+=6;
r1=LD(u32,4,(8546748u),5521615u);
r2=LD(u32,4,(0u+r1),5521621u);
r0=LD(u32,4,(128u+r2),5521623u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5521629u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5521630u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5521633u,5521631u);r4=p;pc=t;goto out;}
L5440e1:steps+=5;
r1=LD(u32,4,(8546748u),5521633u);
r2=LD(u32,4,(0u+r1),5521639u);
r0=LD(u32,4,(132u+r2),5521641u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5521647u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5521651u,5521649u);r4=p;pc=t;goto out;}
L5440f3:steps+=6;
r1=LD(u32,4,(8546748u),5521651u);
r2=LD(u32,4,(0u+r1),5521657u);
r0=LD(u32,4,(80u+r2),5521659u);
ST(u8,1,(84u+r1),((r3>>0)&255u),5521662u);
ST(u8,1,(120u+r1),1u,5521665u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5521671u,5521669u);r4=p;pc=t;goto out;}
L544107:steps+=4;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5521675u);r4=p;}
r1=LD(u32,4,(8546748u),5521676u);
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5521687u,5521682u);r4=p;pc=t;goto out;}
L544117:steps+=4;
r1=8835592u;
r0=(52u+r4);
ST(u32,4,(200u+r4),2u,5521696u);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5521712u,5521707u);r4=p;pc=t;goto out;}
L544130:steps+=7;
r2=LD(u32,4,(212u+r4),5521712u);
r0=LD(u32,4,(208u+r4),5521719u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5521726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521727u);r4=p;}
{u32 x=8104780u,p=r4-4;ST(u32,4,p,x,5521728u);r4=p;}
r6=(172u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5521745u,5521740u);r4=p;pc=t;goto out;}
L54414d:steps+=1;
X->fpc=5521741u;X->fault=2;goto fault;
L54414e:steps+=6;
{u32 x=r0,y=(3296919554u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=((r0>>0)&255u),y=(51u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r4=r5;r5=LD(u32,4,r4,5521749u);r4+=4;
r0=(20u+r4);
ST(u8,1,(200u+r4),3u,5521754u);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,5521767u,5521762u);r4=p;pc=t;goto out;}
L544151:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(20u+r4);
ST(u8,1,(200u+r4),3u,5521754u);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,5521767u,5521762u);r4=p;pc=t;goto out;}
L544167:steps+=2;
r1=(52u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5521776u,5521771u);r4=p;pc=t;goto out;}
L544170:steps+=3;
r1=LD(u32,4,(8546748u),5521776u);
r0=r1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5521789u,5521784u);r4=p;pc=t;goto out;}
L54417d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521789u);r4=p;}
r0=r1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5521797u,5521792u);r4=p;pc=t;goto out;}
L544185:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521797u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5521798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5521799u);r4=p;}
r0=(68u+r4);
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5521809u,5521804u);r4=p;pc=t;goto out;}
L544191:steps+=3;
r1=16777215u;
r0=(20u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,5521823u,5521818u);r4=p;pc=t;goto out;}
L54419f:steps+=2;
r1=(52u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5521832u,5521827u);r4=p;pc=t;goto out;}
L5441a8:steps+=2;
r1=8835592u;
{u32 t=5190688u,p=r4-4;ST(u32,4,p,5521842u,5521837u);r4=p;pc=t;goto out;}
L5441b2:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521842u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5521843u);r4=p;}
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5521847u);r4=p;}
r0=(64u+r4);
{u32 t=5196656u,p=r4-4;ST(u32,4,p,5521857u,5521852u);r4=p;pc=t;goto out;}
L5441c1:steps+=4;
r0=LD(u32,4,(8546748u),5521857u);
{u32 x=LD(u32,4,(60u+r0),5521862u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,5521862u);}
{u32 x=LD(u32,4,(184u+r4),5521866u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5441e4;
L5441d4:steps+=3;
r2=LD(u32,4,(164u+r4),5521876u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5521883u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5521889u,5521884u);r4=p;pc=t;goto out;}
L5441e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5441e4:steps+=5;
r1=(52u+r4);
ST(u32,4,(184u+r4),15u,5521896u);
ST(u32,4,(180u+r4),r3,5521907u);
ST(u8,1,(164u+r4),((r3>>0)&255u),5521914u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5521926u,5521921u);r4=p;pc=t;goto out;}
L544206:steps+=9;
r1=LD(u32,4,(192u+r4),5521926u);
ST(u32,4,(0u+X->fs),r1,5521933u);
{u32 x=LD(u32,4,r4,5521940u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5521941u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5521942u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5521943u);r4+=4;r3=x;}
r1=LD(u32,4,(172u+r4),5521944u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5521958u,5521953u);r4=p;pc=t;goto out;}
L544226:steps+=2;
{u32 x=r4,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5521964u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f544230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5521968u:goto L544230;
case 5522040u:goto L544278;
case 5522086u:goto L5442a6;
case 5522109u:goto L5442bd;
case 5522116u:goto L5442c4;
case 5522126u:goto L5442ce;
case 5522129u:goto L5442d1;
case 5522139u:goto L5442db;
case 5522149u:goto L5442e5;
case 5522161u:goto L5442f1;
case 5522171u:goto L5442fb;
case 5522193u:goto L544311;
case 5522211u:goto L544323;
case 5522215u:goto L544327;
case 5522217u:goto L544329;
case 5522242u:goto L544342;
case 5522245u:goto L544345;
case 5522255u:goto L54434f;
case 5522273u:goto L544361;
case 5522291u:goto L544373;
case 5522311u:goto L544387;
case 5522317u:goto L54438d;
case 5522339u:goto L5443a3;
case 5522345u:goto L5443a9;
case 5522376u:goto L5443c8;
case 5522410u:goto L5443ea;
case 5522435u:goto L544403;
case 5522512u:goto L544450;
case 5522549u:goto L544475;
case 5522571u:goto L54448b;
case 5522580u:goto L544494;
case 5522593u:goto L5444a1;
case 5522601u:goto L5444a9;
case 5522613u:goto L5444b5;
case 5522627u:goto L5444c3;
case 5522636u:goto L5444cc;
case 5522646u:goto L5444d6;
case 5522661u:goto L5444e5;
case 5522680u:goto L5444f8;
case 5522693u:goto L544505;
case 5522696u:goto L544508;
case 5522730u:goto L54452a;
case 5522762u:goto L54454a;
default:goto out_flags;}
L544230:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5521968u);r4=p;}
{u32 x=7858655u,p=r4-4;ST(u32,4,p,x,5521970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5521975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5521981u);r4=p;}
{u32 x=r4,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5521988u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(172u+r4),r0,5521995u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5522003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5522004u);r4=p;}
r0=LD(u32,4,(8474856u),5522005u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5522012u);r4=p;}
r0=(192u+r4);
ST(u32,4,(0u+X->fs),r0,5522020u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(8835588u),5522031u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5442e5;
L544278:steps+=9;
{u32 x=LD(u32,4,(8835588u),5522040u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835588u),z,5522040u);}
ST(u32,4,(200u+r4),r3,5522047u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5522054u);r4=p;}
{u32 x=8104764u,p=r4-4;ST(u32,4,p,x,5522056u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,5522065u);
ST(u32,4,(52u+r4),r3,5522073u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5522077u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5522086u,5522081u);r4=p;pc=t;goto out;}
L5442a6:steps+=7;
r0=LD(u32,4,(8546724u),5522086u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522091u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5522092u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5522094u);r4=p;}
r2=(36u+r4);
r0=8835556u;
{u32 t=5272832u,p=r4-4;ST(u32,4,p,5522109u,5522104u);r4=p;pc=t;goto out;}
L5442bd:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5522109u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5442d1;
L5442c4:steps+=3;
r1=LD(u32,4,(28u+r4),5522116u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5522120u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5522126u,5522121u);r4=p;pc=t;goto out;}
L5442ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5442d1:steps+=2;
{u32 x=7959392u,p=r4-4;ST(u32,4,p,x,5522129u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,5522139u,5522134u);r4=p;pc=t;goto out;}
L5442db:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(200u+r4),r6,5522142u);
L5442e5:steps+=2;
{u32 x=LD(u32,4,(8546752u),5522149u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544387;
L5442f1:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5522161u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5522171u,5522166u);r4=p;pc=t;goto out;}
L5442fb:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5522174u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r4),1u,5522180u);
if(zf)goto L544327;
L544311:steps+=4;
r2=LD(u32,4,(8546724u),5522193u);
r7=LD(u32,4,(876u+r2),5522199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5522205u);r4=p;}
{u32 t=5080384u,p=r4-4;ST(u32,4,p,5522211u,5522206u);r4=p;pc=t;goto out;}
L544323:steps+=2;
r2=r0;
goto L544329;
L544327:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L544329:steps+=5;
ST(u32,4,(200u+r4),r6,5522217u);
r6=LD(u32,4,(0u+r2),5522224u);
r1=8835556u;
ST(u32,4,(8546752u),r2,5522231u);
{u32 t=5190736u,p=r4-4;ST(u32,4,p,5522242u,5522237u);r4=p;pc=t;goto out;}
L544342:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L544345:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5522245u);r4=p;}
r0=LD(u32,4,(120u+r6),5522246u);
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5522249u);r4=p;}
r1=r2;
{u32 t=r0,p=r4-4;ST(u32,4,p,5522255u,5522253u);r4=p;pc=t;goto out;}
L54434f:steps+=6;
r1=LD(u32,4,(8546752u),5522255u);
r2=LD(u32,4,(0u+r1),5522261u);
r0=LD(u32,4,(128u+r2),5522263u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522269u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522270u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5522273u,5522271u);r4=p;pc=t;goto out;}
L544361:steps+=5;
r1=LD(u32,4,(8546752u),5522273u);
r2=LD(u32,4,(0u+r1),5522279u);
r0=LD(u32,4,(132u+r2),5522281u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5522287u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5522291u,5522289u);r4=p;pc=t;goto out;}
L544373:steps+=6;
r1=LD(u32,4,(8546752u),5522291u);
r2=LD(u32,4,(0u+r1),5522297u);
r0=LD(u32,4,(80u+r2),5522299u);
ST(u8,1,(84u+r1),((r3>>0)&255u),5522302u);
ST(u8,1,(120u+r1),1u,5522305u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5522311u,5522309u);r4=p;pc=t;goto out;}
L544387:steps+=1;
{u32 t=LD(u32,4,(7962824u),5522311u),p=r4-4;ST(u32,4,p,5522317u,5522311u);r4=p;pc=t;goto out;}
L54438d:steps+=7;
r2=r0;
r1=r2;
{u32 x=r1,y=(LD(u32,4,(8765280u),5522321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5522329u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5522333u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522333u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5443a9;
L5443a3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522339u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522339u;}LOAD_REGS;LOAD_FLAGS;
L5443a9:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522345u;if(X->exec(X->cpu,4,70239903328056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522345u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8546724u),5522351u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5522357u;if(X->exec(X->cpu,20,66391604462736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522357u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522363u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522363u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522365u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522365u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54452a;
L5443c8:steps+=7;
r6=LD(u32,4,(1388u+r1),5522376u);
{u32 x=r6,y=(LD(u32,4,(1156u+r1),5522382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(8546752u),5522388u);
ST(u32,4,(8765280u),r2,5522394u);
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5522404u);r4=p;}
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5522410u,5522405u);r4=p;pc=t;goto out;}
L5443ea:steps+=4;
r1=8835556u;
r0=(52u+r4);
ST(u32,4,(200u+r4),2u,5522419u);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,5522435u,5522430u);r4=p;pc=t;goto out;}
L544403:steps+=40;
r0=LD(u32,4,(8546724u),5522435u);
r1=LD(u32,4,(1108u+r0),5522440u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=274877907u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522454u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522454u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522471u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522471u;}LOAD_REGS;LOAD_FLAGS;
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
SAVE_REGS;SAVE_FLAGS;*X->eip=5522506u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522506u;}LOAD_REGS;LOAD_FLAGS;
r0=2443359173u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5522513u);r4=p;}
r6=(164u+r4);
r7=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522523u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522523u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(11u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5522537u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5522538u);r4=p;}
{u32 x=8104680u,p=r4-4;ST(u32,4,p,x,5522539u);r4=p;}
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5522549u,5522544u);r4=p;pc=t;goto out;}
L544450:steps+=14;
{u32 x=r1,y=r0;r0=x;r1=y;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5522513u);r4=p;}
r6=(164u+r4);
r7=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5522523u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5522523u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(11u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5522537u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5522538u);r4=p;}
{u32 x=8104680u,p=r4-4;ST(u32,4,p,x,5522539u);r4=p;}
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5522549u,5522544u);r4=p;pc=t;goto out;}
L544475:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
ST(u8,1,(200u+r4),3u,5522558u);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,5522571u,5522566u);r4=p;pc=t;goto out;}
L54448b:steps+=2;
r1=(52u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5522580u,5522575u);r4=p;pc=t;goto out;}
L544494:steps+=3;
r1=LD(u32,4,(8546752u),5522580u);
r0=r1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5522593u,5522588u);r4=p;pc=t;goto out;}
L5444a1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5522593u);r4=p;}
r0=r1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5522601u,5522596u);r4=p;pc=t;goto out;}
L5444a9:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5522601u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522602u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522603u);r4=p;}
r0=(68u+r4);
{u32 t=5192224u,p=r4-4;ST(u32,4,p,5522613u,5522608u);r4=p;pc=t;goto out;}
L5444b5:steps+=3;
r1=16777215u;
r0=(24u+r4);
{u32 t=5049296u,p=r4-4;ST(u32,4,p,5522627u,5522622u);r4=p;pc=t;goto out;}
L5444c3:steps+=2;
r1=(52u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5522636u,5522631u);r4=p;pc=t;goto out;}
L5444cc:steps+=2;
r1=8835556u;
{u32 t=5190688u,p=r4-4;ST(u32,4,p,5522646u,5522641u);r4=p;pc=t;goto out;}
L5444d6:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5522646u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5522647u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5522651u);r4=p;}
r0=(64u+r4);
{u32 t=5196656u,p=r4-4;ST(u32,4,p,5522661u,5522656u);r4=p;pc=t;goto out;}
L5444e5:steps+=4;
r0=LD(u32,4,(8546752u),5522661u);
{u32 x=LD(u32,4,(60u+r0),5522666u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,5522666u);}
{u32 x=LD(u32,4,(184u+r4),5522670u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544508;
L5444f8:steps+=3;
r1=LD(u32,4,(164u+r4),5522680u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5522687u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5522693u,5522688u);r4=p;pc=t;goto out;}
L544505:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L544508:steps+=5;
r1=(52u+r4);
ST(u32,4,(184u+r4),15u,5522700u);
ST(u32,4,(180u+r4),r3,5522711u);
ST(u8,1,(164u+r4),((r3>>0)&255u),5522718u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5522730u,5522725u);r4=p;pc=t;goto out;}
L54452a:steps+=9;
r1=LD(u32,4,(192u+r4),5522730u);
ST(u32,4,(0u+X->fs),r1,5522737u);
{u32 x=LD(u32,4,r4,5522744u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5522745u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5522746u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5522747u);r4+=4;r3=x;}
r1=LD(u32,4,(172u+r4),5522748u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5522762u,5522757u);r4=p;pc=t;goto out;}
L54454a:steps+=2;
{u32 x=r4,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5522768u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f544560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5522784u:goto L544560;
case 5522805u:goto L544575;
case 5522813u:goto L54457d;
case 5522827u:goto L54458b;
case 5522848u:goto L5445a0;
case 5522869u:goto L5445b5;
case 5522880u:goto L5445c0;
case 5522896u:goto L5445d0;
case 5522905u:goto L5445d9;
case 5522924u:goto L5445ec;
case 5522930u:goto L5445f2;
case 5522939u:goto L5445fb;
case 5522954u:goto L54460a;
case 5522958u:goto L54460e;
case 5522966u:goto L544616;
case 5522972u:goto L54461c;
case 5522984u:goto L544628;
case 5522992u:goto L544630;
case 5523012u:goto L544644;
case 5523013u:goto L544645;
case 5523027u:goto L544653;
case 5523031u:goto L544657;
case 5523037u:goto L54465d;
case 5523045u:goto L544665;
case 5523070u:goto L54467e;
case 5523077u:goto L544685;
case 5523085u:goto L54468d;
case 5523092u:goto L544694;
default:goto out_flags;}
L544560:steps+=8;
r1=LD(u32,4,(8546724u),5522784u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522793u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5522794u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5522797u);r4=p;}
r0=r1;
{u32 t=5491952u,p=r4-4;ST(u32,4,p,5522805u,5522800u);r4=p;pc=t;goto out;}
L544575:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544694;
L54457d:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(836u+r1),5522815u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544694;
L54458b:steps+=5;
r7=LD(u32,4,(7963560u),5522827u);
r0=r6;
{u32 x=r0,y=(LD(u32,4,(8765284u),5522835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(10000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5445f2;
L5445a0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522848u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5522853u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522854u);r4=p;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5522855u);r4=p;}
ST(u32,4,(8765284u),r6,5522857u);
ST(u32,4,(28u+r4),r3,5522863u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5522869u,5522867u);r4=p;pc=t;goto out;}
L5445b5:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522869u);r4=p;}
{u32 x=8510576u,p=r4-4;ST(u32,4,p,x,5522870u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5522875u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5522876u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5522880u,5522878u);r4=p;pc=t;goto out;}
L5445c0:steps+=5;
r0=LD(u32,4,(12u+r4),5522880u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5522890u);
if(!(sf^of))goto L5445d9;
L5445d0:steps+=2;
r0=1u;
ST(u32,4,(12u+r4),r0,5522901u);
L5445d9:steps+=4;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=LD(u32,4,(8510576u),5522911u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8510572u),r0,5522917u);
if(!zf)goto L5445f2;
L5445ec:steps+=1;
ST(u8,1,(8546744u),((r3>>0)&255u),5522924u);
L5445f2:steps+=3;
r0=LD(u32,4,(8546740u),5522930u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544628;
L5445fb:steps+=4;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5522943u);r4=p;}
ST(u32,4,(20u+r4),8u,5522944u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5522954u,5522952u);r4=p;pc=t;goto out;}
L54460a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544628;
L54460e:steps+=3;
r0=LD(u32,4,(20u+r4),5522958u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54461c;
L544616:steps+=2;
r0=r6;
ST(u32,4,(20u+r4),r0,5522968u);
L54461c:steps+=2;
r1=LD(u32,4,(8546724u),5522972u);
ST(u32,4,(1144u+r1),r0,5522978u);
L544628:steps+=2;
{u32 x=LD(u32,4,(8510576u),5522984u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544694;
L544630:steps+=4;
r2=LD(u32,4,(8546724u),5522992u);
{u32 x=r6,y=(LD(u32,4,(1144u+r2),5522998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(8546744u),5523004u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544685;
L544644:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5523012u);r4=p;}
L544645:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5523017u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5523018u);r4=p;}
{u32 x=114u,p=r4-4;ST(u32,4,p,x,5523019u);r4=p;}
ST(u32,4,(28u+r4),r3,5523021u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5523027u,5523025u);r4=p;pc=t;goto out;}
L544653:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54465d;
L544657:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5523031u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544694;
L54465d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8510572u),5523037u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L544694;
L544665:steps+=6;
r1=LD(u32,4,(8546724u),5523045u);
r1=LD(u32,4,(800u+r1),5523051u);
r2=LD(u32,4,(0u+r1),5523057u);
r0=LD(u32,4,(40u+r2),5523059u);
ST(u8,1,(8546744u),((r3>>0)&255u),5523062u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5523070u,5523068u);r4=p;pc=t;goto out;}
L54467e:steps+=5;
{u32 x=LD(u32,4,r4,5523070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5523071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5523072u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5523076u);r4+=4;goto out;}
L544685:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8510572u),5523077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L544694;
L54468d:steps+=1;
ST(u8,1,(8546744u),1u,5523085u);
L544694:steps+=5;
{u32 x=LD(u32,4,r4,5523092u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5523093u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5523094u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5523098u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5446a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5523104u:goto L5446a0;
case 5523162u:goto L5446da;
case 5523180u:goto L5446ec;
case 5523191u:goto L5446f7;
case 5523211u:goto L54470b;
case 5523239u:goto L544727;
case 5523247u:goto L54472f;
case 5523257u:goto L544739;
case 5523262u:goto L54473e;
case 5523272u:goto L544748;
case 5523291u:goto L54475b;
case 5523296u:goto L544760;
case 5523301u:goto L544765;
case 5523309u:goto L54476d;
case 5523314u:goto L544772;
case 5523322u:goto L54477a;
case 5523337u:goto L544789;
case 5523350u:goto L544796;
case 5523362u:goto L5447a2;
case 5523381u:goto L5447b5;
case 5523391u:goto L5447bf;
case 5523407u:goto L5447cf;
case 5523419u:goto L5447db;
case 5523433u:goto L5447e9;
case 5523448u:goto L5447f8;
case 5523485u:goto L54481d;
case 5523496u:goto L544828;
case 5523508u:goto L544834;
case 5523523u:goto L544843;
case 5523527u:goto L544847;
case 5523528u:goto L544848;
case 5523529u:goto L544849;
case 5523540u:goto L544854;
case 5523548u:goto L54485c;
case 5523569u:goto L544871;
case 5523578u:goto L54487a;
case 5523588u:goto L544884;
case 5523609u:goto L544899;
case 5523622u:goto L5448a6;
case 5523643u:goto L5448bb;
case 5523660u:goto L5448cc;
case 5523662u:goto L5448ce;
case 5523670u:goto L5448d6;
case 5523678u:goto L5448de;
case 5523686u:goto L5448e6;
case 5523688u:goto L5448e8;
case 5523714u:goto L544902;
case 5523725u:goto L54490d;
case 5523727u:goto L54490f;
case 5523729u:goto L544911;
case 5523750u:goto L544926;
case 5523755u:goto L54492b;
case 5523761u:goto L544931;
case 5523779u:goto L544943;
case 5523787u:goto L54494b;
case 5523789u:goto L54494d;
case 5523796u:goto L544954;
case 5523801u:goto L544959;
case 5523822u:goto L54496e;
case 5523828u:goto L544974;
case 5523847u:goto L544987;
default:goto out_flags;}
L5446a0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5523104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5523110u);r4=p;}
{u32 x=7867677u,p=r4-4;ST(u32,4,p,x,5523112u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5523117u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5523123u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5523127u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5523128u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5523129u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5523130u);r4=p;}
r0=LD(u32,4,(8474856u),5523131u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5523138u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5523146u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5523156u);r4=p;}
{u32 t=5664192u,p=r4-4;ST(u32,4,p,5523162u,5523157u);r4=p;pc=t;goto out;}
L5446da:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(136u+r4),r3,5523165u);
{u32 x=LD(u8,1,(8546745u),5523172u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544727;
L5446ec:steps+=4;
r0=LD(u32,4,(0u+r6),5523180u);
r2=LD(u32,4,(368u+r0),5523182u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5523188u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5523191u,5523189u);r4=p;pc=t;goto out;}
L5446f7:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5523191u);r4=p;}
ST(u8,1,(1114u+r6),((r3>>0)&255u),5523193u);
ST(u8,1,(1113u+r6),1u,5523199u);
{u32 t=5664192u,p=r4-4;ST(u32,4,p,5523211u,5523206u);r4=p;pc=t;goto out;}
L54470b:steps+=12;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(128u+r4),5523216u);
ST(u32,4,(0u+X->fs),r1,5523223u);
{u32 x=LD(u32,4,r4,5523230u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5523231u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5523232u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5523233u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5523234u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5523237u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5523238u);r4+=4;goto out;}
L544727:steps+=2;
{u32 x=LD(u8,1,(1260u+r6),5523239u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544772;
L54472f:steps+=3;
r0=LD(u32,4,(1264u+r6),5523247u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L544760;
L544739:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L544765;
L54473e:steps+=3;
r0=LD(u32,4,(800u+r6),5523262u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544765;
L544748:steps+=5;
r1=LD(u32,4,(228u+r0),5523272u);
r2=LD(u32,4,(224u+r0),5523278u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5523284u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5523285u);r4=p;}
{u32 t=5521328u,p=r4-4;ST(u32,4,p,5523291u,5523286u);r4=p;pc=t;goto out;}
L54475b:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L544765;
L544760:steps+=1;
{u32 t=5520544u,p=r4-4;ST(u32,4,p,5523301u,5523296u);r4=p;pc=t;goto out;}
L544765:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5523301u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544772;
L54476d:steps+=1;
{u32 t=5521968u,p=r4-4;ST(u32,4,p,5523314u,5523309u);r4=p;pc=t;goto out;}
L544772:steps+=2;
r7=LD(u32,4,(7963840u),5523314u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5523322u,5523320u);r4=p;pc=t;goto out;}
L54477a:steps+=4;
r5=r0;
{u32 x=r0,y=(LD(u32,4,(8765288u),5523324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L544796;
L544789:steps+=3;
r0=r5;
ST(u32,4,(8765288u),r5,5523339u);
{u32 t=5522784u,p=r4-4;ST(u32,4,p,5523350u,5523345u);r4=p;pc=t;goto out;}
L544796:steps+=2;
{u32 x=LD(u8,1,(8546744u),5523350u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5523191u;goto out_flags;}goto L5446f7;}
L5447a2:steps+=4;
r1=LD(u32,4,(800u+r6),5523362u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5523368u);r4=p;}
ST(u8,1,(1112u+r6),1u,5523369u);
{u32 t=5353424u,p=r4-4;ST(u32,4,p,5523381u,5523376u);r4=p;pc=t;goto out;}
L5447b5:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1112u+r6),((r3>>0)&255u),5523383u);
if(!zf)goto L5447db;
L5447bf:steps+=4;
r2=r5;
{u32 x=r2,y=(LD(u32,4,(1188u+r6),5523393u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5447db;
L5447cf:steps+=2;
{u32 x=LD(u8,1,(1281u+r6),5523407u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5523191u;goto out_flags;}goto L5446f7;}
L5447db:steps+=3;
r0=r5;
{u32 x=r0,y=(LD(u32,4,(1192u+r6),5523421u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(sf){if(steps>=X->end){pc=5523191u;goto out_flags;}goto L5446f7;}
L5447e9:steps+=3;
{u32 x=LD(u32,4,(1152u+r6),5523433u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1152u+r6),z,5523433u);}
ST(u8,1,(1113u+r6),((r3>>0)&255u),5523440u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5523448u,5523446u);r4=p;pc=t;goto out;}
L5447f8:steps+=8;
{u32 x=LD(u32,4,(1256u+r6),5523448u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1256u+r6),z,5523448u);}
r1=r0;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(1252u+r6),5523459u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1252u+r6),z,5523459u);}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(1236u+r6),5523467u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1236u+r6),z,5523467u);}
{u32 x=LD(u8,1,(1260u+r6),5523473u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5448ce;
L54481d:steps+=2;
r0=LD(u32,4,(876u+r6),5523485u);
{u32 t=5036416u,p=r4-4;ST(u32,4,p,5523496u,5523491u);r4=p;pc=t;goto out;}
L544828:steps+=4;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5523500u);r4=p;}
r1=r0;
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5523508u,5523503u);r4=p;pc=t;goto out;}
L544834:steps+=4;
ST(u8,1,(136u+r4),1u,5523508u);
r3=LD(u32,4,(8546748u),5523516u);
r0=r3;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5523529u,5523524u);r4=p;pc=t;goto out;}
L544843:steps+=1;
{pc=LD(u32,4,r4,5523523u);r4+=4;goto out;}
L544847:steps+=1;
X->fpc=5523527u;X->fault=2;goto fault;
L544848:steps+=3;
{u32 x=LD(u32,4,(50318u+r3),5523528u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(50318u+r3),z,5523528u);}
{u32 x=LD(u8,1,(0u+r3),5523534u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,5523534u);}
X->fpc=5523536u;X->fault=2;goto fault;
L544849:steps+=3;
r1=LD(u32,4,(196u+r6),5523529u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L544854:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5523540u);r4=p;}
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5523548u,5523543u);r4=p;pc=t;goto out;}
L54485c:steps+=6;
r2=LD(u32,4,(192u+r6),5523548u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5523559u);r4=p;}
r0=(28u+r4);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5523569u,5523564u);r4=p;pc=t;goto out;}
L544871:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5523569u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5448bb;
L54487a:steps+=2;
r0=LD(u32,4,(8546748u),5523578u);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5523588u,5523583u);r4=p;pc=t;goto out;}
L544884:steps+=5;
r1=LD(u32,4,(196u+r6),5523588u);
r3=LD(u32,4,(8546752u),5523594u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5523609u,5523604u);r4=p;pc=t;goto out;}
L544899:steps+=5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5523614u);r4=p;}
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5523622u,5523617u);r4=p;pc=t;goto out;}
L5448a6:steps+=6;
r2=LD(u32,4,(192u+r6),5523622u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5523633u);r4=p;}
r0=(28u+r4);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5523643u,5523638u);r4=p;pc=t;goto out;}
L5448bb:steps+=3;
r1=(20u+r4);
ST(u8,1,(136u+r4),0u,5523647u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5523660u,5523655u);r4=p;pc=t;goto out;}
L5448cc:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5448ce:steps+=2;
{u32 x=LD(u8,1,(1480u+r6),5523662u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54490f;
L5448d6:steps+=2;
{u32 x=LD(u8,1,(836u+r6),5523670u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54490f;
L5448de:steps+=2;
{u32 x=LD(u8,1,(1481u+r6),5523678u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54490f;
L5448e6:steps+=1;
{u32 t=r7,p=r4-4;ST(u32,4,p,5523688u,5523686u);r4=p;pc=t;goto out;}
L5448e8:steps+=7;
r2=LD(u32,4,(1188u+r6),5523688u);
r1=LD(u32,4,(876u+r6),5523694u);
r1=LD(u32,4,(200u+r1),5523700u);
r3=r0;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L54490d;
L544902:steps+=4;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5523718u);r4=p;}
{u32 t=LD(u32,4,(7962984u),5523719u),p=r4-4;ST(u32,4,p,5523725u,5523719u);r4=p;pc=t;goto out;}
L54490d:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L54490f:steps+=1;
{u32 t=r7,p=r4-4;ST(u32,4,p,5523729u,5523727u);r4=p;pc=t;goto out;}
L544911:steps+=7;
r2=LD(u32,4,(0u+r6),5523729u);
r7=r0;
r0=LD(u32,4,(368u+r2),5523733u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5523739u);r4=p;}
r1=r6;
ST(u32,4,(1188u+r6),r7,5523742u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5523750u,5523748u);r4=p;pc=t;goto out;}
L544926:steps+=1;
{u32 t=5544512u,p=r4-4;ST(u32,4,p,5523755u,5523750u);r4=p;pc=t;goto out;}
L54492b:steps+=1;
{u32 t=LD(u32,4,(7963840u),5523755u),p=r4-4;ST(u32,4,p,5523761u,5523755u);r4=p;pc=t;goto out;}
L544931:steps+=5;
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(1273u+r6),5523765u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1268u+r6),r1,5523771u);
if(zf)goto L54496e;
L544943:steps+=2;
{u32 x=LD(u8,1,(1274u+r6),5523779u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54496e;
L54494b:steps+=1;
r1=r0;
L54494d:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L544959;
L544954:steps+=1;
r1=15u;
L544959:steps+=6;
{u32 x=r1,y=(35u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(1192u+r6),5523804u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1192u+r6),z,5523804u);}
r1=LD(u32,4,(1192u+r6),5523810u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(sf)goto L544974;
L54496e:steps+=1;
ST(u32,4,(1192u+r6),r0,5523822u);
L544974:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5523828u);r4=p;}
ST(u8,1,(1114u+r6),((r3>>0)&255u),5523830u);
ST(u8,1,(1281u+r6),((r3>>0)&255u),5523836u);
{u32 t=5664192u,p=r4-4;ST(u32,4,p,5523847u,5523842u);r4=p;pc=t;goto out;}
L544987:steps+=12;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(128u+r4),5523852u);
ST(u32,4,(0u+X->fs),r1,5523859u);
{u32 x=LD(u32,4,r4,5523866u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5523867u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5523868u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5523869u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5523870u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5523873u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5523874u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5449b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5523888u:goto L5449b0;
case 5523973u:goto L544a05;
case 5523978u:goto L544a0a;
case 5523993u:goto L544a19;
case 5524015u:goto L544a2f;
case 5524037u:goto L544a45;
case 5524047u:goto L544a4f;
case 5524050u:goto L544a52;
case 5524075u:goto L544a6b;
case 5524089u:goto L544a79;
case 5524098u:goto L544a82;
case 5524108u:goto L544a8c;
case 5524111u:goto L544a8f;
case 5524121u:goto L544a99;
case 5524125u:goto L544a9d;
case 5524132u:goto L544aa4;
case 5524141u:goto L544aad;
case 5524150u:goto L544ab6;
case 5524155u:goto L544abb;
case 5524158u:goto L544abe;
case 5524164u:goto L544ac4;
case 5524175u:goto L544acf;
case 5524191u:goto L544adf;
case 5524197u:goto L544ae5;
case 5524205u:goto L544aed;
case 5524211u:goto L544af3;
case 5524221u:goto L544afd;
case 5524224u:goto L544b00;
case 5524257u:goto L544b21;
default:goto out_flags;}
L5449b0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5523888u);r4=p;}
{u32 x=7845905u,p=r4-4;ST(u32,4,p,x,5523890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5523895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5523901u);r4=p;}
{u32 x=r4,y=(604u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5523908u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(600u+r4),r0,5523915u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5523922u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5523923u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5523924u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5523925u);r4=p;}
r0=LD(u32,4,(8474856u),5523926u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5523933u);r4=p;}
r0=(624u+r4);
ST(u32,4,(0u+X->fs),r0,5523941u);
r0=LD(u32,4,(640u+r4),5523947u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(8510580u),5523956u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5523962u);
r5=8104788u;
if(!zf)goto L544a0a;
L544a05:steps+=1;
r5=8104792u;
L544a0a:steps+=3;
r6=(24u+r4);
ST(u8,1,(8510580u),((r3>>0)&255u),5523982u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,5523993u,5523988u);r4=p;pc=t;goto out;}
L544a19:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5523993u);r4=p;}
r7=8104796u;
r6=(84u+r4);
ST(u32,4,(636u+r4),r3,5524003u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5524015u,5524010u);r4=p;pc=t;goto out;}
L544a2f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
ST(u8,1,(632u+r4),2u,5524023u);
{u32 x=LD(u32,4,(48u+r4),5524031u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544a52;
L544a45:steps+=3;
r1=LD(u32,4,(28u+r4),5524037u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5524041u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5524047u,5524042u);r4=p;pc=t;goto out;}
L544a4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L544a52:steps+=5;
r6=(52u+r4);
ST(u32,4,(48u+r4),15u,5524054u);
ST(u32,4,(44u+r4),r3,5524062u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5524066u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,5524075u,5524070u);r4=p;pc=t;goto out;}
L544a6b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524075u);r4=p;}
ST(u8,1,(636u+r4),3u,5524076u);
{u32 t=5694928u,p=r4-4;ST(u32,4,p,5524089u,5524084u);r4=p;pc=t;goto out;}
L544a79:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(76u+r4),5524092u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544a8f;
L544a82:steps+=3;
r2=LD(u32,4,(56u+r4),5524098u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5524102u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5524108u,5524103u);r4=p;pc=t;goto out;}
L544a8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L544a8f:steps+=3;
{u32 x=LD(u32,4,(104u+r4),5524111u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(84u+r4),5524115u);
if(!cf)goto L544a9d;
L544a99:steps+=1;
r0=(84u+r4);
L544a9d:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5524125u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524126u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5524132u,5524127u);r4=p;pc=t;goto out;}
L544aa4:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544aed;
L544aad:steps+=3;
r0=LD(u32,4,(20u+r4),5524141u);
{u32 x=LD(u32,4,(24u+r0),5524145u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544abb;
L544ab6:steps+=2;
r7=LD(u32,4,(4u+r0),5524150u);
goto L544abe;
L544abb:steps+=1;
r7=(4u+r0);
L544abe:steps+=1;
{u32 t=LD(u32,4,(7962824u),5524158u),p=r4-4;ST(u32,4,p,5524164u,5524158u);r4=p;pc=t;goto out;}
L544ac4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524164u);r4=p;}
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524169u);r4=p;}
{u32 t=7575252u,p=r4-4;ST(u32,4,p,5524175u,5524170u);r4=p;pc=t;goto out;}
L544acf:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524178u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5524179u);r4=p;}
{u32 x=8104812u,p=r4-4;ST(u32,4,p,x,5524180u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5524185u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,5524191u,5524186u);r4=p;pc=t;goto out;}
L544adf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5524191u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5524197u,5524192u);r4=p;pc=t;goto out;}
L544ae5:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
L544aed:steps+=2;
{u32 x=LD(u32,4,(104u+r4),5524205u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544b00;
L544af3:steps+=3;
r1=LD(u32,4,(84u+r4),5524211u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5524215u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5524221u,5524216u);r4=p;pc=t;goto out;}
L544afd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L544b00:steps+=10;
r1=LD(u32,4,(624u+r4),5524224u);
ST(u32,4,(0u+X->fs),r1,5524231u);
{u32 x=LD(u32,4,r4,5524238u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5524239u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5524240u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5524241u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5524242u);r4+=4;r3=x;}
r1=LD(u32,4,(600u+r4),5524243u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5524257u,5524252u);r4=p;pc=t;goto out;}
L544b21:steps+=2;
{u32 x=r4,y=(616u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5524263u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f544b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5524272u:goto L544b30;
case 5524284u:goto L544b3c;
case 5524294u:goto L544b46;
case 5524300u:goto L544b4c;
case 5524311u:goto L544b57;
case 5524318u:goto L544b5e;
default:goto out_flags;}
L544b30:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5524272u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(836u+r6),5524275u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544b5e;
L544b3c:steps+=3;
r0=LD(u32,4,(876u+r6),5524284u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544b5e;
L544b46:steps+=2;
{u32 x=LD(u32,4,(88u+r0),5524294u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544b5e;
L544b4c:steps+=5;
r0=LD(u32,4,(88u+r0),5524300u);
r1=LD(u32,4,(0u+r0),5524303u);
r2=LD(u32,4,(40u+r1),5524305u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524308u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5524311u,5524309u);r4=p;pc=t;goto out;}
L544b57:steps+=1;
ST(u8,1,(872u+r6),1u,5524311u);
L544b5e:steps+=2;
{u32 x=LD(u32,4,r4,5524318u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5524319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f544b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5524320u:goto L544b60;
case 5524332u:goto L544b6c;
case 5524339u:goto L544b73;
case 5524346u:goto L544b7a;
case 5524353u:goto L544b81;
case 5524368u:goto L544b90;
case 5524376u:goto L544b98;
case 5524384u:goto L544ba0;
default:goto out_flags;}
L544b60:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5524320u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(836u+r6),5524323u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544b73;
L544b6c:steps+=1;
ST(u8,1,(872u+r6),0u,5524332u);
L544b73:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5524339u);r4=p;}
{u32 t=5491904u,p=r4-4;ST(u32,4,p,5524346u,5524341u);r4=p;pc=t;goto out;}
L544b7a:steps+=2;
r1=r6;
{u32 t=5532896u,p=r4-4;ST(u32,4,p,5524353u,5524348u);r4=p;pc=t;goto out;}
L544b81:steps+=3;
r6=LD(u32,4,(800u+r6),5524353u);
{u32 x=LD(u32,4,(232u+r6),5524359u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544ba0;
L544b90:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5524368u);r4=p;}
r7=r6;
{u32 t=5351184u,p=r4-4;ST(u32,4,p,5524376u,5524371u);r4=p;pc=t;goto out;}
L544b98:steps+=3;
{u32 x=LD(u32,4,r4,5524376u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5524377u);r4+=4;r6=x;}
{pc=LD(u32,4,(7963556u),5524378u);if(steps>=X->end)goto out_flags;goto dispatch;}
L544ba0:steps+=2;
{u32 x=LD(u32,4,r4,5524384u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5524385u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f544bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5524400u:goto L544bb0;
case 5524410u:goto L544bba;
case 5524416u:goto L544bc0;
case 5524431u:goto L544bcf;
case 5524440u:goto L544bd8;
case 5524445u:goto L544bdd;
case 5524459u:goto L544beb;
case 5524464u:goto L544bf0;
case 5524467u:goto L544bf3;
case 5524476u:goto L544bfc;
case 5524481u:goto L544c01;
case 5524484u:goto L544c04;
case 5524505u:goto L544c19;
case 5524516u:goto L544c24;
default:goto out_flags;}
L544bb0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5524400u);r4=p;}
r6=r1;
r0=r6;
{u32 t=5491952u,p=r4-4;ST(u32,4,p,5524410u,5524405u);r4=p;pc=t;goto out;}
L544bba:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),5524412u);
if(zf)goto L544bd8;
L544bc0:steps+=5;
r1=LD(u32,4,(8u+r4),5524416u);
r2=LD(u32,4,(132u+r0),5524420u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5524426u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5524431u,5524429u);r4=p;pc=t;goto out;}
L544bcf:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,5524436u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5524437u);r4+=16;goto out;}
L544bd8:steps+=2;
r2=LD(u32,4,(108u+r0),5524440u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5524445u,5524443u);r4=p;pc=t;goto out;}
L544bdd:steps+=4;
r0=LD(u32,4,(12u+r4),5524445u);
r2=16u;
{u32 x=LD(u32,4,(24u+r0),5524454u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544bf0;
L544beb:steps+=2;
r1=LD(u32,4,(4u+r0),5524459u);
goto L544bf3;
L544bf0:steps+=1;
r1=(4u+r0);
L544bf3:steps+=3;
r0=LD(u32,4,(8u+r4),5524467u);
{u32 x=LD(u32,4,(24u+r0),5524471u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544c01;
L544bfc:steps+=2;
r0=LD(u32,4,(4u+r0),5524476u);
goto L544c04;
L544c01:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L544c04:steps+=8;
r2=LD(u32,4,(16u+r4),5524484u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5524488u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5524489u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5524490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524491u);r4=p;}
r0=LD(u32,4,(848u+r6),5524492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524498u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5524499u),p=r4-4;ST(u32,4,p,5524505u,5524499u);r4=p;pc=t;goto out;}
L544c19:steps+=5;
r2=LD(u32,4,(0u+r6),5524505u);
r7=r0;
r0=LD(u32,4,(112u+r2),5524509u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5524516u,5524514u);r4=p;pc=t;goto out;}
L544c24:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,5524518u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5524519u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5524520u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f544c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5524528u:goto L544c30;
case 5524574u:goto L544c5e;
case 5524578u:goto L544c62;
case 5524591u:goto L544c6f;
case 5524612u:goto L544c84;
case 5524619u:goto L544c8b;
case 5524629u:goto L544c95;
case 5524632u:goto L544c98;
case 5524657u:goto L544cb1;
case 5524664u:goto L544cb8;
case 5524678u:goto L544cc6;
case 5524683u:goto L544ccb;
case 5524686u:goto L544cce;
case 5524695u:goto L544cd7;
case 5524700u:goto L544cdc;
case 5524703u:goto L544cdf;
case 5524723u:goto L544cf3;
case 5524734u:goto L544cfe;
default:goto out_flags;}
L544c30:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5524528u);r4=p;}
{u32 x=7803192u,p=r4-4;ST(u32,4,p,x,5524530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5524535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524541u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5524545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5524546u);r4=p;}
r0=LD(u32,4,(8474856u),5524547u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524554u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5524559u);
r7=r1;
r0=r7;
{u32 t=5491952u,p=r4-4;ST(u32,4,p,5524574u,5524569u);r4=p;pc=t;goto out;}
L544c5e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544cb1;
L544c62:steps+=3;
r1=LD(u32,4,(56u+r4),5524578u);
r6=(12u+r4);
{u32 t=5689904u,p=r4-4;ST(u32,4,p,5524591u,5524586u);r4=p;pc=t;goto out;}
L544c6f:steps+=6;
ST(u32,4,(48u+r4),0u,5524591u);
r2=LD(u32,4,(0u+r7),5524599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524601u);r4=p;}
r0=LD(u32,4,(132u+r2),5524602u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5524612u,5524610u);r4=p;pc=t;goto out;}
L544c84:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5524612u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544c98;
L544c8b:steps+=3;
r1=LD(u32,4,(16u+r4),5524619u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5524623u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5524629u,5524624u);r4=p;pc=t;goto out;}
L544c95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L544c98:steps+=8;
r0=1u;
r1=LD(u32,4,(40u+r4),5524637u);
ST(u32,4,(0u+X->fs),r1,5524641u);
{u32 x=LD(u32,4,r4,5524648u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5524649u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5524650u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5524654u);r4+=16;goto out;}
L544cb1:steps+=3;
r2=LD(u32,4,(0u+r7),5524657u);
r0=LD(u32,4,(108u+r2),5524659u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5524664u,5524662u);r4=p;pc=t;goto out;}
L544cb8:steps+=4;
r0=LD(u32,4,(60u+r4),5524664u);
r2=8u;
{u32 x=LD(u32,4,(24u+r0),5524673u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544ccb;
L544cc6:steps+=2;
r1=LD(u32,4,(4u+r0),5524678u);
goto L544cce;
L544ccb:steps+=1;
r1=(4u+r0);
L544cce:steps+=3;
r0=LD(u32,4,(56u+r4),5524686u);
{u32 x=LD(u32,4,(24u+r0),5524690u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544cdc;
L544cd7:steps+=2;
r0=LD(u32,4,(4u+r0),5524695u);
goto L544cdf;
L544cdc:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L544cdf:steps+=7;
r2=LD(u32,4,(64u+r4),5524703u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5524707u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5524708u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524709u);r4=p;}
r0=LD(u32,4,(848u+r7),5524710u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524716u);r4=p;}
{u32 t=LD(u32,4,(7963564u),5524717u),p=r4-4;ST(u32,4,p,5524723u,5524717u);r4=p;pc=t;goto out;}
L544cf3:steps+=5;
r2=LD(u32,4,(0u+r7),5524723u);
r6=r0;
r0=LD(u32,4,(112u+r2),5524727u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5524734u,5524732u);r4=p;pc=t;goto out;}
L544cfe:steps+=8;
r0=r6;
r1=LD(u32,4,(40u+r4),5524736u);
ST(u32,4,(0u+X->fs),r1,5524740u);
{u32 x=LD(u32,4,r4,5524747u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5524748u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5524749u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5524753u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f544d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5524768u:goto L544d20;
case 5524819u:goto L544d53;
case 5524826u:goto L544d5a;
case 5524844u:goto L544d6c;
case 5524849u:goto L544d71;
case 5524854u:goto L544d76;
case 5524868u:goto L544d84;
case 5524882u:goto L544d92;
case 5524903u:goto L544da7;
case 5524932u:goto L544dc4;
case 5524950u:goto L544dd6;
case 5524963u:goto L544de3;
case 5524968u:goto L544de8;
case 5524971u:goto L544deb;
case 5524983u:goto L544df7;
case 5524988u:goto L544dfc;
case 5524991u:goto L544dff;
case 5525007u:goto L544e0f;
case 5525013u:goto L544e15;
case 5525023u:goto L544e1f;
case 5525026u:goto L544e22;
case 5525052u:goto L544e3c;
case 5525062u:goto L544e46;
case 5525065u:goto L544e49;
case 5525077u:goto L544e55;
case 5525086u:goto L544e5e;
case 5525096u:goto L544e68;
case 5525099u:goto L544e6b;
case 5525128u:goto L544e88;
case 5525138u:goto L544e92;
case 5525141u:goto L544e95;
case 5525153u:goto L544ea1;
case 5525163u:goto L544eab;
default:goto out_flags;}
L544d20:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5524768u);r4=p;}
{u32 x=7825592u,p=r4-4;ST(u32,4,p,x,5524770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5524775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524781u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5524785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5524786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5524787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5524788u);r4=p;}
r0=LD(u32,4,(8474856u),5524789u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524796u);r4=p;}
r0=(132u+r4);
ST(u32,4,(0u+X->fs),r0,5524804u);
r5=r1;
r0=r5;
{u32 t=5491952u,p=r4-4;ST(u32,4,p,5524819u,5524814u);r4=p;pc=t;goto out;}
L544d53:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r5),5524821u);
if(zf)goto L544d71;
L544d5a:steps+=5;
r1=LD(u32,4,(148u+r4),5524826u);
r2=LD(u32,4,(132u+r0),5524833u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5524839u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5524844u,5524842u);r4=p;pc=t;goto out;}
L544d6c:steps+=1;
goto L544eab;
L544d71:steps+=2;
r2=LD(u32,4,(108u+r0),5524849u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5524854u,5524852u);r4=p;pc=t;goto out;}
L544d76:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(833u+r5),5524856u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L544ea1;
L544d84:steps+=3;
{u32 x=8086360u,p=r4-4;ST(u32,4,p,x,5524868u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5524882u,5524877u);r4=p;pc=t;goto out;}
L544d92:steps+=4;
{u32 x=8104824u,p=r4-4;ST(u32,4,p,x,5524882u);r4=p;}
r1=(24u+r4);
ST(u32,4,(144u+r4),r3,5524891u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5524903u,5524898u);r4=p;pc=t;goto out;}
L544da7:steps+=8;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524907u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5524912u);r4=p;}
r7=(112u+r4);
r0=r5;
ST(u8,1,(148u+r4),1u,5524919u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5524932u,5524927u);r4=p;pc=t;goto out;}
L544dc4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524932u);r4=p;}
r6=(80u+r4);
ST(u8,1,(144u+r4),2u,5524937u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5524950u,5524945u);r4=p;pc=t;goto out;}
L544dd6:steps+=4;
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5524958u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544de8;
L544de3:steps+=2;
r0=LD(u32,4,(4u+r0),5524963u);
goto L544deb;
L544de8:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L544deb:steps+=3;
r1=LD(u32,4,(148u+r4),5524971u);
{u32 x=LD(u32,4,(24u+r1),5524978u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544dfc;
L544df7:steps+=2;
r1=LD(u32,4,(4u+r1),5524983u);
goto L544dff;
L544dfc:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L544dff:steps+=6;
r2=LD(u32,4,(848u+r5),5524991u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5524997u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5524998u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5524999u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5525000u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5525001u),p=r4-4;ST(u32,4,p,5525007u,5525001u);r4=p;pc=t;goto out;}
L544e0f:steps+=2;
{u32 x=LD(u32,4,(100u+r4),5525007u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544e22;
L544e15:steps+=3;
r0=LD(u32,4,(80u+r4),5525013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525017u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5525023u,5525018u);r4=p;pc=t;goto out;}
L544e1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L544e22:steps+=6;
{u32 x=LD(u32,4,(128u+r4),5525026u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(100u+r4),r7,5525038u);
ST(u32,4,(96u+r4),r3,5525042u);
ST(u8,1,(80u+r4),((r3>>0)&255u),5525046u);
if(cf)goto L544e49;
L544e3c:steps+=3;
r1=LD(u32,4,(108u+r4),5525052u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5525056u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5525062u,5525057u);r4=p;pc=t;goto out;}
L544e46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L544e49:steps+=5;
{u32 x=LD(u32,4,(44u+r4),5525065u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r7,5525069u);
ST(u32,4,(124u+r4),r3,5525076u);
ST(u8,1,(108u+r4),((r3>>0)&255u),5525080u);
if(cf)goto L544e6b;
goto L544e5e;
L544e55:steps+=4;
{u32 x=LD(u32,4,r4,5525077u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(124u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(108u+r4),((r3>>0)&255u),5525080u);
if(cf)goto L544e6b;
L544e5e:steps+=3;
r2=LD(u32,4,(24u+r4),5525086u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5525090u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5525096u,5525091u);r4=p;pc=t;goto out;}
L544e68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L544e6b:steps+=6;
ST(u32,4,(140u+r4),4294967295u,5525099u);
{u32 x=LD(u32,4,(72u+r4),5525110u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5525114u);
ST(u32,4,(40u+r4),r3,5525118u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5525122u);
if(cf)goto L544e95;
L544e88:steps+=3;
r0=LD(u32,4,(52u+r4),5525128u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525132u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5525138u,5525133u);r4=p;pc=t;goto out;}
L544e92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L544e95:steps+=3;
ST(u32,4,(72u+r4),r7,5525141u);
ST(u32,4,(68u+r4),r3,5525145u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5525149u);
L544ea1:steps+=4;
r2=LD(u32,4,(0u+r5),5525153u);
r0=LD(u32,4,(112u+r2),5525156u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5525163u,5525161u);r4=p;pc=t;goto out;}
L544eab:steps+=9;
r1=LD(u32,4,(132u+r4),5525163u);
ST(u32,4,(0u+X->fs),r1,5525170u);
{u32 x=LD(u32,4,r4,5525177u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5525178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5525179u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5525180u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5525181u);r4+=4;r3=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5525185u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f544ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5525200u:goto L544ed0;
case 5525254u:goto L544f06;
case 5525258u:goto L544f0a;
case 5525277u:goto L544f1d;
case 5525302u:goto L544f36;
case 5525316u:goto L544f44;
case 5525329u:goto L544f51;
case 5525337u:goto L544f59;
case 5525345u:goto L544f61;
case 5525358u:goto L544f6e;
case 5525372u:goto L544f7c;
case 5525397u:goto L544f95;
case 5525426u:goto L544fb2;
case 5525445u:goto L544fc5;
case 5525455u:goto L544fcf;
case 5525460u:goto L544fd4;
case 5525463u:goto L544fd7;
case 5525475u:goto L544fe3;
case 5525480u:goto L544fe8;
case 5525483u:goto L544feb;
case 5525504u:goto L545000;
case 5525510u:goto L545006;
case 5525520u:goto L545010;
case 5525523u:goto L545013;
case 5525551u:goto L54502f;
case 5525561u:goto L545039;
case 5525564u:goto L54503c;
case 5525590u:goto L545056;
case 5525600u:goto L545060;
case 5525603u:goto L545063;
case 5525632u:goto L545080;
case 5525642u:goto L54508a;
case 5525645u:goto L54508d;
case 5525657u:goto L545099;
case 5525667u:goto L5450a3;
default:goto out_flags;}
L544ed0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5525200u);r4=p;}
{u32 x=7825523u,p=r4-4;ST(u32,4,p,x,5525202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5525207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525213u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5525220u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5525221u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5525222u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5525223u);r4=p;}
r0=LD(u32,4,(8474856u),5525224u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525231u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,5525239u);
r5=r1;
r0=r5;
{u32 t=5491952u,p=r4-4;ST(u32,4,p,5525254u,5525249u);r4=p;pc=t;goto out;}
L544f06:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L544f59;
L544f0a:steps+=3;
r1=LD(u32,4,(176u+r4),5525258u);
r6=(132u+r4);
{u32 t=5689904u,p=r4-4;ST(u32,4,p,5525277u,5525272u);r4=p;pc=t;goto out;}
L544f1d:steps+=6;
ST(u32,4,(168u+r4),0u,5525277u);
r2=LD(u32,4,(0u+r5),5525288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525291u);r4=p;}
r0=LD(u32,4,(132u+r2),5525292u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5525302u,5525300u);r4=p;pc=t;goto out;}
L544f36:steps+=2;
{u32 x=LD(u32,4,(156u+r4),5525302u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5450a3;
L544f44:steps+=3;
r1=LD(u32,4,(136u+r4),5525316u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5525323u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5525329u,5525324u);r4=p;pc=t;goto out;}
L544f51:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5450a3;
L544f59:steps+=3;
r2=LD(u32,4,(0u+r5),5525337u);
r0=LD(u32,4,(108u+r2),5525340u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5525345u,5525343u);r4=p;pc=t;goto out;}
L544f61:steps+=2;
{u32 x=LD(u8,1,(833u+r5),5525345u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545099;
L544f6e:steps+=3;
{u32 x=8086360u,p=r4-4;ST(u32,4,p,x,5525358u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5525372u,5525367u);r4=p;pc=t;goto out;}
L544f7c:steps+=4;
{u32 x=8104824u,p=r4-4;ST(u32,4,p,x,5525372u);r4=p;}
r1=(24u+r4);
ST(u32,4,(172u+r4),1u,5525381u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5525397u,5525392u);r4=p;pc=t;goto out;}
L544f95:steps+=8;
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5525401u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5525406u);r4=p;}
r7=(112u+r4);
r0=r5;
ST(u8,1,(176u+r4),2u,5525413u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5525426u,5525421u);r4=p;pc=t;goto out;}
L544fb2:steps+=4;
r3=r0;
r0=(76u+r4);
ST(u8,1,(168u+r4),3u,5525432u);
{u32 t=5690416u,p=r4-4;ST(u32,4,p,5525445u,5525440u);r4=p;pc=t;goto out;}
L544fc5:steps+=3;
r6=8u;
{u32 x=LD(u32,4,(24u+r0),5525450u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544fd4;
L544fcf:steps+=2;
r0=LD(u32,4,(4u+r0),5525455u);
goto L544fd7;
L544fd4:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L544fd7:steps+=3;
r1=LD(u32,4,(176u+r4),5525463u);
{u32 x=LD(u32,4,(24u+r1),5525470u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L544fe8;
L544fe3:steps+=2;
r1=LD(u32,4,(4u+r1),5525475u);
goto L544feb;
L544fe8:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L544feb:steps+=7;
r7=16u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5525488u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525489u);r4=p;}
r0=LD(u32,4,(848u+r5),5525490u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5525496u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525497u);r4=p;}
{u32 t=LD(u32,4,(7963564u),5525498u),p=r4-4;ST(u32,4,p,5525504u,5525498u);r4=p;pc=t;goto out;}
L545000:steps+=2;
{u32 x=LD(u32,4,(100u+r4),5525504u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L545013;
L545006:steps+=3;
r1=LD(u32,4,(80u+r4),5525510u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5525514u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5525520u,5525515u);r4=p;pc=t;goto out;}
L545010:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L545013:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(128u+r4),5525525u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),7u,5525532u);
ST(u32,4,(96u+r4),r3,5525540u);
ST(u16,2,(80u+r4),((r3>>0)&65535u),5525544u);
if(cf)goto L54503c;
L54502f:steps+=3;
r2=LD(u32,4,(108u+r4),5525551u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5525555u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5525561u,5525556u);r4=p;pc=t;goto out;}
L545039:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54503c:steps+=6;
{u32 x=LD(u32,4,(44u+r4),5525564u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(128u+r4),r6,5525573u);
ST(u32,4,(124u+r4),r3,5525580u);
ST(u8,1,(108u+r4),((r3>>0)&255u),5525584u);
if(cf)goto L545063;
L545056:steps+=3;
r0=LD(u32,4,(24u+r4),5525590u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525594u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5525600u,5525595u);r4=p;pc=t;goto out;}
L545060:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L545063:steps+=6;
ST(u32,4,(168u+r4),4294967295u,5525603u);
{u32 x=LD(u32,4,(72u+r4),5525614u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r6,5525618u);
ST(u32,4,(40u+r4),r3,5525622u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5525626u);
if(cf)goto L54508d;
L545080:steps+=3;
r1=LD(u32,4,(52u+r4),5525632u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5525636u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5525642u,5525637u);r4=p;pc=t;goto out;}
L54508a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54508d:steps+=3;
ST(u32,4,(72u+r4),r6,5525645u);
ST(u32,4,(68u+r4),r3,5525649u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5525653u);
L545099:steps+=4;
r2=LD(u32,4,(0u+r5),5525657u);
r0=LD(u32,4,(112u+r2),5525660u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5525667u,5525665u);r4=p;pc=t;goto out;}
L5450a3:steps+=9;
r1=LD(u32,4,(160u+r4),5525667u);
ST(u32,4,(0u+X->fs),r1,5525674u);
{u32 x=LD(u32,4,r4,5525681u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5525682u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5525683u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5525684u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5525685u);r4+=4;r3=x;}
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5525692u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5450c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5525696u:goto L5450c0;
case 5525751u:goto L5450f7;
case 5525760u:goto L545100;
default:goto out_flags;}
L5450c0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5525696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(1164u+r1),5525705u);
r2=LD(u32,4,(8u+r5),5525711u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5525714u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5525715u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5525716u);r4=p;}
r7=LD(u32,4,(1220u+r1),5525717u);
r3=(1216u+r1);
ST(u32,4,(16u+r4),r0,5525729u);
r0=LD(u32,4,(4u+r7),5525733u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525736u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5525737u);r4=p;}
r6=(24u+r4);
ST(u32,4,(28u+r4),r2,5525742u);
{u32 t=5590384u,p=r4-4;ST(u32,4,p,5525751u,5525746u);r4=p;pc=t;goto out;}
L5450f7:steps+=3;
r1=r3;
r6=r0;
{u32 t=5590448u,p=r4-4;ST(u32,4,p,5525760u,5525755u);r4=p;pc=t;goto out;}
L545100:steps+=9;
ST(u32,4,(4u+r7),r6,5525760u);
r1=LD(u32,4,(4u+r6),5525763u);
{u32 x=LD(u32,4,r4,5525766u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r6,5525767u);
{u32 x=LD(u32,4,r4,5525769u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5525770u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5525773u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5525774u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f545120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5525792u:goto L545120;
case 5525837u:goto L54514d;
case 5525841u:goto L545151;
case 5525865u:goto L545169;
case 5525872u:goto L545170;
case 5525874u:goto L545172;
case 5525894u:goto L545186;
case 5525914u:goto L54519a;
default:goto out_flags;}
L545120:steps+=11;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5525798u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,5525805u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5525812u);r4=p;}
r3=LD(u32,4,(268u+r4),5525813u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5525820u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525829u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5525830u);r4=p;}
{u32 t=LD(u32,4,(7963672u),5525831u),p=r4-4;ST(u32,4,p,5525837u,5525831u);r4=p;pc=t;goto out;}
L54514d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545186;
L545151:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5525841u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5525842u);r4=p;}
r7=8104836u;
r6=(12u+r4);
r1=25u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5525859u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5525859u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5525861u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5525862u);r4+=4;r6=x;}
if(!zf)goto L545172;
L545169:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5525865u);r4=p;}
{u32 t=LD(u32,4,(7963444u),5525866u),p=r4-4;ST(u32,4,p,5525872u,5525866u);r4=p;pc=t;goto out;}
L545170:steps+=1;
goto L545186;
L545172:steps+=5;
r0=LD(u32,4,(272u+r4),5525874u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525881u);r4=p;}
{u32 x=5525792u,p=r4-4;ST(u32,4,p,x,5525882u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5525887u);r4=p;}
{u32 t=LD(u32,4,(7963752u),5525888u),p=r4-4;ST(u32,4,p,5525894u,5525888u);r4=p;pc=t;goto out;}
L545186:steps+=5;
r1=LD(u32,4,(260u+r4),5525894u);
{u32 x=LD(u32,4,r4,5525901u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5525914u,5525909u);r4=p;pc=t;goto out;}
L54519a:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5525920u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5451b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5525936u:goto L5451b0;
case 5525973u:goto L5451d5;
case 5525977u:goto L5451d9;
case 5526001u:goto L5451f1;
case 5526021u:goto L545205;
case 5526040u:goto L545218;
case 5526064u:goto L545230;
case 5526085u:goto L545245;
case 5526095u:goto L54524f;
case 5526104u:goto L545258;
case 5526115u:goto L545263;
case 5526120u:goto L545268;
case 5526131u:goto L545273;
case 5526140u:goto L54527c;
case 5526160u:goto L545290;
case 5526164u:goto L545294;
case 5526175u:goto L54529f;
case 5526189u:goto L5452ad;
case 5526195u:goto L5452b3;
case 5526204u:goto L5452bc;
case 5526226u:goto L5452d2;
case 5526232u:goto L5452d8;
case 5526251u:goto L5452eb;
case 5526257u:goto L5452f1;
case 5526266u:goto L5452fa;
case 5526287u:goto L54530f;
case 5526306u:goto L545322;
case 5526314u:goto L54532a;
case 5526330u:goto L54533a;
case 5526342u:goto L545346;
case 5526352u:goto L545350;
case 5526379u:goto L54536b;
case 5526416u:goto L545390;
case 5526440u:goto L5453a8;
case 5526445u:goto L5453ad;
case 5526455u:goto L5453b7;
case 5526460u:goto L5453bc;
case 5526465u:goto L5453c1;
case 5526485u:goto L5453d5;
case 5526490u:goto L5453da;
case 5526495u:goto L5453df;
case 5526607u:goto L54544f;
case 5526612u:goto L545454;
case 5526618u:goto L54545a;
case 5526623u:goto L54545f;
case 5526626u:goto L545462;
case 5526651u:goto L54547b;
case 5526671u:goto L54548f;
case 5526678u:goto L545496;
case 5526703u:goto L5454af;
case 5526719u:goto L5454bf;
case 5526723u:goto L5454c3;
case 5526748u:goto L5454dc;
case 5526765u:goto L5454ed;
case 5526772u:goto L5454f4;
case 5526783u:goto L5454ff;
case 5526796u:goto L54550c;
case 5526801u:goto L545511;
case 5526818u:goto L545522;
case 5526828u:goto L54552c;
case 5526841u:goto L545539;
case 5526844u:goto L54553c;
case 5526880u:goto L545560;
case 5526885u:goto L545565;
case 5526890u:goto L54556a;
case 5526897u:goto L545571;
case 5526913u:goto L545581;
case 5526921u:goto L545589;
default:goto out_flags;}
L5451b0:steps+=9;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5525942u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,5525949u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5525956u);r4=p;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5525965u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5525966u);r4=p;}
{u32 t=LD(u32,4,(7963672u),5525967u),p=r4-4;ST(u32,4,p,5525973u,5525967u);r4=p;pc=t;goto out;}
L5451d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545205;
L5451d9:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5525977u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5525978u);r4=p;}
r7=8104864u;
r6=(8u+r4);
r1=13u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5525995u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5525995u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5525997u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5525998u);r4+=4;r6=x;}
if(!zf)goto L545205;
L5451f1:steps+=5;
r0=LD(u32,4,(264u+r4),5526001u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5526008u);r4=p;}
{u32 x=5525792u,p=r4-4;ST(u32,4,p,x,5526009u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5526014u);r4=p;}
{u32 t=LD(u32,4,(7963752u),5526015u),p=r4-4;ST(u32,4,p,5526021u,5526015u);r4=p;pc=t;goto out;}
L545205:steps+=4;
r1=LD(u32,4,(256u+r4),5526021u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5526040u,5526035u);r4=p;pc=t;goto out;}
L545218:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5526046u);r4+=8;goto out;}
L545230:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5526064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5526076u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,5526083u);
r0=LD(u32,4,(12u+r5),5526090u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5526096u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526097u);r4=p;}
r6=LD(u32,4,(8u+r5),5526098u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5526101u);r4=p;}
if(zf)goto L5452b3;
goto L545258;
L545245:steps+=3;
{u32 x=((r0>>0)&255u),y=(144u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),5526087u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5526087u);}
{u32 x=LD(u8,1,(3900902469u+r3),5526089u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3900902469u+r3),z,5526089u);}
L54524f:steps+=4;
{u32 x=LD(u8,1,(86u+r3),5526095u),y=(((r2>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(86u+r3),z,5526095u);}
r6=LD(u32,4,(8u+r5),5526098u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5526101u);r4=p;}
if(zf)goto L5452b3;
L545258:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5452f1;
L545263:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5452d8;
L545268:steps+=4;
r0=LD(u32,4,(16u+r5),5526120u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5452d8;
L545273:steps+=3;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5526131u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526133u);r4=p;}
{u32 t=LD(u32,4,(7963592u),5526134u),p=r4-4;ST(u32,4,p,5526140u,5526134u);r4=p;pc=t;goto out;}
L54527c:steps+=7;
r3=LD(u32,4,(7963812u),5526140u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5526146u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5526148u);r4=p;}
r7=r0;
{u32 x=392u,p=r4-4;ST(u32,4,p,x,5526152u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5526157u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5526160u,5526158u);r4=p;pc=t;goto out;}
L545290:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5452bc;
L545294:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5526164u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5526166u);r4=p;}
{u32 x=409u,p=r4-4;ST(u32,4,p,x,5526167u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5526172u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5526175u,5526173u);r4=p;pc=t;goto out;}
L54529f:steps+=3;
r1=LD(u32,4,(8546724u),5526175u);
{u32 x=r0,y=(LD(u32,4,(1156u+r1),5526181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5452bc;
L5452ad:steps+=1;
ST(u32,4,(1180u+r1),r0,5526189u);
L5452b3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5526195u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526197u);r4=p;}
{u32 t=LD(u32,4,(7963588u),5526198u),p=r4-4;ST(u32,4,p,5526204u,5526198u);r4=p;pc=t;goto out;}
L5452bc:steps+=7;
r0=1u;
{u32 x=LD(u32,4,r4,5526209u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5526210u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5526211u);r4+=4;r3=x;}
r1=LD(u32,4,(144u+r4),5526212u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5526226u,5526221u);r4=p;pc=t;goto out;}
L5452d2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5526228u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5526229u);r4+=20;goto out;}
L5452d8:steps+=7;
r1=LD(u32,4,(156u+r4),5526232u);
{u32 x=LD(u32,4,r4,5526239u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5526240u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5526241u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5526251u,5526246u);r4=p;pc=t;goto out;}
L5452eb:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5526253u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5526254u);r4+=20;goto out;}
L5452f1:steps+=3;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5526257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526259u);r4=p;}
{u32 t=LD(u32,4,(7963592u),5526260u),p=r4-4;ST(u32,4,p,5526266u,5526260u);r4=p;pc=t;goto out;}
L5452fa:steps+=5;
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5526268u);r4=p;}
ST(u32,4,(32u+r4),r7,5526269u);
ST(u32,4,(28u+r4),0u,5526273u);
{u32 t=LD(u32,4,(7963472u),5526281u),p=r4-4;ST(u32,4,p,5526287u,5526281u);r4=p;pc=t;goto out;}
L54530f:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5526287u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5526289u);r4=p;}
{u32 x=49u,p=r4-4;ST(u32,4,p,x,5526291u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5526295u);r4=p;}
ST(u32,4,(48u+r4),r3,5526296u);
{u32 t=LD(u32,4,(7963812u),5526300u),p=r4-4;ST(u32,4,p,5526306u,5526300u);r4=p;pc=t;goto out;}
L545322:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5526306u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5526307u);r4=p;}
{u32 t=LD(u32,4,(7962720u),5526308u),p=r4-4;ST(u32,4,p,5526314u,5526308u);r4=p;pc=t;goto out;}
L54532a:steps+=5;
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5526318u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5526319u);r4=p;}
ST(u32,4,(44u+r4),r0,5526320u);
{u32 t=LD(u32,4,(7962732u),5526324u),p=r4-4;ST(u32,4,p,5526330u,5526324u);r4=p;pc=t;goto out;}
L54533a:steps+=4;
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5526334u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526335u);r4=p;}
{u32 t=LD(u32,4,(7963480u),5526336u),p=r4-4;ST(u32,4,p,5526342u,5526336u);r4=p;pc=t;goto out;}
L545346:steps+=13;
r0=LD(u32,4,(52u+r4),5526342u);
{u32 x=r0,y=(LD(u32,4,(44u+r4),5526346u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),5526350u);
{u32 x=r1,y=(LD(u32,4,(40u+r4),5526354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5526358u);r4=p;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5526363u);r4=p;}
{u32 x=r1,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5526367u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5526368u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5526370u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5526372u);r4=p;}
{u32 t=LD(u32,4,(7963452u),5526373u),p=r4-4;ST(u32,4,p,5526379u,5526373u);r4=p;pc=t;goto out;}
L545350:steps+=11;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(LD(u32,4,(40u+r4),5526354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5526358u);r4=p;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5526363u);r4=p;}
{u32 x=r1,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5526367u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5526368u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5526370u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5526372u);r4=p;}
{u32 t=LD(u32,4,(7963452u),5526373u),p=r4-4;ST(u32,4,p,5526379u,5526373u);r4=p;pc=t;goto out;}
L54536b:steps+=6;
r6=LD(u32,4,(8546724u),5526379u);
r2=LD(u32,4,(1444u+r6),5526385u);
r3=LD(u32,4,(0u+r2),5526391u);
{u32 x=r6,y=(1440u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,5526399u);
goto L545390;
L545390:steps+=6;
r0=LD(u32,4,(8546724u),5526416u);
r1=LD(u32,4,(1444u+r0),5526421u);
{u32 x=r0,y=(1440u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r1,5526434u);
if(zf)goto L5453ad;
L5453a8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5526445u,5526440u);r4=p;pc=t;goto out;}
L5453ad:steps+=2;
{u32 x=r3,y=(LD(u32,4,(60u+r4),5526445u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545571;
L5453b7:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5526455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5453c1;
L5453bc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5526465u,5526460u);r4=p;pc=t;goto out;}
L5453c1:steps+=4;
r2=LD(u32,4,(36u+r3),5526465u);
r0=LD(u32,4,(8546724u),5526468u);
{u32 x=r2,y=(LD(u32,4,(1156u+r0),5526473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L545560;
L5453d5:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5526485u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5453df;
L5453da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5526495u,5526490u);r4=p;pc=t;goto out;}
L5453df:steps+=38;
r0=LD(u32,4,(8546724u),5526495u);
r1=LD(u32,4,(1388u+r0),5526500u);
{u32 x=r1,y=(LD(u32,4,(36u+r3),5526506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=60u;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(1108u+r0),5526514u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=274877907u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5526526u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5526526u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5526543u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5526543u;}LOAD_REGS;LOAD_FLAGS;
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
SAVE_REGS;SAVE_FLAGS;*X->eip=5526573u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5526573u;}LOAD_REGS;LOAD_FLAGS;
r0=2443359173u;
ST(u32,4,(20u+r4),r2,5526580u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5526584u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5526584u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r4),5526586u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(11u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r0),5526602u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545454;
L54544f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5526612u,5526607u);r4=p;pc=t;goto out;}
L545454:steps+=2;
{u32 x=LD(u32,4,(32u+r3),5526612u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54545f;
L54545a:steps+=2;
r0=LD(u32,4,(12u+r3),5526618u);
goto L545462;
L54545f:steps+=1;
r0=(12u+r3);
L545462:steps+=8;
r1=LD(u32,4,(20u+r4),5526626u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5526630u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5526631u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526632u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5526633u);r4=p;}
{u32 x=8104880u,p=r4-4;ST(u32,4,p,x,5526634u);r4=p;}
r6=(148u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5526651u,5526646u);r4=p;pc=t;goto out;}
L54547b:steps+=4;
r0=LD(u32,4,(152u+r4),5526651u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(152u+r4),5526661u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L545496;
L54548f:steps+=1;
r0=(132u+r4);
L545496:steps+=8;
r1=LD(u32,4,(148u+r4),5526678u);
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5526689u);r4=p;}
r2=LD(u32,4,(36u+r4),5526690u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5526694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5526695u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5526696u);r4=p;}
{u32 t=LD(u32,4,(7962712u),5526697u),p=r4-4;ST(u32,4,p,5526703u,5526697u);r4=p;pc=t;goto out;}
L5454af:steps+=5;
r0=LD(u32,4,(64u+r4),5526703u);
r1=LD(u32,4,(92u+r4),5526707u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),5526713u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5454c3;
L5454bf:steps+=1;
ST(u32,4,(24u+r4),r0,5526719u);
L5454c3:steps+=8;
r2=LD(u32,4,(24u+r4),5526723u);
r6=LD(u32,4,(28u+r4),5526727u);
r7=LD(u32,4,(7963812u),5526731u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5526737u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5526739u);r4=p;}
{u32 x=404u,p=r4-4;ST(u32,4,p,x,5526740u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526745u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5526748u,5526746u);r4=p;pc=t;goto out;}
L5454dc:steps+=3;
{u32 x=LD(u32,4,(152u+r4),5526748u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(132u+r4),5526756u);
if(!cf)goto L5454f4;
L5454ed:steps+=1;
r0=(132u+r4);
L5454f4:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5526772u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5526773u);r4=p;}
{u32 x=384u,p=r4-4;ST(u32,4,p,x,5526775u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526780u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5526783u,5526781u);r4=p;pc=t;goto out;}
L5454ff:steps+=4;
ST(u32,4,(20u+r4),r0,5526783u);
r0=LD(u32,4,(16u+r4),5526787u);
{u32 x=r3,y=(LD(u32,4,(4u+r0),5526791u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545511;
L54550c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5526801u,5526796u);r4=p;pc=t;goto out;}
L545511:steps+=7;
r1=LD(u32,4,(36u+r3),5526801u);
r2=LD(u32,4,(20u+r4),5526804u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5526808u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5526809u);r4=p;}
{u32 x=410u,p=r4-4;ST(u32,4,p,x,5526810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526815u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5526818u,5526816u);r4=p;pc=t;goto out;}
L545522:steps+=2;
{u32 x=LD(u32,4,(152u+r4),5526818u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54553c;
L54552c:steps+=3;
r0=LD(u32,4,(132u+r4),5526828u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5526835u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5526841u,5526836u);r4=p;pc=t;goto out;}
L545539:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54553c:steps+=5;
r7=r6;
r6=LD(u32,4,(16u+r4),5526846u);
ST(u32,4,(152u+r4),15u,5526850u);
ST(u32,4,(148u+r4),0u,5526861u);
ST(u8,1,(132u+r4),0u,5526872u);
L545560:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5526880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54556a;
L545565:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5526890u,5526885u);r4=p;pc=t;goto out;}
L54556a:steps+=2;
r3=LD(u32,4,(0u+r3),5526890u);
{if(steps>=X->end){pc=5526416u;goto out_flags;}goto L545390;}
L545571:steps+=5;
r1=LD(u32,4,(36u+r4),5526897u);
r6=LD(u32,4,(32u+r4),5526901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5526905u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526906u);r4=p;}
{u32 t=LD(u32,4,(7962720u),5526907u),p=r4-4;ST(u32,4,p,5526913u,5526907u);r4=p;pc=t;goto out;}
L545581:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526913u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5526914u);r4=p;}
{u32 t=LD(u32,4,(7963464u),5526915u),p=r4-4;ST(u32,4,p,5526921u,5526915u);r4=p;pc=t;goto out;}
L545589:steps+=1;
{if(steps>=X->end){pc=5526204u;goto out_flags;}goto L5452bc;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f545590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5526928u:goto L545590;
default:goto out_flags;}
L545590:steps+=3;
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5526934u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5455a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5526944u:goto L5455a0;
case 5526958u:goto L5455ae;
case 5526964u:goto L5455b4;
case 5526969u:goto L5455b9;
case 5526978u:goto L5455c2;
case 5527057u:goto L545611;
case 5527084u:goto L54562c;
case 5527092u:goto L545634;
case 5527173u:goto L545685;
case 5527206u:goto L5456a6;
case 5527215u:goto L5456af;
case 5527221u:goto L5456b5;
default:goto out_flags;}
L5455a0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5526944u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5526945u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5526950u);r4=p;}
{u32 t=LD(u32,4,(7962980u),5526952u),p=r4-4;ST(u32,4,p,5526958u,5526952u);r4=p;pc=t;goto out;}
L5455ae:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5455b9;
L5455b4:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5526967u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5526968u);r4+=4;goto out;}
L5455b9:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5526969u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5526970u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5526971u);r4=p;}
{u32 t=LD(u32,4,(7962972u),5526972u),p=r4-4;ST(u32,4,p,5526978u,5526972u);r4=p;pc=t;goto out;}
L5455c2:steps+=21;
r3=LD(u32,4,(7962988u),5526978u);
r1=10u;
ST(u16,2,(10u+r0),((r1>>0)&65535u),5526989u);
ST(u16,2,(12u+r0),((r1>>0)&65535u),5526993u);
r1=200u;
r6=(18u+r0);
ST(u32,4,(0u+r0),2160591040u,5527005u);
ST(u16,2,(8u+r0),1u,5527011u);
ST(u16,2,(14u+r0),((r1>>0)&65535u),5527017u);
ST(u16,2,(16u+r0),((r1>>0)&65535u),5527021u);
ST(u16,2,(0u+r6),0u,5527025u);
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5527030u);r4=p;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r6),0u,5527035u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5527043u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5527044u);r4=p;}
{u32 x=8104900u,p=r4-4;ST(u32,4,p,x,5527046u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5527051u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5527053u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5527057u,5527055u);r4=p;pc=t;goto out;}
L545611:steps+=10;
r6=(0u+r6+(r0<<1));
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5527060u);r4=p;}
ST(u16,2,(0u+r6),8u,5527062u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5527070u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5527071u);r4=p;}
{u32 x=8104764u,p=r4-4;ST(u32,4,p,x,5527073u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5527078u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5527080u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5527084u,5527082u);r4=p;pc=t;goto out;}
L54562c:steps+=2;
r0=(0u+r6+(r0<<1));
{u32 t=5526928u,p=r4-4;ST(u32,4,p,5527092u,5527087u);r4=p;pc=t;goto out;}
L545634:steps+=17;
ST(u16,2,(12u+r0),190u,5527092u);
ST(u16,2,(14u+r0),195u,5527098u);
ST(u16,2,(16u+r0),100u,5527104u);
ST(u32,4,(0u+r0),1345323009u,5527110u);
ST(u32,4,(4u+r0),512u,5527116u);
r1=5u;
ST(u16,2,(8u+r0),((r1>>0)&65535u),5527128u);
ST(u16,2,(10u+r0),((r1>>0)&65535u),5527132u);
{u32 x=r0,y=(18u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0),65535u,5527139u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0),131u,5527147u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0),0u,5527155u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5527160u);r4=p;}
ST(u16,2,(2u+r0),0u,5527161u);
{u32 t=LD(u32,4,(7962992u),5527167u),p=r4-4;ST(u32,4,p,5527173u,5527167u);r4=p;pc=t;goto out;}
L545685:steps+=9;
r0=LD(u32,4,(8546724u),5527173u);
r1=LD(u32,4,(848u+r0),5527178u);
r2=LD(u32,4,(8542868u),5527184u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5527190u);r4=p;}
{u32 x=5526064u,p=r4-4;ST(u32,4,p,x,5527192u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5527197u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5527198u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5527199u);r4=p;}
{u32 t=LD(u32,4,(7963536u),5527200u),p=r4-4;ST(u32,4,p,5527206u,5527200u);r4=p;pc=t;goto out;}
L5456a6:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5527206u);r4=p;}
r6=r0;
{u32 t=LD(u32,4,(7962996u),5527209u),p=r4-4;ST(u32,4,p,5527215u,5527209u);r4=p;pc=t;goto out;}
L5456af:steps+=1;
{u32 t=LD(u32,4,(7963840u),5527215u),p=r4-4;ST(u32,4,p,5527221u,5527215u);r4=p;pc=t;goto out;}
L5456b5:steps+=7;
r1=LD(u32,4,(8546724u),5527221u);
ST(u32,4,(1140u+r1),r0,5527227u);
r0=r6;
{u32 x=LD(u32,4,r4,5527235u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5527236u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5527237u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5527238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5456d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5527248u:goto L5456d0;
case 5527334u:goto L545726;
case 5527345u:goto L545731;
case 5527354u:goto L54573a;
case 5527372u:goto L54574c;
case 5527382u:goto L545756;
case 5527391u:goto L54575f;
case 5527411u:goto L545773;
case 5527434u:goto L54578a;
case 5527459u:goto L5457a3;
case 5527466u:goto L5457aa;
case 5527479u:goto L5457b7;
case 5527483u:goto L5457bb;
case 5527507u:goto L5457d3;
case 5527511u:goto L5457d7;
case 5527521u:goto L5457e1;
case 5527530u:goto L5457ea;
case 5527564u:goto L54580c;
case 5527575u:goto L545817;
case 5527595u:goto L54582b;
case 5527602u:goto L545832;
case 5527608u:goto L545838;
case 5527630u:goto L54584e;
case 5527637u:goto L545855;
case 5527682u:goto L545882;
case 5527691u:goto L54588b;
case 5527696u:goto L545890;
case 5527729u:goto L5458b1;
case 5527738u:goto L5458ba;
case 5527742u:goto L5458be;
case 5527751u:goto L5458c7;
case 5527776u:goto L5458e0;
case 5527799u:goto L5458f7;
case 5527805u:goto L5458fd;
case 5527815u:goto L545907;
case 5527818u:goto L54590a;
case 5527845u:goto L545925;
case 5527849u:goto L545929;
case 5527872u:goto L545940;
case 5527876u:goto L545944;
case 5527927u:goto L545977;
case 5527931u:goto L54597b;
case 5527957u:goto L545995;
case 5527972u:goto L5459a4;
case 5527983u:goto L5459af;
case 5527993u:goto L5459b9;
case 5528003u:goto L5459c3;
default:goto out_flags;}
L5456d0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5527248u);r4=p;}
{u32 x=7825430u,p=r4-4;ST(u32,4,p,x,5527250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5527255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527261u);r4=p;}
{u32 x=r4,y=(1152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5527268u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1148u+r4),r0,5527275u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5527282u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5527283u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5527284u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5527285u);r4=p;}
r0=LD(u32,4,(8474856u),5527286u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527293u);r4=p;}
r0=(1172u+r4);
ST(u32,4,(0u+X->fs),r0,5527301u);
r0=LD(u32,4,(1192u+r4),5527307u);
r5=LD(u32,4,(1188u+r4),5527314u);
r3=16u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L545882;
L545726:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5458be;
L545731:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5458ba;
L54573a:steps+=4;
r0=LD(u32,4,(1196u+r4),5527354u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L5458ba;
L54574c:steps+=2;
{u32 x=((r0>>0)&65535u),y=(1u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545882;
L545756:steps+=3;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5527382u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5527384u);r4=p;}
{u32 t=LD(u32,4,(7963592u),5527385u),p=r4-4;ST(u32,4,p,5527391u,5527385u);r4=p;pc=t;goto out;}
L54575f:steps+=5;
{u32 x=500u,p=r4-4;ST(u32,4,p,x,5527391u);r4=p;}
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5527403u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527404u);r4=p;}
{u32 t=LD(u32,4,(7963612u),5527405u),p=r4-4;ST(u32,4,p,5527411u,5527405u);r4=p;pc=t;goto out;}
L545773:steps+=6;
r0=LD(u32,4,(8546724u),5527411u);
{u32 x=r0,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527419u);r4=p;}
r7=8091148u;
r6=(64u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5527434u,5527429u);r4=p;pc=t;goto out;}
L54578a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(116u+r4);
ST(u32,4,(1180u+r4),1u,5527443u);
{u32 t=5695344u,p=r4-4;ST(u32,4,p,5527459u,5527454u);r4=p;pc=t;goto out;}
L5457a3:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5527466u,5527461u);r4=p;pc=t;goto out;}
L5457aa:steps+=3;
{u32 x=LD(u32,4,(140u+r4),5527466u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(120u+r4),5527473u);
if(!cf)goto L5457bb;
L5457b7:steps+=1;
r0=(120u+r4);
L5457bb:steps+=7;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5527487u);r4=p;}
{u32 x=131103u,p=r4-4;ST(u32,4,p,x,5527488u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5527493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527495u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5527496u);r4=p;}
{u32 t=LD(u32,4,(7962636u),5527501u),p=r4-4;ST(u32,4,p,5527507u,5527501u);r4=p;pc=t;goto out;}
L5457d3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L545817;
L5457d7:steps+=2;
r0=(144u+r4);
r2=(1u+r0);
L5457e1:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5527521u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5527521u;goto out_flags;}goto L5457e1;}
L5457ea:steps+=11;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527535u);r4=p;}
r0=LD(u32,4,(24u+r4),5527536u);
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5527547u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5527548u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5527550u);r4=p;}
{u32 x=8104912u,p=r4-4;ST(u32,4,p,x,5527552u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527557u);r4=p;}
{u32 t=LD(u32,4,(7962652u),5527558u),p=r4-4;ST(u32,4,p,5527564u,5527558u);r4=p;pc=t;goto out;}
L54580c:steps+=3;
r1=LD(u32,4,(20u+r4),5527564u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5527568u);r4=p;}
{u32 t=LD(u32,4,(7962640u),5527569u),p=r4-4;ST(u32,4,p,5527575u,5527569u);r4=p;pc=t;goto out;}
L545817:steps+=5;
r2=(144u+r4);
{u32 x=8104928u,p=r4-4;ST(u32,4,p,x,5527582u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5527587u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7574313u,p=r4-4;ST(u32,4,p,5527595u,5527590u);r4=p;pc=t;goto out;}
L54582b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L545855;
L545832:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527602u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5527608u,5527603u);r4=p;pc=t;goto out;}
L545838:steps+=7;
r1=r6;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8104928u,p=r4-4;ST(u32,4,p,x,5527615u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5527620u);r4=p;}
r6=(0u+r0+(r1<<2));
{u32 t=7574313u,p=r4-4;ST(u32,4,p,5527630u,5527625u);r4=p;pc=t;goto out;}
L54584e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5527602u;goto out_flags;}goto L545832;}
L545855:steps+=10;
r1=LD(u32,4,(8546724u),5527637u);
r0=(1u+r6);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5527653u;if(X->exec(X->cpu,31,66322884985940ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5527653u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(1388u+r1),5527659u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(1180u+r1),r2,5527667u);
r1=(116u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5527682u,5527677u);r4=p;pc=t;goto out;}
L545882:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5527682u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5527684u);r4=p;}
{u32 t=LD(u32,4,(7963588u),5527685u),p=r4-4;ST(u32,4,p,5527691u,5527685u);r4=p;pc=t;goto out;}
L54588b:steps+=1;
r0=1u;
L545890:steps+=10;
r1=LD(u32,4,(1172u+r4),5527696u);
ST(u32,4,(0u+X->fs),r1,5527703u);
{u32 x=LD(u32,4,r4,5527710u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5527711u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5527712u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5527713u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5527714u);r4+=4;r3=x;}
r1=LD(u32,4,(1148u+r4),5527715u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5527729u,5527724u);r4=p;pc=t;goto out;}
L5458b1:steps+=2;
{u32 x=r4,y=(1164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5527735u);r4+=20;goto out;}
L5458ba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=5527696u;goto out_flags;}goto L545890;}
L5458be:steps+=3;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5527742u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5527744u);r4=p;}
{u32 t=LD(u32,4,(7963592u),5527745u),p=r4-4;ST(u32,4,p,5527751u,5527745u);r4=p;pc=t;goto out;}
L5458c7:steps+=7;
r5=r0;
r0=LD(u32,4,(8546724u),5527753u);
{u32 x=r0,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527761u);r4=p;}
r7=8091148u;
r6=(36u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5527776u,5527771u);r4=p;pc=t;goto out;}
L5458e0:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(88u+r4);
ST(u32,4,(1180u+r4),r6,5527787u);
{u32 t=5695344u,p=r4-4;ST(u32,4,p,5527799u,5527794u);r4=p;pc=t;goto out;}
L5458f7:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5527799u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54590a;
L5458fd:steps+=3;
r1=LD(u32,4,(36u+r4),5527805u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5527809u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5527815u,5527810u);r4=p;pc=t;goto out;}
L545907:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54590a:steps+=6;
{u32 x=LD(u32,4,(112u+r4),5527818u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5527822u);
ST(u32,4,(56u+r4),15u,5527826u);
ST(u32,4,(52u+r4),r6,5527834u);
ST(u8,1,(36u+r4),0u,5527838u);
if(!cf)goto L545929;
L545925:steps+=1;
r0=(92u+r4);
L545929:steps+=7;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5527853u);r4=p;}
{u32 x=131103u,p=r4-4;ST(u32,4,p,x,5527854u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5527859u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527860u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5527861u);r4=p;}
{u32 t=LD(u32,4,(7962636u),5527866u),p=r4-4;ST(u32,4,p,5527872u,5527866u);r4=p;pc=t;goto out;}
L545940:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5459af;
L545944:steps+=13;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527880u);r4=p;}
r0=LD(u32,4,(28u+r4),5527881u);
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5527892u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5527897u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5527898u);r4=p;}
{u32 x=8104912u,p=r4-4;ST(u32,4,p,x,5527899u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527904u);r4=p;}
ST(u32,4,(44u+r4),1000u,5527905u);
ST(u32,4,(52u+r4),1u,5527913u);
{u32 t=LD(u32,4,(7962648u),5527921u),p=r4-4;ST(u32,4,p,5527927u,5527921u);r4=p;pc=t;goto out;}
L545977:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5459a4;
L54597b:steps+=6;
r1=LD(u32,4,(20u+r4),5527931u);
r2=(144u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5527942u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5527943u);r4=p;}
ST(u8,1,(152u+r4+(r1<<0)),((r0>>0)&255u),5527944u);
{u32 t=LD(u32,4,(7963548u),5527951u),p=r4-4;ST(u32,4,p,5527957u,5527951u);r4=p;pc=t;goto out;}
L545995:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5527957u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5527959u);r4=p;}
{u32 x=177u,p=r4-4;ST(u32,4,p,x,5527960u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5527965u);r4=p;}
{u32 t=LD(u32,4,(7963812u),5527966u),p=r4-4;ST(u32,4,p,5527972u,5527966u);r4=p;pc=t;goto out;}
L5459a4:steps+=3;
r0=LD(u32,4,(24u+r4),5527972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5527976u);r4=p;}
{u32 t=LD(u32,4,(7962640u),5527977u),p=r4-4;ST(u32,4,p,5527983u,5527977u);r4=p;pc=t;goto out;}
L5459af:steps+=2;
{u32 x=LD(u32,4,(112u+r4),5527983u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5527691u;goto out_flags;}goto L54588b;}
L5459b9:steps+=3;
r1=LD(u32,4,(92u+r4),5527993u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5527997u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5528003u,5527998u);r4=p;pc=t;goto out;}
L5459c3:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5527691u;goto out_flags;}goto L54588b;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
