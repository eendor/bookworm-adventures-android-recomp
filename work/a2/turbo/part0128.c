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
u32 a2_f633380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6501248u:goto L633380;
case 6501303u:goto L6333b7;
case 6501310u:goto L6333be;
case 6501327u:goto L6333cf;
case 6501346u:goto L6333e2;
case 6501371u:goto L6333fb;
case 6501373u:goto L6333fd;
case 6501408u:goto L633420;
case 6501417u:goto L633429;
case 6501430u:goto L633436;
case 6501472u:goto L633460;
case 6501481u:goto L633469;
case 6501494u:goto L633476;
case 6501527u:goto L633497;
case 6501538u:goto L6334a2;
case 6501548u:goto L6334ac;
case 6501551u:goto L6334af;
case 6501573u:goto L6334c5;
case 6501583u:goto L6334cf;
case 6501586u:goto L6334d2;
case 6501590u:goto L6334d6;
default:goto out_flags;}
L633380:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6501248u);r4=p;}
{u32 x=7181803u,p=r4-4;ST(u32,4,p,x,6501250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6501255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501261u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6501265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6501266u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6501267u);r4=p;}
r0=LD(u32,4,(7721152u),6501268u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501275u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6501280u);
r7=r1;
r0=LD(u32,4,(100u+r4),6501288u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6501294u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6334d6;
L6333b7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6501303u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6501310u,6501305u);r4=p;pc=t;goto out;}
L6333be:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6501315u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6501321u);
if(zf)goto L6333fb;
L6333cf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6501331u);
ST(u32,4,(20u+r4),r6,6501337u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6501346u,6501341u);r4=p;pc=t;goto out;}
L6333e2:steps+=7;
r0=LD(u32,4,(104u+r4),6501346u);
r1=LD(u32,4,(108u+r4),6501350u);
ST(u32,4,(0u+r6),7415800u,6501354u);
ST(u32,4,(8u+r6),r0,6501360u);
ST(u32,4,(12u+r6),r1,6501363u);
ST(u32,4,(16u+r6),r3,6501366u);
goto L6333fd;
L6333fb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6333fd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6501373u);
r0=r7;
ST(u32,4,(80u+r4),15u,6501383u);
ST(u32,4,(76u+r4),r3,6501391u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6501395u);
r2=(1u+r0);
r3=(0u+r3);
L633420:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6501408u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6501408u;goto out_flags;}goto L633420;}
L633429:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501419u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6501420u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6501430u,6501425u);r4=p;pc=t;goto out;}
L633436:steps+=9;
r2=LD(u32,4,(100u+r4),6501430u);
ST(u32,4,(92u+r4),1u,6501434u);
r1=LD(u32,4,(0u+r2),6501442u);
r0=r1;
ST(u32,4,(52u+r4),15u,6501446u);
ST(u32,4,(48u+r4),r3,6501454u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6501458u);
r7=(1u+r0);
r4=(0u+r4);
L633460:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6501472u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6501472u;goto out_flags;}goto L633460;}
L633469:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501483u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6501484u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6501494u,6501489u);r4=p;pc=t;goto out;}
L633476:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6501494u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6501495u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501504u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6501509u);
r2=LD(u32,4,(7893980u),6501514u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6501520u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6501521u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6501527u,6501522u);r4=p;pc=t;goto out;}
L633497:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6501532u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6334af;
L6334a2:steps+=3;
r0=LD(u32,4,(32u+r4),6501538u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501542u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6501548u,6501543u);r4=p;pc=t;goto out;}
L6334ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6334af:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6501551u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6501555u);
ST(u32,4,(48u+r4),r3,6501563u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6501567u);
if(cf)goto L6334d2;
L6334c5:steps+=3;
r1=LD(u32,4,(60u+r4),6501573u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6501577u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6501583u,6501578u);r4=p;pc=t;goto out;}
L6334cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6334d2:steps+=1;
r0=LD(u32,4,(100u+r4),6501586u);
L6334d6:steps+=8;
r1=LD(u32,4,(84u+r4),6501590u);
ST(u32,4,(0u+X->fs),r1,6501594u);
{u32 x=LD(u32,4,r4,6501601u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6501602u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6501603u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6501604u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6501608u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6334f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6501616u:goto L6334f0;
case 6501671u:goto L633527;
case 6501678u:goto L63352e;
case 6501695u:goto L63353f;
case 6501714u:goto L633552;
case 6501739u:goto L63356b;
case 6501741u:goto L63356d;
case 6501776u:goto L633590;
case 6501785u:goto L633599;
case 6501798u:goto L6335a6;
case 6501840u:goto L6335d0;
case 6501849u:goto L6335d9;
case 6501862u:goto L6335e6;
case 6501895u:goto L633607;
case 6501906u:goto L633612;
case 6501916u:goto L63361c;
case 6501919u:goto L63361f;
case 6501941u:goto L633635;
case 6501951u:goto L63363f;
case 6501954u:goto L633642;
case 6501958u:goto L633646;
default:goto out_flags;}
L6334f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6501616u);r4=p;}
{u32 x=7181739u,p=r4-4;ST(u32,4,p,x,6501618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6501623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501629u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6501633u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6501634u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6501635u);r4=p;}
r0=LD(u32,4,(7721152u),6501636u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501643u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6501648u);
r7=r1;
r0=LD(u32,4,(100u+r4),6501656u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6501662u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633646;
L633527:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6501671u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6501678u,6501673u);r4=p;pc=t;goto out;}
L63352e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6501683u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6501689u);
if(zf)goto L63356b;
L63353f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6501699u);
ST(u32,4,(20u+r4),r6,6501705u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6501714u,6501709u);r4=p;pc=t;goto out;}
L633552:steps+=7;
r0=LD(u32,4,(104u+r4),6501714u);
r1=LD(u32,4,(108u+r4),6501718u);
ST(u32,4,(0u+r6),7415812u,6501722u);
ST(u32,4,(8u+r6),r0,6501728u);
ST(u32,4,(12u+r6),r1,6501731u);
ST(u32,4,(16u+r6),r3,6501734u);
goto L63356d;
L63356b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63356d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6501741u);
r0=r7;
ST(u32,4,(80u+r4),15u,6501751u);
ST(u32,4,(76u+r4),r3,6501759u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6501763u);
r2=(1u+r0);
r3=(0u+r3);
L633590:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6501776u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6501776u;goto out_flags;}goto L633590;}
L633599:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501787u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6501788u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6501798u,6501793u);r4=p;pc=t;goto out;}
L6335a6:steps+=9;
r2=LD(u32,4,(100u+r4),6501798u);
ST(u32,4,(92u+r4),1u,6501802u);
r1=LD(u32,4,(0u+r2),6501810u);
r0=r1;
ST(u32,4,(52u+r4),15u,6501814u);
ST(u32,4,(48u+r4),r3,6501822u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6501826u);
r7=(1u+r0);
r4=(0u+r4);
L6335d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6501840u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6501840u;goto out_flags;}goto L6335d0;}
L6335d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501851u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6501852u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6501862u,6501857u);r4=p;pc=t;goto out;}
L6335e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6501862u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6501863u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501872u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6501877u);
r2=LD(u32,4,(7893980u),6501882u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6501888u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6501889u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6501895u,6501890u);r4=p;pc=t;goto out;}
L633607:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6501900u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63361f;
L633612:steps+=3;
r0=LD(u32,4,(32u+r4),6501906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501910u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6501916u,6501911u);r4=p;pc=t;goto out;}
L63361c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63361f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6501919u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6501923u);
ST(u32,4,(48u+r4),r3,6501931u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6501935u);
if(cf)goto L633642;
L633635:steps+=3;
r1=LD(u32,4,(60u+r4),6501941u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6501945u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6501951u,6501946u);r4=p;pc=t;goto out;}
L63363f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L633642:steps+=1;
r0=LD(u32,4,(100u+r4),6501954u);
L633646:steps+=8;
r1=LD(u32,4,(84u+r4),6501958u);
ST(u32,4,(0u+X->fs),r1,6501962u);
{u32 x=LD(u32,4,r4,6501969u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6501970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6501971u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6501972u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6501976u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f633660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6501984u:goto L633660;
case 6502039u:goto L633697;
case 6502046u:goto L63369e;
case 6502063u:goto L6336af;
case 6502082u:goto L6336c2;
case 6502107u:goto L6336db;
case 6502109u:goto L6336dd;
case 6502144u:goto L633700;
case 6502153u:goto L633709;
case 6502166u:goto L633716;
case 6502208u:goto L633740;
case 6502217u:goto L633749;
case 6502230u:goto L633756;
case 6502263u:goto L633777;
case 6502274u:goto L633782;
case 6502284u:goto L63378c;
case 6502287u:goto L63378f;
case 6502309u:goto L6337a5;
case 6502319u:goto L6337af;
case 6502322u:goto L6337b2;
case 6502326u:goto L6337b6;
default:goto out_flags;}
L633660:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6501984u);r4=p;}
{u32 x=7181675u,p=r4-4;ST(u32,4,p,x,6501986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6501991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6501997u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6502001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6502002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6502003u);r4=p;}
r0=LD(u32,4,(7721152u),6502004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502011u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6502016u);
r7=r1;
r0=LD(u32,4,(100u+r4),6502024u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6502030u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6337b6;
L633697:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6502039u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6502046u,6502041u);r4=p;pc=t;goto out;}
L63369e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6502051u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6502057u);
if(zf)goto L6336db;
L6336af:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6502067u);
ST(u32,4,(20u+r4),r6,6502073u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6502082u,6502077u);r4=p;pc=t;goto out;}
L6336c2:steps+=7;
r0=LD(u32,4,(104u+r4),6502082u);
r1=LD(u32,4,(108u+r4),6502086u);
ST(u32,4,(0u+r6),7415824u,6502090u);
ST(u32,4,(8u+r6),r0,6502096u);
ST(u32,4,(12u+r6),r1,6502099u);
ST(u32,4,(16u+r6),r3,6502102u);
goto L6336dd;
L6336db:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6336dd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6502109u);
r0=r7;
ST(u32,4,(80u+r4),15u,6502119u);
ST(u32,4,(76u+r4),r3,6502127u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6502131u);
r2=(1u+r0);
r3=(0u+r3);
L633700:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6502144u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6502144u;goto out_flags;}goto L633700;}
L633709:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6502156u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6502166u,6502161u);r4=p;pc=t;goto out;}
L633716:steps+=9;
r2=LD(u32,4,(100u+r4),6502166u);
ST(u32,4,(92u+r4),1u,6502170u);
r1=LD(u32,4,(0u+r2),6502178u);
r0=r1;
ST(u32,4,(52u+r4),15u,6502182u);
ST(u32,4,(48u+r4),r3,6502190u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6502194u);
r7=(1u+r0);
r4=(0u+r4);
L633740:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6502208u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6502208u;goto out_flags;}goto L633740;}
L633749:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502219u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6502220u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6502230u,6502225u);r4=p;pc=t;goto out;}
L633756:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6502230u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6502231u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502240u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6502245u);
r2=LD(u32,4,(7893980u),6502250u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6502256u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6502257u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6502263u,6502258u);r4=p;pc=t;goto out;}
L633777:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6502268u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63378f;
L633782:steps+=3;
r0=LD(u32,4,(32u+r4),6502274u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502278u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6502284u,6502279u);r4=p;pc=t;goto out;}
L63378c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63378f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6502287u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6502291u);
ST(u32,4,(48u+r4),r3,6502299u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6502303u);
if(cf)goto L6337b2;
L6337a5:steps+=3;
r1=LD(u32,4,(60u+r4),6502309u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6502313u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6502319u,6502314u);r4=p;pc=t;goto out;}
L6337af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6337b2:steps+=1;
r0=LD(u32,4,(100u+r4),6502322u);
L6337b6:steps+=8;
r1=LD(u32,4,(84u+r4),6502326u);
ST(u32,4,(0u+X->fs),r1,6502330u);
{u32 x=LD(u32,4,r4,6502337u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6502338u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6502339u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6502340u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6502344u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6337d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6502352u:goto L6337d0;
case 6502405u:goto L633805;
case 6502412u:goto L63380c;
case 6502429u:goto L63381d;
case 6502448u:goto L633830;
case 6502473u:goto L633849;
case 6502475u:goto L63384b;
case 6502512u:goto L633870;
case 6502521u:goto L633879;
case 6502538u:goto L63388a;
case 6502576u:goto L6338b0;
case 6502585u:goto L6338b9;
case 6502598u:goto L6338c6;
case 6502631u:goto L6338e7;
case 6502642u:goto L6338f2;
case 6502652u:goto L6338fc;
case 6502655u:goto L6338ff;
case 6502677u:goto L633915;
case 6502687u:goto L63391f;
case 6502690u:goto L633922;
case 6502715u:goto L63393b;
default:goto out_flags;}
L6337d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6502352u);r4=p;}
{u32 x=7181611u,p=r4-4;ST(u32,4,p,x,6502354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6502359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502365u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6502369u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6502370u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6502371u);r4=p;}
r0=LD(u32,4,(7721152u),6502372u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502379u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6502384u);
r7=LD(u32,4,(100u+r4),6502390u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6502396u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63393b;
L633805:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6502405u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6502412u,6502407u);r4=p;pc=t;goto out;}
L63380c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6502417u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6502423u);
if(zf)goto L633849;
L63381d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6502433u);
ST(u32,4,(20u+r4),r6,6502439u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6502448u,6502443u);r4=p;pc=t;goto out;}
L633830:steps+=7;
r0=LD(u32,4,(104u+r4),6502448u);
r1=LD(u32,4,(108u+r4),6502452u);
ST(u32,4,(0u+r6),7415836u,6502456u);
ST(u32,4,(8u+r6),r0,6502462u);
ST(u32,4,(12u+r6),r1,6502465u);
ST(u32,4,(16u+r6),r3,6502468u);
goto L63384b;
L633849:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63384b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6502475u);
r0=7303388u;
ST(u32,4,(80u+r4),15u,6502488u);
ST(u32,4,(76u+r4),r3,6502496u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6502500u);
r2=(1u+r0);
goto L633870;
L633870:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6502512u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6502512u;goto out_flags;}goto L633870;}
L633879:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502523u);r4=p;}
{u32 x=7303388u,p=r4-4;ST(u32,4,p,x,6502524u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6502538u,6502533u);r4=p;pc=t;goto out;}
L63388a:steps+=8;
ST(u32,4,(92u+r4),1u,6502538u);
r1=LD(u32,4,(0u+r7),6502546u);
r0=r1;
ST(u32,4,(52u+r4),15u,6502550u);
ST(u32,4,(48u+r4),r3,6502558u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6502562u);
r7=(1u+r0);
r4=(0u+r4);
L6338b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6502576u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6502576u;goto out_flags;}goto L6338b0;}
L6338b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502587u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6502588u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6502598u,6502593u);r4=p;pc=t;goto out;}
L6338c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6502598u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6502599u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6502608u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6502613u);
r1=LD(u32,4,(7893980u),6502618u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502624u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6502625u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6502631u,6502626u);r4=p;pc=t;goto out;}
L6338e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6502636u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6338ff;
L6338f2:steps+=3;
r2=LD(u32,4,(32u+r4),6502642u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6502646u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6502652u,6502647u);r4=p;pc=t;goto out;}
L6338fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6338ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6502655u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6502659u);
ST(u32,4,(48u+r4),r3,6502667u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6502671u);
if(cf)goto L633922;
L633915:steps+=3;
r0=LD(u32,4,(60u+r4),6502677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502681u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6502687u,6502682u);r4=p;pc=t;goto out;}
L63391f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L633922:steps+=9;
r0=LD(u32,4,(100u+r4),6502690u);
r1=LD(u32,4,(84u+r4),6502694u);
ST(u32,4,(0u+X->fs),r1,6502698u);
{u32 x=LD(u32,4,r4,6502705u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6502706u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6502707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6502708u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6502712u);r4+=16;goto out;}
L63393b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6502717u);
ST(u32,4,(0u+X->fs),r1,6502721u);
{u32 x=LD(u32,4,r4,6502728u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6502729u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6502730u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6502731u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6502735u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f633960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6502752u:goto L633960;
case 6502805u:goto L633995;
case 6502812u:goto L63399c;
case 6502829u:goto L6339ad;
case 6502848u:goto L6339c0;
case 6502873u:goto L6339d9;
case 6502875u:goto L6339db;
case 6502912u:goto L633a00;
case 6502921u:goto L633a09;
case 6502938u:goto L633a1a;
case 6502976u:goto L633a40;
case 6502985u:goto L633a49;
case 6502998u:goto L633a56;
case 6503031u:goto L633a77;
case 6503042u:goto L633a82;
case 6503052u:goto L633a8c;
case 6503055u:goto L633a8f;
case 6503077u:goto L633aa5;
case 6503087u:goto L633aaf;
case 6503090u:goto L633ab2;
case 6503115u:goto L633acb;
default:goto out_flags;}
L633960:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6502752u);r4=p;}
{u32 x=7181547u,p=r4-4;ST(u32,4,p,x,6502754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6502759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502765u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6502769u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6502770u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6502771u);r4=p;}
r0=LD(u32,4,(7721152u),6502772u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502779u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6502784u);
r7=LD(u32,4,(100u+r4),6502790u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6502796u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633acb;
L633995:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6502805u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6502812u,6502807u);r4=p;pc=t;goto out;}
L63399c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6502817u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6502823u);
if(zf)goto L6339d9;
L6339ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6502833u);
ST(u32,4,(20u+r4),r6,6502839u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6502848u,6502843u);r4=p;pc=t;goto out;}
L6339c0:steps+=7;
r0=LD(u32,4,(104u+r4),6502848u);
r1=LD(u32,4,(108u+r4),6502852u);
ST(u32,4,(0u+r6),7415848u,6502856u);
ST(u32,4,(8u+r6),r0,6502862u);
ST(u32,4,(12u+r6),r1,6502865u);
ST(u32,4,(16u+r6),r3,6502868u);
goto L6339db;
L6339d9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6339db:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6502875u);
r0=7303436u;
ST(u32,4,(80u+r4),15u,6502888u);
ST(u32,4,(76u+r4),r3,6502896u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6502900u);
r2=(1u+r0);
goto L633a00;
L633a00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6502912u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6502912u;goto out_flags;}goto L633a00;}
L633a09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502923u);r4=p;}
{u32 x=7303436u,p=r4-4;ST(u32,4,p,x,6502924u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6502938u,6502933u);r4=p;pc=t;goto out;}
L633a1a:steps+=8;
ST(u32,4,(92u+r4),1u,6502938u);
r1=LD(u32,4,(0u+r7),6502946u);
r0=r1;
ST(u32,4,(52u+r4),15u,6502950u);
ST(u32,4,(48u+r4),r3,6502958u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6502962u);
r7=(1u+r0);
r4=(0u+r4);
L633a40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6502976u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6502976u;goto out_flags;}goto L633a40;}
L633a49:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6502987u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6502988u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6502998u,6502993u);r4=p;pc=t;goto out;}
L633a56:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6502998u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6502999u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6503008u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6503013u);
r1=LD(u32,4,(7893980u),6503018u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503024u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6503025u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6503031u,6503026u);r4=p;pc=t;goto out;}
L633a77:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6503036u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L633a8f;
L633a82:steps+=3;
r2=LD(u32,4,(32u+r4),6503042u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6503046u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6503052u,6503047u);r4=p;pc=t;goto out;}
L633a8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L633a8f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6503055u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6503059u);
ST(u32,4,(48u+r4),r3,6503067u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6503071u);
if(cf)goto L633ab2;
L633aa5:steps+=3;
r0=LD(u32,4,(60u+r4),6503077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503081u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6503087u,6503082u);r4=p;pc=t;goto out;}
L633aaf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L633ab2:steps+=9;
r0=LD(u32,4,(100u+r4),6503090u);
r1=LD(u32,4,(84u+r4),6503094u);
ST(u32,4,(0u+X->fs),r1,6503098u);
{u32 x=LD(u32,4,r4,6503105u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6503106u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6503107u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6503108u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6503112u);r4+=16;goto out;}
L633acb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6503117u);
ST(u32,4,(0u+X->fs),r1,6503121u);
{u32 x=LD(u32,4,r4,6503128u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6503129u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6503130u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6503131u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6503135u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f633af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6503152u:goto L633af0;
case 6503205u:goto L633b25;
case 6503212u:goto L633b2c;
case 6503229u:goto L633b3d;
case 6503248u:goto L633b50;
case 6503273u:goto L633b69;
case 6503275u:goto L633b6b;
case 6503312u:goto L633b90;
case 6503321u:goto L633b99;
case 6503338u:goto L633baa;
case 6503376u:goto L633bd0;
case 6503385u:goto L633bd9;
case 6503398u:goto L633be6;
case 6503431u:goto L633c07;
case 6503442u:goto L633c12;
case 6503452u:goto L633c1c;
case 6503455u:goto L633c1f;
case 6503477u:goto L633c35;
case 6503487u:goto L633c3f;
case 6503490u:goto L633c42;
case 6503515u:goto L633c5b;
default:goto out_flags;}
L633af0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6503152u);r4=p;}
{u32 x=7181483u,p=r4-4;ST(u32,4,p,x,6503154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6503159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503165u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6503169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6503170u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6503171u);r4=p;}
r0=LD(u32,4,(7721152u),6503172u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503179u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6503184u);
r7=LD(u32,4,(100u+r4),6503190u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6503196u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633c5b;
L633b25:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6503205u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6503212u,6503207u);r4=p;pc=t;goto out;}
L633b2c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6503217u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6503223u);
if(zf)goto L633b69;
L633b3d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6503233u);
ST(u32,4,(20u+r4),r6,6503239u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6503248u,6503243u);r4=p;pc=t;goto out;}
L633b50:steps+=7;
r0=LD(u32,4,(104u+r4),6503248u);
r1=LD(u32,4,(108u+r4),6503252u);
ST(u32,4,(0u+r6),7415860u,6503256u);
ST(u32,4,(8u+r6),r0,6503262u);
ST(u32,4,(12u+r6),r1,6503265u);
ST(u32,4,(16u+r6),r3,6503268u);
goto L633b6b;
L633b69:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L633b6b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6503275u);
r0=7303476u;
ST(u32,4,(80u+r4),15u,6503288u);
ST(u32,4,(76u+r4),r3,6503296u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6503300u);
r2=(1u+r0);
goto L633b90;
L633b90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6503312u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6503312u;goto out_flags;}goto L633b90;}
L633b99:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503323u);r4=p;}
{u32 x=7303476u,p=r4-4;ST(u32,4,p,x,6503324u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6503338u,6503333u);r4=p;pc=t;goto out;}
L633baa:steps+=8;
ST(u32,4,(92u+r4),1u,6503338u);
r1=LD(u32,4,(0u+r7),6503346u);
r0=r1;
ST(u32,4,(52u+r4),15u,6503350u);
ST(u32,4,(48u+r4),r3,6503358u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6503362u);
r7=(1u+r0);
r4=(0u+r4);
L633bd0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6503376u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6503376u;goto out_flags;}goto L633bd0;}
L633bd9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503387u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6503388u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6503398u,6503393u);r4=p;pc=t;goto out;}
L633be6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6503398u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6503399u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6503408u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6503413u);
r1=LD(u32,4,(7893980u),6503418u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503424u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6503425u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6503431u,6503426u);r4=p;pc=t;goto out;}
L633c07:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6503436u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L633c1f;
L633c12:steps+=3;
r2=LD(u32,4,(32u+r4),6503442u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6503446u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6503452u,6503447u);r4=p;pc=t;goto out;}
L633c1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L633c1f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6503455u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6503459u);
ST(u32,4,(48u+r4),r3,6503467u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6503471u);
if(cf)goto L633c42;
L633c35:steps+=3;
r0=LD(u32,4,(60u+r4),6503477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503481u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6503487u,6503482u);r4=p;pc=t;goto out;}
L633c3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L633c42:steps+=9;
r0=LD(u32,4,(100u+r4),6503490u);
r1=LD(u32,4,(84u+r4),6503494u);
ST(u32,4,(0u+X->fs),r1,6503498u);
{u32 x=LD(u32,4,r4,6503505u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6503506u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6503507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6503508u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6503512u);r4+=16;goto out;}
L633c5b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6503517u);
ST(u32,4,(0u+X->fs),r1,6503521u);
{u32 x=LD(u32,4,r4,6503528u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6503529u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6503530u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6503531u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6503535u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f633c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6503552u:goto L633c80;
case 6503607u:goto L633cb7;
case 6503614u:goto L633cbe;
case 6503631u:goto L633ccf;
case 6503650u:goto L633ce2;
case 6503675u:goto L633cfb;
case 6503677u:goto L633cfd;
case 6503712u:goto L633d20;
case 6503721u:goto L633d29;
case 6503734u:goto L633d36;
case 6503776u:goto L633d60;
case 6503785u:goto L633d69;
case 6503798u:goto L633d76;
case 6503831u:goto L633d97;
case 6503842u:goto L633da2;
case 6503852u:goto L633dac;
case 6503855u:goto L633daf;
case 6503877u:goto L633dc5;
case 6503887u:goto L633dcf;
case 6503890u:goto L633dd2;
case 6503894u:goto L633dd6;
default:goto out_flags;}
L633c80:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6503552u);r4=p;}
{u32 x=7181419u,p=r4-4;ST(u32,4,p,x,6503554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6503559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503565u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6503569u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6503570u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6503571u);r4=p;}
r0=LD(u32,4,(7721152u),6503572u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503579u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6503584u);
r7=r1;
r0=LD(u32,4,(100u+r4),6503592u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6503598u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633dd6;
L633cb7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6503607u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6503614u,6503609u);r4=p;pc=t;goto out;}
L633cbe:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6503619u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6503625u);
if(zf)goto L633cfb;
L633ccf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6503635u);
ST(u32,4,(20u+r4),r6,6503641u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6503650u,6503645u);r4=p;pc=t;goto out;}
L633ce2:steps+=7;
r0=LD(u32,4,(104u+r4),6503650u);
r1=LD(u32,4,(108u+r4),6503654u);
ST(u32,4,(0u+r6),7415872u,6503658u);
ST(u32,4,(8u+r6),r0,6503664u);
ST(u32,4,(12u+r6),r1,6503667u);
ST(u32,4,(16u+r6),r3,6503670u);
goto L633cfd;
L633cfb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L633cfd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6503677u);
r0=r7;
ST(u32,4,(80u+r4),15u,6503687u);
ST(u32,4,(76u+r4),r3,6503695u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6503699u);
r2=(1u+r0);
r3=(0u+r3);
L633d20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6503712u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6503712u;goto out_flags;}goto L633d20;}
L633d29:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503723u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6503724u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6503734u,6503729u);r4=p;pc=t;goto out;}
L633d36:steps+=9;
r2=LD(u32,4,(100u+r4),6503734u);
ST(u32,4,(92u+r4),1u,6503738u);
r1=LD(u32,4,(0u+r2),6503746u);
r0=r1;
ST(u32,4,(52u+r4),15u,6503750u);
ST(u32,4,(48u+r4),r3,6503758u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6503762u);
r7=(1u+r0);
r4=(0u+r4);
L633d60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6503776u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6503776u;goto out_flags;}goto L633d60;}
L633d69:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503787u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6503788u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6503798u,6503793u);r4=p;pc=t;goto out;}
L633d76:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6503798u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6503799u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503808u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6503813u);
r2=LD(u32,4,(7893980u),6503818u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6503824u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6503825u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6503831u,6503826u);r4=p;pc=t;goto out;}
L633d97:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6503836u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L633daf;
L633da2:steps+=3;
r0=LD(u32,4,(32u+r4),6503842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503846u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6503852u,6503847u);r4=p;pc=t;goto out;}
L633dac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L633daf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6503855u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6503859u);
ST(u32,4,(48u+r4),r3,6503867u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6503871u);
if(cf)goto L633dd2;
L633dc5:steps+=3;
r1=LD(u32,4,(60u+r4),6503877u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6503881u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6503887u,6503882u);r4=p;pc=t;goto out;}
L633dcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L633dd2:steps+=1;
r0=LD(u32,4,(100u+r4),6503890u);
L633dd6:steps+=8;
r1=LD(u32,4,(84u+r4),6503894u);
ST(u32,4,(0u+X->fs),r1,6503898u);
{u32 x=LD(u32,4,r4,6503905u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6503906u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6503907u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6503908u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6503912u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f633df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6503920u:goto L633df0;
case 6503973u:goto L633e25;
case 6503980u:goto L633e2c;
case 6503997u:goto L633e3d;
case 6504016u:goto L633e50;
case 6504041u:goto L633e69;
case 6504043u:goto L633e6b;
case 6504080u:goto L633e90;
case 6504089u:goto L633e99;
case 6504106u:goto L633eaa;
case 6504144u:goto L633ed0;
case 6504153u:goto L633ed9;
case 6504166u:goto L633ee6;
case 6504199u:goto L633f07;
case 6504210u:goto L633f12;
case 6504220u:goto L633f1c;
case 6504223u:goto L633f1f;
case 6504245u:goto L633f35;
case 6504255u:goto L633f3f;
case 6504258u:goto L633f42;
case 6504283u:goto L633f5b;
default:goto out_flags;}
L633df0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6503920u);r4=p;}
{u32 x=7181355u,p=r4-4;ST(u32,4,p,x,6503922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6503927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503933u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6503937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6503938u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6503939u);r4=p;}
r0=LD(u32,4,(7721152u),6503940u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6503947u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6503952u);
r7=LD(u32,4,(100u+r4),6503958u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6503964u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L633f5b;
L633e25:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6503973u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6503980u,6503975u);r4=p;pc=t;goto out;}
L633e2c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6503985u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6503991u);
if(zf)goto L633e69;
L633e3d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6504001u);
ST(u32,4,(20u+r4),r6,6504007u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6504016u,6504011u);r4=p;pc=t;goto out;}
L633e50:steps+=7;
r0=LD(u32,4,(104u+r4),6504016u);
r1=LD(u32,4,(108u+r4),6504020u);
ST(u32,4,(0u+r6),7415884u,6504024u);
ST(u32,4,(8u+r6),r0,6504030u);
ST(u32,4,(12u+r6),r1,6504033u);
ST(u32,4,(16u+r6),r3,6504036u);
goto L633e6b;
L633e69:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L633e6b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6504043u);
r0=7303564u;
ST(u32,4,(80u+r4),15u,6504056u);
ST(u32,4,(76u+r4),r3,6504064u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6504068u);
r2=(1u+r0);
goto L633e90;
L633e90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6504080u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6504080u;goto out_flags;}goto L633e90;}
L633e99:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504091u);r4=p;}
{u32 x=7303564u,p=r4-4;ST(u32,4,p,x,6504092u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6504106u,6504101u);r4=p;pc=t;goto out;}
L633eaa:steps+=8;
ST(u32,4,(92u+r4),1u,6504106u);
r1=LD(u32,4,(0u+r7),6504114u);
r0=r1;
ST(u32,4,(52u+r4),15u,6504118u);
ST(u32,4,(48u+r4),r3,6504126u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6504130u);
r7=(1u+r0);
r4=(0u+r4);
L633ed0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6504144u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6504144u;goto out_flags;}goto L633ed0;}
L633ed9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504155u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6504156u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6504166u,6504161u);r4=p;pc=t;goto out;}
L633ee6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6504166u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6504167u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6504176u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6504181u);
r1=LD(u32,4,(7893980u),6504186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504192u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6504193u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6504199u,6504194u);r4=p;pc=t;goto out;}
L633f07:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6504204u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L633f1f;
L633f12:steps+=3;
r2=LD(u32,4,(32u+r4),6504210u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6504214u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6504220u,6504215u);r4=p;pc=t;goto out;}
L633f1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L633f1f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6504223u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6504227u);
ST(u32,4,(48u+r4),r3,6504235u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6504239u);
if(cf)goto L633f42;
L633f35:steps+=3;
r0=LD(u32,4,(60u+r4),6504245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504249u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6504255u,6504250u);r4=p;pc=t;goto out;}
L633f3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L633f42:steps+=9;
r0=LD(u32,4,(100u+r4),6504258u);
r1=LD(u32,4,(84u+r4),6504262u);
ST(u32,4,(0u+X->fs),r1,6504266u);
{u32 x=LD(u32,4,r4,6504273u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6504274u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6504275u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6504276u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6504280u);r4+=16;goto out;}
L633f5b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6504285u);
ST(u32,4,(0u+X->fs),r1,6504289u);
{u32 x=LD(u32,4,r4,6504296u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6504297u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6504298u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6504299u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6504303u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f633f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6504320u:goto L633f80;
case 6504373u:goto L633fb5;
case 6504380u:goto L633fbc;
case 6504397u:goto L633fcd;
case 6504416u:goto L633fe0;
case 6504441u:goto L633ff9;
case 6504443u:goto L633ffb;
case 6504480u:goto L634020;
case 6504489u:goto L634029;
case 6504506u:goto L63403a;
case 6504544u:goto L634060;
case 6504553u:goto L634069;
case 6504566u:goto L634076;
case 6504599u:goto L634097;
case 6504610u:goto L6340a2;
case 6504620u:goto L6340ac;
case 6504623u:goto L6340af;
case 6504645u:goto L6340c5;
case 6504655u:goto L6340cf;
case 6504658u:goto L6340d2;
case 6504683u:goto L6340eb;
default:goto out_flags;}
L633f80:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6504320u);r4=p;}
{u32 x=7181291u,p=r4-4;ST(u32,4,p,x,6504322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6504327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504333u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6504337u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6504338u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6504339u);r4=p;}
r0=LD(u32,4,(7721152u),6504340u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504347u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6504352u);
r7=LD(u32,4,(100u+r4),6504358u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6504364u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6340eb;
L633fb5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6504373u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6504380u,6504375u);r4=p;pc=t;goto out;}
L633fbc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6504385u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6504391u);
if(zf)goto L633ff9;
L633fcd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6504401u);
ST(u32,4,(20u+r4),r6,6504407u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6504416u,6504411u);r4=p;pc=t;goto out;}
L633fe0:steps+=7;
r0=LD(u32,4,(104u+r4),6504416u);
r1=LD(u32,4,(108u+r4),6504420u);
ST(u32,4,(0u+r6),7415896u,6504424u);
ST(u32,4,(8u+r6),r0,6504430u);
ST(u32,4,(12u+r6),r1,6504433u);
ST(u32,4,(16u+r6),r3,6504436u);
goto L633ffb;
L633ff9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L633ffb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6504443u);
r0=7303580u;
ST(u32,4,(80u+r4),15u,6504456u);
ST(u32,4,(76u+r4),r3,6504464u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6504468u);
r2=(1u+r0);
goto L634020;
L634020:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6504480u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6504480u;goto out_flags;}goto L634020;}
L634029:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504491u);r4=p;}
{u32 x=7303580u,p=r4-4;ST(u32,4,p,x,6504492u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6504506u,6504501u);r4=p;pc=t;goto out;}
L63403a:steps+=8;
ST(u32,4,(92u+r4),1u,6504506u);
r1=LD(u32,4,(0u+r7),6504514u);
r0=r1;
ST(u32,4,(52u+r4),15u,6504518u);
ST(u32,4,(48u+r4),r3,6504526u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6504530u);
r7=(1u+r0);
r4=(0u+r4);
L634060:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6504544u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6504544u;goto out_flags;}goto L634060;}
L634069:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504555u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6504556u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6504566u,6504561u);r4=p;pc=t;goto out;}
L634076:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6504566u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6504567u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6504576u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6504581u);
r1=LD(u32,4,(7893980u),6504586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504592u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6504593u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6504599u,6504594u);r4=p;pc=t;goto out;}
L634097:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6504604u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6340af;
L6340a2:steps+=3;
r2=LD(u32,4,(32u+r4),6504610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6504614u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6504620u,6504615u);r4=p;pc=t;goto out;}
L6340ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6340af:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6504623u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6504627u);
ST(u32,4,(48u+r4),r3,6504635u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6504639u);
if(cf)goto L6340d2;
L6340c5:steps+=3;
r0=LD(u32,4,(60u+r4),6504645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504649u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6504655u,6504650u);r4=p;pc=t;goto out;}
L6340cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6340d2:steps+=9;
r0=LD(u32,4,(100u+r4),6504658u);
r1=LD(u32,4,(84u+r4),6504662u);
ST(u32,4,(0u+X->fs),r1,6504666u);
{u32 x=LD(u32,4,r4,6504673u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6504674u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6504675u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6504676u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6504680u);r4+=16;goto out;}
L6340eb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6504685u);
ST(u32,4,(0u+X->fs),r1,6504689u);
{u32 x=LD(u32,4,r4,6504696u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6504697u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6504698u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6504699u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6504703u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f634110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6504720u:goto L634110;
case 6504773u:goto L634145;
case 6504780u:goto L63414c;
case 6504797u:goto L63415d;
case 6504816u:goto L634170;
case 6504841u:goto L634189;
case 6504843u:goto L63418b;
case 6504880u:goto L6341b0;
case 6504889u:goto L6341b9;
case 6504906u:goto L6341ca;
case 6504944u:goto L6341f0;
case 6504953u:goto L6341f9;
case 6504966u:goto L634206;
case 6504999u:goto L634227;
case 6505010u:goto L634232;
case 6505020u:goto L63423c;
case 6505023u:goto L63423f;
case 6505045u:goto L634255;
case 6505055u:goto L63425f;
case 6505058u:goto L634262;
case 6505083u:goto L63427b;
default:goto out_flags;}
L634110:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6504720u);r4=p;}
{u32 x=7181227u,p=r4-4;ST(u32,4,p,x,6504722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6504727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504733u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6504737u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6504738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6504739u);r4=p;}
r0=LD(u32,4,(7721152u),6504740u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504747u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6504752u);
r7=LD(u32,4,(100u+r4),6504758u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6504764u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63427b;
L634145:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6504773u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6504780u,6504775u);r4=p;pc=t;goto out;}
L63414c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6504785u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6504791u);
if(zf)goto L634189;
L63415d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6504801u);
ST(u32,4,(20u+r4),r6,6504807u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6504816u,6504811u);r4=p;pc=t;goto out;}
L634170:steps+=7;
r0=LD(u32,4,(104u+r4),6504816u);
r1=LD(u32,4,(108u+r4),6504820u);
ST(u32,4,(0u+r6),7415908u,6504824u);
ST(u32,4,(8u+r6),r0,6504830u);
ST(u32,4,(12u+r6),r1,6504833u);
ST(u32,4,(16u+r6),r3,6504836u);
goto L63418b;
L634189:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63418b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6504843u);
r0=7303608u;
ST(u32,4,(80u+r4),15u,6504856u);
ST(u32,4,(76u+r4),r3,6504864u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6504868u);
r2=(1u+r0);
goto L6341b0;
L6341b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6504880u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6504880u;goto out_flags;}goto L6341b0;}
L6341b9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504891u);r4=p;}
{u32 x=7303608u,p=r4-4;ST(u32,4,p,x,6504892u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6504906u,6504901u);r4=p;pc=t;goto out;}
L6341ca:steps+=8;
ST(u32,4,(92u+r4),1u,6504906u);
r1=LD(u32,4,(0u+r7),6504914u);
r0=r1;
ST(u32,4,(52u+r4),15u,6504918u);
ST(u32,4,(48u+r4),r3,6504926u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6504930u);
r7=(1u+r0);
r4=(0u+r4);
L6341f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6504944u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6504944u;goto out_flags;}goto L6341f0;}
L6341f9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504955u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6504956u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6504966u,6504961u);r4=p;pc=t;goto out;}
L634206:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6504966u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6504967u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6504976u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6504981u);
r1=LD(u32,4,(7893980u),6504986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6504992u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6504993u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6504999u,6504994u);r4=p;pc=t;goto out;}
L634227:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6505004u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63423f;
L634232:steps+=3;
r2=LD(u32,4,(32u+r4),6505010u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6505014u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6505020u,6505015u);r4=p;pc=t;goto out;}
L63423c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63423f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6505023u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6505027u);
ST(u32,4,(48u+r4),r3,6505035u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6505039u);
if(cf)goto L634262;
L634255:steps+=3;
r0=LD(u32,4,(60u+r4),6505045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505049u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6505055u,6505050u);r4=p;pc=t;goto out;}
L63425f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634262:steps+=9;
r0=LD(u32,4,(100u+r4),6505058u);
r1=LD(u32,4,(84u+r4),6505062u);
ST(u32,4,(0u+X->fs),r1,6505066u);
{u32 x=LD(u32,4,r4,6505073u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6505074u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6505075u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6505076u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6505080u);r4+=16;goto out;}
L63427b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6505085u);
ST(u32,4,(0u+X->fs),r1,6505089u);
{u32 x=LD(u32,4,r4,6505096u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6505097u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6505098u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6505099u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6505103u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6342a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6505120u:goto L6342a0;
case 6505173u:goto L6342d5;
case 6505180u:goto L6342dc;
case 6505197u:goto L6342ed;
case 6505216u:goto L634300;
case 6505241u:goto L634319;
case 6505243u:goto L63431b;
case 6505280u:goto L634340;
case 6505289u:goto L634349;
case 6505306u:goto L63435a;
case 6505344u:goto L634380;
case 6505353u:goto L634389;
case 6505366u:goto L634396;
case 6505399u:goto L6343b7;
case 6505410u:goto L6343c2;
case 6505420u:goto L6343cc;
case 6505423u:goto L6343cf;
case 6505445u:goto L6343e5;
case 6505455u:goto L6343ef;
case 6505458u:goto L6343f2;
case 6505483u:goto L63440b;
default:goto out_flags;}
L6342a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6505120u);r4=p;}
{u32 x=7181163u,p=r4-4;ST(u32,4,p,x,6505122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6505127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505133u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6505137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6505138u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6505139u);r4=p;}
r0=LD(u32,4,(7721152u),6505140u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505147u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6505152u);
r7=LD(u32,4,(100u+r4),6505158u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6505164u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63440b;
L6342d5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6505173u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6505180u,6505175u);r4=p;pc=t;goto out;}
L6342dc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6505185u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6505191u);
if(zf)goto L634319;
L6342ed:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6505201u);
ST(u32,4,(20u+r4),r6,6505207u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6505216u,6505211u);r4=p;pc=t;goto out;}
L634300:steps+=7;
r0=LD(u32,4,(104u+r4),6505216u);
r1=LD(u32,4,(108u+r4),6505220u);
ST(u32,4,(0u+r6),7415920u,6505224u);
ST(u32,4,(8u+r6),r0,6505230u);
ST(u32,4,(12u+r6),r1,6505233u);
ST(u32,4,(16u+r6),r3,6505236u);
goto L63431b;
L634319:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63431b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6505243u);
r0=7303620u;
ST(u32,4,(80u+r4),15u,6505256u);
ST(u32,4,(76u+r4),r3,6505264u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6505268u);
r2=(1u+r0);
goto L634340;
L634340:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6505280u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6505280u;goto out_flags;}goto L634340;}
L634349:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505291u);r4=p;}
{u32 x=7303620u,p=r4-4;ST(u32,4,p,x,6505292u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6505306u,6505301u);r4=p;pc=t;goto out;}
L63435a:steps+=8;
ST(u32,4,(92u+r4),1u,6505306u);
r1=LD(u32,4,(0u+r7),6505314u);
r0=r1;
ST(u32,4,(52u+r4),15u,6505318u);
ST(u32,4,(48u+r4),r3,6505326u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6505330u);
r7=(1u+r0);
r4=(0u+r4);
L634380:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6505344u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6505344u;goto out_flags;}goto L634380;}
L634389:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6505356u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6505366u,6505361u);r4=p;pc=t;goto out;}
L634396:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6505366u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6505367u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6505376u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6505381u);
r1=LD(u32,4,(7893980u),6505386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505392u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6505393u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6505399u,6505394u);r4=p;pc=t;goto out;}
L6343b7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6505404u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6343cf;
L6343c2:steps+=3;
r2=LD(u32,4,(32u+r4),6505410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6505414u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6505420u,6505415u);r4=p;pc=t;goto out;}
L6343cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6343cf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6505423u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6505427u);
ST(u32,4,(48u+r4),r3,6505435u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6505439u);
if(cf)goto L6343f2;
L6343e5:steps+=3;
r0=LD(u32,4,(60u+r4),6505445u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505449u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6505455u,6505450u);r4=p;pc=t;goto out;}
L6343ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6343f2:steps+=9;
r0=LD(u32,4,(100u+r4),6505458u);
r1=LD(u32,4,(84u+r4),6505462u);
ST(u32,4,(0u+X->fs),r1,6505466u);
{u32 x=LD(u32,4,r4,6505473u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6505474u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6505475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6505476u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6505480u);r4+=16;goto out;}
L63440b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6505485u);
ST(u32,4,(0u+X->fs),r1,6505489u);
{u32 x=LD(u32,4,r4,6505496u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6505497u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6505498u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6505499u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6505503u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f634430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6505520u:goto L634430;
case 6505575u:goto L634467;
case 6505582u:goto L63446e;
case 6505599u:goto L63447f;
case 6505618u:goto L634492;
case 6505643u:goto L6344ab;
case 6505645u:goto L6344ad;
case 6505680u:goto L6344d0;
case 6505689u:goto L6344d9;
case 6505702u:goto L6344e6;
case 6505744u:goto L634510;
case 6505753u:goto L634519;
case 6505766u:goto L634526;
case 6505799u:goto L634547;
case 6505810u:goto L634552;
case 6505820u:goto L63455c;
case 6505823u:goto L63455f;
case 6505845u:goto L634575;
case 6505855u:goto L63457f;
case 6505858u:goto L634582;
case 6505862u:goto L634586;
default:goto out_flags;}
L634430:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6505520u);r4=p;}
{u32 x=7181099u,p=r4-4;ST(u32,4,p,x,6505522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6505527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505533u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6505537u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6505538u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6505539u);r4=p;}
r0=LD(u32,4,(7721152u),6505540u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505547u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6505552u);
r7=r1;
r0=LD(u32,4,(100u+r4),6505560u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6505566u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634586;
L634467:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6505575u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6505582u,6505577u);r4=p;pc=t;goto out;}
L63446e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6505587u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6505593u);
if(zf)goto L6344ab;
L63447f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6505603u);
ST(u32,4,(20u+r4),r6,6505609u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6505618u,6505613u);r4=p;pc=t;goto out;}
L634492:steps+=7;
r0=LD(u32,4,(104u+r4),6505618u);
r1=LD(u32,4,(108u+r4),6505622u);
ST(u32,4,(0u+r6),7415932u,6505626u);
ST(u32,4,(8u+r6),r0,6505632u);
ST(u32,4,(12u+r6),r1,6505635u);
ST(u32,4,(16u+r6),r3,6505638u);
goto L6344ad;
L6344ab:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6344ad:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6505645u);
r0=r7;
ST(u32,4,(80u+r4),15u,6505655u);
ST(u32,4,(76u+r4),r3,6505663u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6505667u);
r2=(1u+r0);
r3=(0u+r3);
L6344d0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6505680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6505680u;goto out_flags;}goto L6344d0;}
L6344d9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505691u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6505692u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6505702u,6505697u);r4=p;pc=t;goto out;}
L6344e6:steps+=9;
r2=LD(u32,4,(100u+r4),6505702u);
ST(u32,4,(92u+r4),1u,6505706u);
r1=LD(u32,4,(0u+r2),6505714u);
r0=r1;
ST(u32,4,(52u+r4),15u,6505718u);
ST(u32,4,(48u+r4),r3,6505726u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6505730u);
r7=(1u+r0);
r4=(0u+r4);
L634510:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6505744u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6505744u;goto out_flags;}goto L634510;}
L634519:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505755u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6505756u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6505766u,6505761u);r4=p;pc=t;goto out;}
L634526:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6505766u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6505767u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505776u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6505781u);
r2=LD(u32,4,(7893980u),6505786u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6505792u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6505793u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6505799u,6505794u);r4=p;pc=t;goto out;}
L634547:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6505804u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63455f;
L634552:steps+=3;
r0=LD(u32,4,(32u+r4),6505810u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505814u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6505820u,6505815u);r4=p;pc=t;goto out;}
L63455c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63455f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6505823u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6505827u);
ST(u32,4,(48u+r4),r3,6505835u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6505839u);
if(cf)goto L634582;
L634575:steps+=3;
r1=LD(u32,4,(60u+r4),6505845u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6505849u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6505855u,6505850u);r4=p;pc=t;goto out;}
L63457f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634582:steps+=1;
r0=LD(u32,4,(100u+r4),6505858u);
L634586:steps+=8;
r1=LD(u32,4,(84u+r4),6505862u);
ST(u32,4,(0u+X->fs),r1,6505866u);
{u32 x=LD(u32,4,r4,6505873u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6505874u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6505875u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6505876u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6505880u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6345a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6505888u:goto L6345a0;
case 6505941u:goto L6345d5;
case 6505948u:goto L6345dc;
case 6505965u:goto L6345ed;
case 6505984u:goto L634600;
case 6506009u:goto L634619;
case 6506011u:goto L63461b;
case 6506048u:goto L634640;
case 6506057u:goto L634649;
case 6506074u:goto L63465a;
case 6506112u:goto L634680;
case 6506121u:goto L634689;
case 6506134u:goto L634696;
case 6506167u:goto L6346b7;
case 6506178u:goto L6346c2;
case 6506188u:goto L6346cc;
case 6506191u:goto L6346cf;
case 6506213u:goto L6346e5;
case 6506223u:goto L6346ef;
case 6506226u:goto L6346f2;
case 6506251u:goto L63470b;
default:goto out_flags;}
L6345a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6505888u);r4=p;}
{u32 x=7181035u,p=r4-4;ST(u32,4,p,x,6505890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6505895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505901u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6505905u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6505906u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6505907u);r4=p;}
r0=LD(u32,4,(7721152u),6505908u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6505915u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6505920u);
r7=LD(u32,4,(100u+r4),6505926u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6505932u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63470b;
L6345d5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6505941u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6505948u,6505943u);r4=p;pc=t;goto out;}
L6345dc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6505953u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6505959u);
if(zf)goto L634619;
L6345ed:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6505969u);
ST(u32,4,(20u+r4),r6,6505975u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6505984u,6505979u);r4=p;pc=t;goto out;}
L634600:steps+=7;
r0=LD(u32,4,(104u+r4),6505984u);
r1=LD(u32,4,(108u+r4),6505988u);
ST(u32,4,(0u+r6),7415944u,6505992u);
ST(u32,4,(8u+r6),r0,6505998u);
ST(u32,4,(12u+r6),r1,6506001u);
ST(u32,4,(16u+r6),r3,6506004u);
goto L63461b;
L634619:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63461b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6506011u);
r0=7303748u;
ST(u32,4,(80u+r4),15u,6506024u);
ST(u32,4,(76u+r4),r3,6506032u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6506036u);
r2=(1u+r0);
goto L634640;
L634640:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6506048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6506048u;goto out_flags;}goto L634640;}
L634649:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506059u);r4=p;}
{u32 x=7303748u,p=r4-4;ST(u32,4,p,x,6506060u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6506074u,6506069u);r4=p;pc=t;goto out;}
L63465a:steps+=8;
ST(u32,4,(92u+r4),1u,6506074u);
r1=LD(u32,4,(0u+r7),6506082u);
r0=r1;
ST(u32,4,(52u+r4),15u,6506086u);
ST(u32,4,(48u+r4),r3,6506094u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6506098u);
r7=(1u+r0);
r4=(0u+r4);
L634680:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6506112u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6506112u;goto out_flags;}goto L634680;}
L634689:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506123u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6506124u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6506134u,6506129u);r4=p;pc=t;goto out;}
L634696:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6506134u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6506135u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6506144u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6506149u);
r1=LD(u32,4,(7893980u),6506154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506160u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6506161u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6506167u,6506162u);r4=p;pc=t;goto out;}
L6346b7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6506172u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6346cf;
L6346c2:steps+=3;
r2=LD(u32,4,(32u+r4),6506178u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6506182u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6506188u,6506183u);r4=p;pc=t;goto out;}
L6346cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6346cf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6506191u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6506195u);
ST(u32,4,(48u+r4),r3,6506203u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6506207u);
if(cf)goto L6346f2;
L6346e5:steps+=3;
r0=LD(u32,4,(60u+r4),6506213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506217u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6506223u,6506218u);r4=p;pc=t;goto out;}
L6346ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6346f2:steps+=9;
r0=LD(u32,4,(100u+r4),6506226u);
r1=LD(u32,4,(84u+r4),6506230u);
ST(u32,4,(0u+X->fs),r1,6506234u);
{u32 x=LD(u32,4,r4,6506241u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6506242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6506243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6506244u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6506248u);r4+=16;goto out;}
L63470b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6506253u);
ST(u32,4,(0u+X->fs),r1,6506257u);
{u32 x=LD(u32,4,r4,6506264u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6506265u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6506266u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6506267u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6506271u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f634730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6506288u:goto L634730;
case 6506343u:goto L634767;
case 6506350u:goto L63476e;
case 6506367u:goto L63477f;
case 6506386u:goto L634792;
case 6506404u:goto L6347a4;
case 6506406u:goto L6347a6;
case 6506438u:goto L6347c6;
case 6506447u:goto L6347cf;
case 6506464u:goto L6347e0;
case 6506497u:goto L634801;
case 6506506u:goto L63480a;
case 6506519u:goto L634817;
case 6506552u:goto L634838;
case 6506563u:goto L634843;
case 6506573u:goto L63484d;
case 6506576u:goto L634850;
case 6506598u:goto L634866;
case 6506608u:goto L634870;
case 6506611u:goto L634873;
case 6506636u:goto L63488c;
default:goto out_flags;}
L634730:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6506288u);r4=p;}
{u32 x=7180971u,p=r4-4;ST(u32,4,p,x,6506290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6506295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506301u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506305u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6506306u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6506307u);r4=p;}
r0=LD(u32,4,(7721152u),6506308u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506315u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6506320u);
r7=LD(u32,4,(100u+r4),6506326u);
r0=LD(u32,4,(0u+r7),6506330u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6506334u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63488c;
L634767:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6506343u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6506350u,6506345u);r4=p;pc=t;goto out;}
L63476e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6506355u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6506361u);
if(zf)goto L6347a4;
L63477f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6506371u);
ST(u32,4,(20u+r4),r6,6506377u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6506386u,6506381u);r4=p;pc=t;goto out;}
L634792:steps+=4;
ST(u32,4,(0u+r6),7305684u,6506386u);
ST(u32,4,(4u+r6),4250176u,6506392u);
ST(u32,4,(8u+r6),r3,6506399u);
goto L6347a6;
L6347a4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6347a6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6506406u);
r0=7303688u;
ST(u32,4,(80u+r4),15u,6506419u);
ST(u32,4,(76u+r4),r3,6506427u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6506431u);
r2=(1u+r0);
L6347c6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6506438u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6506438u;goto out_flags;}goto L6347c6;}
L6347cf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506449u);r4=p;}
{u32 x=7303688u,p=r4-4;ST(u32,4,p,x,6506450u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6506464u,6506459u);r4=p;pc=t;goto out;}
L6347e0:steps+=8;
ST(u32,4,(92u+r4),1u,6506464u);
r1=LD(u32,4,(0u+r7),6506472u);
r1=LD(u32,4,(0u+r1),6506474u);
r0=r1;
ST(u32,4,(52u+r4),15u,6506478u);
ST(u32,4,(48u+r4),r3,6506486u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6506490u);
r7=(1u+r0);
L634801:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6506497u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6506497u;goto out_flags;}goto L634801;}
L63480a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506508u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6506509u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6506519u,6506514u);r4=p;pc=t;goto out;}
L634817:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6506519u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6506520u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6506529u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6506534u);
r1=LD(u32,4,(7893980u),6506539u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506545u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6506546u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6506552u,6506547u);r4=p;pc=t;goto out;}
L634838:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6506557u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L634850;
L634843:steps+=3;
r2=LD(u32,4,(32u+r4),6506563u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6506567u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6506573u,6506568u);r4=p;pc=t;goto out;}
L63484d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634850:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6506576u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6506580u);
ST(u32,4,(48u+r4),r3,6506588u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6506592u);
if(cf)goto L634873;
L634866:steps+=3;
r0=LD(u32,4,(60u+r4),6506598u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506602u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6506608u,6506603u);r4=p;pc=t;goto out;}
L634870:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634873:steps+=9;
r0=LD(u32,4,(100u+r4),6506611u);
r1=LD(u32,4,(84u+r4),6506615u);
ST(u32,4,(0u+X->fs),r1,6506619u);
{u32 x=LD(u32,4,r4,6506626u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6506627u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6506628u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6506629u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6506633u);r4+=8;goto out;}
L63488c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6506638u);
ST(u32,4,(0u+X->fs),r1,6506642u);
{u32 x=LD(u32,4,r4,6506649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6506650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6506651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6506652u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6506656u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6348b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6506672u:goto L6348b0;
case 6506727u:goto L6348e7;
case 6506734u:goto L6348ee;
case 6506751u:goto L6348ff;
case 6506770u:goto L634912;
case 6506788u:goto L634924;
case 6506790u:goto L634926;
case 6506822u:goto L634946;
case 6506831u:goto L63494f;
case 6506848u:goto L634960;
case 6506881u:goto L634981;
case 6506890u:goto L63498a;
case 6506903u:goto L634997;
case 6506936u:goto L6349b8;
case 6506947u:goto L6349c3;
case 6506957u:goto L6349cd;
case 6506960u:goto L6349d0;
case 6506982u:goto L6349e6;
case 6506992u:goto L6349f0;
case 6506995u:goto L6349f3;
case 6507020u:goto L634a0c;
default:goto out_flags;}
L6348b0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6506672u);r4=p;}
{u32 x=7180907u,p=r4-4;ST(u32,4,p,x,6506674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6506679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506685u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6506689u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6506690u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6506691u);r4=p;}
r0=LD(u32,4,(7721152u),6506692u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506699u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6506704u);
r7=LD(u32,4,(100u+r4),6506710u);
r0=LD(u32,4,(0u+r7),6506714u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6506718u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634a0c;
L6348e7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6506727u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6506734u,6506729u);r4=p;pc=t;goto out;}
L6348ee:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6506739u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6506745u);
if(zf)goto L634924;
L6348ff:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6506755u);
ST(u32,4,(20u+r4),r6,6506761u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6506770u,6506765u);r4=p;pc=t;goto out;}
L634912:steps+=4;
ST(u32,4,(0u+r6),7305696u,6506770u);
ST(u32,4,(4u+r6),4250144u,6506776u);
ST(u32,4,(8u+r6),r3,6506783u);
goto L634926;
L634924:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L634926:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6506790u);
r0=7303700u;
ST(u32,4,(80u+r4),15u,6506803u);
ST(u32,4,(76u+r4),r3,6506811u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6506815u);
r2=(1u+r0);
L634946:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6506822u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6506822u;goto out_flags;}goto L634946;}
L63494f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506833u);r4=p;}
{u32 x=7303700u,p=r4-4;ST(u32,4,p,x,6506834u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6506848u,6506843u);r4=p;pc=t;goto out;}
L634960:steps+=8;
ST(u32,4,(92u+r4),1u,6506848u);
r1=LD(u32,4,(0u+r7),6506856u);
r1=LD(u32,4,(0u+r1),6506858u);
r0=r1;
ST(u32,4,(52u+r4),15u,6506862u);
ST(u32,4,(48u+r4),r3,6506870u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6506874u);
r7=(1u+r0);
L634981:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6506881u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6506881u;goto out_flags;}goto L634981;}
L63498a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506892u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6506893u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6506903u,6506898u);r4=p;pc=t;goto out;}
L634997:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6506903u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6506904u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6506913u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6506918u);
r1=LD(u32,4,(7893980u),6506923u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506929u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6506930u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6506936u,6506931u);r4=p;pc=t;goto out;}
L6349b8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6506941u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6349d0;
L6349c3:steps+=3;
r2=LD(u32,4,(32u+r4),6506947u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6506951u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6506957u,6506952u);r4=p;pc=t;goto out;}
L6349cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6349d0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6506960u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6506964u);
ST(u32,4,(48u+r4),r3,6506972u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6506976u);
if(cf)goto L6349f3;
L6349e6:steps+=3;
r0=LD(u32,4,(60u+r4),6506982u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6506986u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6506992u,6506987u);r4=p;pc=t;goto out;}
L6349f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6349f3:steps+=9;
r0=LD(u32,4,(100u+r4),6506995u);
r1=LD(u32,4,(84u+r4),6506999u);
ST(u32,4,(0u+X->fs),r1,6507003u);
{u32 x=LD(u32,4,r4,6507010u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6507011u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6507012u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6507013u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6507017u);r4+=8;goto out;}
L634a0c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6507022u);
ST(u32,4,(0u+X->fs),r1,6507026u);
{u32 x=LD(u32,4,r4,6507033u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6507034u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6507035u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6507036u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6507040u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f634a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6507056u:goto L634a30;
case 6507111u:goto L634a67;
case 6507118u:goto L634a6e;
case 6507135u:goto L634a7f;
case 6507154u:goto L634a92;
case 6507172u:goto L634aa4;
case 6507174u:goto L634aa6;
case 6507206u:goto L634ac6;
case 6507215u:goto L634acf;
case 6507232u:goto L634ae0;
case 6507265u:goto L634b01;
case 6507274u:goto L634b0a;
case 6507287u:goto L634b17;
case 6507320u:goto L634b38;
case 6507331u:goto L634b43;
case 6507341u:goto L634b4d;
case 6507344u:goto L634b50;
case 6507366u:goto L634b66;
case 6507376u:goto L634b70;
case 6507379u:goto L634b73;
case 6507404u:goto L634b8c;
default:goto out_flags;}
L634a30:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6507056u);r4=p;}
{u32 x=7180843u,p=r4-4;ST(u32,4,p,x,6507058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6507063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507069u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6507073u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6507074u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6507075u);r4=p;}
r0=LD(u32,4,(7721152u),6507076u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507083u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6507088u);
r7=LD(u32,4,(100u+r4),6507094u);
r0=LD(u32,4,(0u+r7),6507098u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6507102u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634b8c;
L634a67:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6507111u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6507118u,6507113u);r4=p;pc=t;goto out;}
L634a6e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6507123u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6507129u);
if(zf)goto L634aa4;
L634a7f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6507139u);
ST(u32,4,(20u+r4),r6,6507145u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6507154u,6507149u);r4=p;pc=t;goto out;}
L634a92:steps+=4;
ST(u32,4,(0u+r6),7305708u,6507154u);
ST(u32,4,(4u+r6),4250320u,6507160u);
ST(u32,4,(8u+r6),r3,6507167u);
goto L634aa6;
L634aa4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L634aa6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6507174u);
r0=7303708u;
ST(u32,4,(80u+r4),15u,6507187u);
ST(u32,4,(76u+r4),r3,6507195u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6507199u);
r2=(1u+r0);
L634ac6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6507206u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6507206u;goto out_flags;}goto L634ac6;}
L634acf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507217u);r4=p;}
{u32 x=7303708u,p=r4-4;ST(u32,4,p,x,6507218u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6507232u,6507227u);r4=p;pc=t;goto out;}
L634ae0:steps+=8;
ST(u32,4,(92u+r4),1u,6507232u);
r1=LD(u32,4,(0u+r7),6507240u);
r1=LD(u32,4,(0u+r1),6507242u);
r0=r1;
ST(u32,4,(52u+r4),15u,6507246u);
ST(u32,4,(48u+r4),r3,6507254u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6507258u);
r7=(1u+r0);
L634b01:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6507265u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6507265u;goto out_flags;}goto L634b01;}
L634b0a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507276u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6507277u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6507287u,6507282u);r4=p;pc=t;goto out;}
L634b17:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6507287u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6507288u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6507297u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6507302u);
r1=LD(u32,4,(7893980u),6507307u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507313u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6507314u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6507320u,6507315u);r4=p;pc=t;goto out;}
L634b38:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6507325u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L634b50;
L634b43:steps+=3;
r2=LD(u32,4,(32u+r4),6507331u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6507335u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6507341u,6507336u);r4=p;pc=t;goto out;}
L634b4d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634b50:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6507344u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6507348u);
ST(u32,4,(48u+r4),r3,6507356u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6507360u);
if(cf)goto L634b73;
L634b66:steps+=3;
r0=LD(u32,4,(60u+r4),6507366u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507370u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6507376u,6507371u);r4=p;pc=t;goto out;}
L634b70:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634b73:steps+=9;
r0=LD(u32,4,(100u+r4),6507379u);
r1=LD(u32,4,(84u+r4),6507383u);
ST(u32,4,(0u+X->fs),r1,6507387u);
{u32 x=LD(u32,4,r4,6507394u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6507395u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6507396u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6507397u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6507401u);r4+=8;goto out;}
L634b8c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6507406u);
ST(u32,4,(0u+X->fs),r1,6507410u);
{u32 x=LD(u32,4,r4,6507417u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6507418u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6507419u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6507420u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6507424u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f634bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6507440u:goto L634bb0;
case 6507495u:goto L634be7;
case 6507502u:goto L634bee;
case 6507519u:goto L634bff;
case 6507538u:goto L634c12;
case 6507556u:goto L634c24;
case 6507558u:goto L634c26;
case 6507590u:goto L634c46;
case 6507599u:goto L634c4f;
case 6507616u:goto L634c60;
case 6507649u:goto L634c81;
case 6507658u:goto L634c8a;
case 6507671u:goto L634c97;
case 6507704u:goto L634cb8;
case 6507715u:goto L634cc3;
case 6507725u:goto L634ccd;
case 6507728u:goto L634cd0;
case 6507750u:goto L634ce6;
case 6507760u:goto L634cf0;
case 6507763u:goto L634cf3;
case 6507788u:goto L634d0c;
default:goto out_flags;}
L634bb0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6507440u);r4=p;}
{u32 x=7180779u,p=r4-4;ST(u32,4,p,x,6507442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6507447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507453u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6507457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6507458u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6507459u);r4=p;}
r0=LD(u32,4,(7721152u),6507460u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507467u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6507472u);
r7=LD(u32,4,(100u+r4),6507478u);
r0=LD(u32,4,(0u+r7),6507482u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6507486u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634d0c;
L634be7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6507495u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6507502u,6507497u);r4=p;pc=t;goto out;}
L634bee:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6507507u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6507513u);
if(zf)goto L634c24;
L634bff:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6507523u);
ST(u32,4,(20u+r4),r6,6507529u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6507538u,6507533u);r4=p;pc=t;goto out;}
L634c12:steps+=4;
ST(u32,4,(0u+r6),7305720u,6507538u);
ST(u32,4,(4u+r6),5265408u,6507544u);
ST(u32,4,(8u+r6),r3,6507551u);
goto L634c26;
L634c24:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L634c26:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6507558u);
r0=7303720u;
ST(u32,4,(80u+r4),15u,6507571u);
ST(u32,4,(76u+r4),r3,6507579u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6507583u);
r2=(1u+r0);
L634c46:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6507590u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6507590u;goto out_flags;}goto L634c46;}
L634c4f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507601u);r4=p;}
{u32 x=7303720u,p=r4-4;ST(u32,4,p,x,6507602u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6507616u,6507611u);r4=p;pc=t;goto out;}
L634c60:steps+=8;
ST(u32,4,(92u+r4),1u,6507616u);
r1=LD(u32,4,(0u+r7),6507624u);
r1=LD(u32,4,(0u+r1),6507626u);
r0=r1;
ST(u32,4,(52u+r4),15u,6507630u);
ST(u32,4,(48u+r4),r3,6507638u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6507642u);
r7=(1u+r0);
L634c81:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6507649u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6507649u;goto out_flags;}goto L634c81;}
L634c8a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507660u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6507661u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6507671u,6507666u);r4=p;pc=t;goto out;}
L634c97:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6507671u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6507672u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6507681u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6507686u);
r1=LD(u32,4,(7893980u),6507691u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507697u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6507698u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6507704u,6507699u);r4=p;pc=t;goto out;}
L634cb8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6507709u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L634cd0;
L634cc3:steps+=3;
r2=LD(u32,4,(32u+r4),6507715u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6507719u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6507725u,6507720u);r4=p;pc=t;goto out;}
L634ccd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634cd0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6507728u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6507732u);
ST(u32,4,(48u+r4),r3,6507740u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6507744u);
if(cf)goto L634cf3;
L634ce6:steps+=3;
r0=LD(u32,4,(60u+r4),6507750u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507754u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6507760u,6507755u);r4=p;pc=t;goto out;}
L634cf0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634cf3:steps+=9;
r0=LD(u32,4,(100u+r4),6507763u);
r1=LD(u32,4,(84u+r4),6507767u);
ST(u32,4,(0u+X->fs),r1,6507771u);
{u32 x=LD(u32,4,r4,6507778u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6507779u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6507780u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6507781u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6507785u);r4+=8;goto out;}
L634d0c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6507790u);
ST(u32,4,(0u+X->fs),r1,6507794u);
{u32 x=LD(u32,4,r4,6507801u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6507802u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6507803u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6507804u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6507808u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f634d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6507824u:goto L634d30;
case 6507879u:goto L634d67;
case 6507886u:goto L634d6e;
case 6507903u:goto L634d7f;
case 6507922u:goto L634d92;
case 6507947u:goto L634dab;
case 6507949u:goto L634dad;
case 6507984u:goto L634dd0;
case 6507993u:goto L634dd9;
case 6508006u:goto L634de6;
case 6508048u:goto L634e10;
case 6508057u:goto L634e19;
case 6508070u:goto L634e26;
case 6508103u:goto L634e47;
case 6508114u:goto L634e52;
case 6508124u:goto L634e5c;
case 6508127u:goto L634e5f;
case 6508149u:goto L634e75;
case 6508159u:goto L634e7f;
case 6508162u:goto L634e82;
case 6508166u:goto L634e86;
default:goto out_flags;}
L634d30:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6507824u);r4=p;}
{u32 x=7180715u,p=r4-4;ST(u32,4,p,x,6507826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6507831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507837u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6507841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6507842u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6507843u);r4=p;}
r0=LD(u32,4,(7721152u),6507844u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507851u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6507856u);
r7=r1;
r0=LD(u32,4,(100u+r4),6507864u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6507870u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634e86;
L634d67:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6507879u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6507886u,6507881u);r4=p;pc=t;goto out;}
L634d6e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6507891u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6507897u);
if(zf)goto L634dab;
L634d7f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6507907u);
ST(u32,4,(20u+r4),r6,6507913u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6507922u,6507917u);r4=p;pc=t;goto out;}
L634d92:steps+=7;
r0=LD(u32,4,(104u+r4),6507922u);
r1=LD(u32,4,(108u+r4),6507926u);
ST(u32,4,(0u+r6),7415956u,6507930u);
ST(u32,4,(8u+r6),r0,6507936u);
ST(u32,4,(12u+r6),r1,6507939u);
ST(u32,4,(16u+r6),r3,6507942u);
goto L634dad;
L634dab:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L634dad:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6507949u);
r0=r7;
ST(u32,4,(80u+r4),15u,6507959u);
ST(u32,4,(76u+r4),r3,6507967u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6507971u);
r2=(1u+r0);
r3=(0u+r3);
L634dd0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6507984u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6507984u;goto out_flags;}goto L634dd0;}
L634dd9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6507995u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6507996u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6508006u,6508001u);r4=p;pc=t;goto out;}
L634de6:steps+=9;
r2=LD(u32,4,(100u+r4),6508006u);
ST(u32,4,(92u+r4),1u,6508010u);
r1=LD(u32,4,(0u+r2),6508018u);
r0=r1;
ST(u32,4,(52u+r4),15u,6508022u);
ST(u32,4,(48u+r4),r3,6508030u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6508034u);
r7=(1u+r0);
r4=(0u+r4);
L634e10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6508048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6508048u;goto out_flags;}goto L634e10;}
L634e19:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508059u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6508060u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6508070u,6508065u);r4=p;pc=t;goto out;}
L634e26:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508070u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6508071u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508080u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6508085u);
r2=LD(u32,4,(7893980u),6508090u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6508096u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6508097u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6508103u,6508098u);r4=p;pc=t;goto out;}
L634e47:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6508108u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L634e5f;
L634e52:steps+=3;
r0=LD(u32,4,(32u+r4),6508114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508118u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6508124u,6508119u);r4=p;pc=t;goto out;}
L634e5c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634e5f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6508127u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6508131u);
ST(u32,4,(48u+r4),r3,6508139u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6508143u);
if(cf)goto L634e82;
L634e75:steps+=3;
r1=LD(u32,4,(60u+r4),6508149u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6508153u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6508159u,6508154u);r4=p;pc=t;goto out;}
L634e7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634e82:steps+=1;
r0=LD(u32,4,(100u+r4),6508162u);
L634e86:steps+=8;
r1=LD(u32,4,(84u+r4),6508166u);
ST(u32,4,(0u+X->fs),r1,6508170u);
{u32 x=LD(u32,4,r4,6508177u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6508178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6508179u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6508180u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6508184u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f634ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6508192u:goto L634ea0;
case 6508247u:goto L634ed7;
case 6508254u:goto L634ede;
case 6508271u:goto L634eef;
case 6508290u:goto L634f02;
case 6508315u:goto L634f1b;
case 6508317u:goto L634f1d;
case 6508352u:goto L634f40;
case 6508361u:goto L634f49;
case 6508374u:goto L634f56;
case 6508416u:goto L634f80;
case 6508425u:goto L634f89;
case 6508438u:goto L634f96;
case 6508471u:goto L634fb7;
case 6508482u:goto L634fc2;
case 6508492u:goto L634fcc;
case 6508495u:goto L634fcf;
case 6508517u:goto L634fe5;
case 6508527u:goto L634fef;
case 6508530u:goto L634ff2;
case 6508534u:goto L634ff6;
default:goto out_flags;}
L634ea0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6508192u);r4=p;}
{u32 x=7180651u,p=r4-4;ST(u32,4,p,x,6508194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6508199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508205u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6508209u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508210u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6508211u);r4=p;}
r0=LD(u32,4,(7721152u),6508212u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508219u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6508224u);
r7=r1;
r0=LD(u32,4,(100u+r4),6508232u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6508238u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L634ff6;
L634ed7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6508247u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6508254u,6508249u);r4=p;pc=t;goto out;}
L634ede:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6508259u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6508265u);
if(zf)goto L634f1b;
L634eef:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6508275u);
ST(u32,4,(20u+r4),r6,6508281u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6508290u,6508285u);r4=p;pc=t;goto out;}
L634f02:steps+=7;
r0=LD(u32,4,(104u+r4),6508290u);
r1=LD(u32,4,(108u+r4),6508294u);
ST(u32,4,(0u+r6),7415968u,6508298u);
ST(u32,4,(8u+r6),r0,6508304u);
ST(u32,4,(12u+r6),r1,6508307u);
ST(u32,4,(16u+r6),r3,6508310u);
goto L634f1d;
L634f1b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L634f1d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6508317u);
r0=r7;
ST(u32,4,(80u+r4),15u,6508327u);
ST(u32,4,(76u+r4),r3,6508335u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6508339u);
r2=(1u+r0);
r3=(0u+r3);
L634f40:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6508352u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6508352u;goto out_flags;}goto L634f40;}
L634f49:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508363u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6508364u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6508374u,6508369u);r4=p;pc=t;goto out;}
L634f56:steps+=9;
r2=LD(u32,4,(100u+r4),6508374u);
ST(u32,4,(92u+r4),1u,6508378u);
r1=LD(u32,4,(0u+r2),6508386u);
r0=r1;
ST(u32,4,(52u+r4),15u,6508390u);
ST(u32,4,(48u+r4),r3,6508398u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6508402u);
r7=(1u+r0);
r4=(0u+r4);
L634f80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6508416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6508416u;goto out_flags;}goto L634f80;}
L634f89:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6508428u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6508438u,6508433u);r4=p;pc=t;goto out;}
L634f96:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508438u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6508439u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508448u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6508453u);
r2=LD(u32,4,(7893980u),6508458u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6508464u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6508465u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6508471u,6508466u);r4=p;pc=t;goto out;}
L634fb7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6508476u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L634fcf;
L634fc2:steps+=3;
r0=LD(u32,4,(32u+r4),6508482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508486u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6508492u,6508487u);r4=p;pc=t;goto out;}
L634fcc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634fcf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6508495u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6508499u);
ST(u32,4,(48u+r4),r3,6508507u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6508511u);
if(cf)goto L634ff2;
L634fe5:steps+=3;
r1=LD(u32,4,(60u+r4),6508517u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6508521u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6508527u,6508522u);r4=p;pc=t;goto out;}
L634fef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L634ff2:steps+=1;
r0=LD(u32,4,(100u+r4),6508530u);
L634ff6:steps+=8;
r1=LD(u32,4,(84u+r4),6508534u);
ST(u32,4,(0u+X->fs),r1,6508538u);
{u32 x=LD(u32,4,r4,6508545u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6508546u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6508547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6508548u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6508552u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f635010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6508560u:goto L635010;
case 6508615u:goto L635047;
case 6508622u:goto L63504e;
case 6508639u:goto L63505f;
case 6508658u:goto L635072;
case 6508683u:goto L63508b;
case 6508685u:goto L63508d;
case 6508720u:goto L6350b0;
case 6508729u:goto L6350b9;
case 6508742u:goto L6350c6;
case 6508784u:goto L6350f0;
case 6508793u:goto L6350f9;
case 6508806u:goto L635106;
case 6508839u:goto L635127;
case 6508850u:goto L635132;
case 6508860u:goto L63513c;
case 6508863u:goto L63513f;
case 6508885u:goto L635155;
case 6508895u:goto L63515f;
case 6508898u:goto L635162;
case 6508902u:goto L635166;
default:goto out_flags;}
L635010:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6508560u);r4=p;}
{u32 x=7180587u,p=r4-4;ST(u32,4,p,x,6508562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6508567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508573u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6508577u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508578u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6508579u);r4=p;}
r0=LD(u32,4,(7721152u),6508580u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508587u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6508592u);
r7=r1;
r0=LD(u32,4,(100u+r4),6508600u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6508606u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635166;
L635047:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6508615u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6508622u,6508617u);r4=p;pc=t;goto out;}
L63504e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6508627u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6508633u);
if(zf)goto L63508b;
L63505f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6508643u);
ST(u32,4,(20u+r4),r6,6508649u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6508658u,6508653u);r4=p;pc=t;goto out;}
L635072:steps+=7;
r0=LD(u32,4,(104u+r4),6508658u);
r1=LD(u32,4,(108u+r4),6508662u);
ST(u32,4,(0u+r6),7415980u,6508666u);
ST(u32,4,(8u+r6),r0,6508672u);
ST(u32,4,(12u+r6),r1,6508675u);
ST(u32,4,(16u+r6),r3,6508678u);
goto L63508d;
L63508b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63508d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6508685u);
r0=r7;
ST(u32,4,(80u+r4),15u,6508695u);
ST(u32,4,(76u+r4),r3,6508703u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6508707u);
r2=(1u+r0);
r3=(0u+r3);
L6350b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6508720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6508720u;goto out_flags;}goto L6350b0;}
L6350b9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508731u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6508732u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6508742u,6508737u);r4=p;pc=t;goto out;}
L6350c6:steps+=9;
r2=LD(u32,4,(100u+r4),6508742u);
ST(u32,4,(92u+r4),1u,6508746u);
r1=LD(u32,4,(0u+r2),6508754u);
r0=r1;
ST(u32,4,(52u+r4),15u,6508758u);
ST(u32,4,(48u+r4),r3,6508766u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6508770u);
r7=(1u+r0);
r4=(0u+r4);
L6350f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6508784u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6508784u;goto out_flags;}goto L6350f0;}
L6350f9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6508796u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6508806u,6508801u);r4=p;pc=t;goto out;}
L635106:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508806u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6508807u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508816u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6508821u);
r2=LD(u32,4,(7893980u),6508826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6508832u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6508833u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6508839u,6508834u);r4=p;pc=t;goto out;}
L635127:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6508844u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63513f;
L635132:steps+=3;
r0=LD(u32,4,(32u+r4),6508850u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508854u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6508860u,6508855u);r4=p;pc=t;goto out;}
L63513c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63513f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6508863u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6508867u);
ST(u32,4,(48u+r4),r3,6508875u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6508879u);
if(cf)goto L635162;
L635155:steps+=3;
r1=LD(u32,4,(60u+r4),6508885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6508889u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6508895u,6508890u);r4=p;pc=t;goto out;}
L63515f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635162:steps+=1;
r0=LD(u32,4,(100u+r4),6508898u);
L635166:steps+=8;
r1=LD(u32,4,(84u+r4),6508902u);
ST(u32,4,(0u+X->fs),r1,6508906u);
{u32 x=LD(u32,4,r4,6508913u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6508914u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6508915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6508916u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6508920u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f635180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6508928u:goto L635180;
case 6508983u:goto L6351b7;
case 6508990u:goto L6351be;
case 6509007u:goto L6351cf;
case 6509026u:goto L6351e2;
case 6509051u:goto L6351fb;
case 6509053u:goto L6351fd;
case 6509088u:goto L635220;
case 6509097u:goto L635229;
case 6509110u:goto L635236;
case 6509152u:goto L635260;
case 6509161u:goto L635269;
case 6509174u:goto L635276;
case 6509207u:goto L635297;
case 6509218u:goto L6352a2;
case 6509228u:goto L6352ac;
case 6509231u:goto L6352af;
case 6509253u:goto L6352c5;
case 6509263u:goto L6352cf;
case 6509266u:goto L6352d2;
case 6509270u:goto L6352d6;
default:goto out_flags;}
L635180:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6508928u);r4=p;}
{u32 x=7180523u,p=r4-4;ST(u32,4,p,x,6508930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6508935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508941u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6508945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6508946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6508947u);r4=p;}
r0=LD(u32,4,(7721152u),6508948u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6508955u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6508960u);
r7=r1;
r0=LD(u32,4,(100u+r4),6508968u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6508974u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6352d6;
L6351b7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6508983u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6508990u,6508985u);r4=p;pc=t;goto out;}
L6351be:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6508995u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6509001u);
if(zf)goto L6351fb;
L6351cf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6509011u);
ST(u32,4,(20u+r4),r6,6509017u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6509026u,6509021u);r4=p;pc=t;goto out;}
L6351e2:steps+=7;
r0=LD(u32,4,(104u+r4),6509026u);
r1=LD(u32,4,(108u+r4),6509030u);
ST(u32,4,(0u+r6),7415992u,6509034u);
ST(u32,4,(8u+r6),r0,6509040u);
ST(u32,4,(12u+r6),r1,6509043u);
ST(u32,4,(16u+r6),r3,6509046u);
goto L6351fd;
L6351fb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6351fd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6509053u);
r0=r7;
ST(u32,4,(80u+r4),15u,6509063u);
ST(u32,4,(76u+r4),r3,6509071u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6509075u);
r2=(1u+r0);
r3=(0u+r3);
L635220:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6509088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6509088u;goto out_flags;}goto L635220;}
L635229:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6509100u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6509110u,6509105u);r4=p;pc=t;goto out;}
L635236:steps+=9;
r2=LD(u32,4,(100u+r4),6509110u);
ST(u32,4,(92u+r4),1u,6509114u);
r1=LD(u32,4,(0u+r2),6509122u);
r0=r1;
ST(u32,4,(52u+r4),15u,6509126u);
ST(u32,4,(48u+r4),r3,6509134u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6509138u);
r7=(1u+r0);
r4=(0u+r4);
L635260:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6509152u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6509152u;goto out_flags;}goto L635260;}
L635269:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6509164u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6509174u,6509169u);r4=p;pc=t;goto out;}
L635276:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6509174u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6509175u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509184u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6509189u);
r2=LD(u32,4,(7893980u),6509194u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6509200u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6509201u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6509207u,6509202u);r4=p;pc=t;goto out;}
L635297:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6509212u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6352af;
L6352a2:steps+=3;
r0=LD(u32,4,(32u+r4),6509218u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509222u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6509228u,6509223u);r4=p;pc=t;goto out;}
L6352ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6352af:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6509231u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6509235u);
ST(u32,4,(48u+r4),r3,6509243u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6509247u);
if(cf)goto L6352d2;
L6352c5:steps+=3;
r1=LD(u32,4,(60u+r4),6509253u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6509257u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6509263u,6509258u);r4=p;pc=t;goto out;}
L6352cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6352d2:steps+=1;
r0=LD(u32,4,(100u+r4),6509266u);
L6352d6:steps+=8;
r1=LD(u32,4,(84u+r4),6509270u);
ST(u32,4,(0u+X->fs),r1,6509274u);
{u32 x=LD(u32,4,r4,6509281u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6509282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6509283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6509284u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6509288u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6352f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6509296u:goto L6352f0;
case 6509351u:goto L635327;
case 6509358u:goto L63532e;
case 6509375u:goto L63533f;
case 6509394u:goto L635352;
case 6509419u:goto L63536b;
case 6509421u:goto L63536d;
case 6509456u:goto L635390;
case 6509465u:goto L635399;
case 6509478u:goto L6353a6;
case 6509520u:goto L6353d0;
case 6509529u:goto L6353d9;
case 6509542u:goto L6353e6;
case 6509575u:goto L635407;
case 6509586u:goto L635412;
case 6509596u:goto L63541c;
case 6509599u:goto L63541f;
case 6509621u:goto L635435;
case 6509631u:goto L63543f;
case 6509634u:goto L635442;
case 6509638u:goto L635446;
default:goto out_flags;}
L6352f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6509296u);r4=p;}
{u32 x=7180459u,p=r4-4;ST(u32,4,p,x,6509298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6509303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509309u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6509313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6509314u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6509315u);r4=p;}
r0=LD(u32,4,(7721152u),6509316u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509323u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6509328u);
r7=r1;
r0=LD(u32,4,(100u+r4),6509336u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6509342u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635446;
L635327:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6509351u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6509358u,6509353u);r4=p;pc=t;goto out;}
L63532e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6509363u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6509369u);
if(zf)goto L63536b;
L63533f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6509379u);
ST(u32,4,(20u+r4),r6,6509385u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6509394u,6509389u);r4=p;pc=t;goto out;}
L635352:steps+=7;
r0=LD(u32,4,(104u+r4),6509394u);
r1=LD(u32,4,(108u+r4),6509398u);
ST(u32,4,(0u+r6),7416004u,6509402u);
ST(u32,4,(8u+r6),r0,6509408u);
ST(u32,4,(12u+r6),r1,6509411u);
ST(u32,4,(16u+r6),r3,6509414u);
goto L63536d;
L63536b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63536d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6509421u);
r0=r7;
ST(u32,4,(80u+r4),15u,6509431u);
ST(u32,4,(76u+r4),r3,6509439u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6509443u);
r2=(1u+r0);
r3=(0u+r3);
L635390:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6509456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6509456u;goto out_flags;}goto L635390;}
L635399:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509467u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6509468u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6509478u,6509473u);r4=p;pc=t;goto out;}
L6353a6:steps+=9;
r2=LD(u32,4,(100u+r4),6509478u);
ST(u32,4,(92u+r4),1u,6509482u);
r1=LD(u32,4,(0u+r2),6509490u);
r0=r1;
ST(u32,4,(52u+r4),15u,6509494u);
ST(u32,4,(48u+r4),r3,6509502u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6509506u);
r7=(1u+r0);
r4=(0u+r4);
L6353d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6509520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6509520u;goto out_flags;}goto L6353d0;}
L6353d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6509532u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6509542u,6509537u);r4=p;pc=t;goto out;}
L6353e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6509542u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6509543u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509552u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6509557u);
r2=LD(u32,4,(7893980u),6509562u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6509568u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6509569u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6509575u,6509570u);r4=p;pc=t;goto out;}
L635407:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6509580u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63541f;
L635412:steps+=3;
r0=LD(u32,4,(32u+r4),6509586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509590u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6509596u,6509591u);r4=p;pc=t;goto out;}
L63541c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63541f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6509599u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6509603u);
ST(u32,4,(48u+r4),r3,6509611u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6509615u);
if(cf)goto L635442;
L635435:steps+=3;
r1=LD(u32,4,(60u+r4),6509621u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6509625u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6509631u,6509626u);r4=p;pc=t;goto out;}
L63543f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635442:steps+=1;
r0=LD(u32,4,(100u+r4),6509634u);
L635446:steps+=8;
r1=LD(u32,4,(84u+r4),6509638u);
ST(u32,4,(0u+X->fs),r1,6509642u);
{u32 x=LD(u32,4,r4,6509649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6509650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6509651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6509652u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6509656u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f635460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6509664u:goto L635460;
case 6509717u:goto L635495;
case 6509724u:goto L63549c;
case 6509741u:goto L6354ad;
case 6509760u:goto L6354c0;
case 6509785u:goto L6354d9;
case 6509787u:goto L6354db;
case 6509824u:goto L635500;
case 6509833u:goto L635509;
case 6509850u:goto L63551a;
case 6509888u:goto L635540;
case 6509897u:goto L635549;
case 6509910u:goto L635556;
case 6509943u:goto L635577;
case 6509954u:goto L635582;
case 6509964u:goto L63558c;
case 6509967u:goto L63558f;
case 6509989u:goto L6355a5;
case 6509999u:goto L6355af;
case 6510002u:goto L6355b2;
case 6510027u:goto L6355cb;
default:goto out_flags;}
L635460:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6509664u);r4=p;}
{u32 x=7180395u,p=r4-4;ST(u32,4,p,x,6509666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6509671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509677u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6509681u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6509682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6509683u);r4=p;}
r0=LD(u32,4,(7721152u),6509684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509691u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6509696u);
r7=LD(u32,4,(100u+r4),6509702u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6509708u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6355cb;
L635495:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6509717u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6509724u,6509719u);r4=p;pc=t;goto out;}
L63549c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6509729u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6509735u);
if(zf)goto L6354d9;
L6354ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6509745u);
ST(u32,4,(20u+r4),r6,6509751u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6509760u,6509755u);r4=p;pc=t;goto out;}
L6354c0:steps+=7;
r0=LD(u32,4,(104u+r4),6509760u);
r1=LD(u32,4,(108u+r4),6509764u);
ST(u32,4,(0u+r6),7416016u,6509768u);
ST(u32,4,(8u+r6),r0,6509774u);
ST(u32,4,(12u+r6),r1,6509777u);
ST(u32,4,(16u+r6),r3,6509780u);
goto L6354db;
L6354d9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6354db:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6509787u);
r0=7303388u;
ST(u32,4,(80u+r4),15u,6509800u);
ST(u32,4,(76u+r4),r3,6509808u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6509812u);
r2=(1u+r0);
goto L635500;
L635500:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6509824u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6509824u;goto out_flags;}goto L635500;}
L635509:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509835u);r4=p;}
{u32 x=7303388u,p=r4-4;ST(u32,4,p,x,6509836u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6509850u,6509845u);r4=p;pc=t;goto out;}
L63551a:steps+=8;
ST(u32,4,(92u+r4),1u,6509850u);
r1=LD(u32,4,(0u+r7),6509858u);
r0=r1;
ST(u32,4,(52u+r4),15u,6509862u);
ST(u32,4,(48u+r4),r3,6509870u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6509874u);
r7=(1u+r0);
r4=(0u+r4);
L635540:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6509888u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6509888u;goto out_flags;}goto L635540;}
L635549:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6509900u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6509910u,6509905u);r4=p;pc=t;goto out;}
L635556:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6509910u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6509911u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6509920u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6509925u);
r1=LD(u32,4,(7893980u),6509930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509936u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6509937u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6509943u,6509938u);r4=p;pc=t;goto out;}
L635577:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6509948u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63558f;
L635582:steps+=3;
r2=LD(u32,4,(32u+r4),6509954u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6509958u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6509964u,6509959u);r4=p;pc=t;goto out;}
L63558c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63558f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6509967u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6509971u);
ST(u32,4,(48u+r4),r3,6509979u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6509983u);
if(cf)goto L6355b2;
L6355a5:steps+=3;
r0=LD(u32,4,(60u+r4),6509989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6509993u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6509999u,6509994u);r4=p;pc=t;goto out;}
L6355af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6355b2:steps+=9;
r0=LD(u32,4,(100u+r4),6510002u);
r1=LD(u32,4,(84u+r4),6510006u);
ST(u32,4,(0u+X->fs),r1,6510010u);
{u32 x=LD(u32,4,r4,6510017u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6510018u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6510019u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6510020u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6510024u);r4+=16;goto out;}
L6355cb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6510029u);
ST(u32,4,(0u+X->fs),r1,6510033u);
{u32 x=LD(u32,4,r4,6510040u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6510041u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6510042u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6510043u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6510047u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6355f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6510064u:goto L6355f0;
case 6510117u:goto L635625;
case 6510124u:goto L63562c;
case 6510141u:goto L63563d;
case 6510160u:goto L635650;
case 6510185u:goto L635669;
case 6510187u:goto L63566b;
case 6510224u:goto L635690;
case 6510233u:goto L635699;
case 6510250u:goto L6356aa;
case 6510288u:goto L6356d0;
case 6510297u:goto L6356d9;
case 6510310u:goto L6356e6;
case 6510343u:goto L635707;
case 6510354u:goto L635712;
case 6510364u:goto L63571c;
case 6510367u:goto L63571f;
case 6510389u:goto L635735;
case 6510399u:goto L63573f;
case 6510402u:goto L635742;
case 6510427u:goto L63575b;
default:goto out_flags;}
L6355f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6510064u);r4=p;}
{u32 x=7180331u,p=r4-4;ST(u32,4,p,x,6510066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6510071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510077u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6510081u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510082u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6510083u);r4=p;}
r0=LD(u32,4,(7721152u),6510084u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510091u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6510096u);
r7=LD(u32,4,(100u+r4),6510102u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6510108u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63575b;
L635625:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6510117u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6510124u,6510119u);r4=p;pc=t;goto out;}
L63562c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6510129u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6510135u);
if(zf)goto L635669;
L63563d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6510145u);
ST(u32,4,(20u+r4),r6,6510151u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6510160u,6510155u);r4=p;pc=t;goto out;}
L635650:steps+=7;
r0=LD(u32,4,(104u+r4),6510160u);
r1=LD(u32,4,(108u+r4),6510164u);
ST(u32,4,(0u+r6),7416028u,6510168u);
ST(u32,4,(8u+r6),r0,6510174u);
ST(u32,4,(12u+r6),r1,6510177u);
ST(u32,4,(16u+r6),r3,6510180u);
goto L63566b;
L635669:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63566b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6510187u);
r0=7303436u;
ST(u32,4,(80u+r4),15u,6510200u);
ST(u32,4,(76u+r4),r3,6510208u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6510212u);
r2=(1u+r0);
goto L635690;
L635690:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6510224u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6510224u;goto out_flags;}goto L635690;}
L635699:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510235u);r4=p;}
{u32 x=7303436u,p=r4-4;ST(u32,4,p,x,6510236u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6510250u,6510245u);r4=p;pc=t;goto out;}
L6356aa:steps+=8;
ST(u32,4,(92u+r4),1u,6510250u);
r1=LD(u32,4,(0u+r7),6510258u);
r0=r1;
ST(u32,4,(52u+r4),15u,6510262u);
ST(u32,4,(48u+r4),r3,6510270u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6510274u);
r7=(1u+r0);
r4=(0u+r4);
L6356d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6510288u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6510288u;goto out_flags;}goto L6356d0;}
L6356d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510299u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6510300u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6510310u,6510305u);r4=p;pc=t;goto out;}
L6356e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510310u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6510311u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6510320u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6510325u);
r1=LD(u32,4,(7893980u),6510330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510336u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6510337u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6510343u,6510338u);r4=p;pc=t;goto out;}
L635707:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6510348u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63571f;
L635712:steps+=3;
r2=LD(u32,4,(32u+r4),6510354u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6510358u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6510364u,6510359u);r4=p;pc=t;goto out;}
L63571c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63571f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6510367u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6510371u);
ST(u32,4,(48u+r4),r3,6510379u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6510383u);
if(cf)goto L635742;
L635735:steps+=3;
r0=LD(u32,4,(60u+r4),6510389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510393u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6510399u,6510394u);r4=p;pc=t;goto out;}
L63573f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635742:steps+=9;
r0=LD(u32,4,(100u+r4),6510402u);
r1=LD(u32,4,(84u+r4),6510406u);
ST(u32,4,(0u+X->fs),r1,6510410u);
{u32 x=LD(u32,4,r4,6510417u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6510418u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6510419u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6510420u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6510424u);r4+=16;goto out;}
L63575b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6510429u);
ST(u32,4,(0u+X->fs),r1,6510433u);
{u32 x=LD(u32,4,r4,6510440u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6510441u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6510442u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6510443u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6510447u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f635780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6510464u:goto L635780;
case 6510517u:goto L6357b5;
case 6510524u:goto L6357bc;
case 6510541u:goto L6357cd;
case 6510560u:goto L6357e0;
case 6510585u:goto L6357f9;
case 6510587u:goto L6357fb;
case 6510624u:goto L635820;
case 6510633u:goto L635829;
case 6510650u:goto L63583a;
case 6510688u:goto L635860;
case 6510697u:goto L635869;
case 6510710u:goto L635876;
case 6510743u:goto L635897;
case 6510754u:goto L6358a2;
case 6510764u:goto L6358ac;
case 6510767u:goto L6358af;
case 6510789u:goto L6358c5;
case 6510799u:goto L6358cf;
case 6510802u:goto L6358d2;
case 6510827u:goto L6358eb;
default:goto out_flags;}
L635780:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6510464u);r4=p;}
{u32 x=7180267u,p=r4-4;ST(u32,4,p,x,6510466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6510471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510477u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6510481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510482u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6510483u);r4=p;}
r0=LD(u32,4,(7721152u),6510484u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510491u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6510496u);
r7=LD(u32,4,(100u+r4),6510502u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6510508u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6358eb;
L6357b5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6510517u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6510524u,6510519u);r4=p;pc=t;goto out;}
L6357bc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6510529u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6510535u);
if(zf)goto L6357f9;
L6357cd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6510545u);
ST(u32,4,(20u+r4),r6,6510551u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6510560u,6510555u);r4=p;pc=t;goto out;}
L6357e0:steps+=7;
r0=LD(u32,4,(104u+r4),6510560u);
r1=LD(u32,4,(108u+r4),6510564u);
ST(u32,4,(0u+r6),7416040u,6510568u);
ST(u32,4,(8u+r6),r0,6510574u);
ST(u32,4,(12u+r6),r1,6510577u);
ST(u32,4,(16u+r6),r3,6510580u);
goto L6357fb;
L6357f9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6357fb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6510587u);
r0=7303476u;
ST(u32,4,(80u+r4),15u,6510600u);
ST(u32,4,(76u+r4),r3,6510608u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6510612u);
r2=(1u+r0);
goto L635820;
L635820:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6510624u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6510624u;goto out_flags;}goto L635820;}
L635829:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510635u);r4=p;}
{u32 x=7303476u,p=r4-4;ST(u32,4,p,x,6510636u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6510650u,6510645u);r4=p;pc=t;goto out;}
L63583a:steps+=8;
ST(u32,4,(92u+r4),1u,6510650u);
r1=LD(u32,4,(0u+r7),6510658u);
r0=r1;
ST(u32,4,(52u+r4),15u,6510662u);
ST(u32,4,(48u+r4),r3,6510670u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6510674u);
r7=(1u+r0);
r4=(0u+r4);
L635860:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6510688u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6510688u;goto out_flags;}goto L635860;}
L635869:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510699u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6510700u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6510710u,6510705u);r4=p;pc=t;goto out;}
L635876:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510710u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6510711u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6510720u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6510725u);
r1=LD(u32,4,(7893980u),6510730u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510736u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6510737u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6510743u,6510738u);r4=p;pc=t;goto out;}
L635897:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6510748u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6358af;
L6358a2:steps+=3;
r2=LD(u32,4,(32u+r4),6510754u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6510758u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6510764u,6510759u);r4=p;pc=t;goto out;}
L6358ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6358af:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6510767u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6510771u);
ST(u32,4,(48u+r4),r3,6510779u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6510783u);
if(cf)goto L6358d2;
L6358c5:steps+=3;
r0=LD(u32,4,(60u+r4),6510789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510793u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6510799u,6510794u);r4=p;pc=t;goto out;}
L6358cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6358d2:steps+=9;
r0=LD(u32,4,(100u+r4),6510802u);
r1=LD(u32,4,(84u+r4),6510806u);
ST(u32,4,(0u+X->fs),r1,6510810u);
{u32 x=LD(u32,4,r4,6510817u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6510818u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6510819u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6510820u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6510824u);r4+=16;goto out;}
L6358eb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6510829u);
ST(u32,4,(0u+X->fs),r1,6510833u);
{u32 x=LD(u32,4,r4,6510840u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6510841u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6510842u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6510843u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6510847u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f635910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6510864u:goto L635910;
case 6510919u:goto L635947;
case 6510926u:goto L63594e;
case 6510943u:goto L63595f;
case 6510962u:goto L635972;
case 6510987u:goto L63598b;
case 6510989u:goto L63598d;
case 6511024u:goto L6359b0;
case 6511033u:goto L6359b9;
case 6511046u:goto L6359c6;
case 6511088u:goto L6359f0;
case 6511097u:goto L6359f9;
case 6511110u:goto L635a06;
case 6511143u:goto L635a27;
case 6511154u:goto L635a32;
case 6511164u:goto L635a3c;
case 6511167u:goto L635a3f;
case 6511189u:goto L635a55;
case 6511199u:goto L635a5f;
case 6511202u:goto L635a62;
case 6511206u:goto L635a66;
default:goto out_flags;}
L635910:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6510864u);r4=p;}
{u32 x=7180203u,p=r4-4;ST(u32,4,p,x,6510866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6510871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510877u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6510881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6510882u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6510883u);r4=p;}
r0=LD(u32,4,(7721152u),6510884u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6510891u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6510896u);
r7=r1;
r0=LD(u32,4,(100u+r4),6510904u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6510910u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635a66;
L635947:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6510919u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6510926u,6510921u);r4=p;pc=t;goto out;}
L63594e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6510931u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6510937u);
if(zf)goto L63598b;
L63595f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6510947u);
ST(u32,4,(20u+r4),r6,6510953u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6510962u,6510957u);r4=p;pc=t;goto out;}
L635972:steps+=7;
r0=LD(u32,4,(104u+r4),6510962u);
r1=LD(u32,4,(108u+r4),6510966u);
ST(u32,4,(0u+r6),7416052u,6510970u);
ST(u32,4,(8u+r6),r0,6510976u);
ST(u32,4,(12u+r6),r1,6510979u);
ST(u32,4,(16u+r6),r3,6510982u);
goto L63598d;
L63598b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63598d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6510989u);
r0=r7;
ST(u32,4,(80u+r4),15u,6510999u);
ST(u32,4,(76u+r4),r3,6511007u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6511011u);
r2=(1u+r0);
r3=(0u+r3);
L6359b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6511024u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6511024u;goto out_flags;}goto L6359b0;}
L6359b9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511035u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6511036u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6511046u,6511041u);r4=p;pc=t;goto out;}
L6359c6:steps+=9;
r2=LD(u32,4,(100u+r4),6511046u);
ST(u32,4,(92u+r4),1u,6511050u);
r1=LD(u32,4,(0u+r2),6511058u);
r0=r1;
ST(u32,4,(52u+r4),15u,6511062u);
ST(u32,4,(48u+r4),r3,6511070u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6511074u);
r7=(1u+r0);
r4=(0u+r4);
L6359f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6511088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6511088u;goto out_flags;}goto L6359f0;}
L6359f9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511099u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6511100u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6511110u,6511105u);r4=p;pc=t;goto out;}
L635a06:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511110u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6511111u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511120u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6511125u);
r2=LD(u32,4,(7893980u),6511130u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6511136u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6511137u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6511143u,6511138u);r4=p;pc=t;goto out;}
L635a27:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6511148u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L635a3f;
L635a32:steps+=3;
r0=LD(u32,4,(32u+r4),6511154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511158u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6511164u,6511159u);r4=p;pc=t;goto out;}
L635a3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635a3f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6511167u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6511171u);
ST(u32,4,(48u+r4),r3,6511179u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6511183u);
if(cf)goto L635a62;
L635a55:steps+=3;
r1=LD(u32,4,(60u+r4),6511189u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6511193u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6511199u,6511194u);r4=p;pc=t;goto out;}
L635a5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635a62:steps+=1;
r0=LD(u32,4,(100u+r4),6511202u);
L635a66:steps+=8;
r1=LD(u32,4,(84u+r4),6511206u);
ST(u32,4,(0u+X->fs),r1,6511210u);
{u32 x=LD(u32,4,r4,6511217u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6511218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6511219u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6511220u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6511224u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f635a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6511232u:goto L635a80;
case 6511285u:goto L635ab5;
case 6511292u:goto L635abc;
case 6511309u:goto L635acd;
case 6511328u:goto L635ae0;
case 6511353u:goto L635af9;
case 6511355u:goto L635afb;
case 6511392u:goto L635b20;
case 6511401u:goto L635b29;
case 6511418u:goto L635b3a;
case 6511456u:goto L635b60;
case 6511465u:goto L635b69;
case 6511478u:goto L635b76;
case 6511511u:goto L635b97;
case 6511522u:goto L635ba2;
case 6511532u:goto L635bac;
case 6511535u:goto L635baf;
case 6511557u:goto L635bc5;
case 6511567u:goto L635bcf;
case 6511570u:goto L635bd2;
case 6511595u:goto L635beb;
default:goto out_flags;}
L635a80:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6511232u);r4=p;}
{u32 x=7180139u,p=r4-4;ST(u32,4,p,x,6511234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6511239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511245u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6511249u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511250u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6511251u);r4=p;}
r0=LD(u32,4,(7721152u),6511252u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511259u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6511264u);
r7=LD(u32,4,(100u+r4),6511270u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6511276u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635beb;
L635ab5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6511285u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6511292u,6511287u);r4=p;pc=t;goto out;}
L635abc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6511297u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6511303u);
if(zf)goto L635af9;
L635acd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6511313u);
ST(u32,4,(20u+r4),r6,6511319u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6511328u,6511323u);r4=p;pc=t;goto out;}
L635ae0:steps+=7;
r0=LD(u32,4,(104u+r4),6511328u);
r1=LD(u32,4,(108u+r4),6511332u);
ST(u32,4,(0u+r6),7416064u,6511336u);
ST(u32,4,(8u+r6),r0,6511342u);
ST(u32,4,(12u+r6),r1,6511345u);
ST(u32,4,(16u+r6),r3,6511348u);
goto L635afb;
L635af9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L635afb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6511355u);
r0=7303564u;
ST(u32,4,(80u+r4),15u,6511368u);
ST(u32,4,(76u+r4),r3,6511376u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6511380u);
r2=(1u+r0);
goto L635b20;
L635b20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6511392u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6511392u;goto out_flags;}goto L635b20;}
L635b29:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511403u);r4=p;}
{u32 x=7303564u,p=r4-4;ST(u32,4,p,x,6511404u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6511418u,6511413u);r4=p;pc=t;goto out;}
L635b3a:steps+=8;
ST(u32,4,(92u+r4),1u,6511418u);
r1=LD(u32,4,(0u+r7),6511426u);
r0=r1;
ST(u32,4,(52u+r4),15u,6511430u);
ST(u32,4,(48u+r4),r3,6511438u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6511442u);
r7=(1u+r0);
r4=(0u+r4);
L635b60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6511456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6511456u;goto out_flags;}goto L635b60;}
L635b69:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511467u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6511468u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6511478u,6511473u);r4=p;pc=t;goto out;}
L635b76:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511478u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6511479u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6511488u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6511493u);
r1=LD(u32,4,(7893980u),6511498u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511504u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6511505u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6511511u,6511506u);r4=p;pc=t;goto out;}
L635b97:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6511516u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L635baf;
L635ba2:steps+=3;
r2=LD(u32,4,(32u+r4),6511522u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6511526u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6511532u,6511527u);r4=p;pc=t;goto out;}
L635bac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635baf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6511535u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6511539u);
ST(u32,4,(48u+r4),r3,6511547u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6511551u);
if(cf)goto L635bd2;
L635bc5:steps+=3;
r0=LD(u32,4,(60u+r4),6511557u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511561u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6511567u,6511562u);r4=p;pc=t;goto out;}
L635bcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635bd2:steps+=9;
r0=LD(u32,4,(100u+r4),6511570u);
r1=LD(u32,4,(84u+r4),6511574u);
ST(u32,4,(0u+X->fs),r1,6511578u);
{u32 x=LD(u32,4,r4,6511585u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6511586u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6511587u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6511588u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6511592u);r4+=16;goto out;}
L635beb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6511597u);
ST(u32,4,(0u+X->fs),r1,6511601u);
{u32 x=LD(u32,4,r4,6511608u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6511609u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6511610u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6511611u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6511615u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f635c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6511632u:goto L635c10;
case 6511685u:goto L635c45;
case 6511692u:goto L635c4c;
case 6511709u:goto L635c5d;
case 6511728u:goto L635c70;
case 6511753u:goto L635c89;
case 6511755u:goto L635c8b;
case 6511792u:goto L635cb0;
case 6511801u:goto L635cb9;
case 6511818u:goto L635cca;
case 6511856u:goto L635cf0;
case 6511865u:goto L635cf9;
case 6511878u:goto L635d06;
case 6511911u:goto L635d27;
case 6511922u:goto L635d32;
case 6511932u:goto L635d3c;
case 6511935u:goto L635d3f;
case 6511957u:goto L635d55;
case 6511967u:goto L635d5f;
case 6511970u:goto L635d62;
case 6511995u:goto L635d7b;
default:goto out_flags;}
L635c10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6511632u);r4=p;}
{u32 x=7180075u,p=r4-4;ST(u32,4,p,x,6511634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6511639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511645u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6511649u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511650u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6511651u);r4=p;}
r0=LD(u32,4,(7721152u),6511652u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511659u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6511664u);
r7=LD(u32,4,(100u+r4),6511670u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6511676u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635d7b;
L635c45:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6511685u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6511692u,6511687u);r4=p;pc=t;goto out;}
L635c4c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6511697u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6511703u);
if(zf)goto L635c89;
L635c5d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6511713u);
ST(u32,4,(20u+r4),r6,6511719u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6511728u,6511723u);r4=p;pc=t;goto out;}
L635c70:steps+=7;
r0=LD(u32,4,(104u+r4),6511728u);
r1=LD(u32,4,(108u+r4),6511732u);
ST(u32,4,(0u+r6),7416076u,6511736u);
ST(u32,4,(8u+r6),r0,6511742u);
ST(u32,4,(12u+r6),r1,6511745u);
ST(u32,4,(16u+r6),r3,6511748u);
goto L635c8b;
L635c89:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L635c8b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6511755u);
r0=7303580u;
ST(u32,4,(80u+r4),15u,6511768u);
ST(u32,4,(76u+r4),r3,6511776u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6511780u);
r2=(1u+r0);
goto L635cb0;
L635cb0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6511792u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6511792u;goto out_flags;}goto L635cb0;}
L635cb9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511803u);r4=p;}
{u32 x=7303580u,p=r4-4;ST(u32,4,p,x,6511804u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6511818u,6511813u);r4=p;pc=t;goto out;}
L635cca:steps+=8;
ST(u32,4,(92u+r4),1u,6511818u);
r1=LD(u32,4,(0u+r7),6511826u);
r0=r1;
ST(u32,4,(52u+r4),15u,6511830u);
ST(u32,4,(48u+r4),r3,6511838u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6511842u);
r7=(1u+r0);
r4=(0u+r4);
L635cf0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6511856u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6511856u;goto out_flags;}goto L635cf0;}
L635cf9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6511868u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6511878u,6511873u);r4=p;pc=t;goto out;}
L635d06:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6511878u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6511879u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6511888u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6511893u);
r1=LD(u32,4,(7893980u),6511898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511904u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6511905u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6511911u,6511906u);r4=p;pc=t;goto out;}
L635d27:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6511916u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L635d3f;
L635d32:steps+=3;
r2=LD(u32,4,(32u+r4),6511922u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6511926u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6511932u,6511927u);r4=p;pc=t;goto out;}
L635d3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635d3f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6511935u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6511939u);
ST(u32,4,(48u+r4),r3,6511947u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6511951u);
if(cf)goto L635d62;
L635d55:steps+=3;
r0=LD(u32,4,(60u+r4),6511957u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6511961u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6511967u,6511962u);r4=p;pc=t;goto out;}
L635d5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635d62:steps+=9;
r0=LD(u32,4,(100u+r4),6511970u);
r1=LD(u32,4,(84u+r4),6511974u);
ST(u32,4,(0u+X->fs),r1,6511978u);
{u32 x=LD(u32,4,r4,6511985u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6511986u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6511987u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6511988u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6511992u);r4+=16;goto out;}
L635d7b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6511997u);
ST(u32,4,(0u+X->fs),r1,6512001u);
{u32 x=LD(u32,4,r4,6512008u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6512009u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6512010u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6512011u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6512015u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f635da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6512032u:goto L635da0;
case 6512085u:goto L635dd5;
case 6512092u:goto L635ddc;
case 6512109u:goto L635ded;
case 6512128u:goto L635e00;
case 6512153u:goto L635e19;
case 6512155u:goto L635e1b;
case 6512192u:goto L635e40;
case 6512201u:goto L635e49;
case 6512218u:goto L635e5a;
case 6512256u:goto L635e80;
case 6512265u:goto L635e89;
case 6512278u:goto L635e96;
case 6512311u:goto L635eb7;
case 6512322u:goto L635ec2;
case 6512332u:goto L635ecc;
case 6512335u:goto L635ecf;
case 6512357u:goto L635ee5;
case 6512367u:goto L635eef;
case 6512370u:goto L635ef2;
case 6512395u:goto L635f0b;
default:goto out_flags;}
L635da0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6512032u);r4=p;}
{u32 x=7180011u,p=r4-4;ST(u32,4,p,x,6512034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6512039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6512045u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6512049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512050u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6512051u);r4=p;}
r0=LD(u32,4,(7721152u),6512052u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6512059u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6512064u);
r7=LD(u32,4,(100u+r4),6512070u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6512076u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L635f0b;
L635dd5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6512085u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6512092u,6512087u);r4=p;pc=t;goto out;}
L635ddc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6512097u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6512103u);
if(zf)goto L635e19;
L635ded:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6512113u);
ST(u32,4,(20u+r4),r6,6512119u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6512128u,6512123u);r4=p;pc=t;goto out;}
L635e00:steps+=7;
r0=LD(u32,4,(104u+r4),6512128u);
r1=LD(u32,4,(108u+r4),6512132u);
ST(u32,4,(0u+r6),7416088u,6512136u);
ST(u32,4,(8u+r6),r0,6512142u);
ST(u32,4,(12u+r6),r1,6512145u);
ST(u32,4,(16u+r6),r3,6512148u);
goto L635e1b;
L635e19:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L635e1b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6512155u);
r0=7303608u;
ST(u32,4,(80u+r4),15u,6512168u);
ST(u32,4,(76u+r4),r3,6512176u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6512180u);
r2=(1u+r0);
goto L635e40;
L635e40:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6512192u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6512192u;goto out_flags;}goto L635e40;}
L635e49:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6512203u);r4=p;}
{u32 x=7303608u,p=r4-4;ST(u32,4,p,x,6512204u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6512218u,6512213u);r4=p;pc=t;goto out;}
L635e5a:steps+=8;
ST(u32,4,(92u+r4),1u,6512218u);
r1=LD(u32,4,(0u+r7),6512226u);
r0=r1;
ST(u32,4,(52u+r4),15u,6512230u);
ST(u32,4,(48u+r4),r3,6512238u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6512242u);
r7=(1u+r0);
r4=(0u+r4);
L635e80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6512256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6512256u;goto out_flags;}goto L635e80;}
L635e89:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6512267u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6512268u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6512278u,6512273u);r4=p;pc=t;goto out;}
L635e96:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512278u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6512279u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6512288u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6512293u);
r1=LD(u32,4,(7893980u),6512298u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6512304u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6512305u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6512311u,6512306u);r4=p;pc=t;goto out;}
L635eb7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6512316u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L635ecf;
L635ec2:steps+=3;
r2=LD(u32,4,(32u+r4),6512322u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6512326u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6512332u,6512327u);r4=p;pc=t;goto out;}
L635ecc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635ecf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6512335u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6512339u);
ST(u32,4,(48u+r4),r3,6512347u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6512351u);
if(cf)goto L635ef2;
L635ee5:steps+=3;
r0=LD(u32,4,(60u+r4),6512357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6512361u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6512367u,6512362u);r4=p;pc=t;goto out;}
L635eef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L635ef2:steps+=9;
r0=LD(u32,4,(100u+r4),6512370u);
r1=LD(u32,4,(84u+r4),6512374u);
ST(u32,4,(0u+X->fs),r1,6512378u);
{u32 x=LD(u32,4,r4,6512385u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6512386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6512387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6512388u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6512392u);r4+=16;goto out;}
L635f0b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6512397u);
ST(u32,4,(0u+X->fs),r1,6512401u);
{u32 x=LD(u32,4,r4,6512408u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6512409u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6512410u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6512411u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6512415u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f635f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6512432u:goto L635f30;
case 6512485u:goto L635f65;
case 6512492u:goto L635f6c;
case 6512509u:goto L635f7d;
case 6512528u:goto L635f90;
case 6512553u:goto L635fa9;
case 6512555u:goto L635fab;
case 6512592u:goto L635fd0;
case 6512601u:goto L635fd9;
case 6512618u:goto L635fea;
case 6512656u:goto L636010;
case 6512665u:goto L636019;
case 6512678u:goto L636026;
case 6512711u:goto L636047;
case 6512722u:goto L636052;
case 6512732u:goto L63605c;
case 6512735u:goto L63605f;
case 6512757u:goto L636075;
case 6512767u:goto L63607f;
case 6512770u:goto L636082;
case 6512795u:goto L63609b;
default:goto out_flags;}
L635f30:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6512432u);r4=p;}
{u32 x=7179947u,p=r4-4;ST(u32,4,p,x,6512434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6512439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6512445u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6512449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6512451u);r4=p;}
r0=LD(u32,4,(7721152u),6512452u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6512459u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6512464u);
r7=LD(u32,4,(100u+r4),6512470u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6512476u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63609b;
L635f65:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6512485u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6512492u,6512487u);r4=p;pc=t;goto out;}
L635f6c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6512497u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6512503u);
if(zf)goto L635fa9;
L635f7d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6512513u);
ST(u32,4,(20u+r4),r6,6512519u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6512528u,6512523u);r4=p;pc=t;goto out;}
L635f90:steps+=7;
r0=LD(u32,4,(104u+r4),6512528u);
r1=LD(u32,4,(108u+r4),6512532u);
ST(u32,4,(0u+r6),7416100u,6512536u);
ST(u32,4,(8u+r6),r0,6512542u);
ST(u32,4,(12u+r6),r1,6512545u);
ST(u32,4,(16u+r6),r3,6512548u);
goto L635fab;
L635fa9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L635fab:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6512555u);
r0=7303620u;
ST(u32,4,(80u+r4),15u,6512568u);
ST(u32,4,(76u+r4),r3,6512576u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6512580u);
r2=(1u+r0);
goto L635fd0;
L635fd0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6512592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6512592u;goto out_flags;}goto L635fd0;}
L635fd9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6512603u);r4=p;}
{u32 x=7303620u,p=r4-4;ST(u32,4,p,x,6512604u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6512618u,6512613u);r4=p;pc=t;goto out;}
L635fea:steps+=8;
ST(u32,4,(92u+r4),1u,6512618u);
r1=LD(u32,4,(0u+r7),6512626u);
r0=r1;
ST(u32,4,(52u+r4),15u,6512630u);
ST(u32,4,(48u+r4),r3,6512638u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6512642u);
r7=(1u+r0);
r4=(0u+r4);
L636010:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6512656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6512656u;goto out_flags;}goto L636010;}
L636019:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6512667u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6512668u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6512678u,6512673u);r4=p;pc=t;goto out;}
L636026:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512678u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6512679u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6512688u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6512693u);
r1=LD(u32,4,(7893980u),6512698u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6512704u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6512705u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6512711u,6512706u);r4=p;pc=t;goto out;}
L636047:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6512716u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63605f;
L636052:steps+=3;
r2=LD(u32,4,(32u+r4),6512722u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6512726u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6512732u,6512727u);r4=p;pc=t;goto out;}
L63605c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63605f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6512735u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6512739u);
ST(u32,4,(48u+r4),r3,6512747u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6512751u);
if(cf)goto L636082;
L636075:steps+=3;
r0=LD(u32,4,(60u+r4),6512757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6512761u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6512767u,6512762u);r4=p;pc=t;goto out;}
L63607f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636082:steps+=9;
r0=LD(u32,4,(100u+r4),6512770u);
r1=LD(u32,4,(84u+r4),6512774u);
ST(u32,4,(0u+X->fs),r1,6512778u);
{u32 x=LD(u32,4,r4,6512785u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6512786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6512787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6512788u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6512792u);r4+=16;goto out;}
L63609b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6512797u);
ST(u32,4,(0u+X->fs),r1,6512801u);
{u32 x=LD(u32,4,r4,6512808u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6512809u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6512810u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6512811u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6512815u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6360c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6512832u:goto L6360c0;
case 6512887u:goto L6360f7;
case 6512894u:goto L6360fe;
case 6512911u:goto L63610f;
case 6512930u:goto L636122;
case 6512955u:goto L63613b;
case 6512957u:goto L63613d;
case 6512992u:goto L636160;
case 6513001u:goto L636169;
case 6513014u:goto L636176;
case 6513056u:goto L6361a0;
case 6513065u:goto L6361a9;
case 6513078u:goto L6361b6;
case 6513111u:goto L6361d7;
case 6513122u:goto L6361e2;
case 6513132u:goto L6361ec;
case 6513135u:goto L6361ef;
case 6513157u:goto L636205;
case 6513167u:goto L63620f;
case 6513170u:goto L636212;
case 6513174u:goto L636216;
default:goto out_flags;}
L6360c0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6512832u);r4=p;}
{u32 x=7179883u,p=r4-4;ST(u32,4,p,x,6512834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6512839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6512845u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6512849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6512850u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6512851u);r4=p;}
r0=LD(u32,4,(7721152u),6512852u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6512859u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6512864u);
r7=r1;
r0=LD(u32,4,(100u+r4),6512872u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6512878u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636216;
L6360f7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6512887u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6512894u,6512889u);r4=p;pc=t;goto out;}
L6360fe:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6512899u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6512905u);
if(zf)goto L63613b;
L63610f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6512915u);
ST(u32,4,(20u+r4),r6,6512921u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6512930u,6512925u);r4=p;pc=t;goto out;}
L636122:steps+=7;
r0=LD(u32,4,(104u+r4),6512930u);
r1=LD(u32,4,(108u+r4),6512934u);
ST(u32,4,(0u+r6),7416112u,6512938u);
ST(u32,4,(8u+r6),r0,6512944u);
ST(u32,4,(12u+r6),r1,6512947u);
ST(u32,4,(16u+r6),r3,6512950u);
goto L63613d;
L63613b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63613d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6512957u);
r0=r7;
ST(u32,4,(80u+r4),15u,6512967u);
ST(u32,4,(76u+r4),r3,6512975u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6512979u);
r2=(1u+r0);
r3=(0u+r3);
L636160:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6512992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6512992u;goto out_flags;}goto L636160;}
L636169:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6513004u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6513014u,6513009u);r4=p;pc=t;goto out;}
L636176:steps+=9;
r2=LD(u32,4,(100u+r4),6513014u);
ST(u32,4,(92u+r4),1u,6513018u);
r1=LD(u32,4,(0u+r2),6513026u);
r0=r1;
ST(u32,4,(52u+r4),15u,6513030u);
ST(u32,4,(48u+r4),r3,6513038u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6513042u);
r7=(1u+r0);
r4=(0u+r4);
L6361a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6513056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6513056u;goto out_flags;}goto L6361a0;}
L6361a9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513067u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6513068u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6513078u,6513073u);r4=p;pc=t;goto out;}
L6361b6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6513078u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6513079u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513088u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6513093u);
r2=LD(u32,4,(7893980u),6513098u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6513104u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6513105u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6513111u,6513106u);r4=p;pc=t;goto out;}
L6361d7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6513116u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6361ef;
L6361e2:steps+=3;
r0=LD(u32,4,(32u+r4),6513122u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513126u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6513132u,6513127u);r4=p;pc=t;goto out;}
L6361ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6361ef:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6513135u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6513139u);
ST(u32,4,(48u+r4),r3,6513147u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6513151u);
if(cf)goto L636212;
L636205:steps+=3;
r1=LD(u32,4,(60u+r4),6513157u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6513161u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6513167u,6513162u);r4=p;pc=t;goto out;}
L63620f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636212:steps+=1;
r0=LD(u32,4,(100u+r4),6513170u);
L636216:steps+=8;
r1=LD(u32,4,(84u+r4),6513174u);
ST(u32,4,(0u+X->fs),r1,6513178u);
{u32 x=LD(u32,4,r4,6513185u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6513186u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6513187u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6513188u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6513192u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f636230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6513200u:goto L636230;
case 6513253u:goto L636265;
case 6513260u:goto L63626c;
case 6513277u:goto L63627d;
case 6513296u:goto L636290;
case 6513321u:goto L6362a9;
case 6513323u:goto L6362ab;
case 6513360u:goto L6362d0;
case 6513369u:goto L6362d9;
case 6513386u:goto L6362ea;
case 6513424u:goto L636310;
case 6513433u:goto L636319;
case 6513446u:goto L636326;
case 6513479u:goto L636347;
case 6513490u:goto L636352;
case 6513500u:goto L63635c;
case 6513503u:goto L63635f;
case 6513525u:goto L636375;
case 6513535u:goto L63637f;
case 6513538u:goto L636382;
case 6513563u:goto L63639b;
default:goto out_flags;}
L636230:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6513200u);r4=p;}
{u32 x=7179819u,p=r4-4;ST(u32,4,p,x,6513202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6513207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513213u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6513217u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6513218u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6513219u);r4=p;}
r0=LD(u32,4,(7721152u),6513220u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513227u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6513232u);
r7=LD(u32,4,(100u+r4),6513238u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6513244u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63639b;
L636265:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6513253u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6513260u,6513255u);r4=p;pc=t;goto out;}
L63626c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6513265u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6513271u);
if(zf)goto L6362a9;
L63627d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6513281u);
ST(u32,4,(20u+r4),r6,6513287u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6513296u,6513291u);r4=p;pc=t;goto out;}
L636290:steps+=7;
r0=LD(u32,4,(104u+r4),6513296u);
r1=LD(u32,4,(108u+r4),6513300u);
ST(u32,4,(0u+r6),7416124u,6513304u);
ST(u32,4,(8u+r6),r0,6513310u);
ST(u32,4,(12u+r6),r1,6513313u);
ST(u32,4,(16u+r6),r3,6513316u);
goto L6362ab;
L6362a9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6362ab:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6513323u);
r0=7303748u;
ST(u32,4,(80u+r4),15u,6513336u);
ST(u32,4,(76u+r4),r3,6513344u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6513348u);
r2=(1u+r0);
goto L6362d0;
L6362d0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6513360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6513360u;goto out_flags;}goto L6362d0;}
L6362d9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513371u);r4=p;}
{u32 x=7303748u,p=r4-4;ST(u32,4,p,x,6513372u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6513386u,6513381u);r4=p;pc=t;goto out;}
L6362ea:steps+=8;
ST(u32,4,(92u+r4),1u,6513386u);
r1=LD(u32,4,(0u+r7),6513394u);
r0=r1;
ST(u32,4,(52u+r4),15u,6513398u);
ST(u32,4,(48u+r4),r3,6513406u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6513410u);
r7=(1u+r0);
r4=(0u+r4);
L636310:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6513424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6513424u;goto out_flags;}goto L636310;}
L636319:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513435u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6513436u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6513446u,6513441u);r4=p;pc=t;goto out;}
L636326:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6513446u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6513447u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6513456u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6513461u);
r1=LD(u32,4,(7893980u),6513466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513472u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6513473u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6513479u,6513474u);r4=p;pc=t;goto out;}
L636347:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6513484u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63635f;
L636352:steps+=3;
r2=LD(u32,4,(32u+r4),6513490u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6513494u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6513500u,6513495u);r4=p;pc=t;goto out;}
L63635c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63635f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6513503u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6513507u);
ST(u32,4,(48u+r4),r3,6513515u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6513519u);
if(cf)goto L636382;
L636375:steps+=3;
r0=LD(u32,4,(60u+r4),6513525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513529u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6513535u,6513530u);r4=p;pc=t;goto out;}
L63637f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636382:steps+=9;
r0=LD(u32,4,(100u+r4),6513538u);
r1=LD(u32,4,(84u+r4),6513542u);
ST(u32,4,(0u+X->fs),r1,6513546u);
{u32 x=LD(u32,4,r4,6513553u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6513554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6513555u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6513556u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6513560u);r4+=16;goto out;}
L63639b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6513565u);
ST(u32,4,(0u+X->fs),r1,6513569u);
{u32 x=LD(u32,4,r4,6513576u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6513577u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6513578u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6513579u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6513583u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6363c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6513600u:goto L6363c0;
case 6513655u:goto L6363f7;
case 6513662u:goto L6363fe;
case 6513679u:goto L63640f;
case 6513698u:goto L636422;
case 6513716u:goto L636434;
case 6513718u:goto L636436;
case 6513750u:goto L636456;
case 6513759u:goto L63645f;
case 6513776u:goto L636470;
case 6513809u:goto L636491;
case 6513818u:goto L63649a;
case 6513831u:goto L6364a7;
case 6513864u:goto L6364c8;
case 6513875u:goto L6364d3;
case 6513885u:goto L6364dd;
case 6513888u:goto L6364e0;
case 6513910u:goto L6364f6;
case 6513920u:goto L636500;
case 6513923u:goto L636503;
case 6513948u:goto L63651c;
default:goto out_flags;}
L6363c0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6513600u);r4=p;}
{u32 x=7179755u,p=r4-4;ST(u32,4,p,x,6513602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6513607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513613u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6513617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6513618u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6513619u);r4=p;}
r0=LD(u32,4,(7721152u),6513620u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513627u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6513632u);
r7=LD(u32,4,(100u+r4),6513638u);
r0=LD(u32,4,(0u+r7),6513642u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6513646u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63651c;
L6363f7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6513655u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6513662u,6513657u);r4=p;pc=t;goto out;}
L6363fe:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6513667u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6513673u);
if(zf)goto L636434;
L63640f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6513683u);
ST(u32,4,(20u+r4),r6,6513689u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6513698u,6513693u);r4=p;pc=t;goto out;}
L636422:steps+=4;
ST(u32,4,(0u+r6),7305684u,6513698u);
ST(u32,4,(4u+r6),4250176u,6513704u);
ST(u32,4,(8u+r6),r3,6513711u);
goto L636436;
L636434:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L636436:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6513718u);
r0=7303688u;
ST(u32,4,(80u+r4),15u,6513731u);
ST(u32,4,(76u+r4),r3,6513739u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6513743u);
r2=(1u+r0);
L636456:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6513750u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6513750u;goto out_flags;}goto L636456;}
L63645f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513761u);r4=p;}
{u32 x=7303688u,p=r4-4;ST(u32,4,p,x,6513762u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6513776u,6513771u);r4=p;pc=t;goto out;}
L636470:steps+=8;
ST(u32,4,(92u+r4),1u,6513776u);
r1=LD(u32,4,(0u+r7),6513784u);
r1=LD(u32,4,(0u+r1),6513786u);
r0=r1;
ST(u32,4,(52u+r4),15u,6513790u);
ST(u32,4,(48u+r4),r3,6513798u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6513802u);
r7=(1u+r0);
L636491:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6513809u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6513809u;goto out_flags;}goto L636491;}
L63649a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513820u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6513821u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6513831u,6513826u);r4=p;pc=t;goto out;}
L6364a7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6513831u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6513832u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6513841u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6513846u);
r1=LD(u32,4,(7893980u),6513851u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513857u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6513858u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6513864u,6513859u);r4=p;pc=t;goto out;}
L6364c8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6513869u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6364e0;
L6364d3:steps+=3;
r2=LD(u32,4,(32u+r4),6513875u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6513879u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6513885u,6513880u);r4=p;pc=t;goto out;}
L6364dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6364e0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6513888u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6513892u);
ST(u32,4,(48u+r4),r3,6513900u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6513904u);
if(cf)goto L636503;
L6364f6:steps+=3;
r0=LD(u32,4,(60u+r4),6513910u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513914u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6513920u,6513915u);r4=p;pc=t;goto out;}
L636500:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636503:steps+=9;
r0=LD(u32,4,(100u+r4),6513923u);
r1=LD(u32,4,(84u+r4),6513927u);
ST(u32,4,(0u+X->fs),r1,6513931u);
{u32 x=LD(u32,4,r4,6513938u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6513939u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6513940u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6513941u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6513945u);r4+=8;goto out;}
L63651c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6513950u);
ST(u32,4,(0u+X->fs),r1,6513954u);
{u32 x=LD(u32,4,r4,6513961u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6513962u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6513963u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6513964u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6513968u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f636540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6513984u:goto L636540;
case 6513988u:goto L636544;
case 6514035u:goto L636573;
case 6514039u:goto L636577;
case 6514046u:goto L63657e;
case 6514052u:goto L636584;
case 6514054u:goto L636586;
case 6514063u:goto L63658f;
case 6514082u:goto L6365a2;
case 6514090u:goto L6365aa;
case 6514100u:goto L6365b4;
case 6514102u:goto L6365b6;
case 6514134u:goto L6365d6;
case 6514143u:goto L6365df;
case 6514160u:goto L6365f0;
case 6514193u:goto L636611;
case 6514202u:goto L63661a;
case 6514215u:goto L636627;
case 6514248u:goto L636648;
case 6514259u:goto L636653;
case 6514269u:goto L63665d;
case 6514272u:goto L636660;
case 6514294u:goto L636676;
case 6514304u:goto L636680;
case 6514307u:goto L636683;
case 6514332u:goto L63669c;
default:goto out_flags;}
L636540:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6513984u);r4=p;}
{u32 x=7179691u,p=r4-4;ST(u32,4,p,x,6513986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6513991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513997u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6514001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6514002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6514003u);r4=p;}
r0=LD(u32,4,(7721152u),6514004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514011u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6514016u);
r7=LD(u32,4,(100u+r4),6514022u);
r0=LD(u32,4,(0u+r7),6514026u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6514030u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63669c;
goto L636577;
L636544:steps+=17;
r5=(0u+r5);
r0=LD(u32,4,(0u+X->fs),6513991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6513997u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6514001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6514002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6514003u);r4=p;}
r0=LD(u32,4,(7721152u),6514004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514011u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6514016u);
r7=LD(u32,4,(100u+r4),6514022u);
r0=LD(u32,4,(0u+r7),6514026u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6514030u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63669c;
goto L636577;
L636573:steps+=5;
{u32 x=r0,y=(1778384897u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(232u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(2213579520u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
X->fpc=6514049u;X->fault=2;goto fault;
L636577:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6514039u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6514046u,6514041u);r4=p;pc=t;goto out;}
L63657e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6514051u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6514057u);
if(zf)goto L6365b4;
goto L63658f;
L636584:steps+=1;
if(zf)goto L6365aa;
L636586:steps+=3;
{u32 x=LD(u8,1,(0u+r3),6514054u),y=(((r3>>8)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3),z,6514054u);}
ST(u32,4,(92u+r4),r3,6514056u);
if(zf)goto L6365b4;
L63658f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6514067u);
ST(u32,4,(20u+r4),r6,6514073u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6514082u,6514077u);r4=p;pc=t;goto out;}
L6365a2:steps+=4;
ST(u32,4,(0u+r6),7305696u,6514082u);
ST(u32,4,(4u+r6),4250144u,6514088u);
ST(u32,4,(8u+r6),r3,6514095u);
goto L6365b6;
L6365aa:steps+=4;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6514092u;if(X->exec(X->cpu,36,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6514092u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r6),r3,6514095u);
goto L6365b6;
L6365b4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6365b6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6514102u);
r0=7303700u;
ST(u32,4,(80u+r4),15u,6514115u);
ST(u32,4,(76u+r4),r3,6514123u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6514127u);
r2=(1u+r0);
L6365d6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6514134u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6514134u;goto out_flags;}goto L6365d6;}
L6365df:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514145u);r4=p;}
{u32 x=7303700u,p=r4-4;ST(u32,4,p,x,6514146u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6514160u,6514155u);r4=p;pc=t;goto out;}
L6365f0:steps+=8;
ST(u32,4,(92u+r4),1u,6514160u);
r1=LD(u32,4,(0u+r7),6514168u);
r1=LD(u32,4,(0u+r1),6514170u);
r0=r1;
ST(u32,4,(52u+r4),15u,6514174u);
ST(u32,4,(48u+r4),r3,6514182u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6514186u);
r7=(1u+r0);
L636611:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6514193u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6514193u;goto out_flags;}goto L636611;}
L63661a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514204u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6514205u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6514215u,6514210u);r4=p;pc=t;goto out;}
L636627:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6514215u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6514216u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6514225u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6514230u);
r1=LD(u32,4,(7893980u),6514235u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514241u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6514242u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6514248u,6514243u);r4=p;pc=t;goto out;}
L636648:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6514253u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L636660;
L636653:steps+=3;
r2=LD(u32,4,(32u+r4),6514259u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6514263u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6514269u,6514264u);r4=p;pc=t;goto out;}
L63665d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636660:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6514272u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6514276u);
ST(u32,4,(48u+r4),r3,6514284u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6514288u);
if(cf)goto L636683;
L636676:steps+=3;
r0=LD(u32,4,(60u+r4),6514294u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514298u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6514304u,6514299u);r4=p;pc=t;goto out;}
L636680:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636683:steps+=9;
r0=LD(u32,4,(100u+r4),6514307u);
r1=LD(u32,4,(84u+r4),6514311u);
ST(u32,4,(0u+X->fs),r1,6514315u);
{u32 x=LD(u32,4,r4,6514322u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6514323u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6514324u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6514325u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6514329u);r4+=8;goto out;}
L63669c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6514334u);
ST(u32,4,(0u+X->fs),r1,6514338u);
{u32 x=LD(u32,4,r4,6514345u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6514346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6514347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6514348u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6514352u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6366c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6514368u:goto L6366c0;
case 6514423u:goto L6366f7;
case 6514430u:goto L6366fe;
case 6514447u:goto L63670f;
case 6514466u:goto L636722;
case 6514484u:goto L636734;
case 6514486u:goto L636736;
case 6514518u:goto L636756;
case 6514527u:goto L63675f;
case 6514544u:goto L636770;
case 6514577u:goto L636791;
case 6514586u:goto L63679a;
case 6514599u:goto L6367a7;
case 6514632u:goto L6367c8;
case 6514643u:goto L6367d3;
case 6514653u:goto L6367dd;
case 6514656u:goto L6367e0;
case 6514678u:goto L6367f6;
case 6514688u:goto L636800;
case 6514691u:goto L636803;
case 6514716u:goto L63681c;
default:goto out_flags;}
L6366c0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6514368u);r4=p;}
{u32 x=7179627u,p=r4-4;ST(u32,4,p,x,6514370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6514375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514381u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6514385u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6514386u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6514387u);r4=p;}
r0=LD(u32,4,(7721152u),6514388u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514395u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6514400u);
r7=LD(u32,4,(100u+r4),6514406u);
r0=LD(u32,4,(0u+r7),6514410u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6514414u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63681c;
L6366f7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6514423u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6514430u,6514425u);r4=p;pc=t;goto out;}
L6366fe:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6514435u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6514441u);
if(zf)goto L636734;
L63670f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6514451u);
ST(u32,4,(20u+r4),r6,6514457u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6514466u,6514461u);r4=p;pc=t;goto out;}
L636722:steps+=4;
ST(u32,4,(0u+r6),7305708u,6514466u);
ST(u32,4,(4u+r6),4250320u,6514472u);
ST(u32,4,(8u+r6),r3,6514479u);
goto L636736;
L636734:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L636736:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6514486u);
r0=7303708u;
ST(u32,4,(80u+r4),15u,6514499u);
ST(u32,4,(76u+r4),r3,6514507u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6514511u);
r2=(1u+r0);
L636756:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6514518u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6514518u;goto out_flags;}goto L636756;}
L63675f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514529u);r4=p;}
{u32 x=7303708u,p=r4-4;ST(u32,4,p,x,6514530u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6514544u,6514539u);r4=p;pc=t;goto out;}
L636770:steps+=8;
ST(u32,4,(92u+r4),1u,6514544u);
r1=LD(u32,4,(0u+r7),6514552u);
r1=LD(u32,4,(0u+r1),6514554u);
r0=r1;
ST(u32,4,(52u+r4),15u,6514558u);
ST(u32,4,(48u+r4),r3,6514566u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6514570u);
r7=(1u+r0);
L636791:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6514577u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6514577u;goto out_flags;}goto L636791;}
L63679a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514588u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6514589u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6514599u,6514594u);r4=p;pc=t;goto out;}
L6367a7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6514599u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6514600u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6514609u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6514614u);
r1=LD(u32,4,(7893980u),6514619u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514625u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6514626u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6514632u,6514627u);r4=p;pc=t;goto out;}
L6367c8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6514637u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6367e0;
L6367d3:steps+=3;
r2=LD(u32,4,(32u+r4),6514643u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6514647u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6514653u,6514648u);r4=p;pc=t;goto out;}
L6367dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6367e0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6514656u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6514660u);
ST(u32,4,(48u+r4),r3,6514668u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6514672u);
if(cf)goto L636803;
L6367f6:steps+=3;
r0=LD(u32,4,(60u+r4),6514678u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514682u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6514688u,6514683u);r4=p;pc=t;goto out;}
L636800:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636803:steps+=9;
r0=LD(u32,4,(100u+r4),6514691u);
r1=LD(u32,4,(84u+r4),6514695u);
ST(u32,4,(0u+X->fs),r1,6514699u);
{u32 x=LD(u32,4,r4,6514706u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6514707u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6514708u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6514709u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6514713u);r4+=8;goto out;}
L63681c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6514718u);
ST(u32,4,(0u+X->fs),r1,6514722u);
{u32 x=LD(u32,4,r4,6514729u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6514730u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6514731u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6514732u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6514736u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f636840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6514752u:goto L636840;
case 6514807u:goto L636877;
case 6514814u:goto L63687e;
case 6514831u:goto L63688f;
case 6514850u:goto L6368a2;
case 6514868u:goto L6368b4;
case 6514870u:goto L6368b6;
case 6514902u:goto L6368d6;
case 6514911u:goto L6368df;
case 6514928u:goto L6368f0;
case 6514961u:goto L636911;
case 6514970u:goto L63691a;
case 6514983u:goto L636927;
case 6515016u:goto L636948;
case 6515027u:goto L636953;
case 6515037u:goto L63695d;
case 6515040u:goto L636960;
case 6515058u:goto L636972;
case 6515059u:goto L636973;
case 6515062u:goto L636976;
case 6515072u:goto L636980;
case 6515075u:goto L636983;
case 6515100u:goto L63699c;
default:goto out_flags;}
L636840:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6514752u);r4=p;}
{u32 x=7179563u,p=r4-4;ST(u32,4,p,x,6514754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6514759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514765u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6514769u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6514770u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6514771u);r4=p;}
r0=LD(u32,4,(7721152u),6514772u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514779u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6514784u);
r7=LD(u32,4,(100u+r4),6514790u);
r0=LD(u32,4,(0u+r7),6514794u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6514798u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63699c;
L636877:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6514807u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6514814u,6514809u);r4=p;pc=t;goto out;}
L63687e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6514819u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6514825u);
if(zf)goto L6368b4;
L63688f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6514835u);
ST(u32,4,(20u+r4),r6,6514841u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6514850u,6514845u);r4=p;pc=t;goto out;}
L6368a2:steps+=4;
ST(u32,4,(0u+r6),7305720u,6514850u);
ST(u32,4,(4u+r6),5265408u,6514856u);
ST(u32,4,(8u+r6),r3,6514863u);
goto L6368b6;
L6368b4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6368b6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6514870u);
r0=7303720u;
ST(u32,4,(80u+r4),15u,6514883u);
ST(u32,4,(76u+r4),r3,6514891u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6514895u);
r2=(1u+r0);
L6368d6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6514902u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6514902u;goto out_flags;}goto L6368d6;}
L6368df:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514913u);r4=p;}
{u32 x=7303720u,p=r4-4;ST(u32,4,p,x,6514914u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6514928u,6514923u);r4=p;pc=t;goto out;}
L6368f0:steps+=8;
ST(u32,4,(92u+r4),1u,6514928u);
r1=LD(u32,4,(0u+r7),6514936u);
r1=LD(u32,4,(0u+r1),6514938u);
r0=r1;
ST(u32,4,(52u+r4),15u,6514942u);
ST(u32,4,(48u+r4),r3,6514950u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6514954u);
r7=(1u+r0);
L636911:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6514961u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6514961u;goto out_flags;}goto L636911;}
L63691a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6514972u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6514973u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6514983u,6514978u);r4=p;pc=t;goto out;}
L636927:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6514983u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6514984u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6514993u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6514998u);
r1=LD(u32,4,(7893980u),6515003u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515009u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6515010u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6515016u,6515011u);r4=p;pc=t;goto out;}
L636948:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6515021u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L636960;
L636953:steps+=3;
r2=LD(u32,4,(32u+r4),6515027u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6515031u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6515037u,6515032u);r4=p;pc=t;goto out;}
L63695d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636960:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6515040u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6515044u);
ST(u32,4,(48u+r4),r3,6515052u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6515056u);
if(cf)goto L636983;
goto L636976;
L636972:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(cf)goto L636983;
goto L636976;
L636973:steps+=1;
{u32 x=LD(u8,1,(13u+r2),6515059u),y=(((r2>>8)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(13u+r2),z,6515059u);}
L636976:steps+=3;
r0=LD(u32,4,(60u+r4),6515062u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515066u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6515072u,6515067u);r4=p;pc=t;goto out;}
L636980:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636983:steps+=9;
r0=LD(u32,4,(100u+r4),6515075u);
r1=LD(u32,4,(84u+r4),6515079u);
ST(u32,4,(0u+X->fs),r1,6515083u);
{u32 x=LD(u32,4,r4,6515090u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6515091u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6515092u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6515093u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6515097u);r4+=8;goto out;}
L63699c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6515102u);
ST(u32,4,(0u+X->fs),r1,6515106u);
{u32 x=LD(u32,4,r4,6515113u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6515114u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6515115u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6515116u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6515120u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6369c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6515136u:goto L6369c0;
case 6515191u:goto L6369f7;
case 6515198u:goto L6369fe;
case 6515215u:goto L636a0f;
case 6515234u:goto L636a22;
case 6515259u:goto L636a3b;
case 6515261u:goto L636a3d;
case 6515296u:goto L636a60;
case 6515305u:goto L636a69;
case 6515318u:goto L636a76;
case 6515360u:goto L636aa0;
case 6515369u:goto L636aa9;
case 6515382u:goto L636ab6;
case 6515415u:goto L636ad7;
case 6515426u:goto L636ae2;
case 6515436u:goto L636aec;
case 6515439u:goto L636aef;
case 6515461u:goto L636b05;
case 6515471u:goto L636b0f;
case 6515474u:goto L636b12;
case 6515478u:goto L636b16;
default:goto out_flags;}
L6369c0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6515136u);r4=p;}
{u32 x=7179499u,p=r4-4;ST(u32,4,p,x,6515138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6515143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515149u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6515153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6515154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6515155u);r4=p;}
r0=LD(u32,4,(7721152u),6515156u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515163u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6515168u);
r7=r1;
r0=LD(u32,4,(100u+r4),6515176u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6515182u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636b16;
L6369f7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6515191u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6515198u,6515193u);r4=p;pc=t;goto out;}
L6369fe:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6515203u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6515209u);
if(zf)goto L636a3b;
L636a0f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6515219u);
ST(u32,4,(20u+r4),r6,6515225u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6515234u,6515229u);r4=p;pc=t;goto out;}
L636a22:steps+=7;
r0=LD(u32,4,(104u+r4),6515234u);
r1=LD(u32,4,(108u+r4),6515238u);
ST(u32,4,(0u+r6),7416136u,6515242u);
ST(u32,4,(8u+r6),r0,6515248u);
ST(u32,4,(12u+r6),r1,6515251u);
ST(u32,4,(16u+r6),r3,6515254u);
goto L636a3d;
L636a3b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L636a3d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6515261u);
r0=r7;
ST(u32,4,(80u+r4),15u,6515271u);
ST(u32,4,(76u+r4),r3,6515279u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6515283u);
r2=(1u+r0);
r3=(0u+r3);
L636a60:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6515296u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6515296u;goto out_flags;}goto L636a60;}
L636a69:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515307u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6515308u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6515318u,6515313u);r4=p;pc=t;goto out;}
L636a76:steps+=9;
r2=LD(u32,4,(100u+r4),6515318u);
ST(u32,4,(92u+r4),1u,6515322u);
r1=LD(u32,4,(0u+r2),6515330u);
r0=r1;
ST(u32,4,(52u+r4),15u,6515334u);
ST(u32,4,(48u+r4),r3,6515342u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6515346u);
r7=(1u+r0);
r4=(0u+r4);
L636aa0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6515360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6515360u;goto out_flags;}goto L636aa0;}
L636aa9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6515372u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6515382u,6515377u);r4=p;pc=t;goto out;}
L636ab6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6515382u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6515383u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515392u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6515397u);
r2=LD(u32,4,(7893980u),6515402u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6515408u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6515409u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6515415u,6515410u);r4=p;pc=t;goto out;}
L636ad7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6515420u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L636aef;
L636ae2:steps+=3;
r0=LD(u32,4,(32u+r4),6515426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515430u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6515436u,6515431u);r4=p;pc=t;goto out;}
L636aec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636aef:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6515439u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6515443u);
ST(u32,4,(48u+r4),r3,6515451u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6515455u);
if(cf)goto L636b12;
L636b05:steps+=3;
r1=LD(u32,4,(60u+r4),6515461u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6515465u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6515471u,6515466u);r4=p;pc=t;goto out;}
L636b0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636b12:steps+=1;
r0=LD(u32,4,(100u+r4),6515474u);
L636b16:steps+=8;
r1=LD(u32,4,(84u+r4),6515478u);
ST(u32,4,(0u+X->fs),r1,6515482u);
{u32 x=LD(u32,4,r4,6515489u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6515490u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6515491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6515492u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6515496u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f636b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6515504u:goto L636b30;
case 6515559u:goto L636b67;
case 6515566u:goto L636b6e;
case 6515583u:goto L636b7f;
case 6515602u:goto L636b92;
case 6515627u:goto L636bab;
case 6515629u:goto L636bad;
case 6515664u:goto L636bd0;
case 6515673u:goto L636bd9;
case 6515686u:goto L636be6;
case 6515728u:goto L636c10;
case 6515737u:goto L636c19;
case 6515750u:goto L636c26;
case 6515783u:goto L636c47;
case 6515794u:goto L636c52;
case 6515804u:goto L636c5c;
case 6515807u:goto L636c5f;
case 6515829u:goto L636c75;
case 6515839u:goto L636c7f;
case 6515842u:goto L636c82;
case 6515846u:goto L636c86;
default:goto out_flags;}
L636b30:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6515504u);r4=p;}
{u32 x=7179435u,p=r4-4;ST(u32,4,p,x,6515506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6515511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515517u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6515521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6515522u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6515523u);r4=p;}
r0=LD(u32,4,(7721152u),6515524u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515531u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6515536u);
r7=r1;
r0=LD(u32,4,(100u+r4),6515544u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6515550u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636c86;
L636b67:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6515559u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6515566u,6515561u);r4=p;pc=t;goto out;}
L636b6e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6515571u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6515577u);
if(zf)goto L636bab;
L636b7f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6515587u);
ST(u32,4,(20u+r4),r6,6515593u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6515602u,6515597u);r4=p;pc=t;goto out;}
L636b92:steps+=7;
r0=LD(u32,4,(104u+r4),6515602u);
r1=LD(u32,4,(108u+r4),6515606u);
ST(u32,4,(0u+r6),7416148u,6515610u);
ST(u32,4,(8u+r6),r0,6515616u);
ST(u32,4,(12u+r6),r1,6515619u);
ST(u32,4,(16u+r6),r3,6515622u);
goto L636bad;
L636bab:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L636bad:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6515629u);
r0=r7;
ST(u32,4,(80u+r4),15u,6515639u);
ST(u32,4,(76u+r4),r3,6515647u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6515651u);
r2=(1u+r0);
r3=(0u+r3);
L636bd0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6515664u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6515664u;goto out_flags;}goto L636bd0;}
L636bd9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6515676u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6515686u,6515681u);r4=p;pc=t;goto out;}
L636be6:steps+=9;
r2=LD(u32,4,(100u+r4),6515686u);
ST(u32,4,(92u+r4),1u,6515690u);
r1=LD(u32,4,(0u+r2),6515698u);
r0=r1;
ST(u32,4,(52u+r4),15u,6515702u);
ST(u32,4,(48u+r4),r3,6515710u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6515714u);
r7=(1u+r0);
r4=(0u+r4);
L636c10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6515728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6515728u;goto out_flags;}goto L636c10;}
L636c19:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6515740u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6515750u,6515745u);r4=p;pc=t;goto out;}
L636c26:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6515750u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6515751u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515760u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6515765u);
r2=LD(u32,4,(7893980u),6515770u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6515776u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6515777u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6515783u,6515778u);r4=p;pc=t;goto out;}
L636c47:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6515788u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L636c5f;
L636c52:steps+=3;
r0=LD(u32,4,(32u+r4),6515794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515798u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6515804u,6515799u);r4=p;pc=t;goto out;}
L636c5c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636c5f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6515807u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6515811u);
ST(u32,4,(48u+r4),r3,6515819u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6515823u);
if(cf)goto L636c82;
L636c75:steps+=3;
r1=LD(u32,4,(60u+r4),6515829u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6515833u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6515839u,6515834u);r4=p;pc=t;goto out;}
L636c7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636c82:steps+=1;
r0=LD(u32,4,(100u+r4),6515842u);
L636c86:steps+=8;
r1=LD(u32,4,(84u+r4),6515846u);
ST(u32,4,(0u+X->fs),r1,6515850u);
{u32 x=LD(u32,4,r4,6515857u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6515858u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6515859u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6515860u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6515864u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f636ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6515872u:goto L636ca0;
case 6515927u:goto L636cd7;
case 6515934u:goto L636cde;
case 6515951u:goto L636cef;
case 6515970u:goto L636d02;
case 6515995u:goto L636d1b;
case 6515997u:goto L636d1d;
case 6516032u:goto L636d40;
case 6516041u:goto L636d49;
case 6516054u:goto L636d56;
case 6516096u:goto L636d80;
case 6516105u:goto L636d89;
case 6516118u:goto L636d96;
case 6516151u:goto L636db7;
case 6516162u:goto L636dc2;
case 6516172u:goto L636dcc;
case 6516175u:goto L636dcf;
case 6516197u:goto L636de5;
case 6516207u:goto L636def;
case 6516210u:goto L636df2;
case 6516214u:goto L636df6;
default:goto out_flags;}
L636ca0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6515872u);r4=p;}
{u32 x=7179371u,p=r4-4;ST(u32,4,p,x,6515874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6515879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515885u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6515889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6515890u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6515891u);r4=p;}
r0=LD(u32,4,(7721152u),6515892u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6515899u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6515904u);
r7=r1;
r0=LD(u32,4,(100u+r4),6515912u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6515918u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636df6;
L636cd7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6515927u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6515934u,6515929u);r4=p;pc=t;goto out;}
L636cde:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6515939u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6515945u);
if(zf)goto L636d1b;
L636cef:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6515955u);
ST(u32,4,(20u+r4),r6,6515961u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6515970u,6515965u);r4=p;pc=t;goto out;}
L636d02:steps+=7;
r0=LD(u32,4,(104u+r4),6515970u);
r1=LD(u32,4,(108u+r4),6515974u);
ST(u32,4,(0u+r6),7416160u,6515978u);
ST(u32,4,(8u+r6),r0,6515984u);
ST(u32,4,(12u+r6),r1,6515987u);
ST(u32,4,(16u+r6),r3,6515990u);
goto L636d1d;
L636d1b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L636d1d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6515997u);
r0=r7;
ST(u32,4,(80u+r4),15u,6516007u);
ST(u32,4,(76u+r4),r3,6516015u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6516019u);
r2=(1u+r0);
r3=(0u+r3);
L636d40:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6516032u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6516032u;goto out_flags;}goto L636d40;}
L636d49:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6516044u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6516054u,6516049u);r4=p;pc=t;goto out;}
L636d56:steps+=9;
r2=LD(u32,4,(100u+r4),6516054u);
ST(u32,4,(92u+r4),1u,6516058u);
r1=LD(u32,4,(0u+r2),6516066u);
r0=r1;
ST(u32,4,(52u+r4),15u,6516070u);
ST(u32,4,(48u+r4),r3,6516078u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6516082u);
r7=(1u+r0);
r4=(0u+r4);
L636d80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6516096u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6516096u;goto out_flags;}goto L636d80;}
L636d89:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516107u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6516108u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6516118u,6516113u);r4=p;pc=t;goto out;}
L636d96:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6516118u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6516119u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516128u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6516133u);
r2=LD(u32,4,(7893980u),6516138u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6516144u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6516145u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6516151u,6516146u);r4=p;pc=t;goto out;}
L636db7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6516156u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L636dcf;
L636dc2:steps+=3;
r0=LD(u32,4,(32u+r4),6516162u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516166u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6516172u,6516167u);r4=p;pc=t;goto out;}
L636dcc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636dcf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6516175u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6516179u);
ST(u32,4,(48u+r4),r3,6516187u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6516191u);
if(cf)goto L636df2;
L636de5:steps+=3;
r1=LD(u32,4,(60u+r4),6516197u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6516201u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6516207u,6516202u);r4=p;pc=t;goto out;}
L636def:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636df2:steps+=1;
r0=LD(u32,4,(100u+r4),6516210u);
L636df6:steps+=8;
r1=LD(u32,4,(84u+r4),6516214u);
ST(u32,4,(0u+X->fs),r1,6516218u);
{u32 x=LD(u32,4,r4,6516225u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6516226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6516227u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6516228u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6516232u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f636e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6516240u:goto L636e10;
case 6516295u:goto L636e47;
case 6516302u:goto L636e4e;
case 6516319u:goto L636e5f;
case 6516338u:goto L636e72;
case 6516345u:goto L636e79;
case 6516346u:goto L636e7a;
case 6516363u:goto L636e8b;
case 6516365u:goto L636e8d;
case 6516400u:goto L636eb0;
case 6516409u:goto L636eb9;
case 6516422u:goto L636ec6;
case 6516464u:goto L636ef0;
case 6516473u:goto L636ef9;
case 6516486u:goto L636f06;
case 6516519u:goto L636f27;
case 6516530u:goto L636f32;
case 6516540u:goto L636f3c;
case 6516543u:goto L636f3f;
case 6516565u:goto L636f55;
case 6516575u:goto L636f5f;
case 6516578u:goto L636f62;
case 6516582u:goto L636f66;
case 6516588u:goto L636f6c;
default:goto out_flags;}
L636e10:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6516240u);r4=p;}
{u32 x=7179307u,p=r4-4;ST(u32,4,p,x,6516242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6516247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516253u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6516257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6516258u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6516259u);r4=p;}
r0=LD(u32,4,(7721152u),6516260u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516267u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6516272u);
r7=r1;
r0=LD(u32,4,(100u+r4),6516280u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6516286u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L636f66;
L636e47:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6516295u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6516302u,6516297u);r4=p;pc=t;goto out;}
L636e4e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6516307u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6516313u);
if(zf)goto L636e8b;
L636e5f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6516323u);
ST(u32,4,(20u+r4),r6,6516329u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6516338u,6516333u);r4=p;pc=t;goto out;}
L636e72:steps+=2;
r0=LD(u32,4,(104u+r4),6516338u);
r1=LD(u32,4,(108u+r4),6516342u);
goto L636e7a;
L636e79:steps+=1;
X->fpc=6516345u;X->fault=2;goto fault;
L636e7a:steps+=5;
ST(u32,4,(0u+r6),7416172u,6516346u);
ST(u32,4,(8u+r6),r0,6516352u);
ST(u32,4,(12u+r6),r1,6516355u);
ST(u32,4,(16u+r6),r3,6516358u);
goto L636e8d;
L636e8b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L636e8d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6516365u);
r0=r7;
ST(u32,4,(80u+r4),15u,6516375u);
ST(u32,4,(76u+r4),r3,6516383u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6516387u);
r2=(1u+r0);
r3=(0u+r3);
L636eb0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6516400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6516400u;goto out_flags;}goto L636eb0;}
L636eb9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516411u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6516412u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6516422u,6516417u);r4=p;pc=t;goto out;}
L636ec6:steps+=9;
r2=LD(u32,4,(100u+r4),6516422u);
ST(u32,4,(92u+r4),1u,6516426u);
r1=LD(u32,4,(0u+r2),6516434u);
r0=r1;
ST(u32,4,(52u+r4),15u,6516438u);
ST(u32,4,(48u+r4),r3,6516446u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6516450u);
r7=(1u+r0);
r4=(0u+r4);
L636ef0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6516464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6516464u;goto out_flags;}goto L636ef0;}
L636ef9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516475u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6516476u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6516486u,6516481u);r4=p;pc=t;goto out;}
L636f06:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6516486u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6516487u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516496u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6516501u);
r2=LD(u32,4,(7893980u),6516506u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6516512u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6516513u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6516519u,6516514u);r4=p;pc=t;goto out;}
L636f27:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6516524u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L636f3f;
L636f32:steps+=3;
r0=LD(u32,4,(32u+r4),6516530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516534u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6516540u,6516535u);r4=p;pc=t;goto out;}
L636f3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636f3f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6516543u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6516547u);
ST(u32,4,(48u+r4),r3,6516555u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6516559u);
if(cf)goto L636f62;
L636f55:steps+=3;
r1=LD(u32,4,(60u+r4),6516565u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6516569u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6516575u,6516570u);r4=p;pc=t;goto out;}
L636f5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L636f62:steps+=1;
r0=LD(u32,4,(100u+r4),6516578u);
L636f66:steps+=8;
r1=LD(u32,4,(84u+r4),6516582u);
ST(u32,4,(0u+X->fs),r1,6516586u);
{u32 x=LD(u32,4,r4,6516593u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6516594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6516595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6516596u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6516600u);r4+=16;goto out;}
L636f6c:steps+=7;
{u32 x=r0,y=(0u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6516593u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6516594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6516595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6516596u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6516600u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f636f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6516608u:goto L636f80;
case 6516663u:goto L636fb7;
case 6516670u:goto L636fbe;
case 6516687u:goto L636fcf;
case 6516706u:goto L636fe2;
case 6516731u:goto L636ffb;
case 6516733u:goto L636ffd;
case 6516768u:goto L637020;
case 6516777u:goto L637029;
case 6516790u:goto L637036;
case 6516832u:goto L637060;
case 6516841u:goto L637069;
case 6516854u:goto L637076;
case 6516887u:goto L637097;
case 6516898u:goto L6370a2;
case 6516908u:goto L6370ac;
case 6516911u:goto L6370af;
case 6516933u:goto L6370c5;
case 6516943u:goto L6370cf;
case 6516946u:goto L6370d2;
case 6516950u:goto L6370d6;
default:goto out_flags;}
L636f80:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6516608u);r4=p;}
{u32 x=7179243u,p=r4-4;ST(u32,4,p,x,6516610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6516615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516621u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6516625u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6516626u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6516627u);r4=p;}
r0=LD(u32,4,(7721152u),6516628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516635u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6516640u);
r7=r1;
r0=LD(u32,4,(100u+r4),6516648u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6516654u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6370d6;
L636fb7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6516663u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6516670u,6516665u);r4=p;pc=t;goto out;}
L636fbe:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6516675u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6516681u);
if(zf)goto L636ffb;
L636fcf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6516691u);
ST(u32,4,(20u+r4),r6,6516697u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6516706u,6516701u);r4=p;pc=t;goto out;}
L636fe2:steps+=7;
r0=LD(u32,4,(104u+r4),6516706u);
r1=LD(u32,4,(108u+r4),6516710u);
ST(u32,4,(0u+r6),7416184u,6516714u);
ST(u32,4,(8u+r6),r0,6516720u);
ST(u32,4,(12u+r6),r1,6516723u);
ST(u32,4,(16u+r6),r3,6516726u);
goto L636ffd;
L636ffb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L636ffd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6516733u);
r0=r7;
ST(u32,4,(80u+r4),15u,6516743u);
ST(u32,4,(76u+r4),r3,6516751u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6516755u);
r2=(1u+r0);
r3=(0u+r3);
L637020:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6516768u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6516768u;goto out_flags;}goto L637020;}
L637029:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516779u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6516780u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6516790u,6516785u);r4=p;pc=t;goto out;}
L637036:steps+=9;
r2=LD(u32,4,(100u+r4),6516790u);
ST(u32,4,(92u+r4),1u,6516794u);
r1=LD(u32,4,(0u+r2),6516802u);
r0=r1;
ST(u32,4,(52u+r4),15u,6516806u);
ST(u32,4,(48u+r4),r3,6516814u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6516818u);
r7=(1u+r0);
r4=(0u+r4);
L637060:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6516832u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6516832u;goto out_flags;}goto L637060;}
L637069:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516843u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6516844u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6516854u,6516849u);r4=p;pc=t;goto out;}
L637076:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6516854u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6516855u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516864u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6516869u);
r2=LD(u32,4,(7893980u),6516874u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6516880u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6516881u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6516887u,6516882u);r4=p;pc=t;goto out;}
L637097:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6516892u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6370af;
L6370a2:steps+=3;
r0=LD(u32,4,(32u+r4),6516898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516902u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6516908u,6516903u);r4=p;pc=t;goto out;}
L6370ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6370af:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6516911u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6516915u);
ST(u32,4,(48u+r4),r3,6516923u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6516927u);
if(cf)goto L6370d2;
L6370c5:steps+=3;
r1=LD(u32,4,(60u+r4),6516933u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6516937u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6516943u,6516938u);r4=p;pc=t;goto out;}
L6370cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6370d2:steps+=1;
r0=LD(u32,4,(100u+r4),6516946u);
L6370d6:steps+=8;
r1=LD(u32,4,(84u+r4),6516950u);
ST(u32,4,(0u+X->fs),r1,6516954u);
{u32 x=LD(u32,4,r4,6516961u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6516962u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6516963u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6516964u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6516968u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6370f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6516976u:goto L6370f0;
case 6517029u:goto L637125;
case 6517036u:goto L63712c;
case 6517053u:goto L63713d;
case 6517072u:goto L637150;
case 6517097u:goto L637169;
case 6517099u:goto L63716b;
case 6517136u:goto L637190;
case 6517145u:goto L637199;
case 6517162u:goto L6371aa;
case 6517200u:goto L6371d0;
case 6517209u:goto L6371d9;
case 6517222u:goto L6371e6;
case 6517255u:goto L637207;
case 6517266u:goto L637212;
case 6517276u:goto L63721c;
case 6517279u:goto L63721f;
case 6517301u:goto L637235;
case 6517311u:goto L63723f;
case 6517314u:goto L637242;
case 6517331u:goto L637253;
case 6517339u:goto L63725b;
default:goto out_flags;}
L6370f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6516976u);r4=p;}
{u32 x=7179179u,p=r4-4;ST(u32,4,p,x,6516978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6516983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6516989u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6516993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6516994u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6516995u);r4=p;}
r0=LD(u32,4,(7721152u),6516996u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6517003u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6517008u);
r7=LD(u32,4,(100u+r4),6517014u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6517020u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63725b;
L637125:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6517029u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6517036u,6517031u);r4=p;pc=t;goto out;}
L63712c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6517041u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6517047u);
if(zf)goto L637169;
L63713d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6517057u);
ST(u32,4,(20u+r4),r6,6517063u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6517072u,6517067u);r4=p;pc=t;goto out;}
L637150:steps+=7;
r0=LD(u32,4,(104u+r4),6517072u);
r1=LD(u32,4,(108u+r4),6517076u);
ST(u32,4,(0u+r6),7416196u,6517080u);
ST(u32,4,(8u+r6),r0,6517086u);
ST(u32,4,(12u+r6),r1,6517089u);
ST(u32,4,(16u+r6),r3,6517092u);
goto L63716b;
L637169:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63716b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6517099u);
r0=7303388u;
ST(u32,4,(80u+r4),15u,6517112u);
ST(u32,4,(76u+r4),r3,6517120u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6517124u);
r2=(1u+r0);
goto L637190;
L637190:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6517136u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6517136u;goto out_flags;}goto L637190;}
L637199:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6517147u);r4=p;}
{u32 x=7303388u,p=r4-4;ST(u32,4,p,x,6517148u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6517162u,6517157u);r4=p;pc=t;goto out;}
L6371aa:steps+=8;
ST(u32,4,(92u+r4),1u,6517162u);
r1=LD(u32,4,(0u+r7),6517170u);
r0=r1;
ST(u32,4,(52u+r4),15u,6517174u);
ST(u32,4,(48u+r4),r3,6517182u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6517186u);
r7=(1u+r0);
r4=(0u+r4);
L6371d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6517200u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6517200u;goto out_flags;}goto L6371d0;}
L6371d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6517211u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6517212u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6517222u,6517217u);r4=p;pc=t;goto out;}
L6371e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6517222u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6517223u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6517232u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6517237u);
r1=LD(u32,4,(7893980u),6517242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6517248u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6517249u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6517255u,6517250u);r4=p;pc=t;goto out;}
L637207:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6517260u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63721f;
L637212:steps+=3;
r2=LD(u32,4,(32u+r4),6517266u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6517270u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6517276u,6517271u);r4=p;pc=t;goto out;}
L63721c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63721f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6517279u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6517283u);
ST(u32,4,(48u+r4),r3,6517291u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6517295u);
if(cf)goto L637242;
L637235:steps+=3;
r0=LD(u32,4,(60u+r4),6517301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6517305u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6517311u,6517306u);r4=p;pc=t;goto out;}
L63723f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L637242:steps+=5;
r0=LD(u32,4,(100u+r4),6517314u);
r1=LD(u32,4,(84u+r4),6517318u);
ST(u32,4,(0u+X->fs),r1,6517322u);
{u32 x=LD(u32,4,r4,6517329u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6517330u);r4+=4;r7=x;}
L637253:steps+=4;
{u32 x=LD(u32,4,r4,6517331u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6517332u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6517336u);r4+=16;goto out;}
L63725b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6517341u);
ST(u32,4,(0u+X->fs),r1,6517345u);
{u32 x=LD(u32,4,r4,6517352u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6517353u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6517354u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6517355u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6517359u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f637280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6517376u:goto L637280;
case 6517429u:goto L6372b5;
case 6517436u:goto L6372bc;
case 6517453u:goto L6372cd;
case 6517472u:goto L6372e0;
case 6517497u:goto L6372f9;
case 6517499u:goto L6372fb;
case 6517536u:goto L637320;
case 6517545u:goto L637329;
case 6517562u:goto L63733a;
case 6517600u:goto L637360;
case 6517609u:goto L637369;
case 6517622u:goto L637376;
case 6517655u:goto L637397;
case 6517666u:goto L6373a2;
case 6517676u:goto L6373ac;
case 6517679u:goto L6373af;
case 6517701u:goto L6373c5;
case 6517711u:goto L6373cf;
case 6517714u:goto L6373d2;
case 6517739u:goto L6373eb;
default:goto out_flags;}
L637280:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6517376u);r4=p;}
{u32 x=7179115u,p=r4-4;ST(u32,4,p,x,6517378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6517383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6517389u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6517393u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6517394u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6517395u);r4=p;}
r0=LD(u32,4,(7721152u),6517396u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6517403u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6517408u);
r7=LD(u32,4,(100u+r4),6517414u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6517420u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6373eb;
L6372b5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6517429u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6517436u,6517431u);r4=p;pc=t;goto out;}
L6372bc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6517441u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6517447u);
if(zf)goto L6372f9;
L6372cd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6517457u);
ST(u32,4,(20u+r4),r6,6517463u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6517472u,6517467u);r4=p;pc=t;goto out;}
L6372e0:steps+=7;
r0=LD(u32,4,(104u+r4),6517472u);
r1=LD(u32,4,(108u+r4),6517476u);
ST(u32,4,(0u+r6),7416208u,6517480u);
ST(u32,4,(8u+r6),r0,6517486u);
ST(u32,4,(12u+r6),r1,6517489u);
ST(u32,4,(16u+r6),r3,6517492u);
goto L6372fb;
L6372f9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6372fb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6517499u);
r0=7303436u;
ST(u32,4,(80u+r4),15u,6517512u);
ST(u32,4,(76u+r4),r3,6517520u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6517524u);
r2=(1u+r0);
goto L637320;
L637320:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6517536u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6517536u;goto out_flags;}goto L637320;}
L637329:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6517547u);r4=p;}
{u32 x=7303436u,p=r4-4;ST(u32,4,p,x,6517548u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6517562u,6517557u);r4=p;pc=t;goto out;}
L63733a:steps+=8;
ST(u32,4,(92u+r4),1u,6517562u);
r1=LD(u32,4,(0u+r7),6517570u);
r0=r1;
ST(u32,4,(52u+r4),15u,6517574u);
ST(u32,4,(48u+r4),r3,6517582u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6517586u);
r7=(1u+r0);
r4=(0u+r4);
L637360:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6517600u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6517600u;goto out_flags;}goto L637360;}
L637369:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6517611u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6517612u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6517622u,6517617u);r4=p;pc=t;goto out;}
L637376:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6517622u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6517623u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6517632u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6517637u);
r1=LD(u32,4,(7893980u),6517642u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6517648u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6517649u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6517655u,6517650u);r4=p;pc=t;goto out;}
L637397:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6517660u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6373af;
L6373a2:steps+=3;
r2=LD(u32,4,(32u+r4),6517666u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6517670u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6517676u,6517671u);r4=p;pc=t;goto out;}
L6373ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6373af:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6517679u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6517683u);
ST(u32,4,(48u+r4),r3,6517691u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6517695u);
if(cf)goto L6373d2;
L6373c5:steps+=3;
r0=LD(u32,4,(60u+r4),6517701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6517705u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6517711u,6517706u);r4=p;pc=t;goto out;}
L6373cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6373d2:steps+=9;
r0=LD(u32,4,(100u+r4),6517714u);
r1=LD(u32,4,(84u+r4),6517718u);
ST(u32,4,(0u+X->fs),r1,6517722u);
{u32 x=LD(u32,4,r4,6517729u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6517730u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6517731u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6517732u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6517736u);r4+=16;goto out;}
L6373eb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6517741u);
ST(u32,4,(0u+X->fs),r1,6517745u);
{u32 x=LD(u32,4,r4,6517752u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6517753u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6517754u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6517755u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6517759u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f637410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6517776u:goto L637410;
case 6517829u:goto L637445;
case 6517836u:goto L63744c;
case 6517853u:goto L63745d;
case 6517872u:goto L637470;
case 6517897u:goto L637489;
case 6517899u:goto L63748b;
case 6517936u:goto L6374b0;
case 6517945u:goto L6374b9;
case 6517962u:goto L6374ca;
case 6518000u:goto L6374f0;
case 6518009u:goto L6374f9;
case 6518022u:goto L637506;
case 6518055u:goto L637527;
case 6518066u:goto L637532;
case 6518076u:goto L63753c;
case 6518079u:goto L63753f;
case 6518101u:goto L637555;
case 6518111u:goto L63755f;
case 6518114u:goto L637562;
case 6518139u:goto L63757b;
default:goto out_flags;}
L637410:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6517776u);r4=p;}
{u32 x=7179051u,p=r4-4;ST(u32,4,p,x,6517778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6517783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6517789u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6517793u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6517794u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6517795u);r4=p;}
r0=LD(u32,4,(7721152u),6517796u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6517803u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6517808u);
r7=LD(u32,4,(100u+r4),6517814u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6517820u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63757b;
L637445:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6517829u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6517836u,6517831u);r4=p;pc=t;goto out;}
L63744c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6517841u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6517847u);
if(zf)goto L637489;
L63745d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6517857u);
ST(u32,4,(20u+r4),r6,6517863u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6517872u,6517867u);r4=p;pc=t;goto out;}
L637470:steps+=7;
r0=LD(u32,4,(104u+r4),6517872u);
r1=LD(u32,4,(108u+r4),6517876u);
ST(u32,4,(0u+r6),7416220u,6517880u);
ST(u32,4,(8u+r6),r0,6517886u);
ST(u32,4,(12u+r6),r1,6517889u);
ST(u32,4,(16u+r6),r3,6517892u);
goto L63748b;
L637489:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63748b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6517899u);
r0=7303476u;
ST(u32,4,(80u+r4),15u,6517912u);
ST(u32,4,(76u+r4),r3,6517920u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6517924u);
r2=(1u+r0);
goto L6374b0;
L6374b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6517936u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6517936u;goto out_flags;}goto L6374b0;}
L6374b9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6517947u);r4=p;}
{u32 x=7303476u,p=r4-4;ST(u32,4,p,x,6517948u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6517962u,6517957u);r4=p;pc=t;goto out;}
L6374ca:steps+=8;
ST(u32,4,(92u+r4),1u,6517962u);
r1=LD(u32,4,(0u+r7),6517970u);
r0=r1;
ST(u32,4,(52u+r4),15u,6517974u);
ST(u32,4,(48u+r4),r3,6517982u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6517986u);
r7=(1u+r0);
r4=(0u+r4);
L6374f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6518000u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6518000u;goto out_flags;}goto L6374f0;}
L6374f9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518011u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6518012u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6518022u,6518017u);r4=p;pc=t;goto out;}
L637506:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518022u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6518023u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6518032u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6518037u);
r1=LD(u32,4,(7893980u),6518042u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518048u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6518049u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6518055u,6518050u);r4=p;pc=t;goto out;}
L637527:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6518060u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L63753f;
L637532:steps+=3;
r2=LD(u32,4,(32u+r4),6518066u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6518070u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6518076u,6518071u);r4=p;pc=t;goto out;}
L63753c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63753f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6518079u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6518083u);
ST(u32,4,(48u+r4),r3,6518091u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6518095u);
if(cf)goto L637562;
L637555:steps+=3;
r0=LD(u32,4,(60u+r4),6518101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518105u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6518111u,6518106u);r4=p;pc=t;goto out;}
L63755f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L637562:steps+=9;
r0=LD(u32,4,(100u+r4),6518114u);
r1=LD(u32,4,(84u+r4),6518118u);
ST(u32,4,(0u+X->fs),r1,6518122u);
{u32 x=LD(u32,4,r4,6518129u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6518130u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6518131u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6518132u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6518136u);r4+=16;goto out;}
L63757b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6518141u);
ST(u32,4,(0u+X->fs),r1,6518145u);
{u32 x=LD(u32,4,r4,6518152u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6518153u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6518154u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6518155u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6518159u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6375a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6518176u:goto L6375a0;
case 6518231u:goto L6375d7;
case 6518238u:goto L6375de;
case 6518255u:goto L6375ef;
case 6518274u:goto L637602;
case 6518299u:goto L63761b;
case 6518301u:goto L63761d;
case 6518336u:goto L637640;
case 6518345u:goto L637649;
case 6518358u:goto L637656;
case 6518400u:goto L637680;
case 6518409u:goto L637689;
case 6518422u:goto L637696;
case 6518455u:goto L6376b7;
case 6518466u:goto L6376c2;
case 6518476u:goto L6376cc;
case 6518479u:goto L6376cf;
case 6518501u:goto L6376e5;
case 6518511u:goto L6376ef;
case 6518514u:goto L6376f2;
case 6518518u:goto L6376f6;
default:goto out_flags;}
L6375a0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6518176u);r4=p;}
{u32 x=7178987u,p=r4-4;ST(u32,4,p,x,6518178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6518183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518189u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6518193u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6518195u);r4=p;}
r0=LD(u32,4,(7721152u),6518196u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518203u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6518208u);
r7=r1;
r0=LD(u32,4,(100u+r4),6518216u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6518222u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6376f6;
L6375d7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6518231u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6518238u,6518233u);r4=p;pc=t;goto out;}
L6375de:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6518243u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6518249u);
if(zf)goto L63761b;
L6375ef:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6518259u);
ST(u32,4,(20u+r4),r6,6518265u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6518274u,6518269u);r4=p;pc=t;goto out;}
L637602:steps+=7;
r0=LD(u32,4,(104u+r4),6518274u);
r1=LD(u32,4,(108u+r4),6518278u);
ST(u32,4,(0u+r6),7416232u,6518282u);
ST(u32,4,(8u+r6),r0,6518288u);
ST(u32,4,(12u+r6),r1,6518291u);
ST(u32,4,(16u+r6),r3,6518294u);
goto L63761d;
L63761b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L63761d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6518301u);
r0=r7;
ST(u32,4,(80u+r4),15u,6518311u);
ST(u32,4,(76u+r4),r3,6518319u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6518323u);
r2=(1u+r0);
r3=(0u+r3);
L637640:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6518336u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6518336u;goto out_flags;}goto L637640;}
L637649:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518347u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6518348u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6518358u,6518353u);r4=p;pc=t;goto out;}
L637656:steps+=9;
r2=LD(u32,4,(100u+r4),6518358u);
ST(u32,4,(92u+r4),1u,6518362u);
r1=LD(u32,4,(0u+r2),6518370u);
r0=r1;
ST(u32,4,(52u+r4),15u,6518374u);
ST(u32,4,(48u+r4),r3,6518382u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6518386u);
r7=(1u+r0);
r4=(0u+r4);
L637680:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6518400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6518400u;goto out_flags;}goto L637680;}
L637689:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518411u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6518412u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6518422u,6518417u);r4=p;pc=t;goto out;}
L637696:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6518422u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6518423u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518432u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6518437u);
r2=LD(u32,4,(7893980u),6518442u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6518448u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6518449u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6518455u,6518450u);r4=p;pc=t;goto out;}
L6376b7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6518460u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6376cf;
L6376c2:steps+=3;
r0=LD(u32,4,(32u+r4),6518466u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6518470u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6518476u,6518471u);r4=p;pc=t;goto out;}
L6376cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6376cf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6518479u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6518483u);
ST(u32,4,(48u+r4),r3,6518491u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6518495u);
if(cf)goto L6376f2;
L6376e5:steps+=3;
r1=LD(u32,4,(60u+r4),6518501u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6518505u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6518511u,6518506u);r4=p;pc=t;goto out;}
L6376ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6376f2:steps+=1;
r0=LD(u32,4,(100u+r4),6518514u);
L6376f6:steps+=8;
r1=LD(u32,4,(84u+r4),6518518u);
ST(u32,4,(0u+X->fs),r1,6518522u);
{u32 x=LD(u32,4,r4,6518529u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6518530u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6518531u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6518532u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6518536u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
