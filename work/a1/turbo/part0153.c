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
u32 a1_f6bb9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7059936u:goto L6bb9e0;
case 7059989u:goto L6bba15;
case 7060015u:goto L6bba2f;
case 7060037u:goto L6bba45;
case 7060059u:goto L6bba5b;
case 7060068u:goto L6bba64;
case 7060080u:goto L6bba70;
default:goto out_flags;}
L6bb9e0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7059936u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7059939u);r4=p;}
{u32 x=7792753u,p=r4-4;ST(u32,4,p,x,7059941u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7059946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7059952u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7059956u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7059957u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7059958u);r4=p;}
r0=LD(u32,4,(8474856u),7059959u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7059966u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7059970u);
ST(u32,4,(4294967280u+r5),r4,7059976u);
r1=1u;
{u32 t=7070480u,p=r4-4;ST(u32,4,p,7059989u,7059984u);r4=p;pc=t;goto out;}
L6bba15:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,7059991u);
ST(u32,4,(4294967276u+r5),r6,7059998u);
ST(u32,4,(4294967272u+r5),r6,7060001u);
ST(u32,4,(4294967268u+r5),r6,7060004u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7060009u);
if(zf)goto L6bba45;
L6bba2f:steps+=8;
r0=LD(u32,4,(24u+r5),7060015u);
r1=LD(u32,4,(20u+r5),7060018u);
r2=LD(u32,4,(16u+r5),7060021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7060024u);r4=p;}
r0=LD(u32,4,(8u+r5),7060025u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7060028u);r4=p;}
r1=LD(u32,4,(12u+r5),7060029u);
{u32 t=7067008u,p=r4-4;ST(u32,4,p,7060037u,7060032u);r4=p;pc=t;goto out;}
L6bba45:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7060039u);
ST(u32,4,(0u+X->fs),r1,7060042u);
{u32 x=LD(u32,4,r4,7060049u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7060050u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7060051u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7060052u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7060055u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7060056u);r4+=24;goto out;}
L6bba5b:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7060059u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7060062u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7060068u,7060063u);r4=p;pc=t;goto out;}
L6bba64:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7060071u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7060073u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7060080u,7060075u);r4=p;pc=t;goto out;}
L6bba70:steps+=1;
X->fpc=7060080u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bba90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7060112u:goto L6bba90;
default:goto out_flags;}
L6bba90:steps+=2;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7060115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bbaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7060128u:goto L6bbaa0;
case 7060177u:goto L6bbad1;
case 7060225u:goto L6bbb01;
case 7060247u:goto L6bbb17;
case 7060255u:goto L6bbb1f;
case 7060264u:goto L6bbb28;
default:goto out_flags;}
L6bbaa0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7060128u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7060131u);r4=p;}
{u32 x=7841072u,p=r4-4;ST(u32,4,p,x,7060133u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7060138u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7060144u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7060145u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7060146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7060147u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7060148u);r4=p;}
r0=LD(u32,4,(8474856u),7060149u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7060156u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7060160u);
ST(u32,4,(4294967280u+r5),r4,7060166u);
r6=LD(u32,4,(8u+r5),7060169u);
{u32 t=7061280u,p=r4-4;ST(u32,4,p,7060177u,7060172u);r4=p;pc=t;goto out;}
L6bbad1:steps+=13;
r3=LD(u32,4,(12u+r5),7060177u);
ST(u32,4,(4u+r6),r0,7060180u);
ST(u8,1,(49u+r0),1u,7060183u);
r0=LD(u32,4,(4u+r6),7060187u);
ST(u32,4,(4u+r0),r0,7060190u);
r0=LD(u32,4,(4u+r6),7060193u);
ST(u32,4,(0u+r0),r0,7060196u);
r0=LD(u32,4,(4u+r6),7060198u);
ST(u32,4,(8u+r0),r0,7060201u);
r0=r6;
ST(u32,4,(8u+r6),0u,7060206u);
ST(u32,4,(4294967292u+r5),0u,7060213u);
{u32 t=7064864u,p=r4-4;ST(u32,4,p,7060225u,7060220u);r4=p;pc=t;goto out;}
L6bbb01:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7060227u);
ST(u32,4,(0u+X->fs),r1,7060230u);
{u32 x=LD(u32,4,r4,7060237u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7060238u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7060239u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7060240u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7060243u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7060244u);r4+=12;goto out;}
L6bbb17:steps+=2;
r0=LD(u32,4,(8u+r5),7060247u);
{u32 t=7039152u,p=r4-4;ST(u32,4,p,7060255u,7060250u);r4=p;pc=t;goto out;}
L6bbb1f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7060255u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7060257u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7060264u,7060259u);r4=p;pc=t;goto out;}
L6bbb28:steps+=1;
X->fpc=7060264u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bbb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7060272u:goto L6bbb30;
default:goto out_flags;}
L6bbb30:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,7060277u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bbb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7060288u:goto L6bbb40;
case 7060337u:goto L6bbb71;
case 7060372u:goto L6bbb94;
case 7060390u:goto L6bbba6;
case 7060413u:goto L6bbbbd;
case 7060424u:goto L6bbbc8;
case 7060433u:goto L6bbbd1;
case 7060438u:goto L6bbbd6;
case 7060447u:goto L6bbbdf;
case 7060451u:goto L6bbbe3;
case 7060462u:goto L6bbbee;
case 7060471u:goto L6bbbf7;
case 7060474u:goto L6bbbfa;
case 7060486u:goto L6bbc06;
case 7060491u:goto L6bbc0b;
case 7060495u:goto L6bbc0f;
case 7060499u:goto L6bbc13;
case 7060502u:goto L6bbc16;
case 7060509u:goto L6bbc1d;
case 7060515u:goto L6bbc23;
case 7060519u:goto L6bbc27;
case 7060526u:goto L6bbc2e;
case 7060530u:goto L6bbc32;
case 7060532u:goto L6bbc34;
case 7060540u:goto L6bbc3c;
case 7060546u:goto L6bbc42;
case 7060553u:goto L6bbc49;
case 7060560u:goto L6bbc50;
case 7060569u:goto L6bbc59;
case 7060582u:goto L6bbc66;
case 7060586u:goto L6bbc6a;
case 7060595u:goto L6bbc73;
case 7060598u:goto L6bbc76;
case 7060612u:goto L6bbc84;
case 7060624u:goto L6bbc90;
case 7060629u:goto L6bbc95;
case 7060636u:goto L6bbc9c;
case 7060640u:goto L6bbca0;
case 7060643u:goto L6bbca3;
case 7060665u:goto L6bbcb9;
case 7060676u:goto L6bbcc4;
case 7060688u:goto L6bbcd0;
case 7060697u:goto L6bbcd9;
case 7060703u:goto L6bbcdf;
case 7060712u:goto L6bbce8;
case 7060727u:goto L6bbcf7;
case 7060734u:goto L6bbcfe;
case 7060740u:goto L6bbd04;
case 7060747u:goto L6bbd0b;
case 7060755u:goto L6bbd13;
case 7060763u:goto L6bbd1b;
case 7060778u:goto L6bbd2a;
case 7060785u:goto L6bbd31;
case 7060808u:goto L6bbd48;
case 7060810u:goto L6bbd4a;
case 7060816u:goto L6bbd50;
case 7060831u:goto L6bbd5f;
case 7060837u:goto L6bbd65;
case 7060843u:goto L6bbd6b;
case 7060851u:goto L6bbd73;
case 7060858u:goto L6bbd7a;
case 7060862u:goto L6bbd7e;
case 7060879u:goto L6bbd8f;
case 7060881u:goto L6bbd91;
case 7060888u:goto L6bbd98;
case 7060904u:goto L6bbda8;
case 7060910u:goto L6bbdae;
case 7060932u:goto L6bbdc4;
case 7060935u:goto L6bbdc7;
case 7060941u:goto L6bbdcd;
case 7060950u:goto L6bbdd6;
case 7060953u:goto L6bbdd9;
case 7060977u:goto L6bbdf1;
case 7060991u:goto L6bbdff;
case 7060997u:goto L6bbe05;
default:goto out_flags;}
L6bbb40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7060288u);r4=p;}
{u32 x=7815672u,p=r4-4;ST(u32,4,p,x,7060290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7060295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7060301u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7060305u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7060306u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7060307u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7060308u);r4=p;}
r0=LD(u32,4,(8474856u),7060309u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7060316u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7060321u);
r0=LD(u32,4,(116u+r4),7060327u);
{u32 x=LD(u8,1,(49u+r0),7060331u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bbbbd;
L6bbb71:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7060337u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7060341u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7060350u);
ST(u32,4,(48u+r4),r6,7060358u);
ST(u8,1,(32u+r4),0u,7060362u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7060372u,7060367u);r4=p;pc=t;goto out;}
L6bbb94:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7060376u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7060381u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7060390u,7060385u);r4=p;pc=t;goto out;}
L6bbba6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7060390u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7060399u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7060400u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7060413u,7060408u);r4=p;pc=t;goto out;}
L6bbbbd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=7066464u,p=r4-4;ST(u32,4,p,7060424u,7060419u);r4=p;pc=t;goto out;}
L6bbbc8:steps+=3;
r0=LD(u32,4,(0u+r5),7060424u);
{u32 x=LD(u8,1,(49u+r0),7060427u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bbbd6;
L6bbbd1:steps+=2;
r7=LD(u32,4,(8u+r5),7060433u);
goto L6bbbee;
L6bbbd6:steps+=3;
r2=LD(u32,4,(8u+r5),7060438u);
{u32 x=LD(u8,1,(49u+r2),7060441u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bbbe3;
L6bbbdf:steps+=2;
r7=r0;
goto L6bbbee;
L6bbbe3:steps+=4;
r1=LD(u32,4,(116u+r4),7060451u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7060457u);
if(!zf)goto L6bbc59;
L6bbbee:steps+=3;
{u32 x=LD(u8,1,(49u+r7),7060462u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),7060466u);
if(!zf)goto L6bbbfa;
L6bbbf7:steps+=1;
ST(u32,4,(4u+r7),r6,7060471u);
L6bbbfa:steps+=4;
r2=LD(u32,4,(104u+r4),7060474u);
r0=LD(u32,4,(4u+r2),7060478u);
{u32 x=LD(u32,4,(4u+r0),7060481u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbc0b;
L6bbc06:steps+=2;
ST(u32,4,(4u+r0),r7,7060486u);
goto L6bbc16;
L6bbc0b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7060491u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbc13;
L6bbc0f:steps+=2;
ST(u32,4,(0u+r6),r7,7060495u);
goto L6bbc16;
L6bbc13:steps+=1;
ST(u32,4,(8u+r6),r7,7060499u);
L6bbc16:steps+=3;
r3=LD(u32,4,(4u+r2),7060502u);
{u32 x=LD(u32,4,(0u+r3),7060505u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbc34;
L6bbc1d:steps+=2;
{u32 x=LD(u8,1,(49u+r7),7060509u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bbc27;
L6bbc23:steps+=2;
r0=r6;
goto L6bbc32;
L6bbc27:steps+=2;
r0=r7;
{u32 t=7065104u,p=r4-4;ST(u32,4,p,7060526u,7060521u);r4=p;pc=t;goto out;}
L6bbc2e:steps+=1;
r2=LD(u32,4,(104u+r4),7060526u);
L6bbc32:steps+=1;
ST(u32,4,(0u+r3),r0,7060530u);
L6bbc34:steps+=3;
r3=LD(u32,4,(4u+r2),7060532u);
{u32 x=LD(u32,4,(8u+r3),7060535u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbcb9;
L6bbc3c:steps+=2;
{u32 x=LD(u8,1,(49u+r7),7060540u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bbc49;
L6bbc42:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7060548u);
goto L6bbcb9;
L6bbc49:steps+=2;
r0=r7;
{u32 t=7065072u,p=r4-4;ST(u32,4,p,7060560u,7060555u);r4=p;pc=t;goto out;}
L6bbc50:steps+=3;
r2=LD(u32,4,(104u+r4),7060560u);
ST(u32,4,(8u+r3),r0,7060564u);
goto L6bbcb9;
L6bbc59:steps+=5;
ST(u32,4,(4u+r0),r1,7060569u);
r0=LD(u32,4,(0u+r5),7060572u);
ST(u32,4,(0u+r1),r0,7060575u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),7060577u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbc6a;
L6bbc66:steps+=2;
r6=r1;
goto L6bbc84;
L6bbc6a:steps+=3;
{u32 x=LD(u8,1,(49u+r7),7060586u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7060590u);
if(!zf)goto L6bbc76;
L6bbc73:steps+=1;
ST(u32,4,(4u+r7),r6,7060595u);
L6bbc76:steps+=5;
ST(u32,4,(0u+r6),r7,7060598u);
r2=LD(u32,4,(8u+r5),7060600u);
ST(u32,4,(8u+r1),r2,7060603u);
r0=LD(u32,4,(8u+r5),7060606u);
ST(u32,4,(4u+r0),r1,7060609u);
L6bbc84:steps+=4;
r2=LD(u32,4,(104u+r4),7060612u);
r0=LD(u32,4,(4u+r2),7060616u);
{u32 x=LD(u32,4,(4u+r0),7060619u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbc95;
L6bbc90:steps+=2;
ST(u32,4,(4u+r0),r1,7060624u);
goto L6bbca3;
L6bbc95:steps+=3;
r0=LD(u32,4,(4u+r5),7060629u);
{u32 x=LD(u32,4,(0u+r0),7060632u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbca0;
L6bbc9c:steps+=2;
ST(u32,4,(0u+r0),r1,7060636u);
goto L6bbca3;
L6bbca0:steps+=1;
ST(u32,4,(8u+r0),r1,7060640u);
L6bbca3:steps+=7;
r0=LD(u32,4,(4u+r5),7060643u);
ST(u32,4,(4u+r1),r0,7060646u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r5),7060649u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1),7060652u)))<<0)&255u);
ST(u8,1,(48u+r1),((r2>>0)&255u),7060655u);
r2=LD(u32,4,(104u+r4),7060658u);
ST(u8,1,(48u+r5),((r0>>0)&255u),7060662u);
L6bbcb9:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(48u+r5),7060667u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbdc7;
L6bbcc4:steps+=3;
r0=LD(u32,4,(4u+r2),7060676u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),7060679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bbdc4;
L6bbcd0:steps+=2;
{u32 x=LD(u8,1,(48u+r7),7060688u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbdc4;
L6bbcd9:steps+=3;
r1=LD(u32,4,(0u+r6),7060697u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbd4a;
L6bbcdf:steps+=3;
r1=LD(u32,4,(8u+r6),7060703u);
{u32 x=LD(u8,1,(48u+r1),7060706u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbcfe;
L6bbce8:steps+=5;
ST(u8,1,(48u+r1),((r3>>0)&255u),7060712u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7060715u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,7060718u);
{u32 t=7061104u,p=r4-4;ST(u32,4,p,7060727u,7060722u);r4=p;pc=t;goto out;}
L6bbcf7:steps+=2;
r1=LD(u32,4,(8u+r6),7060727u);
r2=LD(u32,4,(104u+r4),7060730u);
L6bbcfe:steps+=2;
{u32 x=LD(u8,1,(49u+r1),7060734u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbd7e;
L6bbd04:steps+=3;
r0=LD(u32,4,(0u+r1),7060740u);
{u32 x=LD(u8,1,(48u+r0),7060742u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbd13;
L6bbd0b:steps+=3;
r0=LD(u32,4,(8u+r1),7060747u);
{u32 x=LD(u8,1,(48u+r0),7060750u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bbd7a;
L6bbd13:steps+=3;
r0=LD(u32,4,(8u+r1),7060755u);
{u32 x=LD(u8,1,(48u+r0),7060758u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbd31;
L6bbd1b:steps+=5;
r0=LD(u32,4,(0u+r1),7060763u);
ST(u8,1,(48u+r0),((r3>>0)&255u),7060765u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7060768u);r4=p;}
ST(u8,1,(48u+r1),0u,7060769u);
{u32 t=7061200u,p=r4-4;ST(u32,4,p,7060778u,7060773u);r4=p;pc=t;goto out;}
L6bbd2a:steps+=2;
r1=LD(u32,4,(8u+r6),7060778u);
r2=LD(u32,4,(104u+r4),7060781u);
L6bbd31:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),7060785u)))<<0)&255u);
ST(u8,1,(48u+r1),((r0>>0)&255u),7060788u);
ST(u8,1,(48u+r6),((r3>>0)&255u),7060791u);
r1=LD(u32,4,(8u+r1),7060794u);
ST(u8,1,(48u+r1),((r3>>0)&255u),7060797u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7060800u);r4=p;}
r1=r6;
{u32 t=7061104u,p=r4-4;ST(u32,4,p,7060808u,7060803u);r4=p;pc=t;goto out;}
L6bbd48:steps+=1;
goto L6bbdc4;
L6bbd4a:steps+=2;
{u32 x=LD(u8,1,(48u+r1),7060810u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbd65;
L6bbd50:steps+=5;
ST(u8,1,(48u+r1),((r3>>0)&255u),7060816u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7060819u);r4=p;}
r1=r6;
ST(u8,1,(48u+r6),0u,7060822u);
{u32 t=7061200u,p=r4-4;ST(u32,4,p,7060831u,7060826u);r4=p;pc=t;goto out;}
L6bbd5f:steps+=2;
r1=LD(u32,4,(0u+r6),7060831u);
r2=LD(u32,4,(104u+r4),7060833u);
L6bbd65:steps+=2;
{u32 x=LD(u8,1,(49u+r1),7060837u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbd7e;
L6bbd6b:steps+=3;
r0=LD(u32,4,(8u+r1),7060843u);
{u32 x=LD(u8,1,(48u+r0),7060846u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbd91;
L6bbd73:steps+=3;
r0=LD(u32,4,(0u+r1),7060851u);
{u32 x=LD(u8,1,(48u+r0),7060853u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbd91;
L6bbd7a:steps+=1;
ST(u8,1,(48u+r1),0u,7060858u);
L6bbd7e:steps+=5;
r1=LD(u32,4,(4u+r2),7060862u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7060867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7060870u);
if(!zf){if(steps>=X->end){pc=7060688u;goto out_flags;}goto L6bbcd0;}
L6bbd8f:steps+=1;
goto L6bbdc4;
L6bbd91:steps+=3;
r0=LD(u32,4,(0u+r1),7060881u);
{u32 x=LD(u8,1,(48u+r0),7060883u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbdae;
L6bbd98:steps+=5;
r0=LD(u32,4,(8u+r1),7060888u);
ST(u8,1,(48u+r0),((r3>>0)&255u),7060891u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7060894u);r4=p;}
ST(u8,1,(48u+r1),0u,7060895u);
{u32 t=7061104u,p=r4-4;ST(u32,4,p,7060904u,7060899u);r4=p;pc=t;goto out;}
L6bbda8:steps+=2;
r1=LD(u32,4,(0u+r6),7060904u);
r2=LD(u32,4,(104u+r4),7060906u);
L6bbdae:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r6),7060910u)))<<0)&255u);
ST(u8,1,(48u+r1),((r0>>0)&255u),7060913u);
ST(u8,1,(48u+r6),((r3>>0)&255u),7060916u);
r1=LD(u32,4,(0u+r1),7060919u);
ST(u8,1,(48u+r1),((r3>>0)&255u),7060921u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7060924u);r4=p;}
r1=r6;
{u32 t=7061200u,p=r4-4;ST(u32,4,p,7060932u,7060927u);r4=p;pc=t;goto out;}
L6bbdc4:steps+=1;
ST(u8,1,(48u+r7),((r3>>0)&255u),7060932u);
L6bbdc7:steps+=2;
{u32 x=LD(u32,4,(36u+r5),7060935u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6bbdd9;
L6bbdcd:steps+=3;
r2=LD(u32,4,(16u+r5),7060941u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7060944u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7060950u,7060945u);r4=p;pc=t;goto out;}
L6bbdd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6bbdd9:steps+=5;
ST(u32,4,(36u+r5),15u,7060953u);
ST(u32,4,(32u+r5),0u,7060960u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7060967u);r4=p;}
ST(u8,1,(16u+r5),0u,7060968u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7060977u,7060972u);r4=p;pc=t;goto out;}
L6bbdf1:steps+=5;
r1=LD(u32,4,(108u+r4),7060977u);
r0=LD(u32,4,(8u+r1),7060981u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6bbe05;
L6bbdff:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7060994u);
L6bbe05:steps+=14;
r0=LD(u32,4,(108u+r4),7060997u);
r1=LD(u32,4,(112u+r4),7061001u);
r2=LD(u32,4,(116u+r4),7061005u);
ST(u32,4,(0u+r0),r1,7061009u);
ST(u32,4,(4u+r0),r2,7061011u);
r1=LD(u32,4,(88u+r4),7061014u);
ST(u32,4,(0u+X->fs),r1,7061018u);
{u32 x=LD(u32,4,r4,7061025u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7061026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7061027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7061028u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7061029u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7061033u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bbe60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7061088u:goto L6bbe60;
default:goto out_flags;}
L6bbe60:steps+=2;
r0=LD(u32,4,(4u+r0),7061088u);
{pc=LD(u32,4,r4,7061091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bbe70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7061104u:goto L6bbe70;
case 7061120u:goto L6bbe80;
case 7061123u:goto L6bbe83;
case 7061141u:goto L6bbe95;
case 7061152u:goto L6bbea0;
case 7061159u:goto L6bbea7;
case 7061169u:goto L6bbeb1;
default:goto out_flags;}
L6bbe70:steps+=6;
r0=LD(u32,4,(8u+r1),7061104u);
r2=LD(u32,4,(0u+r0),7061107u);
ST(u32,4,(8u+r1),r2,7061109u);
r2=LD(u32,4,(0u+r0),7061112u);
{u32 x=LD(u8,1,(49u+r2),7061114u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbe83;
L6bbe80:steps+=1;
ST(u32,4,(4u+r2),r1,7061120u);
L6bbe83:steps+=6;
r2=LD(u32,4,(4u+r1),7061123u);
ST(u32,4,(4u+r0),r2,7061126u);
r2=LD(u32,4,(4u+r4),7061129u);
r2=LD(u32,4,(4u+r2),7061133u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7061136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbea0;
L6bbe95:steps+=4;
ST(u32,4,(4u+r2),r0,7061141u);
ST(u32,4,(0u+r0),r1,7061144u);
ST(u32,4,(4u+r1),r0,7061146u);
{pc=LD(u32,4,r4,7061149u);r4+=8;goto out;}
L6bbea0:steps+=3;
r2=LD(u32,4,(4u+r1),7061152u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7061155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbeb1;
L6bbea7:steps+=4;
ST(u32,4,(0u+r2),r0,7061159u);
ST(u32,4,(0u+r0),r1,7061161u);
ST(u32,4,(4u+r1),r0,7061163u);
{pc=LD(u32,4,r4,7061166u);r4+=8;goto out;}
L6bbeb1:steps+=4;
ST(u32,4,(8u+r2),r0,7061169u);
ST(u32,4,(0u+r0),r1,7061172u);
ST(u32,4,(4u+r1),r0,7061174u);
{pc=LD(u32,4,r4,7061177u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bbec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7061184u:goto L6bbec0;
default:goto out_flags;}
L6bbec0:steps+=3;
r0=LD(u32,4,(4u+r0),7061184u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7061190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bbed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7061200u:goto L6bbed0;
case 7061216u:goto L6bbee0;
case 7061219u:goto L6bbee3;
case 7061237u:goto L6bbef5;
case 7061249u:goto L6bbf01;
case 7061257u:goto L6bbf09;
case 7061269u:goto L6bbf15;
default:goto out_flags;}
L6bbed0:steps+=6;
r0=LD(u32,4,(0u+r1),7061200u);
r2=LD(u32,4,(8u+r0),7061202u);
ST(u32,4,(0u+r1),r2,7061205u);
r2=LD(u32,4,(8u+r0),7061207u);
{u32 x=LD(u8,1,(49u+r2),7061210u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbee3;
L6bbee0:steps+=1;
ST(u32,4,(4u+r2),r1,7061216u);
L6bbee3:steps+=6;
r2=LD(u32,4,(4u+r1),7061219u);
ST(u32,4,(4u+r0),r2,7061222u);
r2=LD(u32,4,(4u+r4),7061225u);
r2=LD(u32,4,(4u+r2),7061229u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7061232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbf01;
L6bbef5:steps+=4;
ST(u32,4,(4u+r2),r0,7061237u);
ST(u32,4,(8u+r0),r1,7061240u);
ST(u32,4,(4u+r1),r0,7061243u);
{pc=LD(u32,4,r4,7061246u);r4+=8;goto out;}
L6bbf01:steps+=3;
r2=LD(u32,4,(4u+r1),7061249u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7061252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bbf15;
L6bbf09:steps+=4;
ST(u32,4,(8u+r2),r0,7061257u);
ST(u32,4,(8u+r0),r1,7061260u);
ST(u32,4,(4u+r1),r0,7061263u);
{pc=LD(u32,4,r4,7061266u);r4+=8;goto out;}
L6bbf15:steps+=4;
ST(u32,4,(0u+r2),r0,7061269u);
ST(u32,4,(8u+r0),r1,7061271u);
ST(u32,4,(4u+r1),r0,7061274u);
{pc=LD(u32,4,r4,7061277u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bbf20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7061280u:goto L6bbf20;
case 7061290u:goto L6bbf2a;
case 7061294u:goto L6bbf2e;
case 7061300u:goto L6bbf34;
case 7061307u:goto L6bbf3b;
case 7061313u:goto L6bbf41;
case 7061320u:goto L6bbf48;
case 7061326u:goto L6bbf4e;
default:goto out_flags;}
L6bbf20:steps+=2;
r1=1u;
{u32 t=7070640u,p=r4-4;ST(u32,4,p,7061290u,7061285u);r4=p;pc=t;goto out;}
L6bbf2a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bbf34;
L6bbf2e:steps+=1;
ST(u32,4,(0u+r0),0u,7061294u);
L6bbf34:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bbf41;
L6bbf3b:steps+=1;
ST(u32,4,(0u+r1),0u,7061307u);
L6bbf41:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bbf4e;
L6bbf48:steps+=1;
ST(u32,4,(0u+r1),0u,7061320u);
L6bbf4e:steps+=3;
ST(u8,1,(48u+r0),1u,7061326u);
ST(u8,1,(49u+r0),0u,7061330u);
{pc=LD(u32,4,r4,7061334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bbf60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7061344u:goto L6bbf60;
case 7061397u:goto L6bbf95;
case 7061423u:goto L6bbfaf;
case 7061445u:goto L6bbfc5;
case 7061467u:goto L6bbfdb;
case 7061476u:goto L6bbfe4;
case 7061488u:goto L6bbff0;
default:goto out_flags;}
L6bbf60:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7061344u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7061347u);r4=p;}
{u32 x=7792705u,p=r4-4;ST(u32,4,p,x,7061349u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7061354u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7061360u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7061364u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7061365u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7061366u);r4=p;}
r0=LD(u32,4,(8474856u),7061367u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7061374u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7061378u);
ST(u32,4,(4294967280u+r5),r4,7061384u);
r1=1u;
{u32 t=7070640u,p=r4-4;ST(u32,4,p,7061397u,7061392u);r4=p;pc=t;goto out;}
L6bbf95:steps+=8;
r7=r0;
ST(u32,4,(4294967292u+r5),0u,7061399u);
ST(u32,4,(4294967276u+r5),r7,7061406u);
ST(u32,4,(4294967272u+r5),r7,7061409u);
ST(u32,4,(4294967268u+r5),r7,7061412u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7061417u);
if(zf)goto L6bbfc5;
L6bbfaf:steps+=8;
r0=LD(u32,4,(24u+r5),7061423u);
r1=LD(u32,4,(20u+r5),7061426u);
r2=LD(u32,4,(16u+r5),7061429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7061432u);r4=p;}
r0=LD(u32,4,(8u+r5),7061433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7061436u);r4=p;}
r1=LD(u32,4,(12u+r5),7061437u);
{u32 t=7067088u,p=r4-4;ST(u32,4,p,7061445u,7061440u);r4=p;pc=t;goto out;}
L6bbfc5:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),7061447u);
ST(u32,4,(0u+X->fs),r1,7061450u);
{u32 x=LD(u32,4,r4,7061457u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7061458u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7061459u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7061460u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7061463u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7061464u);r4+=24;goto out;}
L6bbfdb:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7061467u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7061470u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7061476u,7061471u);r4=p;pc=t;goto out;}
L6bbfe4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7061479u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7061481u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7061488u,7061483u);r4=p;pc=t;goto out;}
L6bbff0:steps+=1;
X->fpc=7061488u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7061520u:goto L6bc010;
case 7061577u:goto L6bc049;
case 7061581u:goto L6bc04d;
case 7061605u:goto L6bc065;
case 7061618u:goto L6bc072;
case 7061623u:goto L6bc077;
case 7061627u:goto L6bc07b;
case 7061638u:goto L6bc086;
case 7061643u:goto L6bc08b;
case 7061654u:goto L6bc096;
case 7061659u:goto L6bc09b;
case 7061662u:goto L6bc09e;
case 7061684u:goto L6bc0b4;
case 7061690u:goto L6bc0ba;
case 7061712u:goto L6bc0d0;
case 7061720u:goto L6bc0d8;
case 7061729u:goto L6bc0e1;
default:goto out_flags;}
L6bc010:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7061520u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7061523u);r4=p;}
{u32 x=7874480u,p=r4-4;ST(u32,4,p,x,7061525u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7061530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7061536u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7061540u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7061541u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7061542u);r4=p;}
r0=LD(u32,4,(8474856u),7061543u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7061550u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7061554u);
ST(u32,4,(4294967280u+r5),r4,7061560u);
r6=r1;
r7=LD(u32,4,(8u+r5),7061565u);
r0=LD(u32,4,(4u+r6),7061568u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bc04d;
L6bc049:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6bc065;
L6bc04d:steps+=9;
r1=LD(u32,4,(8u+r6),7061581u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7061591u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7061591u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6bc065:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r3,7061607u);
ST(u32,4,(8u+r7),r3,7061610u);
ST(u32,4,(12u+r7),r3,7061613u);
if(zf)goto L6bc0ba;
L6bc072:steps+=1;
{u32 t=7039488u,p=r4-4;ST(u32,4,p,7061623u,7061618u);r4=p;pc=t;goto out;}
L6bc077:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bc0ba;
L6bc07b:steps+=4;
ST(u32,4,(4294967292u+r5),r3,7061627u);
r3=LD(u32,4,(8u+r6),7061630u);
{u32 x=LD(u32,4,(4u+r6),7061633u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6bc08b;
L6bc086:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7061643u,7061638u);r4=p;pc=t;goto out;}
L6bc08b:steps+=4;
r1=LD(u32,4,(4u+r6),7061643u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),7061646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r1,7061649u);
if((cf|zf))goto L6bc09e;
L6bc096:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7061659u,7061654u);r4=p;pc=t;goto out;}
L6bc09b:steps+=1;
r1=LD(u32,4,(4294967276u+r5),7061659u);
L6bc09e:steps+=9;
r0=LD(u32,4,(4u+r7),7061662u);
ST(u8,1,(4294967276u+r5),0u,7061665u);
r2=LD(u32,4,(4294967276u+r5),7061669u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7061672u);r4=p;}
r2=LD(u32,4,(8u+r5),7061673u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7061676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7061677u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7061678u);r4=p;}
{u32 t=7075920u,p=r4-4;ST(u32,4,p,7061684u,7061679u);r4=p;pc=t;goto out;}
L6bc0b4:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,7061687u);
L6bc0ba:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),7061692u);
ST(u32,4,(0u+X->fs),r1,7061695u);
{u32 x=LD(u32,4,r4,7061702u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7061703u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7061704u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7061705u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7061708u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7061709u);r4+=8;goto out;}
L6bc0d0:steps+=2;
r3=LD(u32,4,(8u+r5),7061712u);
{u32 t=7039568u,p=r4-4;ST(u32,4,p,7061720u,7061715u);r4=p;pc=t;goto out;}
L6bc0d8:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7061720u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7061722u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7061729u,7061724u);r4=p;pc=t;goto out;}
L6bc0e1:steps+=1;
X->fpc=7061729u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7061744u:goto L6bc0f0;
default:goto out_flags;}
L6bc0f0:steps+=2;
r0=38347922u;
{pc=LD(u32,4,r4,7061749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7061760u:goto L6bc100;
case 7061817u:goto L6bc139;
case 7061821u:goto L6bc13d;
case 7061843u:goto L6bc153;
case 7061856u:goto L6bc160;
case 7061861u:goto L6bc165;
case 7061865u:goto L6bc169;
case 7061876u:goto L6bc174;
case 7061881u:goto L6bc179;
case 7061892u:goto L6bc184;
case 7061897u:goto L6bc189;
case 7061900u:goto L6bc18c;
case 7061924u:goto L6bc1a4;
case 7061930u:goto L6bc1aa;
case 7061952u:goto L6bc1c0;
case 7061960u:goto L6bc1c8;
case 7061969u:goto L6bc1d1;
default:goto out_flags;}
L6bc100:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7061760u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7061763u);r4=p;}
{u32 x=7874448u,p=r4-4;ST(u32,4,p,x,7061765u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7061770u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7061776u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7061780u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7061781u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7061782u);r4=p;}
r0=LD(u32,4,(8474856u),7061783u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7061790u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7061794u);
ST(u32,4,(4294967280u+r5),r4,7061800u);
r6=r1;
r7=LD(u32,4,(8u+r5),7061805u);
r0=LD(u32,4,(4u+r6),7061808u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bc13d;
L6bc139:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6bc153;
L6bc13d:steps+=8;
r1=LD(u32,4,(8u+r6),7061821u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7061831u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7061831u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6bc153:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r3,7061845u);
ST(u32,4,(8u+r7),r3,7061848u);
ST(u32,4,(12u+r7),r3,7061851u);
if(zf)goto L6bc1aa;
L6bc160:steps+=1;
{u32 t=7039968u,p=r4-4;ST(u32,4,p,7061861u,7061856u);r4=p;pc=t;goto out;}
L6bc165:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bc1aa;
L6bc169:steps+=4;
ST(u32,4,(4294967292u+r5),r3,7061865u);
r3=LD(u32,4,(8u+r6),7061868u);
{u32 x=LD(u32,4,(4u+r6),7061871u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6bc179;
L6bc174:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7061881u,7061876u);r4=p;pc=t;goto out;}
L6bc179:steps+=4;
r2=LD(u32,4,(4u+r6),7061881u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),7061884u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r2,7061887u);
if((cf|zf))goto L6bc18c;
L6bc184:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7061897u,7061892u);r4=p;pc=t;goto out;}
L6bc189:steps+=1;
r2=LD(u32,4,(4294967276u+r5),7061897u);
L6bc18c:steps+=10;
r0=LD(u32,4,(4u+r7),7061900u);
ST(u8,1,(4294967276u+r5),0u,7061903u);
r1=LD(u32,4,(4294967276u+r5),7061907u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7061910u);r4=p;}
r1=LD(u32,4,(8u+r5),7061911u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7061914u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7061915u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7061916u);r4=p;}
r1=r7;
{u32 t=7076112u,p=r4-4;ST(u32,4,p,7061924u,7061919u);r4=p;pc=t;goto out;}
L6bc1a4:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,7061927u);
L6bc1aa:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),7061932u);
ST(u32,4,(0u+X->fs),r1,7061935u);
{u32 x=LD(u32,4,r4,7061942u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7061943u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7061944u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7061945u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7061948u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7061949u);r4+=8;goto out;}
L6bc1c0:steps+=2;
r6=LD(u32,4,(8u+r5),7061952u);
{u32 t=7040048u,p=r4-4;ST(u32,4,p,7061960u,7061955u);r4=p;pc=t;goto out;}
L6bc1c8:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7061960u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7061962u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7061969u,7061964u);r4=p;pc=t;goto out;}
L6bc1d1:steps+=1;
X->fpc=7061969u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7061984u:goto L6bc1e0;
default:goto out_flags;}
L6bc1e0:steps+=2;
r0=56512727u;
{pc=LD(u32,4,r4,7061989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7062000u:goto L6bc1f0;
default:goto out_flags;}
L6bc1f0:steps+=7;
ST(u32,4,(0u+r0),0u,7062000u);
ST(u32,4,(4u+r0),0u,7062006u);
r2=LD(u32,4,(4u+r1),7062013u);
ST(u32,4,(4u+r0),r2,7062016u);
r1=LD(u32,4,(0u+r1),7062019u);
ST(u32,4,(0u+r0),r1,7062021u);
{pc=LD(u32,4,r4,7062023u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7062032u:goto L6bc210;
default:goto out_flags;}
L6bc210:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7062037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7062080u:goto L6bc240;
default:goto out_flags;}
L6bc240:steps+=3;
ST(u32,4,(0u+r0),0u,7062080u);
ST(u32,4,(4u+r0),0u,7062086u);
{pc=LD(u32,4,r4,7062093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7062160u:goto L6bc290;
default:goto out_flags;}
L6bc290:steps+=3;
ST(u32,4,(0u+r0),0u,7062160u);
ST(u32,4,(4u+r0),0u,7062166u);
{pc=LD(u32,4,r4,7062173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7062240u:goto L6bc2e0;
default:goto out_flags;}
L6bc2e0:steps+=3;
ST(u32,4,(0u+r0),0u,7062240u);
ST(u32,4,(4u+r0),0u,7062246u);
{pc=LD(u32,4,r4,7062253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7062320u:goto L6bc330;
default:goto out_flags;}
L6bc330:steps+=3;
ST(u32,4,(0u+r0),0u,7062320u);
ST(u32,4,(4u+r0),0u,7062326u);
{pc=LD(u32,4,r4,7062333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7062400u:goto L6bc380;
case 7062458u:goto L6bc3ba;
case 7062463u:goto L6bc3bf;
default:goto out_flags;}
L6bc380:steps+=3;
ST(u32,4,(0u+r0),0u,7062400u);
ST(u32,4,(4u+r0),0u,7062406u);
{pc=LD(u32,4,r4,7062413u);r4+=4;goto out;}
L6bc3ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7062463u,7062458u);r4=p;pc=t;goto out;}
L6bc3bf:steps+=4;
r0=LD(u32,4,(4u+r7),7062463u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7062466u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7062472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7062480u:goto L6bc3d0;
case 7062506u:goto L6bc3ea;
case 7062526u:goto L6bc3fe;
case 7062531u:goto L6bc403;
case 7062536u:goto L6bc408;
case 7062580u:goto L6bc434;
case 7062585u:goto L6bc439;
case 7062618u:goto L6bc45a;
case 7062623u:goto L6bc45f;
case 7062666u:goto L6bc48a;
case 7062686u:goto L6bc49e;
case 7062691u:goto L6bc4a3;
case 7062696u:goto L6bc4a8;
case 7062740u:goto L6bc4d4;
case 7062745u:goto L6bc4d9;
case 7062778u:goto L6bc4fa;
case 7062783u:goto L6bc4ff;
case 7062826u:goto L6bc52a;
case 7062847u:goto L6bc53f;
case 7062852u:goto L6bc544;
case 7062857u:goto L6bc549;
case 7062900u:goto L6bc574;
case 7062905u:goto L6bc579;
case 7062938u:goto L6bc59a;
case 7062943u:goto L6bc59f;
default:goto out_flags;}
L6bc3d0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7062485u);r4+=4;goto out;}
L6bc3ea:steps+=8;
r0=LD(u32,4,(4u+r7),7062506u);
r1=LD(u32,4,(0u+r7),7062509u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7062511u);r4=p;}
r6=LD(u32,4,(8u+r4),7062512u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7062521u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6bc403;
L6bc3fe:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7062526u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6bc408;
L6bc403:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7062536u,7062531u);r4=p;pc=t;goto out;}
L6bc408:steps+=4;
{u32 x=LD(u32,4,(4u+r7),7062536u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7062536u);}
r0=r7;
{u32 x=LD(u32,4,r4,7062541u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7062542u);r4+=8;goto out;}
L6bc434:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7062585u,7062580u);r4=p;pc=t;goto out;}
L6bc439:steps+=4;
ST(u32,4,(0u+r7),r6,7062585u);
ST(u32,4,(4u+r7),r3,7062587u);
r0=r7;
{pc=LD(u32,4,r4,7062592u);r4+=4;goto out;}
L6bc45a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7062623u,7062618u);r4=p;pc=t;goto out;}
L6bc45f:steps+=10;
r1=LD(u32,4,(4u+r7),7062623u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),7062626u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7062634u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7062634u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7062648u);r4+=4;goto out;}
L6bc48a:steps+=8;
r0=LD(u32,4,(4u+r7),7062666u);
r1=LD(u32,4,(0u+r7),7062669u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7062671u);r4=p;}
r6=LD(u32,4,(8u+r4),7062672u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7062681u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6bc4a3;
L6bc49e:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7062686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6bc4a8;
L6bc4a3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7062696u,7062691u);r4=p;pc=t;goto out;}
L6bc4a8:steps+=4;
{u32 x=LD(u32,4,(4u+r7),7062696u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7062696u);}
r0=r7;
{u32 x=LD(u32,4,r4,7062701u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7062702u);r4+=8;goto out;}
L6bc4d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7062745u,7062740u);r4=p;pc=t;goto out;}
L6bc4d9:steps+=4;
ST(u32,4,(0u+r7),r6,7062745u);
ST(u32,4,(4u+r7),r3,7062747u);
r0=r7;
{pc=LD(u32,4,r4,7062752u);r4+=4;goto out;}
L6bc4fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7062783u,7062778u);r4=p;pc=t;goto out;}
L6bc4ff:steps+=9;
r1=LD(u32,4,(4u+r7),7062783u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),7062786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7062794u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7062794u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7062806u);r4+=4;goto out;}
L6bc52a:steps+=9;
r0=LD(u32,4,(4u+r6),7062826u);
r1=LD(u32,4,(0u+r6),7062829u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7062831u);r4=p;}
r7=LD(u32,4,(8u+r4),7062832u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7062842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6bc544;
L6bc53f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7062847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6bc549;
L6bc544:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7062857u,7062852u);r4=p;pc=t;goto out;}
L6bc549:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7062857u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7062857u);}
r0=r6;
{u32 x=LD(u32,4,r4,7062862u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7062863u);r4+=8;goto out;}
L6bc574:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7062905u,7062900u);r4=p;pc=t;goto out;}
L6bc579:steps+=4;
ST(u32,4,(0u+r7),r6,7062905u);
ST(u32,4,(4u+r7),r3,7062907u);
r0=r7;
{pc=LD(u32,4,r4,7062912u);r4+=4;goto out;}
L6bc59a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7062943u,7062938u);r4=p;pc=t;goto out;}
L6bc59f:steps+=4;
r0=LD(u32,4,(4u+r7),7062943u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7062946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7062952u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7062960u:goto L6bc5b0;
default:goto out_flags;}
L6bc5b0:steps+=8;
r2=LD(u32,4,(0u+r1),7062960u);
ST(u32,4,(0u+r0),r2,7062962u);
r1=LD(u32,4,(4u+r1),7062964u);
r2=LD(u32,4,(4u+r4),7062967u);
ST(u32,4,(4u+r0),r1,7062971u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7062974u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7062976u);
{pc=LD(u32,4,r4,7062979u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7062992u:goto L6bc5d0;
default:goto out_flags;}
L6bc5d0:steps+=8;
r2=LD(u32,4,(0u+r1),7062992u);
ST(u32,4,(0u+r0),r2,7062994u);
r1=LD(u32,4,(4u+r1),7062996u);
r2=LD(u32,4,(4u+r4),7062999u);
ST(u32,4,(4u+r0),r1,7063003u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7063006u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7063008u);
{pc=LD(u32,4,r4,7063011u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063024u:goto L6bc5f0;
default:goto out_flags;}
L6bc5f0:steps+=8;
r2=LD(u32,4,(0u+r1),7063024u);
ST(u32,4,(0u+r0),r2,7063026u);
r1=LD(u32,4,(4u+r1),7063028u);
r2=LD(u32,4,(4u+r4),7063031u);
ST(u32,4,(4u+r0),r1,7063035u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7063038u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7063040u);
{pc=LD(u32,4,r4,7063043u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063056u:goto L6bc610;
default:goto out_flags;}
L6bc610:steps+=8;
r2=LD(u32,4,(0u+r1),7063056u);
ST(u32,4,(0u+r0),r2,7063058u);
r1=LD(u32,4,(4u+r1),7063060u);
r2=LD(u32,4,(4u+r4),7063063u);
ST(u32,4,(4u+r0),r1,7063067u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7063070u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7063072u);
{pc=LD(u32,4,r4,7063075u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063088u:goto L6bc630;
default:goto out_flags;}
L6bc630:steps+=8;
r2=LD(u32,4,(0u+r1),7063088u);
ST(u32,4,(0u+r0),r2,7063090u);
r1=LD(u32,4,(4u+r1),7063092u);
r2=LD(u32,4,(4u+r4),7063095u);
ST(u32,4,(4u+r0),r1,7063099u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7063102u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7063104u);
{pc=LD(u32,4,r4,7063107u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063120u:goto L6bc650;
default:goto out_flags;}
L6bc650:steps+=2;
ST(u32,4,(0u+r0),0u,7063120u);
{pc=LD(u32,4,r4,7063126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063136u:goto L6bc660;
default:goto out_flags;}
L6bc660:steps+=2;
ST(u32,4,(0u+r0),0u,7063136u);
{pc=LD(u32,4,r4,7063142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063152u:goto L6bc670;
default:goto out_flags;}
L6bc670:steps+=2;
ST(u32,4,(0u+r0),0u,7063152u);
{pc=LD(u32,4,r4,7063158u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063200u:goto L6bc6a0;
case 7063224u:goto L6bc6b8;
case 7063245u:goto L6bc6cd;
case 7063253u:goto L6bc6d5;
case 7063263u:goto L6bc6df;
case 7063280u:goto L6bc6f0;
case 7063291u:goto L6bc6fb;
case 7063297u:goto L6bc701;
default:goto out_flags;}
L6bc6a0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7063200u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),7063203u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7063206u);r4=p;}
r7=LD(u32,4,(4u+r6),7063207u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),7063213u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7063215u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7063216u);r4=p;}
r1=r6;
{u32 t=7067424u,p=r4-4;ST(u32,4,p,7063224u,7063219u);r4=p;pc=t;goto out;}
L6bc6b8:steps+=7;
ST(u32,4,(4u+r7),r0,7063224u);
r1=LD(u32,4,(8u+r3),7063227u);
r2=LD(u32,4,(4u+r6),7063230u);
ST(u32,4,(8u+r6),r1,7063233u);
r0=LD(u32,4,(4u+r2),7063236u);
{u32 x=LD(u8,1,(45u+r0),7063239u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bc701;
L6bc6cd:steps+=3;
r1=LD(u32,4,(0u+r0),7063245u);
{u32 x=LD(u8,1,(45u+r1),7063247u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bc6df;
L6bc6d5:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7063255u);
{u32 x=LD(u8,1,(45u+r1),7063257u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7063253u;goto out_flags;}goto L6bc6d5;}
L6bc6df:steps+=6;
ST(u32,4,(0u+r2),r0,7063263u);
r6=LD(u32,4,(4u+r6),7063265u);
r1=LD(u32,4,(4u+r6),7063268u);
r0=LD(u32,4,(8u+r1),7063271u);
{u32 x=LD(u8,1,(45u+r0),7063274u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bc6fb;
L6bc6f0:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7063282u);
{u32 x=LD(u8,1,(45u+r0),7063285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7063280u;goto out_flags;}goto L6bc6f0;}
L6bc6fb:steps+=4;
{u32 x=LD(u32,4,r4,7063291u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,7063292u);
{u32 x=LD(u32,4,r4,7063295u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7063296u);r4+=4;goto out;}
L6bc701:steps+=6;
ST(u32,4,(0u+r2),r2,7063297u);
r6=LD(u32,4,(4u+r6),7063299u);
{u32 x=LD(u32,4,r4,7063302u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,7063303u);
{u32 x=LD(u32,4,r4,7063306u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7063307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063312u:goto L6bc710;
case 7063331u:goto L6bc723;
case 7063342u:goto L6bc72e;
case 7063350u:goto L6bc736;
case 7063359u:goto L6bc73f;
case 7063362u:goto L6bc742;
case 7063381u:goto L6bc755;
case 7063391u:goto L6bc75f;
default:goto out_flags;}
L6bc710:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7063312u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7063313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7063314u);r4=p;}
r6=LD(u32,4,(16u+r4),7063315u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(45u+r6),7063321u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7063324u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L6bc75f;
L6bc723:steps+=4;
r0=LD(u32,4,(8u+r7),7063331u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7063334u);r4=p;}
r1=r5;
{u32 t=7063312u,p=r4-4;ST(u32,4,p,7063342u,7063337u);r4=p;pc=t;goto out;}
L6bc72e:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7063342u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),7063346u);
if(cf)goto L6bc742;
L6bc736:steps+=3;
r1=LD(u32,4,(16u+r6),7063350u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7063353u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7063359u,7063354u);r4=p;pc=t;goto out;}
L6bc73f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6bc742:steps+=5;
ST(u32,4,(36u+r6),15u,7063362u);
ST(u32,4,(32u+r6),r3,7063369u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7063372u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),7063373u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7063381u,7063376u);r4=p;pc=t;goto out;}
L6bc755:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r7),7063384u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=7063331u;goto out_flags;}goto L6bc723;}
L6bc75f:steps+=5;
{u32 x=LD(u32,4,r4,7063391u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7063392u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7063393u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7063394u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7063395u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063408u:goto L6bc770;
case 7063417u:goto L6bc779;
case 7063424u:goto L6bc780;
case 7063435u:goto L6bc78b;
default:goto out_flags;}
L6bc770:steps+=3;
r1=LD(u32,4,(8u+r0),7063408u);
{u32 x=LD(u8,1,(45u+r1),7063411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bc78b;
L6bc779:steps+=1;
r4=(0u+r4);
L6bc780:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7063426u);
{u32 x=LD(u8,1,(45u+r1),7063429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7063424u;goto out_flags;}goto L6bc780;}
L6bc78b:steps+=1;
{pc=LD(u32,4,r4,7063435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063440u:goto L6bc790;
case 7063448u:goto L6bc798;
case 7063458u:goto L6bc7a2;
default:goto out_flags;}
L6bc790:steps+=3;
r1=LD(u32,4,(0u+r0),7063440u);
{u32 x=LD(u8,1,(45u+r1),7063442u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bc7a2;
L6bc798:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7063450u);
{u32 x=LD(u8,1,(45u+r1),7063452u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7063448u;goto out_flags;}goto L6bc798;}
L6bc7a2:steps+=1;
{pc=LD(u32,4,r4,7063458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063488u:goto L6bc7c0;
default:goto out_flags;}
L6bc7c0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7063493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063504u:goto L6bc7d0;
case 7063538u:goto L6bc7f2;
case 7063576u:goto L6bc818;
default:goto out_flags;}
L6bc7d0:steps+=2;
r1=1u;
{pc=7070000u;goto out_flags;}
L6bc7f2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7063540u);
ST(u32,4,(32u+r6),r0,7063547u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7063550u);
{pc=LD(u32,4,r4,7063553u);r4+=4;goto out;}
L6bc818:steps+=1;
{pc=LD(u32,4,r4,7063576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063616u:goto L6bc840;
case 7063640u:goto L6bc858;
case 7063661u:goto L6bc86d;
case 7063669u:goto L6bc875;
case 7063679u:goto L6bc87f;
case 7063696u:goto L6bc890;
case 7063707u:goto L6bc89b;
case 7063713u:goto L6bc8a1;
default:goto out_flags;}
L6bc840:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7063616u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),7063619u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7063622u);r4=p;}
r7=LD(u32,4,(4u+r6),7063623u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),7063629u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7063631u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7063632u);r4=p;}
r1=r6;
{u32 t=7067632u,p=r4-4;ST(u32,4,p,7063640u,7063635u);r4=p;pc=t;goto out;}
L6bc858:steps+=7;
ST(u32,4,(4u+r7),r0,7063640u);
r1=LD(u32,4,(8u+r3),7063643u);
r2=LD(u32,4,(4u+r6),7063646u);
ST(u32,4,(8u+r6),r1,7063649u);
r0=LD(u32,4,(4u+r2),7063652u);
{u32 x=LD(u8,1,(45u+r0),7063655u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bc8a1;
L6bc86d:steps+=3;
r1=LD(u32,4,(0u+r0),7063661u);
{u32 x=LD(u8,1,(45u+r1),7063663u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bc87f;
L6bc875:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7063671u);
{u32 x=LD(u8,1,(45u+r1),7063673u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7063669u;goto out_flags;}goto L6bc875;}
L6bc87f:steps+=6;
ST(u32,4,(0u+r2),r0,7063679u);
r6=LD(u32,4,(4u+r6),7063681u);
r1=LD(u32,4,(4u+r6),7063684u);
r0=LD(u32,4,(8u+r1),7063687u);
{u32 x=LD(u8,1,(45u+r0),7063690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bc89b;
L6bc890:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7063698u);
{u32 x=LD(u8,1,(45u+r0),7063701u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7063696u;goto out_flags;}goto L6bc890;}
L6bc89b:steps+=4;
{u32 x=LD(u32,4,r4,7063707u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,7063708u);
{u32 x=LD(u32,4,r4,7063711u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7063712u);r4+=4;goto out;}
L6bc8a1:steps+=6;
ST(u32,4,(0u+r2),r2,7063713u);
r6=LD(u32,4,(4u+r6),7063715u);
{u32 x=LD(u32,4,r4,7063718u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,7063719u);
{u32 x=LD(u32,4,r4,7063722u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7063723u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063728u:goto L6bc8b0;
case 7063747u:goto L6bc8c3;
case 7063758u:goto L6bc8ce;
case 7063766u:goto L6bc8d6;
case 7063775u:goto L6bc8df;
case 7063778u:goto L6bc8e2;
case 7063797u:goto L6bc8f5;
case 7063807u:goto L6bc8ff;
default:goto out_flags;}
L6bc8b0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7063728u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7063729u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7063730u);r4=p;}
r6=LD(u32,4,(16u+r4),7063731u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(45u+r6),7063737u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7063740u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L6bc8ff;
L6bc8c3:steps+=4;
r0=LD(u32,4,(8u+r7),7063747u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7063750u);r4=p;}
r1=r5;
{u32 t=7063728u,p=r4-4;ST(u32,4,p,7063758u,7063753u);r4=p;pc=t;goto out;}
L6bc8ce:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7063758u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),7063762u);
if(cf)goto L6bc8e2;
L6bc8d6:steps+=3;
r1=LD(u32,4,(16u+r6),7063766u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7063769u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7063775u,7063770u);r4=p;pc=t;goto out;}
L6bc8df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6bc8e2:steps+=5;
ST(u32,4,(36u+r6),15u,7063778u);
ST(u32,4,(32u+r6),r3,7063785u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7063788u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),7063789u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7063797u,7063792u);r4=p;pc=t;goto out;}
L6bc8f5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r7),7063800u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=7063747u;goto out_flags;}goto L6bc8c3;}
L6bc8ff:steps+=5;
{u32 x=LD(u32,4,r4,7063807u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7063808u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7063809u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7063810u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7063811u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063824u:goto L6bc910;
case 7063833u:goto L6bc919;
case 7063840u:goto L6bc920;
case 7063851u:goto L6bc92b;
default:goto out_flags;}
L6bc910:steps+=3;
r1=LD(u32,4,(8u+r0),7063824u);
{u32 x=LD(u8,1,(45u+r1),7063827u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bc92b;
L6bc919:steps+=1;
r4=(0u+r4);
L6bc920:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7063842u);
{u32 x=LD(u8,1,(45u+r1),7063845u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7063840u;goto out_flags;}goto L6bc920;}
L6bc92b:steps+=1;
{pc=LD(u32,4,r4,7063851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063856u:goto L6bc930;
case 7063864u:goto L6bc938;
case 7063874u:goto L6bc942;
default:goto out_flags;}
L6bc930:steps+=3;
r1=LD(u32,4,(0u+r0),7063856u);
{u32 x=LD(u8,1,(45u+r1),7063858u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bc942;
L6bc938:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7063866u);
{u32 x=LD(u8,1,(45u+r1),7063868u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7063864u;goto out_flags;}goto L6bc938;}
L6bc942:steps+=1;
{pc=LD(u32,4,r4,7063874u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063904u:goto L6bc960;
default:goto out_flags;}
L6bc960:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7063909u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7063920u:goto L6bc970;
case 7063954u:goto L6bc992;
case 7063992u:goto L6bc9b8;
default:goto out_flags;}
L6bc970:steps+=2;
r1=1u;
{pc=7070160u;goto out_flags;}
L6bc992:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7063956u);
ST(u32,4,(32u+r6),r0,7063963u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7063966u);
{pc=LD(u32,4,r4,7063969u);r4+=4;goto out;}
L6bc9b8:steps+=1;
{pc=LD(u32,4,r4,7063992u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bc9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7064032u:goto L6bc9e0;
case 7064056u:goto L6bc9f8;
case 7064077u:goto L6bca0d;
case 7064085u:goto L6bca15;
case 7064095u:goto L6bca1f;
case 7064112u:goto L6bca30;
case 7064123u:goto L6bca3b;
case 7064129u:goto L6bca41;
default:goto out_flags;}
L6bc9e0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7064032u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),7064035u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7064038u);r4=p;}
r7=LD(u32,4,(4u+r6),7064039u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),7064045u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7064047u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7064048u);r4=p;}
r1=r6;
{u32 t=7067840u,p=r4-4;ST(u32,4,p,7064056u,7064051u);r4=p;pc=t;goto out;}
L6bc9f8:steps+=7;
ST(u32,4,(4u+r7),r0,7064056u);
r1=LD(u32,4,(8u+r3),7064059u);
r2=LD(u32,4,(4u+r6),7064062u);
ST(u32,4,(8u+r6),r1,7064065u);
r0=LD(u32,4,(4u+r2),7064068u);
{u32 x=LD(u8,1,(45u+r0),7064071u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bca41;
L6bca0d:steps+=3;
r1=LD(u32,4,(0u+r0),7064077u);
{u32 x=LD(u8,1,(45u+r1),7064079u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bca1f;
L6bca15:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7064087u);
{u32 x=LD(u8,1,(45u+r1),7064089u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7064085u;goto out_flags;}goto L6bca15;}
L6bca1f:steps+=6;
ST(u32,4,(0u+r2),r0,7064095u);
r6=LD(u32,4,(4u+r6),7064097u);
r1=LD(u32,4,(4u+r6),7064100u);
r0=LD(u32,4,(8u+r1),7064103u);
{u32 x=LD(u8,1,(45u+r0),7064106u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bca3b;
L6bca30:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7064114u);
{u32 x=LD(u8,1,(45u+r0),7064117u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7064112u;goto out_flags;}goto L6bca30;}
L6bca3b:steps+=4;
{u32 x=LD(u32,4,r4,7064123u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,7064124u);
{u32 x=LD(u32,4,r4,7064127u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7064128u);r4+=4;goto out;}
L6bca41:steps+=6;
ST(u32,4,(0u+r2),r2,7064129u);
r6=LD(u32,4,(4u+r6),7064131u);
{u32 x=LD(u32,4,r4,7064134u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,7064135u);
{u32 x=LD(u32,4,r4,7064138u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7064139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bca50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7064144u:goto L6bca50;
case 7064163u:goto L6bca63;
case 7064174u:goto L6bca6e;
case 7064182u:goto L6bca76;
case 7064191u:goto L6bca7f;
case 7064194u:goto L6bca82;
case 7064213u:goto L6bca95;
case 7064223u:goto L6bca9f;
default:goto out_flags;}
L6bca50:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7064144u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7064145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7064146u);r4=p;}
r6=LD(u32,4,(16u+r4),7064147u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(45u+r6),7064153u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7064156u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L6bca9f;
L6bca63:steps+=4;
r0=LD(u32,4,(8u+r7),7064163u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7064166u);r4=p;}
r1=r5;
{u32 t=7064144u,p=r4-4;ST(u32,4,p,7064174u,7064169u);r4=p;pc=t;goto out;}
L6bca6e:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7064174u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),7064178u);
if(cf)goto L6bca82;
L6bca76:steps+=3;
r1=LD(u32,4,(16u+r6),7064182u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7064185u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7064191u,7064186u);r4=p;pc=t;goto out;}
L6bca7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6bca82:steps+=5;
ST(u32,4,(36u+r6),15u,7064194u);
ST(u32,4,(32u+r6),r3,7064201u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7064204u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),7064205u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7064213u,7064208u);r4=p;pc=t;goto out;}
L6bca95:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r7),7064216u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=7064163u;goto out_flags;}goto L6bca63;}
L6bca9f:steps+=5;
{u32 x=LD(u32,4,r4,7064223u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7064224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7064225u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7064226u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7064227u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7064240u:goto L6bcab0;
case 7064249u:goto L6bcab9;
case 7064256u:goto L6bcac0;
case 7064267u:goto L6bcacb;
default:goto out_flags;}
L6bcab0:steps+=3;
r1=LD(u32,4,(8u+r0),7064240u);
{u32 x=LD(u8,1,(45u+r1),7064243u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcacb;
L6bcab9:steps+=1;
r4=(0u+r4);
L6bcac0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7064258u);
{u32 x=LD(u8,1,(45u+r1),7064261u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7064256u;goto out_flags;}goto L6bcac0;}
L6bcacb:steps+=1;
{pc=LD(u32,4,r4,7064267u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7064272u:goto L6bcad0;
case 7064280u:goto L6bcad8;
case 7064290u:goto L6bcae2;
default:goto out_flags;}
L6bcad0:steps+=3;
r1=LD(u32,4,(0u+r0),7064272u);
{u32 x=LD(u8,1,(45u+r1),7064274u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcae2;
L6bcad8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7064282u);
{u32 x=LD(u8,1,(45u+r1),7064284u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7064280u;goto out_flags;}goto L6bcad8;}
L6bcae2:steps+=1;
{pc=LD(u32,4,r4,7064290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7064320u:goto L6bcb00;
default:goto out_flags;}
L6bcb00:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7064325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7064336u:goto L6bcb10;
case 7064370u:goto L6bcb32;
case 7064408u:goto L6bcb58;
default:goto out_flags;}
L6bcb10:steps+=2;
r1=1u;
{pc=7070320u;goto out_flags;}
L6bcb32:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7064372u);
ST(u32,4,(32u+r6),r0,7064379u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7064382u);
{pc=LD(u32,4,r4,7064385u);r4+=4;goto out;}
L6bcb58:steps+=1;
{pc=LD(u32,4,r4,7064408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7064448u:goto L6bcb80;
case 7064472u:goto L6bcb98;
case 7064493u:goto L6bcbad;
case 7064501u:goto L6bcbb5;
case 7064511u:goto L6bcbbf;
case 7064528u:goto L6bcbd0;
case 7064539u:goto L6bcbdb;
case 7064545u:goto L6bcbe1;
default:goto out_flags;}
L6bcb80:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7064448u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),7064451u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7064454u);r4=p;}
r7=LD(u32,4,(4u+r6),7064455u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),7064461u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7064463u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7064464u);r4=p;}
r1=r6;
{u32 t=7068048u,p=r4-4;ST(u32,4,p,7064472u,7064467u);r4=p;pc=t;goto out;}
L6bcb98:steps+=7;
ST(u32,4,(4u+r7),r0,7064472u);
r1=LD(u32,4,(8u+r3),7064475u);
r2=LD(u32,4,(4u+r6),7064478u);
ST(u32,4,(8u+r6),r1,7064481u);
r0=LD(u32,4,(4u+r2),7064484u);
{u32 x=LD(u8,1,(45u+r0),7064487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcbe1;
L6bcbad:steps+=3;
r1=LD(u32,4,(0u+r0),7064493u);
{u32 x=LD(u8,1,(45u+r1),7064495u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcbbf;
L6bcbb5:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7064503u);
{u32 x=LD(u8,1,(45u+r1),7064505u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7064501u;goto out_flags;}goto L6bcbb5;}
L6bcbbf:steps+=6;
ST(u32,4,(0u+r2),r0,7064511u);
r6=LD(u32,4,(4u+r6),7064513u);
r1=LD(u32,4,(4u+r6),7064516u);
r0=LD(u32,4,(8u+r1),7064519u);
{u32 x=LD(u8,1,(45u+r0),7064522u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcbdb;
L6bcbd0:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7064530u);
{u32 x=LD(u8,1,(45u+r0),7064533u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7064528u;goto out_flags;}goto L6bcbd0;}
L6bcbdb:steps+=4;
{u32 x=LD(u32,4,r4,7064539u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,7064540u);
{u32 x=LD(u32,4,r4,7064543u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7064544u);r4+=4;goto out;}
L6bcbe1:steps+=6;
ST(u32,4,(0u+r2),r2,7064545u);
r6=LD(u32,4,(4u+r6),7064547u);
{u32 x=LD(u32,4,r4,7064550u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,7064551u);
{u32 x=LD(u32,4,r4,7064554u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7064555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7064560u:goto L6bcbf0;
case 7064579u:goto L6bcc03;
case 7064590u:goto L6bcc0e;
case 7064598u:goto L6bcc16;
case 7064607u:goto L6bcc1f;
case 7064610u:goto L6bcc22;
case 7064629u:goto L6bcc35;
case 7064639u:goto L6bcc3f;
default:goto out_flags;}
L6bcbf0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7064560u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7064561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7064562u);r4=p;}
r6=LD(u32,4,(16u+r4),7064563u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(45u+r6),7064569u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7064572u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L6bcc3f;
L6bcc03:steps+=4;
r0=LD(u32,4,(8u+r7),7064579u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7064582u);r4=p;}
r1=r5;
{u32 t=7064560u,p=r4-4;ST(u32,4,p,7064590u,7064585u);r4=p;pc=t;goto out;}
L6bcc0e:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7064590u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),7064594u);
if(cf)goto L6bcc22;
L6bcc16:steps+=3;
r1=LD(u32,4,(16u+r6),7064598u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7064601u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7064607u,7064602u);r4=p;pc=t;goto out;}
L6bcc1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6bcc22:steps+=5;
ST(u32,4,(36u+r6),15u,7064610u);
ST(u32,4,(32u+r6),r3,7064617u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7064620u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),7064621u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7064629u,7064624u);r4=p;pc=t;goto out;}
L6bcc35:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r7),7064632u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=7064579u;goto out_flags;}goto L6bcc03;}
L6bcc3f:steps+=5;
{u32 x=LD(u32,4,r4,7064639u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7064640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7064641u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7064642u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7064643u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7064656u:goto L6bcc50;
case 7064665u:goto L6bcc59;
case 7064672u:goto L6bcc60;
case 7064683u:goto L6bcc6b;
default:goto out_flags;}
L6bcc50:steps+=3;
r1=LD(u32,4,(8u+r0),7064656u);
{u32 x=LD(u8,1,(45u+r1),7064659u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcc6b;
L6bcc59:steps+=1;
r4=(0u+r4);
L6bcc60:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7064674u);
{u32 x=LD(u8,1,(45u+r1),7064677u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7064672u;goto out_flags;}goto L6bcc60;}
L6bcc6b:steps+=1;
{pc=LD(u32,4,r4,7064683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7064688u:goto L6bcc70;
case 7064696u:goto L6bcc78;
case 7064706u:goto L6bcc82;
default:goto out_flags;}
L6bcc70:steps+=3;
r1=LD(u32,4,(0u+r0),7064688u);
{u32 x=LD(u8,1,(45u+r1),7064690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcc82;
L6bcc78:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7064698u);
{u32 x=LD(u8,1,(45u+r1),7064700u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7064696u;goto out_flags;}goto L6bcc78;}
L6bcc82:steps+=1;
{pc=LD(u32,4,r4,7064706u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7064736u:goto L6bcca0;
default:goto out_flags;}
L6bcca0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7064741u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bccb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7064752u:goto L6bccb0;
case 7064786u:goto L6bccd2;
case 7064824u:goto L6bccf8;
default:goto out_flags;}
L6bccb0:steps+=2;
r1=1u;
{pc=7070480u;goto out_flags;}
L6bccd2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7064788u);
ST(u32,4,(32u+r6),r0,7064795u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7064798u);
{pc=LD(u32,4,r4,7064801u);r4+=4;goto out;}
L6bccf8:steps+=1;
{pc=LD(u32,4,r4,7064824u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7064864u:goto L6bcd20;
case 7064888u:goto L6bcd38;
case 7064909u:goto L6bcd4d;
case 7064917u:goto L6bcd55;
case 7064927u:goto L6bcd5f;
case 7064944u:goto L6bcd70;
case 7064955u:goto L6bcd7b;
case 7064961u:goto L6bcd81;
default:goto out_flags;}
L6bcd20:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7064864u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r3),7064867u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7064870u);r4=p;}
r7=LD(u32,4,(4u+r6),7064871u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),7064877u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7064879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7064880u);r4=p;}
r1=r6;
{u32 t=7068256u,p=r4-4;ST(u32,4,p,7064888u,7064883u);r4=p;pc=t;goto out;}
L6bcd38:steps+=7;
ST(u32,4,(4u+r7),r0,7064888u);
r1=LD(u32,4,(8u+r3),7064891u);
r2=LD(u32,4,(4u+r6),7064894u);
ST(u32,4,(8u+r6),r1,7064897u);
r0=LD(u32,4,(4u+r2),7064900u);
{u32 x=LD(u8,1,(49u+r0),7064903u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcd81;
L6bcd4d:steps+=3;
r1=LD(u32,4,(0u+r0),7064909u);
{u32 x=LD(u8,1,(49u+r1),7064911u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcd5f;
L6bcd55:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7064919u);
{u32 x=LD(u8,1,(49u+r1),7064921u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7064917u;goto out_flags;}goto L6bcd55;}
L6bcd5f:steps+=6;
ST(u32,4,(0u+r2),r0,7064927u);
r6=LD(u32,4,(4u+r6),7064929u);
r1=LD(u32,4,(4u+r6),7064932u);
r0=LD(u32,4,(8u+r1),7064935u);
{u32 x=LD(u8,1,(49u+r0),7064938u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcd7b;
L6bcd70:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7064946u);
{u32 x=LD(u8,1,(49u+r0),7064949u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7064944u;goto out_flags;}goto L6bcd70;}
L6bcd7b:steps+=4;
{u32 x=LD(u32,4,r4,7064955u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r1,7064956u);
{u32 x=LD(u32,4,r4,7064959u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7064960u);r4+=4;goto out;}
L6bcd81:steps+=6;
ST(u32,4,(0u+r2),r2,7064961u);
r6=LD(u32,4,(4u+r6),7064963u);
{u32 x=LD(u32,4,r4,7064966u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,7064967u);
{u32 x=LD(u32,4,r4,7064970u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7064971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7064976u:goto L6bcd90;
case 7064995u:goto L6bcda3;
case 7065006u:goto L6bcdae;
case 7065014u:goto L6bcdb6;
case 7065023u:goto L6bcdbf;
case 7065026u:goto L6bcdc2;
case 7065045u:goto L6bcdd5;
case 7065055u:goto L6bcddf;
default:goto out_flags;}
L6bcd90:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7064976u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7064977u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7064978u);r4=p;}
r6=LD(u32,4,(16u+r4),7064979u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(49u+r6),7064985u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7064988u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L6bcddf;
L6bcda3:steps+=4;
r0=LD(u32,4,(8u+r7),7064995u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7064998u);r4=p;}
r1=r5;
{u32 t=7064976u,p=r4-4;ST(u32,4,p,7065006u,7065001u);r4=p;pc=t;goto out;}
L6bcdae:steps+=3;
{u32 x=LD(u32,4,(36u+r6),7065006u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),7065010u);
if(cf)goto L6bcdc2;
L6bcdb6:steps+=3;
r1=LD(u32,4,(16u+r6),7065014u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7065017u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7065023u,7065018u);r4=p;pc=t;goto out;}
L6bcdbf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6bcdc2:steps+=5;
ST(u32,4,(36u+r6),15u,7065026u);
ST(u32,4,(32u+r6),r3,7065033u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7065036u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),7065037u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7065045u,7065040u);r4=p;pc=t;goto out;}
L6bcdd5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(49u+r7),7065048u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=7064995u;goto out_flags;}goto L6bcda3;}
L6bcddf:steps+=5;
{u32 x=LD(u32,4,r4,7065055u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7065056u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7065057u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7065058u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7065059u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcdf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7065072u:goto L6bcdf0;
case 7065081u:goto L6bcdf9;
case 7065088u:goto L6bce00;
case 7065099u:goto L6bce0b;
default:goto out_flags;}
L6bcdf0:steps+=3;
r1=LD(u32,4,(8u+r0),7065072u);
{u32 x=LD(u8,1,(49u+r1),7065075u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bce0b;
L6bcdf9:steps+=1;
r4=(0u+r4);
L6bce00:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7065090u);
{u32 x=LD(u8,1,(49u+r1),7065093u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7065088u;goto out_flags;}goto L6bce00;}
L6bce0b:steps+=1;
{pc=LD(u32,4,r4,7065099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bce10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7065104u:goto L6bce10;
case 7065112u:goto L6bce18;
case 7065122u:goto L6bce22;
default:goto out_flags;}
L6bce10:steps+=3;
r1=LD(u32,4,(0u+r0),7065104u);
{u32 x=LD(u8,1,(49u+r1),7065106u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bce22;
L6bce18:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7065114u);
{u32 x=LD(u8,1,(49u+r1),7065116u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7065112u;goto out_flags;}goto L6bce18;}
L6bce22:steps+=1;
{pc=LD(u32,4,r4,7065122u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bce40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7065152u:goto L6bce40;
default:goto out_flags;}
L6bce40:steps+=2;
r0=119304647u;
{pc=LD(u32,4,r4,7065157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bce50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7065168u:goto L6bce50;
case 7065202u:goto L6bce72;
case 7065240u:goto L6bce98;
default:goto out_flags;}
L6bce50:steps+=2;
r1=1u;
{pc=7070640u;goto out_flags;}
L6bce72:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7065204u);
ST(u32,4,(32u+r6),r0,7065211u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7065214u);
{pc=LD(u32,4,r4,7065217u);r4+=4;goto out;}
L6bce98:steps+=1;
{pc=LD(u32,4,r4,7065240u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7065248u:goto L6bcea0;
case 7065263u:goto L6bceaf;
case 7065268u:goto L6bceb4;
default:goto out_flags;}
L6bcea0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7065248u);r4=p;}
r3=LD(u32,4,(4u+r7),7065249u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7065252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7065255u);
if((cf|zf))goto L6bceb4;
L6bceaf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7065268u,7065263u);r4=p;pc=t;goto out;}
L6bceb4:steps+=5;
ST(u32,4,(4u+r6),r3,7065268u);
ST(u32,4,(0u+r6),r7,7065271u);
r0=r6;
{u32 x=LD(u32,4,r4,7065275u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7065276u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7065280u:goto L6bcec0;
case 7065295u:goto L6bcecf;
case 7065300u:goto L6bced4;
default:goto out_flags;}
L6bcec0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7065280u);r4=p;}
r3=LD(u32,4,(8u+r7),7065281u);
{u32 x=LD(u32,4,(4u+r7),7065284u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7065287u);
if((cf|zf))goto L6bced4;
L6bcecf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7065300u,7065295u);r4=p;pc=t;goto out;}
L6bced4:steps+=5;
ST(u32,4,(4u+r6),r3,7065300u);
ST(u32,4,(0u+r6),r7,7065303u);
r0=r6;
{u32 x=LD(u32,4,r4,7065307u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7065308u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7065312u:goto L6bcee0;
case 7065327u:goto L6bceef;
case 7065332u:goto L6bcef4;
default:goto out_flags;}
L6bcee0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7065312u);r4=p;}
r3=LD(u32,4,(4u+r7),7065313u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),7065316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7065319u);
if((cf|zf))goto L6bcef4;
L6bceef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7065332u,7065327u);r4=p;pc=t;goto out;}
L6bcef4:steps+=5;
ST(u32,4,(4u+r6),r3,7065332u);
ST(u32,4,(0u+r6),r7,7065335u);
r0=r6;
{u32 x=LD(u32,4,r4,7065339u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7065340u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcf00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7065344u:goto L6bcf00;
case 7065359u:goto L6bcf0f;
case 7065364u:goto L6bcf14;
default:goto out_flags;}
L6bcf00:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7065344u);r4=p;}
r3=LD(u32,4,(8u+r7),7065345u);
{u32 x=LD(u32,4,(4u+r7),7065348u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,7065351u);
if((cf|zf))goto L6bcf14;
L6bcf0f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7065364u,7065359u);r4=p;pc=t;goto out;}
L6bcf14:steps+=5;
ST(u32,4,(4u+r6),r3,7065364u);
ST(u32,4,(0u+r6),r7,7065367u);
r0=r6;
{u32 x=LD(u32,4,r4,7065371u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7065372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcf20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7065376u:goto L6bcf20;
case 7065381u:goto L6bcf25;
case 7065386u:goto L6bcf2a;
case 7065395u:goto L6bcf33;
case 7065407u:goto L6bcf3f;
case 7065412u:goto L6bcf44;
case 7065420u:goto L6bcf4c;
case 7065429u:goto L6bcf55;
case 7065440u:goto L6bcf60;
case 7065444u:goto L6bcf64;
case 7065453u:goto L6bcf6d;
case 7065456u:goto L6bcf70;
case 7065463u:goto L6bcf77;
case 7065477u:goto L6bcf85;
case 7065486u:goto L6bcf8e;
case 7065491u:goto L6bcf93;
case 7065494u:goto L6bcf96;
default:goto out_flags;}
L6bcf20:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7065376u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcf2a;
L6bcf25:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7065386u,7065381u);r4=p;pc=t;goto out;}
L6bcf2a:steps+=3;
r0=LD(u32,4,(4u+r6),7065386u);
{u32 x=LD(u8,1,(45u+r0),7065389u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bcf44;
L6bcf33:steps+=4;
r0=LD(u32,4,(8u+r0),7065395u);
ST(u32,4,(4u+r6),r0,7065398u);
{u32 x=LD(u8,1,(45u+r0),7065401u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bcf96;
L6bcf3f:steps+=1;
{pc=7556434u;goto out_flags;}
L6bcf44:steps+=3;
r1=LD(u32,4,(0u+r0),7065412u);
{u32 x=LD(u8,1,(45u+r1),7065414u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcf64;
L6bcf4c:steps+=3;
r0=LD(u32,4,(8u+r1),7065420u);
{u32 x=LD(u8,1,(45u+r0),7065423u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcf60;
L6bcf55:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7065431u);
{u32 x=LD(u8,1,(45u+r0),7065434u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7065429u;goto out_flags;}goto L6bcf55;}
L6bcf60:steps+=2;
ST(u32,4,(4u+r6),r1,7065440u);
{pc=LD(u32,4,r4,7065443u);r4+=4;goto out;}
L6bcf64:steps+=3;
r0=LD(u32,4,(4u+r0),7065444u);
{u32 x=LD(u8,1,(45u+r0),7065447u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcf85;
L6bcf6d:steps+=1;
r1=(0u+r1);
L6bcf70:steps+=3;
r1=LD(u32,4,(4u+r6),7065456u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7065459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcf85;
L6bcf77:steps+=5;
ST(u32,4,(4u+r6),r0,7065463u);
r2=r0;
r0=LD(u32,4,(4u+r2),7065468u);
{u32 x=LD(u8,1,(45u+r0),7065471u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7065456u;goto out_flags;}goto L6bcf70;}
L6bcf85:steps+=3;
r1=LD(u32,4,(4u+r6),7065477u);
{u32 x=LD(u8,1,(45u+r1),7065480u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bcf93;
L6bcf8e:steps+=1;
{pc=7556434u;goto out_flags;}
L6bcf93:steps+=1;
ST(u32,4,(4u+r6),r0,7065491u);
L6bcf96:steps+=1;
{pc=LD(u32,4,r4,7065494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bcfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7065504u:goto L6bcfa0;
case 7065509u:goto L6bcfa5;
case 7065514u:goto L6bcfaa;
case 7065523u:goto L6bcfb3;
case 7065528u:goto L6bcfb8;
case 7065537u:goto L6bcfc1;
case 7065545u:goto L6bcfc9;
case 7065552u:goto L6bcfd0;
case 7065562u:goto L6bcfda;
case 7065566u:goto L6bcfde;
case 7065575u:goto L6bcfe7;
case 7065583u:goto L6bcfef;
case 7065597u:goto L6bcffd;
default:goto out_flags;}
L6bcfa0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7065504u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcfaa;
L6bcfa5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7065514u,7065509u);r4=p;pc=t;goto out;}
L6bcfaa:steps+=3;
r0=LD(u32,4,(4u+r6),7065514u);
{u32 x=LD(u8,1,(45u+r0),7065517u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bcfb8;
L6bcfb3:steps+=1;
{pc=7556434u;goto out_flags;}
L6bcfb8:steps+=3;
r1=LD(u32,4,(8u+r0),7065528u);
{u32 x=LD(u8,1,(45u+r1),7065531u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcfde;
L6bcfc1:steps+=3;
r0=LD(u32,4,(0u+r1),7065537u);
{u32 x=LD(u8,1,(45u+r0),7065539u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcfda;
L6bcfc9:steps+=1;
r4=(0u+r4);
L6bcfd0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7065554u);
{u32 x=LD(u8,1,(45u+r0),7065556u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7065552u;goto out_flags;}goto L6bcfd0;}
L6bcfda:steps+=2;
ST(u32,4,(4u+r6),r1,7065562u);
{pc=LD(u32,4,r4,7065565u);r4+=4;goto out;}
L6bcfde:steps+=3;
r0=LD(u32,4,(4u+r0),7065566u);
{u32 x=LD(u8,1,(45u+r0),7065569u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcffd;
L6bcfe7:steps+=3;
r1=LD(u32,4,(4u+r6),7065575u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7065578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bcffd;
L6bcfef:steps+=5;
ST(u32,4,(4u+r6),r0,7065583u);
r2=r0;
r0=LD(u32,4,(4u+r2),7065588u);
{u32 x=LD(u8,1,(45u+r0),7065591u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7065575u;goto out_flags;}goto L6bcfe7;}
L6bcffd:steps+=2;
ST(u32,4,(4u+r6),r0,7065597u);
{pc=LD(u32,4,r4,7065600u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7065616u:goto L6bd010;
case 7065621u:goto L6bd015;
case 7065626u:goto L6bd01a;
case 7065635u:goto L6bd023;
case 7065647u:goto L6bd02f;
case 7065652u:goto L6bd034;
case 7065660u:goto L6bd03c;
case 7065669u:goto L6bd045;
case 7065680u:goto L6bd050;
case 7065684u:goto L6bd054;
case 7065693u:goto L6bd05d;
case 7065696u:goto L6bd060;
case 7065703u:goto L6bd067;
case 7065717u:goto L6bd075;
case 7065726u:goto L6bd07e;
case 7065731u:goto L6bd083;
case 7065734u:goto L6bd086;
default:goto out_flags;}
L6bd010:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7065616u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd01a;
L6bd015:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7065626u,7065621u);r4=p;pc=t;goto out;}
L6bd01a:steps+=3;
r0=LD(u32,4,(4u+r6),7065626u);
{u32 x=LD(u8,1,(45u+r0),7065629u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd034;
L6bd023:steps+=4;
r0=LD(u32,4,(8u+r0),7065635u);
ST(u32,4,(4u+r6),r0,7065638u);
{u32 x=LD(u8,1,(45u+r0),7065641u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd086;
L6bd02f:steps+=1;
{pc=7556434u;goto out_flags;}
L6bd034:steps+=3;
r1=LD(u32,4,(0u+r0),7065652u);
{u32 x=LD(u8,1,(45u+r1),7065654u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd054;
L6bd03c:steps+=3;
r0=LD(u32,4,(8u+r1),7065660u);
{u32 x=LD(u8,1,(45u+r0),7065663u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd050;
L6bd045:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7065671u);
{u32 x=LD(u8,1,(45u+r0),7065674u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7065669u;goto out_flags;}goto L6bd045;}
L6bd050:steps+=2;
ST(u32,4,(4u+r6),r1,7065680u);
{pc=LD(u32,4,r4,7065683u);r4+=4;goto out;}
L6bd054:steps+=3;
r0=LD(u32,4,(4u+r0),7065684u);
{u32 x=LD(u8,1,(45u+r0),7065687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd075;
L6bd05d:steps+=1;
r1=(0u+r1);
L6bd060:steps+=3;
r1=LD(u32,4,(4u+r6),7065696u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7065699u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd075;
L6bd067:steps+=5;
ST(u32,4,(4u+r6),r0,7065703u);
r2=r0;
r0=LD(u32,4,(4u+r2),7065708u);
{u32 x=LD(u8,1,(45u+r0),7065711u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7065696u;goto out_flags;}goto L6bd060;}
L6bd075:steps+=3;
r1=LD(u32,4,(4u+r6),7065717u);
{u32 x=LD(u8,1,(45u+r1),7065720u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd083;
L6bd07e:steps+=1;
{pc=7556434u;goto out_flags;}
L6bd083:steps+=1;
ST(u32,4,(4u+r6),r0,7065731u);
L6bd086:steps+=1;
{pc=LD(u32,4,r4,7065734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7065744u:goto L6bd090;
case 7065749u:goto L6bd095;
case 7065754u:goto L6bd09a;
case 7065763u:goto L6bd0a3;
case 7065768u:goto L6bd0a8;
case 7065777u:goto L6bd0b1;
case 7065785u:goto L6bd0b9;
case 7065792u:goto L6bd0c0;
case 7065802u:goto L6bd0ca;
case 7065806u:goto L6bd0ce;
case 7065815u:goto L6bd0d7;
case 7065823u:goto L6bd0df;
case 7065837u:goto L6bd0ed;
default:goto out_flags;}
L6bd090:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7065744u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd09a;
L6bd095:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7065754u,7065749u);r4=p;pc=t;goto out;}
L6bd09a:steps+=3;
r0=LD(u32,4,(4u+r6),7065754u);
{u32 x=LD(u8,1,(45u+r0),7065757u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd0a8;
L6bd0a3:steps+=1;
{pc=7556434u;goto out_flags;}
L6bd0a8:steps+=3;
r1=LD(u32,4,(8u+r0),7065768u);
{u32 x=LD(u8,1,(45u+r1),7065771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd0ce;
L6bd0b1:steps+=3;
r0=LD(u32,4,(0u+r1),7065777u);
{u32 x=LD(u8,1,(45u+r0),7065779u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd0ca;
L6bd0b9:steps+=1;
r4=(0u+r4);
L6bd0c0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7065794u);
{u32 x=LD(u8,1,(45u+r0),7065796u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7065792u;goto out_flags;}goto L6bd0c0;}
L6bd0ca:steps+=2;
ST(u32,4,(4u+r6),r1,7065802u);
{pc=LD(u32,4,r4,7065805u);r4+=4;goto out;}
L6bd0ce:steps+=3;
r0=LD(u32,4,(4u+r0),7065806u);
{u32 x=LD(u8,1,(45u+r0),7065809u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd0ed;
L6bd0d7:steps+=3;
r1=LD(u32,4,(4u+r6),7065815u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7065818u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd0ed;
L6bd0df:steps+=5;
ST(u32,4,(4u+r6),r0,7065823u);
r2=r0;
r0=LD(u32,4,(4u+r2),7065828u);
{u32 x=LD(u8,1,(45u+r0),7065831u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7065815u;goto out_flags;}goto L6bd0d7;}
L6bd0ed:steps+=2;
ST(u32,4,(4u+r6),r0,7065837u);
{pc=LD(u32,4,r4,7065840u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7065856u:goto L6bd100;
case 7065861u:goto L6bd105;
case 7065866u:goto L6bd10a;
case 7065875u:goto L6bd113;
case 7065887u:goto L6bd11f;
case 7065892u:goto L6bd124;
case 7065900u:goto L6bd12c;
case 7065909u:goto L6bd135;
case 7065920u:goto L6bd140;
case 7065924u:goto L6bd144;
case 7065933u:goto L6bd14d;
case 7065936u:goto L6bd150;
case 7065943u:goto L6bd157;
case 7065957u:goto L6bd165;
case 7065966u:goto L6bd16e;
case 7065971u:goto L6bd173;
case 7065974u:goto L6bd176;
default:goto out_flags;}
L6bd100:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7065856u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd10a;
L6bd105:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7065866u,7065861u);r4=p;pc=t;goto out;}
L6bd10a:steps+=3;
r0=LD(u32,4,(4u+r6),7065866u);
{u32 x=LD(u8,1,(45u+r0),7065869u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd124;
L6bd113:steps+=4;
r0=LD(u32,4,(8u+r0),7065875u);
ST(u32,4,(4u+r6),r0,7065878u);
{u32 x=LD(u8,1,(45u+r0),7065881u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd176;
L6bd11f:steps+=1;
{pc=7556434u;goto out_flags;}
L6bd124:steps+=3;
r1=LD(u32,4,(0u+r0),7065892u);
{u32 x=LD(u8,1,(45u+r1),7065894u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd144;
L6bd12c:steps+=3;
r0=LD(u32,4,(8u+r1),7065900u);
{u32 x=LD(u8,1,(45u+r0),7065903u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd140;
L6bd135:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7065911u);
{u32 x=LD(u8,1,(45u+r0),7065914u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7065909u;goto out_flags;}goto L6bd135;}
L6bd140:steps+=2;
ST(u32,4,(4u+r6),r1,7065920u);
{pc=LD(u32,4,r4,7065923u);r4+=4;goto out;}
L6bd144:steps+=3;
r0=LD(u32,4,(4u+r0),7065924u);
{u32 x=LD(u8,1,(45u+r0),7065927u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd165;
L6bd14d:steps+=1;
r1=(0u+r1);
L6bd150:steps+=3;
r1=LD(u32,4,(4u+r6),7065936u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7065939u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd165;
L6bd157:steps+=5;
ST(u32,4,(4u+r6),r0,7065943u);
r2=r0;
r0=LD(u32,4,(4u+r2),7065948u);
{u32 x=LD(u8,1,(45u+r0),7065951u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7065936u;goto out_flags;}goto L6bd150;}
L6bd165:steps+=3;
r1=LD(u32,4,(4u+r6),7065957u);
{u32 x=LD(u8,1,(45u+r1),7065960u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd173;
L6bd16e:steps+=1;
{pc=7556434u;goto out_flags;}
L6bd173:steps+=1;
ST(u32,4,(4u+r6),r0,7065971u);
L6bd176:steps+=1;
{pc=LD(u32,4,r4,7065974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7065984u:goto L6bd180;
case 7065989u:goto L6bd185;
case 7065994u:goto L6bd18a;
case 7066003u:goto L6bd193;
case 7066008u:goto L6bd198;
case 7066017u:goto L6bd1a1;
case 7066025u:goto L6bd1a9;
case 7066032u:goto L6bd1b0;
case 7066042u:goto L6bd1ba;
case 7066046u:goto L6bd1be;
case 7066055u:goto L6bd1c7;
case 7066063u:goto L6bd1cf;
case 7066077u:goto L6bd1dd;
default:goto out_flags;}
L6bd180:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7065984u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd18a;
L6bd185:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7065994u,7065989u);r4=p;pc=t;goto out;}
L6bd18a:steps+=3;
r0=LD(u32,4,(4u+r6),7065994u);
{u32 x=LD(u8,1,(45u+r0),7065997u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd198;
L6bd193:steps+=1;
{pc=7556434u;goto out_flags;}
L6bd198:steps+=3;
r1=LD(u32,4,(8u+r0),7066008u);
{u32 x=LD(u8,1,(45u+r1),7066011u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd1be;
L6bd1a1:steps+=3;
r0=LD(u32,4,(0u+r1),7066017u);
{u32 x=LD(u8,1,(45u+r0),7066019u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd1ba;
L6bd1a9:steps+=1;
r4=(0u+r4);
L6bd1b0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7066034u);
{u32 x=LD(u8,1,(45u+r0),7066036u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7066032u;goto out_flags;}goto L6bd1b0;}
L6bd1ba:steps+=2;
ST(u32,4,(4u+r6),r1,7066042u);
{pc=LD(u32,4,r4,7066045u);r4+=4;goto out;}
L6bd1be:steps+=3;
r0=LD(u32,4,(4u+r0),7066046u);
{u32 x=LD(u8,1,(45u+r0),7066049u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd1dd;
L6bd1c7:steps+=3;
r1=LD(u32,4,(4u+r6),7066055u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7066058u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd1dd;
L6bd1cf:steps+=5;
ST(u32,4,(4u+r6),r0,7066063u);
r2=r0;
r0=LD(u32,4,(4u+r2),7066068u);
{u32 x=LD(u8,1,(45u+r0),7066071u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7066055u;goto out_flags;}goto L6bd1c7;}
L6bd1dd:steps+=2;
ST(u32,4,(4u+r6),r0,7066077u);
{pc=LD(u32,4,r4,7066080u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7066096u:goto L6bd1f0;
case 7066101u:goto L6bd1f5;
case 7066106u:goto L6bd1fa;
case 7066115u:goto L6bd203;
case 7066127u:goto L6bd20f;
case 7066132u:goto L6bd214;
case 7066140u:goto L6bd21c;
case 7066149u:goto L6bd225;
case 7066160u:goto L6bd230;
case 7066164u:goto L6bd234;
case 7066173u:goto L6bd23d;
case 7066176u:goto L6bd240;
case 7066183u:goto L6bd247;
case 7066197u:goto L6bd255;
case 7066206u:goto L6bd25e;
case 7066211u:goto L6bd263;
case 7066214u:goto L6bd266;
default:goto out_flags;}
L6bd1f0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7066096u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd1fa;
L6bd1f5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7066106u,7066101u);r4=p;pc=t;goto out;}
L6bd1fa:steps+=3;
r0=LD(u32,4,(4u+r6),7066106u);
{u32 x=LD(u8,1,(45u+r0),7066109u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd214;
L6bd203:steps+=4;
r0=LD(u32,4,(8u+r0),7066115u);
ST(u32,4,(4u+r6),r0,7066118u);
{u32 x=LD(u8,1,(45u+r0),7066121u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd266;
L6bd20f:steps+=1;
{pc=7556434u;goto out_flags;}
L6bd214:steps+=3;
r1=LD(u32,4,(0u+r0),7066132u);
{u32 x=LD(u8,1,(45u+r1),7066134u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd234;
L6bd21c:steps+=3;
r0=LD(u32,4,(8u+r1),7066140u);
{u32 x=LD(u8,1,(45u+r0),7066143u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd230;
L6bd225:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7066151u);
{u32 x=LD(u8,1,(45u+r0),7066154u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7066149u;goto out_flags;}goto L6bd225;}
L6bd230:steps+=2;
ST(u32,4,(4u+r6),r1,7066160u);
{pc=LD(u32,4,r4,7066163u);r4+=4;goto out;}
L6bd234:steps+=3;
r0=LD(u32,4,(4u+r0),7066164u);
{u32 x=LD(u8,1,(45u+r0),7066167u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd255;
L6bd23d:steps+=1;
r1=(0u+r1);
L6bd240:steps+=3;
r1=LD(u32,4,(4u+r6),7066176u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7066179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd255;
L6bd247:steps+=5;
ST(u32,4,(4u+r6),r0,7066183u);
r2=r0;
r0=LD(u32,4,(4u+r2),7066188u);
{u32 x=LD(u8,1,(45u+r0),7066191u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7066176u;goto out_flags;}goto L6bd240;}
L6bd255:steps+=3;
r1=LD(u32,4,(4u+r6),7066197u);
{u32 x=LD(u8,1,(45u+r1),7066200u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd263;
L6bd25e:steps+=1;
{pc=7556434u;goto out_flags;}
L6bd263:steps+=1;
ST(u32,4,(4u+r6),r0,7066211u);
L6bd266:steps+=1;
{pc=LD(u32,4,r4,7066214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7066224u:goto L6bd270;
case 7066229u:goto L6bd275;
case 7066234u:goto L6bd27a;
case 7066243u:goto L6bd283;
case 7066248u:goto L6bd288;
case 7066257u:goto L6bd291;
case 7066265u:goto L6bd299;
case 7066272u:goto L6bd2a0;
case 7066282u:goto L6bd2aa;
case 7066286u:goto L6bd2ae;
case 7066295u:goto L6bd2b7;
case 7066303u:goto L6bd2bf;
case 7066317u:goto L6bd2cd;
default:goto out_flags;}
L6bd270:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7066224u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd27a;
L6bd275:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7066234u,7066229u);r4=p;pc=t;goto out;}
L6bd27a:steps+=3;
r0=LD(u32,4,(4u+r6),7066234u);
{u32 x=LD(u8,1,(45u+r0),7066237u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd288;
L6bd283:steps+=1;
{pc=7556434u;goto out_flags;}
L6bd288:steps+=3;
r1=LD(u32,4,(8u+r0),7066248u);
{u32 x=LD(u8,1,(45u+r1),7066251u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd2ae;
L6bd291:steps+=3;
r0=LD(u32,4,(0u+r1),7066257u);
{u32 x=LD(u8,1,(45u+r0),7066259u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd2aa;
L6bd299:steps+=1;
r4=(0u+r4);
L6bd2a0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7066274u);
{u32 x=LD(u8,1,(45u+r0),7066276u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7066272u;goto out_flags;}goto L6bd2a0;}
L6bd2aa:steps+=2;
ST(u32,4,(4u+r6),r1,7066282u);
{pc=LD(u32,4,r4,7066285u);r4+=4;goto out;}
L6bd2ae:steps+=3;
r0=LD(u32,4,(4u+r0),7066286u);
{u32 x=LD(u8,1,(45u+r0),7066289u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd2cd;
L6bd2b7:steps+=3;
r1=LD(u32,4,(4u+r6),7066295u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7066298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd2cd;
L6bd2bf:steps+=5;
ST(u32,4,(4u+r6),r0,7066303u);
r2=r0;
r0=LD(u32,4,(4u+r2),7066308u);
{u32 x=LD(u8,1,(45u+r0),7066311u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7066295u;goto out_flags;}goto L6bd2b7;}
L6bd2cd:steps+=2;
ST(u32,4,(4u+r6),r0,7066317u);
{pc=LD(u32,4,r4,7066320u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7066336u:goto L6bd2e0;
case 7066341u:goto L6bd2e5;
case 7066346u:goto L6bd2ea;
case 7066355u:goto L6bd2f3;
case 7066367u:goto L6bd2ff;
case 7066372u:goto L6bd304;
case 7066380u:goto L6bd30c;
case 7066389u:goto L6bd315;
case 7066400u:goto L6bd320;
case 7066404u:goto L6bd324;
case 7066413u:goto L6bd32d;
case 7066416u:goto L6bd330;
case 7066423u:goto L6bd337;
case 7066437u:goto L6bd345;
case 7066446u:goto L6bd34e;
case 7066451u:goto L6bd353;
case 7066454u:goto L6bd356;
default:goto out_flags;}
L6bd2e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7066336u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd2ea;
L6bd2e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7066346u,7066341u);r4=p;pc=t;goto out;}
L6bd2ea:steps+=3;
r0=LD(u32,4,(4u+r6),7066346u);
{u32 x=LD(u8,1,(49u+r0),7066349u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd304;
L6bd2f3:steps+=4;
r0=LD(u32,4,(8u+r0),7066355u);
ST(u32,4,(4u+r6),r0,7066358u);
{u32 x=LD(u8,1,(49u+r0),7066361u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd356;
L6bd2ff:steps+=1;
{pc=7556434u;goto out_flags;}
L6bd304:steps+=3;
r1=LD(u32,4,(0u+r0),7066372u);
{u32 x=LD(u8,1,(49u+r1),7066374u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd324;
L6bd30c:steps+=3;
r0=LD(u32,4,(8u+r1),7066380u);
{u32 x=LD(u8,1,(49u+r0),7066383u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd320;
L6bd315:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7066391u);
{u32 x=LD(u8,1,(49u+r0),7066394u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7066389u;goto out_flags;}goto L6bd315;}
L6bd320:steps+=2;
ST(u32,4,(4u+r6),r1,7066400u);
{pc=LD(u32,4,r4,7066403u);r4+=4;goto out;}
L6bd324:steps+=3;
r0=LD(u32,4,(4u+r0),7066404u);
{u32 x=LD(u8,1,(49u+r0),7066407u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd345;
L6bd32d:steps+=1;
r1=(0u+r1);
L6bd330:steps+=3;
r1=LD(u32,4,(4u+r6),7066416u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7066419u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd345;
L6bd337:steps+=5;
ST(u32,4,(4u+r6),r0,7066423u);
r2=r0;
r0=LD(u32,4,(4u+r2),7066428u);
{u32 x=LD(u8,1,(49u+r0),7066431u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7066416u;goto out_flags;}goto L6bd330;}
L6bd345:steps+=3;
r1=LD(u32,4,(4u+r6),7066437u);
{u32 x=LD(u8,1,(49u+r1),7066440u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd353;
L6bd34e:steps+=1;
{pc=7556434u;goto out_flags;}
L6bd353:steps+=1;
ST(u32,4,(4u+r6),r0,7066451u);
L6bd356:steps+=1;
{pc=LD(u32,4,r4,7066454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7066464u:goto L6bd360;
case 7066469u:goto L6bd365;
case 7066474u:goto L6bd36a;
case 7066483u:goto L6bd373;
case 7066488u:goto L6bd378;
case 7066497u:goto L6bd381;
case 7066505u:goto L6bd389;
case 7066512u:goto L6bd390;
case 7066522u:goto L6bd39a;
case 7066526u:goto L6bd39e;
case 7066535u:goto L6bd3a7;
case 7066543u:goto L6bd3af;
case 7066557u:goto L6bd3bd;
case 7066586u:goto L6bd3da;
case 7066606u:goto L6bd3ee;
case 7066611u:goto L6bd3f3;
case 7066616u:goto L6bd3f8;
case 7066650u:goto L6bd41a;
case 7066670u:goto L6bd42e;
case 7066675u:goto L6bd433;
case 7066680u:goto L6bd438;
case 7066714u:goto L6bd45a;
case 7066735u:goto L6bd46f;
case 7066740u:goto L6bd474;
case 7066745u:goto L6bd479;
default:goto out_flags;}
L6bd360:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7066464u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd36a;
L6bd365:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7066474u,7066469u);r4=p;pc=t;goto out;}
L6bd36a:steps+=3;
r0=LD(u32,4,(4u+r6),7066474u);
{u32 x=LD(u8,1,(49u+r0),7066477u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bd378;
L6bd373:steps+=1;
{pc=7556434u;goto out_flags;}
L6bd378:steps+=3;
r1=LD(u32,4,(8u+r0),7066488u);
{u32 x=LD(u8,1,(49u+r1),7066491u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd39e;
L6bd381:steps+=3;
r0=LD(u32,4,(0u+r1),7066497u);
{u32 x=LD(u8,1,(49u+r0),7066499u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd39a;
L6bd389:steps+=1;
r4=(0u+r4);
L6bd390:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7066514u);
{u32 x=LD(u8,1,(49u+r0),7066516u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7066512u;goto out_flags;}goto L6bd390;}
L6bd39a:steps+=2;
ST(u32,4,(4u+r6),r1,7066522u);
{pc=LD(u32,4,r4,7066525u);r4+=4;goto out;}
L6bd39e:steps+=3;
r0=LD(u32,4,(4u+r0),7066526u);
{u32 x=LD(u8,1,(49u+r0),7066529u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd3bd;
L6bd3a7:steps+=3;
r1=LD(u32,4,(4u+r6),7066535u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7066538u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bd3bd;
L6bd3af:steps+=5;
ST(u32,4,(4u+r6),r0,7066543u);
r2=r0;
r0=LD(u32,4,(4u+r2),7066548u);
{u32 x=LD(u8,1,(49u+r0),7066551u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7066535u;goto out_flags;}goto L6bd3a7;}
L6bd3bd:steps+=2;
ST(u32,4,(4u+r6),r0,7066557u);
{pc=LD(u32,4,r4,7066560u);r4+=4;goto out;}
L6bd3da:steps+=8;
r0=LD(u32,4,(4u+r7),7066586u);
r1=LD(u32,4,(0u+r7),7066589u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7066591u);r4=p;}
r6=LD(u32,4,(8u+r4),7066592u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7066601u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6bd3f3;
L6bd3ee:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7066606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6bd3f8;
L6bd3f3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7066616u,7066611u);r4=p;pc=t;goto out;}
L6bd3f8:steps+=4;
{u32 x=LD(u32,4,(4u+r7),7066616u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7066616u);}
r0=r7;
{u32 x=LD(u32,4,r4,7066621u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7066622u);r4+=8;goto out;}
L6bd41a:steps+=8;
r0=LD(u32,4,(4u+r7),7066650u);
r1=LD(u32,4,(0u+r7),7066653u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7066655u);r4=p;}
r6=LD(u32,4,(8u+r4),7066656u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7066665u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6bd433;
L6bd42e:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7066670u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6bd438;
L6bd433:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7066680u,7066675u);r4=p;pc=t;goto out;}
L6bd438:steps+=4;
{u32 x=LD(u32,4,(4u+r7),7066680u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7066680u);}
r0=r7;
{u32 x=LD(u32,4,r4,7066685u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7066686u);r4+=8;goto out;}
L6bd45a:steps+=9;
r0=LD(u32,4,(4u+r6),7066714u);
r1=LD(u32,4,(0u+r6),7066717u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7066719u);r4=p;}
r7=LD(u32,4,(8u+r4),7066720u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7066730u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6bd474;
L6bd46f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7066735u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6bd479;
L6bd474:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7066745u,7066740u);r4=p;pc=t;goto out;}
L6bd479:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7066745u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7066745u);}
r0=r6;
{u32 x=LD(u32,4,r4,7066750u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7066751u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7066768u:goto L6bd490;
case 7066815u:goto L6bd4bf;
default:goto out_flags;}
L6bd490:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7066768u);r4=p;}
r5=LD(u32,4,(8u+r4),7066769u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7066773u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7066774u);r4=p;}
ST(u32,4,(4u+r6),r1,7066776u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,7066782u);
ST(u32,4,(8u+r6),r2,7066784u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7066787u);r4=p;}
ST(u32,4,(24u+r7),15u,7066789u);
ST(u32,4,(20u+r7),0u,7066796u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7066803u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,7066806u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7066815u,7066810u);r4=p;pc=t;goto out;}
L6bd4bf:steps+=9;
r0=LD(u32,4,(28u+r5),7066815u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r4),7066818u)))<<0)&255u);
ST(u32,4,(28u+r7),r0,7066822u);
{u32 x=LD(u32,4,r4,7066825u);r4+=4;r7=x;}
ST(u8,1,(44u+r6),((r1>>0)&255u),7066826u);
ST(u8,1,(45u+r6),0u,7066829u);
r0=r6;
{u32 x=LD(u32,4,r4,7066835u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7066836u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7066848u:goto L6bd4e0;
case 7066895u:goto L6bd50f;
default:goto out_flags;}
L6bd4e0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7066848u);r4=p;}
r5=LD(u32,4,(8u+r4),7066849u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7066853u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7066854u);r4=p;}
ST(u32,4,(4u+r6),r1,7066856u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,7066862u);
ST(u32,4,(8u+r6),r2,7066864u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7066867u);r4=p;}
ST(u32,4,(24u+r7),15u,7066869u);
ST(u32,4,(20u+r7),0u,7066876u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7066883u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,7066886u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7066895u,7066890u);r4=p;pc=t;goto out;}
L6bd50f:steps+=9;
r0=LD(u32,4,(28u+r5),7066895u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r4),7066898u)))<<0)&255u);
ST(u32,4,(28u+r7),r0,7066902u);
{u32 x=LD(u32,4,r4,7066905u);r4+=4;r7=x;}
ST(u8,1,(44u+r6),((r1>>0)&255u),7066906u);
ST(u8,1,(45u+r6),0u,7066909u);
r0=r6;
{u32 x=LD(u32,4,r4,7066915u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7066916u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7066928u:goto L6bd530;
case 7066975u:goto L6bd55f;
default:goto out_flags;}
L6bd530:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7066928u);r4=p;}
r5=LD(u32,4,(8u+r4),7066929u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7066933u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7066934u);r4=p;}
ST(u32,4,(4u+r6),r1,7066936u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,7066942u);
ST(u32,4,(8u+r6),r2,7066944u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7066947u);r4=p;}
ST(u32,4,(24u+r7),15u,7066949u);
ST(u32,4,(20u+r7),0u,7066956u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7066963u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,7066966u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7066975u,7066970u);r4=p;pc=t;goto out;}
L6bd55f:steps+=9;
r0=LD(u32,4,(28u+r5),7066975u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r4),7066978u)))<<0)&255u);
ST(u32,4,(28u+r7),r0,7066982u);
{u32 x=LD(u32,4,r4,7066985u);r4+=4;r7=x;}
ST(u8,1,(44u+r6),((r1>>0)&255u),7066986u);
ST(u8,1,(45u+r6),0u,7066989u);
r0=r6;
{u32 x=LD(u32,4,r4,7066995u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7066996u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7067008u:goto L6bd580;
case 7067055u:goto L6bd5af;
default:goto out_flags;}
L6bd580:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7067008u);r4=p;}
r5=LD(u32,4,(8u+r4),7067009u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7067013u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7067014u);r4=p;}
ST(u32,4,(4u+r6),r1,7067016u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,7067022u);
ST(u32,4,(8u+r6),r2,7067024u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7067027u);r4=p;}
ST(u32,4,(24u+r7),15u,7067029u);
ST(u32,4,(20u+r7),0u,7067036u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7067043u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,7067046u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7067055u,7067050u);r4=p;pc=t;goto out;}
L6bd5af:steps+=9;
r0=LD(u32,4,(28u+r5),7067055u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r4),7067058u)))<<0)&255u);
ST(u32,4,(28u+r7),r0,7067062u);
{u32 x=LD(u32,4,r4,7067065u);r4+=4;r7=x;}
ST(u8,1,(44u+r6),((r1>>0)&255u),7067066u);
ST(u8,1,(45u+r6),0u,7067069u);
r0=r6;
{u32 x=LD(u32,4,r4,7067075u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7067076u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7067088u:goto L6bd5d0;
case 7067132u:goto L6bd5fc;
default:goto out_flags;}
L6bd5d0:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7067088u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7067089u);r4=p;}
r5=LD(u32,4,(12u+r4),7067090u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7067094u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7067097u);r4=p;}
ST(u32,4,(4u+r7),r1,7067099u);
r6=(12u+r7);
ST(u32,4,(0u+r7),r0,7067105u);
ST(u32,4,(8u+r7),r2,7067107u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7067110u);r4=p;}
ST(u32,4,(24u+r6),15u,7067111u);
ST(u32,4,(20u+r6),r3,7067118u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7067121u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),7067124u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7067132u,7067127u);r4=p;pc=t;goto out;}
L6bd5fc:steps+=14;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r4),7067132u)))<<0)&255u);
ST(u32,4,(28u+r6),r3,7067136u);
ST(u32,4,(32u+r6),r3,7067139u);
r0=LD(u32,4,(32u+r5),7067142u);
ST(u32,4,(32u+r6),r0,7067145u);
r1=LD(u32,4,(28u+r5),7067148u);
ST(u32,4,(28u+r6),r1,7067151u);
{u32 x=LD(u32,4,r4,7067154u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7067155u);r4+=4;r5=x;}
ST(u8,1,(49u+r7),((r3>>0)&255u),7067156u);
ST(u8,1,(48u+r7),((r2>>0)&255u),7067159u);
r0=r7;
{u32 x=LD(u32,4,r4,7067164u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7067165u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7067360u:goto L6bd6e0;
case 7067387u:goto L6bd6fb;
default:goto out_flags;}
L6bd6e0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7067360u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7067363u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7067365u);r4=p;}
ST(u32,4,(24u+r6),15u,7067366u);
ST(u32,4,(20u+r6),r3,7067373u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7067376u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),7067379u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7067387u,7067382u);r4=p;pc=t;goto out;}
L6bd6fb:steps+=9;
ST(u32,4,(28u+r6),r3,7067387u);
ST(u32,4,(32u+r6),r3,7067390u);
r0=LD(u32,4,(32u+r7),7067393u);
ST(u32,4,(32u+r6),r0,7067396u);
r1=LD(u32,4,(28u+r7),7067399u);
ST(u32,4,(28u+r6),r1,7067402u);
r0=r6;
{u32 x=LD(u32,4,r4,7067407u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7067408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7067424u:goto L6bd720;
case 7067487u:goto L6bd75f;
case 7067507u:goto L6bd773;
case 7067518u:goto L6bd77e;
case 7067521u:goto L6bd781;
case 7067539u:goto L6bd793;
case 7067553u:goto L6bd7a1;
case 7067556u:goto L6bd7a4;
case 7067579u:goto L6bd7bb;
case 7067591u:goto L6bd7c7;
case 7067600u:goto L6bd7d0;
default:goto out_flags;}
L6bd720:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7067424u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7067427u);r4=p;}
{u32 x=7799344u,p=r4-4;ST(u32,4,p,x,7067429u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7067434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7067440u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7067444u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7067445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7067446u);r4=p;}
r0=LD(u32,4,(8474856u),7067447u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7067454u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7067458u);
ST(u32,4,(4294967280u+r5),r4,7067464u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,7067469u);
r7=LD(u32,4,(8u+r5),7067472u);
{u32 x=LD(u8,1,(45u+r7),7067475u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),7067479u);
ST(u32,4,(4294967276u+r5),r0,7067482u);
if(!zf)goto L6bd7a4;
L6bd75f:steps+=9;
r1=LD(u8,1,(44u+r7),7067487u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7067491u);r4=p;}
r1=LD(u32,4,(12u+r5),7067492u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7067498u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7067499u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7067500u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7067501u);r4=p;}
{u32 t=7055712u,p=r4-4;ST(u32,4,p,7067507u,7067502u);r4=p;pc=t;goto out;}
L6bd773:steps+=4;
r2=LD(u32,4,(4294967276u+r5),7067507u);
{u32 x=LD(u8,1,(45u+r2),7067510u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L6bd781;
L6bd77e:steps+=1;
ST(u32,4,(4294967276u+r5),r6,7067518u);
L6bd781:steps+=6;
ST(u32,4,(4294967292u+r5),0u,7067521u);
r0=LD(u32,4,(0u+r7),7067528u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7067530u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7067531u);r4=p;}
r1=r3;
{u32 t=7067424u,p=r4-4;ST(u32,4,p,7067539u,7067534u);r4=p;pc=t;goto out;}
L6bd793:steps+=6;
ST(u32,4,(0u+r6),r0,7067539u);
r1=LD(u32,4,(8u+r7),7067541u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7067544u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7067545u);r4=p;}
r1=r3;
{u32 t=7067424u,p=r4-4;ST(u32,4,p,7067553u,7067548u);r4=p;pc=t;goto out;}
L6bd7a1:steps+=1;
ST(u32,4,(8u+r6),r0,7067553u);
L6bd7a4:steps+=10;
r0=LD(u32,4,(4294967276u+r5),7067556u);
r1=LD(u32,4,(4294967284u+r5),7067559u);
ST(u32,4,(0u+X->fs),r1,7067562u);
{u32 x=LD(u32,4,r4,7067569u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7067570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7067571u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7067572u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7067575u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7067576u);r4+=12;goto out;}
L6bd7bb:steps+=4;
r2=LD(u32,4,(4294967276u+r5),7067579u);
r1=LD(u32,4,(4294967272u+r5),7067582u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7067585u);r4=p;}
{u32 t=7063312u,p=r4-4;ST(u32,4,p,7067591u,7067586u);r4=p;pc=t;goto out;}
L6bd7c7:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7067591u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7067593u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7067600u,7067595u);r4=p;pc=t;goto out;}
L6bd7d0:steps+=1;
X->fpc=7067600u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7067632u:goto L6bd7f0;
case 7067695u:goto L6bd82f;
case 7067715u:goto L6bd843;
case 7067726u:goto L6bd84e;
case 7067729u:goto L6bd851;
case 7067747u:goto L6bd863;
case 7067761u:goto L6bd871;
case 7067764u:goto L6bd874;
case 7067787u:goto L6bd88b;
case 7067799u:goto L6bd897;
case 7067808u:goto L6bd8a0;
default:goto out_flags;}
L6bd7f0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7067632u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7067635u);r4=p;}
{u32 x=7799312u,p=r4-4;ST(u32,4,p,x,7067637u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7067642u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7067648u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7067652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7067653u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7067654u);r4=p;}
r0=LD(u32,4,(8474856u),7067655u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7067662u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7067666u);
ST(u32,4,(4294967280u+r5),r4,7067672u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,7067677u);
r7=LD(u32,4,(8u+r5),7067680u);
{u32 x=LD(u8,1,(45u+r7),7067683u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),7067687u);
ST(u32,4,(4294967276u+r5),r0,7067690u);
if(!zf)goto L6bd874;
L6bd82f:steps+=9;
r1=LD(u8,1,(44u+r7),7067695u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7067699u);r4=p;}
r1=LD(u32,4,(12u+r5),7067700u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7067706u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7067707u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7067708u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7067709u);r4=p;}
{u32 t=7057120u,p=r4-4;ST(u32,4,p,7067715u,7067710u);r4=p;pc=t;goto out;}
L6bd843:steps+=4;
r2=LD(u32,4,(4294967276u+r5),7067715u);
{u32 x=LD(u8,1,(45u+r2),7067718u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L6bd851;
L6bd84e:steps+=1;
ST(u32,4,(4294967276u+r5),r6,7067726u);
L6bd851:steps+=6;
ST(u32,4,(4294967292u+r5),0u,7067729u);
r0=LD(u32,4,(0u+r7),7067736u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7067738u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7067739u);r4=p;}
r1=r3;
{u32 t=7067632u,p=r4-4;ST(u32,4,p,7067747u,7067742u);r4=p;pc=t;goto out;}
L6bd863:steps+=6;
ST(u32,4,(0u+r6),r0,7067747u);
r1=LD(u32,4,(8u+r7),7067749u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7067752u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7067753u);r4=p;}
r1=r3;
{u32 t=7067632u,p=r4-4;ST(u32,4,p,7067761u,7067756u);r4=p;pc=t;goto out;}
L6bd871:steps+=1;
ST(u32,4,(8u+r6),r0,7067761u);
L6bd874:steps+=10;
r0=LD(u32,4,(4294967276u+r5),7067764u);
r1=LD(u32,4,(4294967284u+r5),7067767u);
ST(u32,4,(0u+X->fs),r1,7067770u);
{u32 x=LD(u32,4,r4,7067777u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7067778u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7067779u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7067780u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7067783u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7067784u);r4+=12;goto out;}
L6bd88b:steps+=4;
r2=LD(u32,4,(4294967276u+r5),7067787u);
r1=LD(u32,4,(4294967272u+r5),7067790u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7067793u);r4=p;}
{u32 t=7063728u,p=r4-4;ST(u32,4,p,7067799u,7067794u);r4=p;pc=t;goto out;}
L6bd897:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7067799u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7067801u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7067808u,7067803u);r4=p;pc=t;goto out;}
L6bd8a0:steps+=1;
X->fpc=7067808u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7067840u:goto L6bd8c0;
case 7067903u:goto L6bd8ff;
case 7067923u:goto L6bd913;
case 7067934u:goto L6bd91e;
case 7067937u:goto L6bd921;
case 7067955u:goto L6bd933;
case 7067969u:goto L6bd941;
case 7067972u:goto L6bd944;
case 7067995u:goto L6bd95b;
case 7068007u:goto L6bd967;
case 7068016u:goto L6bd970;
default:goto out_flags;}
L6bd8c0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7067840u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7067843u);r4=p;}
{u32 x=7799280u,p=r4-4;ST(u32,4,p,x,7067845u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7067850u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7067856u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7067860u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7067861u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7067862u);r4=p;}
r0=LD(u32,4,(8474856u),7067863u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7067870u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7067874u);
ST(u32,4,(4294967280u+r5),r4,7067880u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,7067885u);
r7=LD(u32,4,(8u+r5),7067888u);
{u32 x=LD(u8,1,(45u+r7),7067891u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),7067895u);
ST(u32,4,(4294967276u+r5),r0,7067898u);
if(!zf)goto L6bd944;
L6bd8ff:steps+=9;
r1=LD(u8,1,(44u+r7),7067903u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7067907u);r4=p;}
r1=LD(u32,4,(12u+r5),7067908u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7067914u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7067915u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7067916u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7067917u);r4=p;}
{u32 t=7058528u,p=r4-4;ST(u32,4,p,7067923u,7067918u);r4=p;pc=t;goto out;}
L6bd913:steps+=4;
r2=LD(u32,4,(4294967276u+r5),7067923u);
{u32 x=LD(u8,1,(45u+r2),7067926u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L6bd921;
L6bd91e:steps+=1;
ST(u32,4,(4294967276u+r5),r6,7067934u);
L6bd921:steps+=6;
ST(u32,4,(4294967292u+r5),0u,7067937u);
r0=LD(u32,4,(0u+r7),7067944u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7067946u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7067947u);r4=p;}
r1=r3;
{u32 t=7067840u,p=r4-4;ST(u32,4,p,7067955u,7067950u);r4=p;pc=t;goto out;}
L6bd933:steps+=6;
ST(u32,4,(0u+r6),r0,7067955u);
r1=LD(u32,4,(8u+r7),7067957u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7067960u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7067961u);r4=p;}
r1=r3;
{u32 t=7067840u,p=r4-4;ST(u32,4,p,7067969u,7067964u);r4=p;pc=t;goto out;}
L6bd941:steps+=1;
ST(u32,4,(8u+r6),r0,7067969u);
L6bd944:steps+=10;
r0=LD(u32,4,(4294967276u+r5),7067972u);
r1=LD(u32,4,(4294967284u+r5),7067975u);
ST(u32,4,(0u+X->fs),r1,7067978u);
{u32 x=LD(u32,4,r4,7067985u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7067986u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7067987u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7067988u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7067991u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7067992u);r4+=12;goto out;}
L6bd95b:steps+=4;
r2=LD(u32,4,(4294967276u+r5),7067995u);
r1=LD(u32,4,(4294967272u+r5),7067998u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7068001u);r4=p;}
{u32 t=7064144u,p=r4-4;ST(u32,4,p,7068007u,7068002u);r4=p;pc=t;goto out;}
L6bd967:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7068007u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7068009u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7068016u,7068011u);r4=p;pc=t;goto out;}
L6bd970:steps+=1;
X->fpc=7068016u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bd990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7068048u:goto L6bd990;
case 7068111u:goto L6bd9cf;
case 7068131u:goto L6bd9e3;
case 7068142u:goto L6bd9ee;
case 7068145u:goto L6bd9f1;
case 7068163u:goto L6bda03;
case 7068177u:goto L6bda11;
case 7068180u:goto L6bda14;
case 7068203u:goto L6bda2b;
case 7068215u:goto L6bda37;
case 7068224u:goto L6bda40;
default:goto out_flags;}
L6bd990:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7068048u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7068051u);r4=p;}
{u32 x=7799248u,p=r4-4;ST(u32,4,p,x,7068053u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7068058u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068064u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7068068u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7068069u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7068070u);r4=p;}
r0=LD(u32,4,(8474856u),7068071u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068078u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7068082u);
ST(u32,4,(4294967280u+r5),r4,7068088u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,7068093u);
r7=LD(u32,4,(8u+r5),7068096u);
{u32 x=LD(u8,1,(45u+r7),7068099u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),7068103u);
ST(u32,4,(4294967276u+r5),r0,7068106u);
if(!zf)goto L6bda14;
L6bd9cf:steps+=9;
r1=LD(u8,1,(44u+r7),7068111u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7068115u);r4=p;}
r1=LD(u32,4,(12u+r5),7068116u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7068122u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068123u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7068124u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068125u);r4=p;}
{u32 t=7059936u,p=r4-4;ST(u32,4,p,7068131u,7068126u);r4=p;pc=t;goto out;}
L6bd9e3:steps+=4;
r2=LD(u32,4,(4294967276u+r5),7068131u);
{u32 x=LD(u8,1,(45u+r2),7068134u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L6bd9f1;
L6bd9ee:steps+=1;
ST(u32,4,(4294967276u+r5),r6,7068142u);
L6bd9f1:steps+=6;
ST(u32,4,(4294967292u+r5),0u,7068145u);
r0=LD(u32,4,(0u+r7),7068152u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7068154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068155u);r4=p;}
r1=r3;
{u32 t=7068048u,p=r4-4;ST(u32,4,p,7068163u,7068158u);r4=p;pc=t;goto out;}
L6bda03:steps+=6;
ST(u32,4,(0u+r6),r0,7068163u);
r1=LD(u32,4,(8u+r7),7068165u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7068168u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7068169u);r4=p;}
r1=r3;
{u32 t=7068048u,p=r4-4;ST(u32,4,p,7068177u,7068172u);r4=p;pc=t;goto out;}
L6bda11:steps+=1;
ST(u32,4,(8u+r6),r0,7068177u);
L6bda14:steps+=10;
r0=LD(u32,4,(4294967276u+r5),7068180u);
r1=LD(u32,4,(4294967284u+r5),7068183u);
ST(u32,4,(0u+X->fs),r1,7068186u);
{u32 x=LD(u32,4,r4,7068193u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7068194u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7068195u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7068196u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7068199u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7068200u);r4+=12;goto out;}
L6bda2b:steps+=4;
r2=LD(u32,4,(4294967276u+r5),7068203u);
r1=LD(u32,4,(4294967272u+r5),7068206u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7068209u);r4=p;}
{u32 t=7064560u,p=r4-4;ST(u32,4,p,7068215u,7068210u);r4=p;pc=t;goto out;}
L6bda37:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7068215u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7068217u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7068224u,7068219u);r4=p;pc=t;goto out;}
L6bda40:steps+=1;
X->fpc=7068224u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bda60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7068256u:goto L6bda60;
case 7068319u:goto L6bda9f;
case 7068339u:goto L6bdab3;
case 7068350u:goto L6bdabe;
case 7068353u:goto L6bdac1;
case 7068371u:goto L6bdad3;
case 7068385u:goto L6bdae1;
case 7068388u:goto L6bdae4;
case 7068411u:goto L6bdafb;
case 7068423u:goto L6bdb07;
case 7068432u:goto L6bdb10;
default:goto out_flags;}
L6bda60:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7068256u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7068259u);r4=p;}
{u32 x=7799216u,p=r4-4;ST(u32,4,p,x,7068261u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7068266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068272u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7068276u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7068277u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7068278u);r4=p;}
r0=LD(u32,4,(8474856u),7068279u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068286u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7068290u);
ST(u32,4,(4294967280u+r5),r4,7068296u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,7068301u);
r7=LD(u32,4,(8u+r5),7068304u);
{u32 x=LD(u8,1,(49u+r7),7068307u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),7068311u);
ST(u32,4,(4294967276u+r5),r0,7068314u);
if(!zf)goto L6bdae4;
L6bda9f:steps+=9;
r1=LD(u8,1,(48u+r7),7068319u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7068323u);r4=p;}
r1=LD(u32,4,(12u+r5),7068324u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7068330u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7068332u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068333u);r4=p;}
{u32 t=7061344u,p=r4-4;ST(u32,4,p,7068339u,7068334u);r4=p;pc=t;goto out;}
L6bdab3:steps+=4;
r2=LD(u32,4,(4294967276u+r5),7068339u);
{u32 x=LD(u8,1,(49u+r2),7068342u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L6bdac1;
L6bdabe:steps+=1;
ST(u32,4,(4294967276u+r5),r6,7068350u);
L6bdac1:steps+=6;
ST(u32,4,(4294967292u+r5),0u,7068353u);
r0=LD(u32,4,(0u+r7),7068360u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7068362u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068363u);r4=p;}
r1=r3;
{u32 t=7068256u,p=r4-4;ST(u32,4,p,7068371u,7068366u);r4=p;pc=t;goto out;}
L6bdad3:steps+=6;
ST(u32,4,(0u+r6),r0,7068371u);
r1=LD(u32,4,(8u+r7),7068373u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7068376u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7068377u);r4=p;}
r1=r3;
{u32 t=7068256u,p=r4-4;ST(u32,4,p,7068385u,7068380u);r4=p;pc=t;goto out;}
L6bdae1:steps+=1;
ST(u32,4,(8u+r6),r0,7068385u);
L6bdae4:steps+=10;
r0=LD(u32,4,(4294967276u+r5),7068388u);
r1=LD(u32,4,(4294967284u+r5),7068391u);
ST(u32,4,(0u+X->fs),r1,7068394u);
{u32 x=LD(u32,4,r4,7068401u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7068402u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7068403u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7068404u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7068407u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7068408u);r4+=12;goto out;}
L6bdafb:steps+=4;
r2=LD(u32,4,(4294967276u+r5),7068411u);
r1=LD(u32,4,(4294967272u+r5),7068414u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7068417u);r4=p;}
{u32 t=7064976u,p=r4-4;ST(u32,4,p,7068423u,7068418u);r4=p;pc=t;goto out;}
L6bdb07:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7068423u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7068425u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7068432u,7068427u);r4=p;pc=t;goto out;}
L6bdb10:steps+=1;
X->fpc=7068432u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7068464u:goto L6bdb30;
default:goto out_flags;}
L6bdb30:steps+=5;
r2=LD(u32,4,(4u+r0),7068464u);
ST(u32,4,(4u+r1),r2,7068467u);
r0=LD(u32,4,(0u+r0),7068470u);
ST(u32,4,(0u+r1),r0,7068472u);
{pc=LD(u32,4,r4,7068474u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7068480u:goto L6bdb40;
default:goto out_flags;}
L6bdb40:steps+=5;
r2=LD(u32,4,(4u+r0),7068480u);
ST(u32,4,(4u+r1),r2,7068483u);
r0=LD(u32,4,(0u+r0),7068486u);
ST(u32,4,(0u+r1),r0,7068488u);
{pc=LD(u32,4,r4,7068490u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7068496u:goto L6bdb50;
case 7068536u:goto L6bdb78;
default:goto out_flags;}
L6bdb50:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7068499u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),7068504u);
r1=LD(u32,4,(8u+r4),7068508u);
r2=LD(u32,4,(8u+r4),7068512u);
ST(u8,1,(4u+r4),((r0>>0)&255u),7068516u);
r0=LD(u32,4,(4u+r4),7068520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068524u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7068525u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7068526u);r4=p;}
r0=r6;
r1=r7;
{u32 t=7075280u,p=r4-4;ST(u32,4,p,7068536u,7068531u);r4=p;pc=t;goto out;}
L6bdb78:steps+=9;
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7068551u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7068555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7068560u:goto L6bdb90;
default:goto out_flags;}
L6bdb90:steps+=5;
r2=LD(u32,4,(4u+r0),7068560u);
ST(u32,4,(4u+r1),r2,7068563u);
r0=LD(u32,4,(0u+r0),7068566u);
ST(u32,4,(0u+r1),r0,7068568u);
{pc=LD(u32,4,r4,7068570u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7068576u:goto L6bdba0;
default:goto out_flags;}
L6bdba0:steps+=3;
ST(u32,4,(4u+r0),0u,7068576u);
ST(u32,4,(0u+r0),0u,7068583u);
{pc=LD(u32,4,r4,7068589u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdbb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7068592u:goto L6bdbb0;
case 7068620u:goto L6bdbcc;
default:goto out_flags;}
L6bdbb0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7068592u);r4=p;}
ST(u8,1,(0u+r4),0u,7068593u);
r0=LD(u32,4,(0u+r4),7068597u);
r1=LD(u32,4,(0u+r4),7068600u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068603u);r4=p;}
r0=LD(u32,4,(12u+r4),7068604u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7068608u);r4=p;}
r1=LD(u32,4,(20u+r4),7068609u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7068613u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068614u);r4=p;}
{u32 t=7071424u,p=r4-4;ST(u32,4,p,7068620u,7068615u);r4=p;pc=t;goto out;}
L6bdbcc:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7068623u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7068624u:goto L6bdbd0;
case 7068661u:goto L6bdbf5;
default:goto out_flags;}
L6bdbd0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4u+r4),0u,7068627u);
r0=LD(u32,4,(4u+r4),7068632u);
r1=LD(u32,4,(4u+r4),7068636u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068640u);r4=p;}
r0=LD(u32,4,(16u+r4),7068641u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7068645u);r4=p;}
r1=LD(u32,4,(28u+r4),7068646u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7068650u);r4=p;}
r2=LD(u32,4,(28u+r4),7068651u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068655u);r4=p;}
{u32 t=7071600u,p=r4-4;ST(u32,4,p,7068661u,7068656u);r4=p;pc=t;goto out;}
L6bdbf5:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7068664u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7068672u:goto L6bdc00;
default:goto out_flags;}
L6bdc00:steps+=3;
ST(u32,4,(4u+r0),0u,7068672u);
ST(u32,4,(0u+r0),0u,7068679u);
{pc=LD(u32,4,r4,7068685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7068720u:goto L6bdc30;
case 7068747u:goto L6bdc4b;
case 7068773u:goto L6bdc65;
case 7068787u:goto L6bdc73;
case 7068788u:goto L6bdc74;
case 7068903u:goto L6bdce7;
case 7068909u:goto L6bdced;
case 7068916u:goto L6bdcf4;
default:goto out_flags;}
L6bdc30:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7068720u);r4=p;}
ST(u8,1,(0u+r4),0u,7068721u);
r0=LD(u32,4,(0u+r4),7068725u);
r1=LD(u32,4,(0u+r4),7068728u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7068732u);r4=p;}
r1=LD(u32,4,(20u+r4),7068733u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7068737u);r4=p;}
r2=LD(u32,4,(20u+r4),7068738u);
{u32 t=7071840u,p=r4-4;ST(u32,4,p,7068747u,7068742u);r4=p;pc=t;goto out;}
L6bdc4b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7068750u);r4+=4;goto out;}
L6bdc65:steps+=6;
r6=LD(u32,4,(0u+r2),7068773u);
ST(u32,4,(0u+r1),r6,7068775u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7068773u;goto out_flags;}goto L6bdc65;}
L6bdc73:steps+=1;
{u32 x=LD(u32,4,r4,7068787u);r4+=4;r6=x;}
L6bdc74:steps+=1;
{pc=LD(u32,4,r4,7068788u);r4+=4;goto out;}
L6bdce7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7068903u);r4=p;}
{u32 t=7028560u,p=r4-4;ST(u32,4,p,7068909u,7068904u);r4=p;pc=t;goto out;}
L6bdced:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7068903u;goto out_flags;}goto L6bdce7;}
L6bdcf4:steps+=2;
{u32 x=LD(u32,4,r4,7068916u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7068917u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7068928u:goto L6bdd00;
case 7068957u:goto L6bdd1d;
case 7068983u:goto L6bdd37;
case 7068989u:goto L6bdd3d;
case 7068996u:goto L6bdd44;
default:goto out_flags;}
L6bdd00:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7068928u);r4=p;}
r1=LD(u32,4,(12u+r4),7068929u);
ST(u8,1,(0u+r4),0u,7068933u);
r0=LD(u32,4,(0u+r4),7068937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068940u);r4=p;}
r0=LD(u32,4,(16u+r4),7068941u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7068945u);r4=p;}
r1=LD(u32,4,(16u+r4),7068946u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7068950u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7068951u);r4=p;}
{u32 t=7077632u,p=r4-4;ST(u32,4,p,7068957u,7068952u);r4=p;pc=t;goto out;}
L6bdd1d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7068960u);r4+=12;goto out;}
L6bdd37:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7068983u);r4=p;}
{u32 t=7072976u,p=r4-4;ST(u32,4,p,7068989u,7068984u);r4=p;pc=t;goto out;}
L6bdd3d:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7068983u;goto out_flags;}goto L6bdd37;}
L6bdd44:steps+=2;
{u32 x=LD(u32,4,r4,7068996u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7068997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7069008u:goto L6bdd50;
case 7069040u:goto L6bdd70;
default:goto out_flags;}
L6bdd50:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069008u);r4=p;}
r1=LD(u32,4,(12u+r4),7069009u);
r2=LD(u32,4,(12u+r4),7069013u);
ST(u8,1,(0u+r4),0u,7069017u);
r0=LD(u32,4,(0u+r4),7069021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069024u);r4=p;}
r0=LD(u32,4,(16u+r4),7069025u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069029u);r4=p;}
r1=LD(u32,4,(16u+r4),7069030u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7069034u);r4=p;}
{u32 t=7075472u,p=r4-4;ST(u32,4,p,7069040u,7069035u);r4=p;pc=t;goto out;}
L6bdd70:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7069043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7069056u:goto L6bdd80;
case 7069071u:goto L6bdd8f;
case 7069092u:goto L6bdda4;
case 7069115u:goto L6bddbb;
case 7069124u:goto L6bddc4;
case 7069143u:goto L6bddd7;
case 7069149u:goto L6bdddd;
case 7069156u:goto L6bdde4;
default:goto out_flags;}
L6bdd80:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7069061u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7069061u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6bddbb;
L6bdd8f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069074u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7069079u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7069092u,7069087u);r4=p;pc=t;goto out;}
L6bdda4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7069092u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069101u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7069102u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7069115u,7069110u);r4=p;pc=t;goto out;}
L6bddbb:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069118u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7069124u,7069119u);r4=p;pc=t;goto out;}
L6bddc4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7069130u);r4+=4;goto out;}
L6bddd7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7069143u);r4=p;}
{u32 t=7026656u,p=r4-4;ST(u32,4,p,7069149u,7069144u);r4=p;pc=t;goto out;}
L6bdddd:steps+=3;
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7069143u;goto out_flags;}goto L6bddd7;}
L6bdde4:steps+=2;
{u32 x=LD(u32,4,r4,7069156u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7069157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bddf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7069168u:goto L6bddf0;
case 7069205u:goto L6bde15;
default:goto out_flags;}
L6bddf0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),7069171u);
ST(u8,1,(4u+r4),0u,7069175u);
r0=LD(u32,4,(4u+r4),7069180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069184u);r4=p;}
r0=LD(u32,4,(24u+r4),7069185u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069189u);r4=p;}
r1=LD(u32,4,(20u+r4),7069190u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7069194u);r4=p;}
r2=LD(u32,4,(28u+r4),7069195u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069199u);r4=p;}
{u32 t=7077792u,p=r4-4;ST(u32,4,p,7069205u,7069200u);r4=p;pc=t;goto out;}
L6bde15:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7069208u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bde30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7069232u:goto L6bde30;
case 7069272u:goto L6bde58;
default:goto out_flags;}
L6bde30:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7069235u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),7069240u);
r1=LD(u32,4,(8u+r4),7069244u);
r2=LD(u32,4,(8u+r4),7069248u);
ST(u8,1,(4u+r4),((r0>>0)&255u),7069252u);
r0=LD(u32,4,(4u+r4),7069256u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069260u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069261u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7069262u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7069263u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7069264u);r4=p;}
r0=r6;
{u32 t=7077104u,p=r4-4;ST(u32,4,p,7069272u,7069267u);r4=p;pc=t;goto out;}
L6bde58:steps+=15;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7069279u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7069279u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7069303u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7069307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bde80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7069312u:goto L6bde80;
case 7069327u:goto L6bde8f;
case 7069348u:goto L6bdea4;
case 7069371u:goto L6bdebb;
case 7069380u:goto L6bdec4;
default:goto out_flags;}
L6bde80:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7069317u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7069317u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6bdebb;
L6bde8f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069330u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7069335u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7069348u,7069343u);r4=p;pc=t;goto out;}
L6bdea4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7069348u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069357u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7069358u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7069371u,7069366u);r4=p;pc=t;goto out;}
L6bdebb:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069374u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7069380u,7069375u);r4=p;pc=t;goto out;}
L6bdec4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7069386u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7069408u:goto L6bdee0;
case 7069436u:goto L6bdefc;
default:goto out_flags;}
L6bdee0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069408u);r4=p;}
r1=LD(u32,4,(12u+r4),7069409u);
ST(u8,1,(0u+r4),0u,7069413u);
r0=LD(u32,4,(0u+r4),7069417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069420u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069421u);r4=p;}
r1=LD(u32,4,(20u+r4),7069422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7069426u);r4=p;}
r2=LD(u32,4,(20u+r4),7069427u);
{u32 t=7077936u,p=r4-4;ST(u32,4,p,7069436u,7069431u);r4=p;pc=t;goto out;}
L6bdefc:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7069439u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdf20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7069472u:goto L6bdf20;
case 7069515u:goto L6bdf4b;
default:goto out_flags;}
L6bdf20:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7069475u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7069476u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),7069481u);
r2=LD(u32,4,(12u+r4),7069485u);
ST(u8,1,(8u+r4),((r0>>0)&255u),7069489u);
r0=LD(u32,4,(8u+r4),7069493u);
r3=r1;
r1=LD(u32,4,(12u+r4),7069499u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069503u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069504u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7069505u);r4=p;}
r0=r7;
r1=r6;
{u32 t=7077248u,p=r4-4;ST(u32,4,p,7069515u,7069510u);r4=p;pc=t;goto out;}
L6bdf4b:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7069530u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7069531u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7069535u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdf60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7069536u:goto L6bdf60;
case 7069551u:goto L6bdf6f;
case 7069572u:goto L6bdf84;
case 7069595u:goto L6bdf9b;
case 7069604u:goto L6bdfa4;
default:goto out_flags;}
L6bdf60:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7069541u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7069541u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6bdf9b;
L6bdf6f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069554u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7069559u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7069572u,7069567u);r4=p;pc=t;goto out;}
L6bdf84:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7069572u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069581u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7069582u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7069595u,7069590u);r4=p;pc=t;goto out;}
L6bdf9b:steps+=3;
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069598u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7069604u,7069599u);r4=p;pc=t;goto out;}
L6bdfa4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7069610u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7069616u:goto L6bdfb0;
case 7069634u:goto L6bdfc2;
case 7069643u:goto L6bdfcb;
case 7069646u:goto L6bdfce;
case 7069670u:goto L6bdfe6;
case 7069679u:goto L6bdfef;
default:goto out_flags;}
L6bdfb0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7069628u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L6bdfce;
L6bdfc2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069634u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7069635u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069636u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069637u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7069643u,7069638u);r4=p;pc=t;goto out;}
L6bdfcb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6bdfce:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7069648u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7069649u);r4+=4;goto out;}
L6bdfe6:steps+=4;
ST(u32,4,(0u+r0),r2,7069670u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7069670u;goto out_flags;}goto L6bdfe6;}
L6bdfef:steps+=1;
{pc=LD(u32,4,r4,7069679u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bdff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7069680u:goto L6bdff0;
case 7069701u:goto L6be005;
case 7069710u:goto L6be00e;
case 7069713u:goto L6be011;
default:goto out_flags;}
L6bdff0:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7069696u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L6be011;
L6be005:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7069701u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7069702u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7069703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7069704u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7069710u,7069705u);r4=p;pc=t;goto out;}
L6be00e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6be011:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7069715u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7069716u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7069728u:goto L6be020;
case 7069743u:goto L6be02f;
case 7069764u:goto L6be044;
case 7069787u:goto L6be05b;
case 7069800u:goto L6be068;
default:goto out_flags;}
L6be020:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7069733u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7069733u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6be05b;
L6be02f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069746u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7069751u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7069764u,7069759u);r4=p;pc=t;goto out;}
L6be044:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7069764u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069773u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7069774u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7069787u,7069782u);r4=p;pc=t;goto out;}
L6be05b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7069794u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7069800u,7069795u);r4=p;pc=t;goto out;}
L6be068:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7069806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7069888u:goto L6be0c0;
case 7069917u:goto L6be0dd;
default:goto out_flags;}
L6be0c0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069888u);r4=p;}
r1=LD(u32,4,(16u+r4),7069889u);
ST(u8,1,(0u+r4),0u,7069893u);
r0=LD(u32,4,(0u+r4),7069897u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069900u);r4=p;}
r0=LD(u32,4,(24u+r4),7069901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069905u);r4=p;}
r1=LD(u32,4,(20u+r4),7069906u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7069910u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069911u);r4=p;}
{u32 t=7075920u,p=r4-4;ST(u32,4,p,7069917u,7069912u);r4=p;pc=t;goto out;}
L6be0dd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7069920u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7069936u:goto L6be0f0;
case 7069973u:goto L6be115;
default:goto out_flags;}
L6be0f0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r4),7069939u);
ST(u8,1,(4u+r4),0u,7069943u);
r0=LD(u32,4,(4u+r4),7069948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069952u);r4=p;}
r0=LD(u32,4,(32u+r4),7069953u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7069957u);r4=p;}
r1=LD(u32,4,(20u+r4),7069958u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7069962u);r4=p;}
r2=LD(u32,4,(32u+r4),7069963u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7069967u);r4=p;}
{u32 t=7076112u,p=r4-4;ST(u32,4,p,7069973u,7069968u);r4=p;pc=t;goto out;}
L6be115:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7069976u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7070000u:goto L6be130;
case 7070015u:goto L6be13f;
case 7070036u:goto L6be154;
case 7070059u:goto L6be16b;
case 7070071u:goto L6be177;
case 7070098u:goto L6be192;
case 7070136u:goto L6be1b8;
default:goto out_flags;}
L6be130:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7070005u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7070005u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6be16b;
L6be13f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7070018u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7070023u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7070036u,7070031u);r4=p;pc=t;goto out;}
L6be154:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7070036u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7070045u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7070046u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7070059u,7070054u);r4=p;pc=t;goto out;}
L6be16b:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7070065u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7070071u,7070066u);r4=p;pc=t;goto out;}
L6be177:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7070077u);r4+=4;goto out;}
L6be192:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7070100u);
ST(u32,4,(32u+r6),r0,7070107u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7070110u);
{pc=LD(u32,4,r4,7070113u);r4+=4;goto out;}
L6be1b8:steps+=1;
{pc=LD(u32,4,r4,7070136u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7070160u:goto L6be1d0;
case 7070175u:goto L6be1df;
case 7070196u:goto L6be1f4;
case 7070219u:goto L6be20b;
case 7070231u:goto L6be217;
case 7070258u:goto L6be232;
case 7070296u:goto L6be258;
default:goto out_flags;}
L6be1d0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7070165u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7070165u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6be20b;
L6be1df:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7070178u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7070183u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7070196u,7070191u);r4=p;pc=t;goto out;}
L6be1f4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7070196u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7070205u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7070206u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7070219u,7070214u);r4=p;pc=t;goto out;}
L6be20b:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7070225u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7070231u,7070226u);r4=p;pc=t;goto out;}
L6be217:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7070237u);r4+=4;goto out;}
L6be232:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7070260u);
ST(u32,4,(32u+r6),r0,7070267u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7070270u);
{pc=LD(u32,4,r4,7070273u);r4+=4;goto out;}
L6be258:steps+=1;
{pc=LD(u32,4,r4,7070296u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7070320u:goto L6be270;
case 7070335u:goto L6be27f;
case 7070356u:goto L6be294;
case 7070379u:goto L6be2ab;
case 7070391u:goto L6be2b7;
case 7070418u:goto L6be2d2;
case 7070456u:goto L6be2f8;
default:goto out_flags;}
L6be270:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7070325u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7070325u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6be2ab;
L6be27f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7070338u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7070343u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7070356u,7070351u);r4=p;pc=t;goto out;}
L6be294:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7070356u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7070365u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7070366u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7070379u,7070374u);r4=p;pc=t;goto out;}
L6be2ab:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7070385u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7070391u,7070386u);r4=p;pc=t;goto out;}
L6be2b7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7070397u);r4+=4;goto out;}
L6be2d2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7070420u);
ST(u32,4,(32u+r6),r0,7070427u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7070430u);
{pc=LD(u32,4,r4,7070433u);r4+=4;goto out;}
L6be2f8:steps+=1;
{pc=LD(u32,4,r4,7070456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7070480u:goto L6be310;
case 7070495u:goto L6be31f;
case 7070516u:goto L6be334;
case 7070539u:goto L6be34b;
case 7070551u:goto L6be357;
case 7070578u:goto L6be372;
case 7070616u:goto L6be398;
default:goto out_flags;}
L6be310:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7070485u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7070485u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6be34b;
L6be31f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7070498u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7070503u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7070516u,7070511u);r4=p;pc=t;goto out;}
L6be334:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7070516u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7070525u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7070526u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7070539u,7070534u);r4=p;pc=t;goto out;}
L6be34b:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7070545u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7070551u,7070546u);r4=p;pc=t;goto out;}
L6be357:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7070557u);r4+=4;goto out;}
L6be372:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7070580u);
ST(u32,4,(32u+r6),r0,7070587u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7070590u);
{pc=LD(u32,4,r4,7070593u);r4+=4;goto out;}
L6be398:steps+=1;
{pc=LD(u32,4,r4,7070616u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7070640u:goto L6be3b0;
case 7070655u:goto L6be3bf;
case 7070676u:goto L6be3d4;
case 7070699u:goto L6be3eb;
case 7070708u:goto L6be3f4;
case 7070738u:goto L6be412;
case 7070776u:goto L6be438;
case 7070802u:goto L6be452;
case 7070850u:goto L6be482;
case 7070898u:goto L6be4b2;
case 7070946u:goto L6be4e2;
case 7070994u:goto L6be512;
case 7071042u:goto L6be542;
case 7071090u:goto L6be572;
case 7071138u:goto L6be5a2;
case 7071186u:goto L6be5d2;
case 7071234u:goto L6be602;
default:goto out_flags;}
L6be3b0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7070645u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7070645u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6be3eb;
L6be3bf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7070658u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7070663u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7070676u,7070671u);r4=p;pc=t;goto out;}
L6be3d4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7070676u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7070685u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7070686u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7070699u,7070694u);r4=p;pc=t;goto out;}
L6be3eb:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(52u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7070702u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7070708u,7070703u);r4=p;pc=t;goto out;}
L6be3f4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7070714u);r4+=4;goto out;}
L6be412:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7070740u);
ST(u32,4,(32u+r6),r0,7070747u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7070750u);
{pc=LD(u32,4,r4,7070753u);r4+=4;goto out;}
L6be438:steps+=1;
{pc=LD(u32,4,r4,7070776u);r4+=4;goto out;}
L6be452:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,7070804u);
ST(u32,4,(36u+r6),15u,7070807u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7070814u);
r0=r6;
{pc=LD(u32,4,r4,7070819u);r4+=4;goto out;}
L6be482:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,7070852u);
ST(u32,4,(36u+r6),15u,7070855u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7070862u);
r0=r6;
{pc=LD(u32,4,r4,7070867u);r4+=4;goto out;}
L6be4b2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,7070900u);
ST(u32,4,(36u+r6),15u,7070903u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7070910u);
r0=r6;
{pc=LD(u32,4,r4,7070915u);r4+=4;goto out;}
L6be4e2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,7070948u);
ST(u32,4,(36u+r6),15u,7070951u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7070958u);
r0=r6;
{pc=LD(u32,4,r4,7070963u);r4+=4;goto out;}
L6be512:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,7070996u);
ST(u32,4,(36u+r6),15u,7070999u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7071006u);
r0=r6;
{pc=LD(u32,4,r4,7071011u);r4+=4;goto out;}
L6be542:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7071044u);
ST(u32,4,(32u+r6),r0,7071051u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7071054u);
{pc=LD(u32,4,r4,7071057u);r4+=4;goto out;}
L6be572:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7071092u);
ST(u32,4,(32u+r6),r0,7071099u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7071102u);
{pc=LD(u32,4,r4,7071105u);r4+=4;goto out;}
L6be5a2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7071140u);
ST(u32,4,(32u+r6),r0,7071147u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7071150u);
{pc=LD(u32,4,r4,7071153u);r4+=4;goto out;}
L6be5d2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7071188u);
ST(u32,4,(32u+r6),r0,7071195u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7071198u);
{pc=LD(u32,4,r4,7071201u);r4+=4;goto out;}
L6be602:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7071236u);
ST(u32,4,(32u+r6),r0,7071243u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7071246u);
{pc=LD(u32,4,r4,7071249u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7071264u:goto L6be620;
default:goto out_flags;}
L6be620:steps+=2;
r0=LD(u32,4,(0u+r0),7071264u);
{pc=LD(u32,4,r4,7071266u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7071296u:goto L6be640;
default:goto out_flags;}
L6be640:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7071296u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7071297u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7071301u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7071302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7071312u:goto L6be650;
case 7071352u:goto L6be678;
default:goto out_flags;}
L6be650:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7071315u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),7071320u);
r1=LD(u32,4,(8u+r4),7071324u);
r2=LD(u32,4,(8u+r4),7071328u);
ST(u8,1,(4u+r4),((r0>>0)&255u),7071332u);
r0=LD(u32,4,(4u+r4),7071336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7071340u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7071341u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7071342u);r4=p;}
r0=r6;
r1=r7;
{u32 t=7075280u,p=r4-4;ST(u32,4,p,7071352u,7071347u);r4=p;pc=t;goto out;}
L6be678:steps+=9;
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7071367u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7071371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7071376u:goto L6be690;
default:goto out_flags;}
L6be690:steps+=3;
ST(u32,4,(4u+r0),7042240u,7071376u);
ST(u32,4,(0u+r0),r1,7071383u);
{pc=LD(u32,4,r4,7071385u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7071392u:goto L6be6a0;
default:goto out_flags;}
L6be6a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7071394u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7071408u:goto L6be6b0;
default:goto out_flags;}
L6be6b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7071408u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7071409u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7071413u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7071414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7071424u:goto L6be6c0;
case 7071480u:goto L6be6f8;
case 7071484u:goto L6be6fc;
case 7071498u:goto L6be70a;
case 7071507u:goto L6be713;
case 7071521u:goto L6be721;
case 7071531u:goto L6be72b;
case 7071536u:goto L6be730;
case 7071542u:goto L6be736;
case 7071549u:goto L6be73d;
case 7071558u:goto L6be746;
default:goto out_flags;}
L6be6c0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7071424u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7071427u);r4=p;}
{u32 x=7864881u,p=r4-4;ST(u32,4,p,x,7071429u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7071434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7071440u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7071444u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7071445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7071446u);r4=p;}
r0=LD(u32,4,(8474856u),7071447u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7071454u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7071458u);
ST(u32,4,(4294967280u+r5),r4,7071464u);
r7=r1;
r6=LD(u32,4,(8u+r5),7071469u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,7071474u);
ST(u32,4,(4294967292u+r5),r3,7071477u);
L6be6f8:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6be746;
L6be6fc:steps+=5;
ST(u32,4,(4294967272u+r5),r6,7071484u);
ST(u32,4,(4294967268u+r5),r6,7071487u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7071492u);
if(zf)goto L6be713;
L6be70a:steps+=3;
r1=LD(u32,4,(12u+r5),7071498u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7071501u);r4=p;}
{u32 t=7053840u,p=r4-4;ST(u32,4,p,7071507u,7071502u);r4=p;pc=t;goto out;}
L6be713:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),7071513u);
ST(u32,4,(8u+r5),r6,7071516u);
{if(steps>=X->end){pc=7071480u;goto out_flags;}goto L6be6f8;}
L6be721:steps+=4;
r6=LD(u32,4,(4294967276u+r5),7071521u);
r7=LD(u32,4,(8u+r5),7071524u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6be73d;
L6be72b:steps+=1;
goto L6be730;
L6be730:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7071536u);r4=p;}
{u32 t=7028560u,p=r4-4;ST(u32,4,p,7071542u,7071537u);r4=p;pc=t;goto out;}
L6be736:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7071536u;goto out_flags;}goto L6be730;}
L6be73d:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7071551u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7071552u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7071558u,7071553u);r4=p;pc=t;goto out;}
L6be746:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7071558u);
ST(u32,4,(0u+X->fs),r1,7071561u);
{u32 x=LD(u32,4,r4,7071568u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7071569u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7071570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7071571u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7071574u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7071575u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7071584u:goto L6be760;
default:goto out_flags;}
L6be760:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7071584u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7071585u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7071589u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7071590u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7071600u:goto L6be770;
case 7071664u:goto L6be7b0;
case 7071668u:goto L6be7b4;
case 7071680u:goto L6be7c0;
case 7071691u:goto L6be7cb;
case 7071701u:goto L6be7d5;
case 7071707u:goto L6be7db;
case 7071714u:goto L6be7e2;
case 7071723u:goto L6be7eb;
default:goto out_flags;}
L6be770:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7071600u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7071603u);r4=p;}
{u32 x=7885264u,p=r4-4;ST(u32,4,p,x,7071605u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7071610u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7071616u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7071620u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7071621u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7071622u);r4=p;}
r0=LD(u32,4,(8474856u),7071623u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7071630u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7071634u);
ST(u32,4,(4294967280u+r5),r4,7071640u);
r3=r1;
r7=r2;
r6=LD(u32,4,(8u+r5),7071647u);
ST(u32,4,(4294967276u+r5),r6,7071650u);
ST(u32,4,(4294967292u+r5),0u,7071653u);
r4=(0u+r4);
L6be7b0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6be7eb;
L6be7b4:steps+=5;
r0=LD(u32,4,(12u+r5),7071668u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7071671u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7071672u);r4=p;}
r1=r3;
{u32 t=7074656u,p=r4-4;ST(u32,4,p,7071680u,7071675u);r4=p;pc=t;goto out;}
L6be7c0:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,7071686u);
{if(steps>=X->end){pc=7071664u;goto out_flags;}goto L6be7b0;}
L6be7cb:steps+=4;
r6=LD(u32,4,(4294967276u+r5),7071691u);
r7=LD(u32,4,(8u+r5),7071694u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6be7e2;
L6be7d5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7071701u);r4=p;}
{u32 t=7026656u,p=r4-4;ST(u32,4,p,7071707u,7071702u);r4=p;pc=t;goto out;}
L6be7db:steps+=3;
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7071701u;goto out_flags;}goto L6be7d5;}
L6be7e2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7071714u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7071716u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7071723u,7071718u);r4=p;pc=t;goto out;}
L6be7eb:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7071723u);
ST(u32,4,(0u+X->fs),r1,7071726u);
{u32 x=LD(u32,4,r4,7071733u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7071734u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7071735u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7071736u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7071739u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7071740u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7071744u:goto L6be800;
default:goto out_flags;}
L6be800:steps+=3;
ST(u32,4,(4u+r0),7050928u,7071744u);
ST(u32,4,(0u+r0),r1,7071751u);
{pc=LD(u32,4,r4,7071753u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7071760u:goto L6be810;
default:goto out_flags;}
L6be810:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7071762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7071776u:goto L6be820;
case 7071788u:goto L6be82c;
case 7071795u:goto L6be833;
case 7071800u:goto L6be838;
case 7071809u:goto L6be841;
case 7071812u:goto L6be844;
case 7071834u:goto L6be85a;
case 7071836u:goto L6be85c;
default:goto out_flags;}
L6be820:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7071776u);r4=p;}
r5=LD(u32,4,(8u+r4),7071777u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7071781u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6be85c;
L6be82c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7071788u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7071789u);r4=p;}
r6=(28u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6be833:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7071795u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6be844;
L6be838:steps+=3;
r0=LD(u32,4,(4294967276u+r6),7071800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7071803u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7071809u,7071804u);r4=p;pc=t;goto out;}
L6be841:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6be844:steps+=7;
ST(u32,4,(0u+r6),15u,7071812u);
ST(u32,4,(4294967292u+r6),r3,7071818u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),7071821u);
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7071795u;goto out_flags;}goto L6be833;}
L6be85a:steps+=2;
{u32 x=LD(u32,4,r4,7071834u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7071835u);r4+=4;r3=x;}
L6be85c:steps+=3;
{u32 x=LD(u32,4,r4,7071836u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7071837u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7071838u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7071840u:goto L6be860;
case 7071904u:goto L6be8a0;
case 7071908u:goto L6be8a4;
case 7071916u:goto L6be8ac;
case 7071930u:goto L6be8ba;
case 7071940u:goto L6be8c4;
case 7071945u:goto L6be8c9;
case 7071952u:goto L6be8d0;
case 7071961u:goto L6be8d9;
default:goto out_flags;}
L6be860:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7071840u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7071843u);r4=p;}
{u32 x=7799184u,p=r4-4;ST(u32,4,p,x,7071845u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7071850u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7071856u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7071860u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7071861u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7071862u);r4=p;}
r0=LD(u32,4,(8474856u),7071863u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7071870u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7071874u);
ST(u32,4,(4294967280u+r5),r4,7071880u);
r3=r1;
r7=r2;
r6=LD(u32,4,(8u+r5),7071887u);
ST(u32,4,(4294967276u+r5),r6,7071890u);
ST(u32,4,(4294967292u+r5),0u,7071893u);
r4=(0u+r4);
L6be8a0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6be8d9;
L6be8a4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7071908u);r4=p;}
r2=r3;
{u32 t=7076672u,p=r4-4;ST(u32,4,p,7071916u,7071911u);r4=p;pc=t;goto out;}
L6be8ac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,7071925u);
{if(steps>=X->end){pc=7071904u;goto out_flags;}goto L6be8a0;}
L6be8ba:steps+=4;
r6=LD(u32,4,(4294967276u+r5),7071930u);
r7=LD(u32,4,(8u+r5),7071933u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6be8d0;
L6be8c4:steps+=1;
{u32 t=7074720u,p=r4-4;ST(u32,4,p,7071945u,7071940u);r4=p;pc=t;goto out;}
L6be8c9:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7071940u;goto out_flags;}goto L6be8c4;}
L6be8d0:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7071952u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7071954u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7071961u,7071956u);r4=p;pc=t;goto out;}
L6be8d9:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7071961u);
ST(u32,4,(0u+X->fs),r1,7071964u);
{u32 x=LD(u32,4,r4,7071971u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7071972u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7071973u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7071974u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7071977u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7071978u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7071984u:goto L6be8f0;
case 7072021u:goto L6be915;
case 7072035u:goto L6be923;
case 7072036u:goto L6be924;
case 7072056u:goto L6be938;
case 7072062u:goto L6be93e;
case 7072069u:goto L6be945;
default:goto out_flags;}
L6be8f0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7071984u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7071985u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7071989u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7071990u);r4+=4;goto out;}
L6be915:steps+=6;
r6=LD(u32,4,(0u+r2),7072021u);
ST(u32,4,(0u+r1),r6,7072023u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7072021u;goto out_flags;}goto L6be915;}
L6be923:steps+=1;
{u32 x=LD(u32,4,r4,7072035u);r4+=4;r6=x;}
L6be924:steps+=1;
{pc=LD(u32,4,r4,7072036u);r4+=4;goto out;}
L6be938:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7072056u);r4=p;}
{u32 t=7028560u,p=r4-4;ST(u32,4,p,7072062u,7072057u);r4=p;pc=t;goto out;}
L6be93e:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7072056u;goto out_flags;}goto L6be938;}
L6be945:steps+=3;
{u32 x=LD(u32,4,r4,7072069u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7072070u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7072071u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072080u:goto L6be950;
case 7072109u:goto L6be96d;
default:goto out_flags;}
L6be950:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072080u);r4=p;}
r1=LD(u32,4,(12u+r4),7072081u);
ST(u8,1,(0u+r4),0u,7072085u);
r0=LD(u32,4,(0u+r4),7072089u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7072092u);r4=p;}
r0=LD(u32,4,(16u+r4),7072093u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072097u);r4=p;}
r1=LD(u32,4,(16u+r4),7072098u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7072102u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7072103u);r4=p;}
{u32 t=7077632u,p=r4-4;ST(u32,4,p,7072109u,7072104u);r4=p;pc=t;goto out;}
L6be96d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7072112u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072128u:goto L6be980;
case 7072151u:goto L6be997;
case 7072157u:goto L6be99d;
case 7072164u:goto L6be9a4;
default:goto out_flags;}
L6be980:steps+=2;
r0=LD(u32,4,(0u+r0),7072128u);
{pc=LD(u32,4,r4,7072130u);r4+=4;goto out;}
L6be997:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7072151u);r4=p;}
{u32 t=7072976u,p=r4-4;ST(u32,4,p,7072157u,7072152u);r4=p;pc=t;goto out;}
L6be99d:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7072151u;goto out_flags;}goto L6be997;}
L6be9a4:steps+=2;
{u32 x=LD(u32,4,r4,7072164u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7072165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072192u:goto L6be9c0;
default:goto out_flags;}
L6be9c0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072192u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7072193u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7072197u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7072198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6be9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072208u:goto L6be9d0;
case 7072244u:goto L6be9f4;
case 7072264u:goto L6bea08;
case 7072270u:goto L6bea0e;
case 7072277u:goto L6bea15;
default:goto out_flags;}
L6be9d0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(20u+r4),7072211u);
ST(u8,1,(4u+r4),0u,7072215u);
r0=LD(u32,4,(4u+r4),7072220u);
r1=LD(u32,4,(4u+r4),7072224u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7072228u);r4=p;}
r0=LD(u32,4,(20u+r4),7072229u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072233u);r4=p;}
r1=LD(u32,4,(20u+r4),7072234u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7072238u);r4=p;}
{u32 t=7075472u,p=r4-4;ST(u32,4,p,7072244u,7072239u);r4=p;pc=t;goto out;}
L6be9f4:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7072247u);r4+=4;goto out;}
L6bea08:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7072264u);r4=p;}
{u32 t=7026656u,p=r4-4;ST(u32,4,p,7072270u,7072265u);r4=p;pc=t;goto out;}
L6bea0e:steps+=3;
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7072264u;goto out_flags;}goto L6bea08;}
L6bea15:steps+=3;
{u32 x=LD(u32,4,r4,7072277u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7072278u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7072279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bea20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072288u:goto L6bea20;
case 7072325u:goto L6bea45;
default:goto out_flags;}
L6bea20:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r4),7072291u);
ST(u8,1,(4u+r4),0u,7072295u);
r0=LD(u32,4,(4u+r4),7072300u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7072304u);r4=p;}
r0=LD(u32,4,(20u+r4),7072305u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072309u);r4=p;}
r1=LD(u32,4,(28u+r4),7072310u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7072314u);r4=p;}
r2=LD(u32,4,(24u+r4),7072315u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7072319u);r4=p;}
{u32 t=7077792u,p=r4-4;ST(u32,4,p,7072325u,7072320u);r4=p;pc=t;goto out;}
L6bea45:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7072328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bea50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072336u:goto L6bea50;
default:goto out_flags;}
L6bea50:steps+=2;
r0=LD(u32,4,(0u+r0),7072336u);
{pc=LD(u32,4,r4,7072338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bea60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072352u:goto L6bea60;
case 7072364u:goto L6bea6c;
case 7072370u:goto L6bea72;
case 7072382u:goto L6bea7e;
case 7072391u:goto L6bea87;
case 7072403u:goto L6bea93;
case 7072438u:goto L6beab6;
default:goto out_flags;}
L6bea60:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072352u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7072353u);r4=p;}
r3=r0;
{u32 x=r3,y=(LD(u32,4,(12u+r4),7072356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7072360u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7072361u);r4=p;}
if(zf)goto L6beab6;
L6bea6c:steps+=2;
r5=(28u+r7);
r6=(72u+r3);
L6bea72:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7072370u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7072372u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7072374u);r4=p;}
r1=r3;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7072382u,7072377u);r4=p;pc=t;goto out;}
L6bea7e:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7072382u);r4=p;}
r0=(4294967252u+r6);
{u32 t=7073808u,p=r4-4;ST(u32,4,p,7072391u,7072386u);r4=p;pc=t;goto out;}
L6bea87:steps+=4;
r0=(44u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7072394u);r4=p;}
r0=(4294967268u+r6);
{u32 t=7074256u,p=r4-4;ST(u32,4,p,7072403u,7072398u);r4=p;pc=t;goto out;}
L6bea93:steps+=12;
r0=LD(u32,4,(64u+r7),7072403u);
ST(u32,4,(4294967288u+r6),r0,7072406u);
r1=LD(u32,4,(60u+r7),7072409u);
ST(u32,4,(4294967284u+r6),r1,7072412u);
r2=LD(u32,4,(72u+r7),7072415u);
ST(u32,4,(0u+r6),r2,7072418u);
r0=LD(u32,4,(68u+r7),7072420u);
ST(u32,4,(4294967292u+r6),r0,7072423u);
{u32 x=r3,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),7072432u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7072370u;goto out_flags;}goto L6bea72;}
L6beab6:steps+=5;
{u32 x=LD(u32,4,r4,7072438u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7072439u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7072440u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7072441u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7072442u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bead0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072464u:goto L6bead0;
default:goto out_flags;}
L6bead0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072464u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7072465u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7072469u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7072470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6beae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072480u:goto L6beae0;
case 7072520u:goto L6beb08;
default:goto out_flags;}
L6beae0:steps+=16;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7072483u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),7072488u);
r1=LD(u32,4,(12u+r4),7072492u);
r2=LD(u32,4,(12u+r4),7072496u);
ST(u8,1,(8u+r4),((r0>>0)&255u),7072500u);
r0=LD(u32,4,(8u+r4),7072504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7072508u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072509u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7072510u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7072511u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7072512u);r4=p;}
r0=r6;
{u32 t=7077104u,p=r4-4;ST(u32,4,p,7072520u,7072515u);r4=p;pc=t;goto out;}
L6beb08:steps+=15;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7072527u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7072527u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7072551u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7072555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6beb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072560u:goto L6beb30;
case 7072588u:goto L6beb4c;
default:goto out_flags;}
L6beb30:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072560u);r4=p;}
r1=LD(u32,4,(12u+r4),7072561u);
ST(u8,1,(0u+r4),0u,7072565u);
r0=LD(u32,4,(0u+r4),7072569u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7072572u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072573u);r4=p;}
r1=LD(u32,4,(20u+r4),7072574u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7072578u);r4=p;}
r2=LD(u32,4,(20u+r4),7072579u);
{u32 t=7077936u,p=r4-4;ST(u32,4,p,7072588u,7072583u);r4=p;pc=t;goto out;}
L6beb4c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7072591u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6beb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072592u:goto L6beb50;
case 7072604u:goto L6beb5c;
case 7072608u:goto L6beb60;
case 7072625u:goto L6beb71;
case 7072632u:goto L6beb78;
case 7072633u:goto L6beb79;
default:goto out_flags;}
L6beb50:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7072592u);r4=p;}
r5=LD(u32,4,(8u+r4),7072593u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7072597u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6beb79;
L6beb5c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7072604u);r4=p;}
r7=(4u+r3);
L6beb60:steps+=7;
r0=LD(u32,4,(0u+r3),7072608u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7072610u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7072612u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7072614u);r4=p;}
r1=(4u+r6);
ST(u32,4,(0u+r6),r0,7072618u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7072625u,7072620u);r4=p;pc=t;goto out;}
L6beb71:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7072608u;goto out_flags;}goto L6beb60;}
L6beb78:steps+=1;
{u32 x=LD(u32,4,r4,7072632u);r4+=4;r7=x;}
L6beb79:steps+=3;
{u32 x=LD(u32,4,r4,7072633u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7072634u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7072635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6beb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072640u:goto L6beb80;
default:goto out_flags;}
L6beb80:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072640u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7072641u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7072645u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7072646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6beb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072656u:goto L6beb90;
case 7072699u:goto L6bebbb;
case 7072750u:goto L6bebee;
default:goto out_flags;}
L6beb90:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7072659u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7072660u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),7072665u);
r2=LD(u32,4,(12u+r4),7072669u);
ST(u8,1,(8u+r4),((r0>>0)&255u),7072673u);
r0=LD(u32,4,(8u+r4),7072677u);
r3=r1;
r1=LD(u32,4,(12u+r4),7072683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7072687u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072688u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7072689u);r4=p;}
r0=r7;
r1=r6;
{u32 t=7077248u,p=r4-4;ST(u32,4,p,7072699u,7072694u);r4=p;pc=t;goto out;}
L6bebbb:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7072714u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7072715u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7072719u);r4+=4;goto out;}
L6bebee:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7072752u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7072753u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bec00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072768u:goto L6bec00;
case 7072790u:goto L6bec16;
case 7072799u:goto L6bec1f;
default:goto out_flags;}
L6bec00:steps+=2;
r0=LD(u32,4,(0u+r0),7072768u);
{pc=LD(u32,4,r4,7072770u);r4+=4;goto out;}
L6bec16:steps+=4;
ST(u32,4,(0u+r0),r1,7072790u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7072790u;goto out_flags;}goto L6bec16;}
L6bec1f:steps+=1;
{pc=LD(u32,4,r4,7072799u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bec30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072816u:goto L6bec30;
case 7072865u:goto L6bec61;
default:goto out_flags;}
L6bec30:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072816u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7072817u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7072821u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7072822u);r4+=4;goto out;}
L6bec61:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7072867u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7072868u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bec70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072880u:goto L6bec70;
case 7072909u:goto L6bec8d;
default:goto out_flags;}
L6bec70:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072880u);r4=p;}
r1=LD(u32,4,(16u+r4),7072881u);
ST(u8,1,(0u+r4),0u,7072885u);
r0=LD(u32,4,(0u+r4),7072889u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7072892u);r4=p;}
r0=LD(u32,4,(24u+r4),7072893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072897u);r4=p;}
r1=LD(u32,4,(20u+r4),7072898u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7072902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7072903u);r4=p;}
{u32 t=7075920u,p=r4-4;ST(u32,4,p,7072909u,7072904u);r4=p;pc=t;goto out;}
L6bec8d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7072912u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6beca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072928u:goto L6beca0;
case 7072965u:goto L6becc5;
default:goto out_flags;}
L6beca0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(24u+r4),7072931u);
ST(u8,1,(4u+r4),0u,7072935u);
r0=LD(u32,4,(4u+r4),7072940u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7072944u);r4=p;}
r0=LD(u32,4,(32u+r4),7072945u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7072949u);r4=p;}
r1=LD(u32,4,(20u+r4),7072950u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7072954u);r4=p;}
r2=LD(u32,4,(32u+r4),7072955u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7072959u);r4=p;}
{u32 t=7076112u,p=r4-4;ST(u32,4,p,7072965u,7072960u);r4=p;pc=t;goto out;}
L6becc5:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7072968u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6becd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7072976u:goto L6becd0;
case 7072998u:goto L6bece6;
case 7073010u:goto L6becf2;
case 7073032u:goto L6bed08;
case 7073051u:goto L6bed1b;
case 7073058u:goto L6bed22;
case 7073068u:goto L6bed2c;
case 7073087u:goto L6bed3f;
case 7073094u:goto L6bed46;
case 7073104u:goto L6bed50;
case 7073123u:goto L6bed63;
case 7073130u:goto L6bed6a;
case 7073140u:goto L6bed74;
case 7073159u:goto L6bed87;
case 7073166u:goto L6bed8e;
case 7073176u:goto L6bed98;
case 7073195u:goto L6bedab;
case 7073202u:goto L6bedb2;
default:goto out_flags;}
L6becd0:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7072979u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7072980u);r4=p;}
r5=LD(u32,4,(24u+r4),7072981u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7072985u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7072986u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7072988u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7072990u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7072998u,7072993u);r4=p;pc=t;goto out;}
L6bece6:steps+=4;
r0=(28u+r6);
r3=(28u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073004u);r4=p;}
{u32 t=4451184u,p=r4-4;ST(u32,4,p,7073010u,7073005u);r4=p;pc=t;goto out;}
L6becf2:steps+=8;
r1=LD(u32,4,(48u+r5),7073010u);
ST(u32,4,(48u+r6),r1,7073013u);
r2=LD(u32,4,(44u+r5),7073016u);
r3=(52u+r5);
r7=(52u+r6);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r6),r2,7073027u);
if(zf)goto L6bed22;
L6bed08:steps+=9;
r0=LD(u32,4,(4u+r7),7073032u);
r1=LD(u32,4,(0u+r0),7073035u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073037u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073038u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073039u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073040u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073045u);r4=p;}
{u32 t=7042688u,p=r4-4;ST(u32,4,p,7073051u,7073046u);r4=p;pc=t;goto out;}
L6bed1b:steps+=2;
r0=r7;
{u32 t=7063200u,p=r4-4;ST(u32,4,p,7073058u,7073053u);r4=p;pc=t;goto out;}
L6bed22:steps+=4;
r3=(64u+r5);
r7=(64u+r6);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bed46;
L6bed2c:steps+=9;
r0=LD(u32,4,(4u+r7),7073068u);
r1=LD(u32,4,(0u+r0),7073071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073073u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073074u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073076u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073081u);r4=p;}
{u32 t=7043984u,p=r4-4;ST(u32,4,p,7073087u,7073082u);r4=p;pc=t;goto out;}
L6bed3f:steps+=2;
r0=r7;
{u32 t=7063616u,p=r4-4;ST(u32,4,p,7073094u,7073089u);r4=p;pc=t;goto out;}
L6bed46:steps+=4;
r3=(76u+r5);
r7=(76u+r6);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bed6a;
L6bed50:steps+=9;
r0=LD(u32,4,(4u+r7),7073104u);
r1=LD(u32,4,(0u+r0),7073107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073109u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073110u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073111u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073112u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7073117u);r4=p;}
{u32 t=7045280u,p=r4-4;ST(u32,4,p,7073123u,7073118u);r4=p;pc=t;goto out;}
L6bed63:steps+=2;
r0=r7;
{u32 t=7064032u,p=r4-4;ST(u32,4,p,7073130u,7073125u);r4=p;pc=t;goto out;}
L6bed6a:steps+=4;
r3=(88u+r5);
r7=(88u+r6);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bed8e;
L6bed74:steps+=9;
r0=LD(u32,4,(4u+r7),7073140u);
r1=LD(u32,4,(0u+r0),7073143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073145u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073146u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073147u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073148u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073153u);r4=p;}
{u32 t=7046576u,p=r4-4;ST(u32,4,p,7073159u,7073154u);r4=p;pc=t;goto out;}
L6bed87:steps+=2;
r0=r7;
{u32 t=7064448u,p=r4-4;ST(u32,4,p,7073166u,7073161u);r4=p;pc=t;goto out;}
L6bed8e:steps+=4;
r3=(100u+r5);
r7=(100u+r6);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bedb2;
L6bed98:steps+=9;
r0=LD(u32,4,(4u+r7),7073176u);
r1=LD(u32,4,(0u+r0),7073179u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073181u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073182u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073183u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073184u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073189u);r4=p;}
{u32 t=7047872u,p=r4-4;ST(u32,4,p,7073195u,7073190u);r4=p;pc=t;goto out;}
L6bedab:steps+=2;
r0=r7;
{u32 t=7064864u,p=r4-4;ST(u32,4,p,7073202u,7073197u);r4=p;pc=t;goto out;}
L6bedb2:steps+=6;
{u32 x=LD(u32,4,r4,7073202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7073203u);r4+=4;r5=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7073206u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7073210u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bedc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7073216u:goto L6bedc0;
case 7073234u:goto L6bedd2;
case 7073246u:goto L6bedde;
case 7073258u:goto L6bedea;
default:goto out_flags;}
L6bedc0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7073216u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073217u);r4=p;}
r7=LD(u32,4,(12u+r4),7073218u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7073222u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7073224u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073226u);r4=p;}
r6=r1;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7073234u,7073229u);r4=p;pc=t;goto out;}
L6bedd2:steps+=4;
r0=(28u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073237u);r4=p;}
r0=(28u+r6);
{u32 t=7073808u,p=r4-4;ST(u32,4,p,7073246u,7073241u);r4=p;pc=t;goto out;}
L6bedde:steps+=4;
r1=(44u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073249u);r4=p;}
r0=(44u+r6);
{u32 t=7074256u,p=r4-4;ST(u32,4,p,7073258u,7073253u);r4=p;pc=t;goto out;}
L6bedea:steps+=12;
r2=LD(u32,4,(64u+r7),7073258u);
ST(u32,4,(64u+r6),r2,7073261u);
r0=LD(u32,4,(60u+r7),7073264u);
ST(u32,4,(60u+r6),r0,7073267u);
r1=LD(u32,4,(72u+r7),7073270u);
ST(u32,4,(72u+r6),r1,7073273u);
r2=LD(u32,4,(68u+r7),7073276u);
{u32 x=LD(u32,4,r4,7073279u);r4+=4;r7=x;}
ST(u32,4,(68u+r6),r2,7073280u);
r0=r6;
{u32 x=LD(u32,4,r4,7073285u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7073286u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bee30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7073328u:goto L6bee30;
case 7073341u:goto L6bee3d;
case 7073360u:goto L6bee50;
case 7073367u:goto L6bee57;
default:goto out_flags;}
L6bee30:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7073331u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073332u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bee57;
L6bee3d:steps+=9;
r0=LD(u32,4,(4u+r7),7073341u);
r1=LD(u32,4,(0u+r0),7073344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073346u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073348u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073349u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073354u);r4=p;}
{u32 t=7042688u,p=r4-4;ST(u32,4,p,7073360u,7073355u);r4=p;pc=t;goto out;}
L6bee50:steps+=2;
r0=r7;
{u32 t=7063200u,p=r4-4;ST(u32,4,p,7073367u,7073362u);r4=p;pc=t;goto out;}
L6bee57:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7073369u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7073370u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7073374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bee60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7073376u:goto L6bee60;
case 7073389u:goto L6bee6d;
case 7073408u:goto L6bee80;
case 7073415u:goto L6bee87;
default:goto out_flags;}
L6bee60:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7073379u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073380u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bee87;
L6bee6d:steps+=9;
r0=LD(u32,4,(4u+r7),7073389u);
r1=LD(u32,4,(0u+r0),7073392u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073394u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073395u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073396u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073397u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073402u);r4=p;}
{u32 t=7043984u,p=r4-4;ST(u32,4,p,7073408u,7073403u);r4=p;pc=t;goto out;}
L6bee80:steps+=2;
r0=r7;
{u32 t=7063616u,p=r4-4;ST(u32,4,p,7073415u,7073410u);r4=p;pc=t;goto out;}
L6bee87:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7073417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7073418u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7073422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bee90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7073424u:goto L6bee90;
case 7073437u:goto L6bee9d;
case 7073456u:goto L6beeb0;
case 7073463u:goto L6beeb7;
default:goto out_flags;}
L6bee90:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7073427u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073428u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6beeb7;
L6bee9d:steps+=9;
r0=LD(u32,4,(4u+r7),7073437u);
r1=LD(u32,4,(0u+r0),7073440u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073443u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073444u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073445u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073450u);r4=p;}
{u32 t=7045280u,p=r4-4;ST(u32,4,p,7073456u,7073451u);r4=p;pc=t;goto out;}
L6beeb0:steps+=2;
r0=r7;
{u32 t=7064032u,p=r4-4;ST(u32,4,p,7073463u,7073458u);r4=p;pc=t;goto out;}
L6beeb7:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7073465u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7073466u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7073470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6beec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7073472u:goto L6beec0;
case 7073485u:goto L6beecd;
case 7073504u:goto L6beee0;
case 7073511u:goto L6beee7;
default:goto out_flags;}
L6beec0:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7073475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073476u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6beee7;
L6beecd:steps+=9;
r0=LD(u32,4,(4u+r7),7073485u);
r1=LD(u32,4,(0u+r0),7073488u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073490u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073491u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073492u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073493u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073498u);r4=p;}
{u32 t=7046576u,p=r4-4;ST(u32,4,p,7073504u,7073499u);r4=p;pc=t;goto out;}
L6beee0:steps+=2;
r0=r7;
{u32 t=7064448u,p=r4-4;ST(u32,4,p,7073511u,7073506u);r4=p;pc=t;goto out;}
L6beee7:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7073513u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7073514u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7073518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6beef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7073520u:goto L6beef0;
case 7073533u:goto L6beefd;
case 7073552u:goto L6bef10;
case 7073559u:goto L6bef17;
default:goto out_flags;}
L6beef0:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7073523u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073524u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bef17;
L6beefd:steps+=9;
r0=LD(u32,4,(4u+r7),7073533u);
r1=LD(u32,4,(0u+r0),7073536u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073538u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073539u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073540u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073541u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073546u);r4=p;}
{u32 t=7047872u,p=r4-4;ST(u32,4,p,7073552u,7073547u);r4=p;pc=t;goto out;}
L6bef10:steps+=2;
r0=r7;
{u32 t=7064864u,p=r4-4;ST(u32,4,p,7073559u,7073554u);r4=p;pc=t;goto out;}
L6bef17:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7073561u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7073562u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7073566u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bef20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7073568u:goto L6bef20;
case 7073581u:goto L6bef2d;
case 7073600u:goto L6bef40;
case 7073607u:goto L6bef47;
default:goto out_flags;}
L6bef20:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7073571u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073572u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bef47;
L6bef2d:steps+=9;
r0=LD(u32,4,(4u+r7),7073581u);
r1=LD(u32,4,(0u+r0),7073584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073586u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073587u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073588u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073589u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073594u);r4=p;}
{u32 t=7042688u,p=r4-4;ST(u32,4,p,7073600u,7073595u);r4=p;pc=t;goto out;}
L6bef40:steps+=2;
r0=r7;
{u32 t=7063200u,p=r4-4;ST(u32,4,p,7073607u,7073602u);r4=p;pc=t;goto out;}
L6bef47:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7073609u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7073610u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7073614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bef50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7073616u:goto L6bef50;
case 7073629u:goto L6bef5d;
case 7073648u:goto L6bef70;
case 7073655u:goto L6bef77;
default:goto out_flags;}
L6bef50:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7073619u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073620u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bef77;
L6bef5d:steps+=9;
r0=LD(u32,4,(4u+r7),7073629u);
r1=LD(u32,4,(0u+r0),7073632u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073634u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073636u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073637u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073642u);r4=p;}
{u32 t=7043984u,p=r4-4;ST(u32,4,p,7073648u,7073643u);r4=p;pc=t;goto out;}
L6bef70:steps+=2;
r0=r7;
{u32 t=7063616u,p=r4-4;ST(u32,4,p,7073655u,7073650u);r4=p;pc=t;goto out;}
L6bef77:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7073657u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7073658u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7073662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bef80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7073664u:goto L6bef80;
case 7073677u:goto L6bef8d;
case 7073696u:goto L6befa0;
case 7073703u:goto L6befa7;
default:goto out_flags;}
L6bef80:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7073667u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073668u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6befa7;
L6bef8d:steps+=9;
r0=LD(u32,4,(4u+r7),7073677u);
r1=LD(u32,4,(0u+r0),7073680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073683u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073684u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073685u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073690u);r4=p;}
{u32 t=7045280u,p=r4-4;ST(u32,4,p,7073696u,7073691u);r4=p;pc=t;goto out;}
L6befa0:steps+=2;
r0=r7;
{u32 t=7064032u,p=r4-4;ST(u32,4,p,7073703u,7073698u);r4=p;pc=t;goto out;}
L6befa7:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7073705u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7073706u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7073710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6befb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7073712u:goto L6befb0;
case 7073725u:goto L6befbd;
case 7073744u:goto L6befd0;
case 7073751u:goto L6befd7;
default:goto out_flags;}
L6befb0:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7073715u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073716u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6befd7;
L6befbd:steps+=9;
r0=LD(u32,4,(4u+r7),7073725u);
r1=LD(u32,4,(0u+r0),7073728u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073730u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073732u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073733u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073738u);r4=p;}
{u32 t=7046576u,p=r4-4;ST(u32,4,p,7073744u,7073739u);r4=p;pc=t;goto out;}
L6befd0:steps+=2;
r0=r7;
{u32 t=7064448u,p=r4-4;ST(u32,4,p,7073751u,7073746u);r4=p;pc=t;goto out;}
L6befd7:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7073753u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7073754u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7073758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6befe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7073760u:goto L6befe0;
case 7073773u:goto L6befed;
case 7073792u:goto L6bf000;
case 7073799u:goto L6bf007;
default:goto out_flags;}
L6befe0:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7073763u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073764u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf007;
L6befed:steps+=9;
r0=LD(u32,4,(4u+r7),7073773u);
r1=LD(u32,4,(0u+r0),7073776u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073778u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073779u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7073780u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073781u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7073786u);r4=p;}
{u32 t=7047872u,p=r4-4;ST(u32,4,p,7073792u,7073787u);r4=p;pc=t;goto out;}
L6bf000:steps+=2;
r0=r7;
{u32 t=7064864u,p=r4-4;ST(u32,4,p,7073799u,7073794u);r4=p;pc=t;goto out;}
L6bf007:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7073801u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7073802u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7073806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7073808u:goto L6bf010;
case 7073826u:goto L6bf022;
case 7073833u:goto L6bf029;
case 7073859u:goto L6bf043;
case 7073864u:goto L6bf048;
case 7073873u:goto L6bf051;
case 7073880u:goto L6bf058;
case 7073884u:goto L6bf05c;
case 7073912u:goto L6bf078;
case 7073916u:goto L6bf07c;
case 7073927u:goto L6bf087;
case 7073939u:goto L6bf093;
case 7073945u:goto L6bf099;
case 7073952u:goto L6bf0a0;
case 7073963u:goto L6bf0ab;
case 7073981u:goto L6bf0bd;
case 7074023u:goto L6bf0e7;
case 7074027u:goto L6bf0eb;
case 7074031u:goto L6bf0ef;
case 7074059u:goto L6bf10b;
case 7074063u:goto L6bf10f;
case 7074070u:goto L6bf116;
case 7074085u:goto L6bf125;
case 7074105u:goto L6bf139;
case 7074117u:goto L6bf145;
case 7074121u:goto L6bf149;
case 7074131u:goto L6bf153;
case 7074140u:goto L6bf15c;
case 7074147u:goto L6bf163;
case 7074154u:goto L6bf16a;
case 7074169u:goto L6bf179;
case 7074176u:goto L6bf180;
case 7074180u:goto L6bf184;
case 7074200u:goto L6bf198;
case 7074203u:goto L6bf19b;
case 7074205u:goto L6bf19d;
default:goto out_flags;}
L6bf010:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7073808u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7073809u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7073810u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073811u);r4=p;}
r7=LD(u32,4,(20u+r4),7073812u);
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf19d;
L6bf022:steps+=3;
r3=LD(u32,4,(4u+r7),7073826u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf043;
L6bf029:steps+=10;
r1=LD(u32,4,(8u+r7),7073833u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7073843u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7073843u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6bf051;
L6bf043:steps+=1;
{u32 t=7074768u,p=r4-4;ST(u32,4,p,7073864u,7073859u);r4=p;pc=t;goto out;}
L6bf048:steps+=6;
r0=r6;
{u32 x=LD(u32,4,r4,7073866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7073867u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7073868u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7073869u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7073870u);r4+=8;goto out;}
L6bf051:steps+=3;
r5=LD(u32,4,(4u+r6),7073873u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bf05c;
L6bf058:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6bf078;
L6bf05c:steps+=10;
r7=LD(u32,4,(8u+r6),7073884u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7073894u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7073894u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),7073898u);
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6bf078:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6bf0e7;
L6bf07c:steps+=5;
r7=LD(u32,4,(8u+r7),7073916u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7073919u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073920u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7073921u);r4=p;}
{u32 t=7076256u,p=r4-4;ST(u32,4,p,7073927u,7073922u);r4=p;pc=t;goto out;}
L6bf087:steps+=5;
r5=LD(u32,4,(8u+r6),7073927u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L6bf0a0;
L6bf093:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7073939u);r4=p;}
{u32 t=7028560u,p=r4-4;ST(u32,4,p,7073945u,7073940u);r4=p;pc=t;goto out;}
L6bf099:steps+=3;
{u32 x=r7,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7073939u;goto out_flags;}goto L6bf093;}
L6bf0a0:steps+=4;
r1=LD(u32,4,(20u+r4),7073952u);
r0=LD(u32,4,(4u+r1),7073956u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bf0bd;
L6bf0ab:steps+=9;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7073966u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7073969u);
r0=r6;
{u32 x=LD(u32,4,r4,7073974u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7073975u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7073976u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7073977u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7073978u);r4+=8;goto out;}
L6bf0bd:steps+=18;
r1=LD(u32,4,(8u+r1),7073981u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7073991u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7073991u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7074008u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7074011u);
r0=r6;
{u32 x=LD(u32,4,r4,7074016u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7074017u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7074018u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7074019u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7074020u);r4+=8;goto out;}
L6bf0e7:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bf0ef;
L6bf0eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6bf10b;
L6bf0ef:steps+=10;
r7=LD(u32,4,(12u+r6),7074031u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7074041u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7074041u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(20u+r4),7074045u);
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6bf10b:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6bf145;
L6bf10f:steps+=2;
r1=r6;
{u32 t=7033504u,p=r4-4;ST(u32,4,p,7074070u,7074065u);r4=p;pc=t;goto out;}
L6bf116:steps+=7;
r7=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7074075u);r4=p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7074078u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7074079u);r4=p;}
{u32 t=7076256u,p=r4-4;ST(u32,4,p,7074085u,7074080u);r4=p;pc=t;goto out;}
L6bf125:steps+=7;
r0=LD(u32,4,(32u+r4),7074085u);
r1=LD(u32,4,(8u+r0),7074089u);
r2=LD(u32,4,(8u+r6),7074092u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7074098u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7074099u);r4=p;}
{u32 t=7076304u,p=r4-4;ST(u32,4,p,7074105u,7074100u);r4=p;pc=t;goto out;}
L6bf139:steps+=7;
ST(u32,4,(8u+r6),r0,7074105u);
r0=r6;
{u32 x=LD(u32,4,r4,7074110u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7074111u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7074112u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7074113u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7074114u);r4+=8;goto out;}
L6bf145:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf163;
L6bf149:steps+=3;
r7=LD(u32,4,(8u+r6),7074121u);
r0=r5;
{u32 t=7048800u,p=r4-4;ST(u32,4,p,7074131u,7074126u);r4=p;pc=t;goto out;}
L6bf153:steps+=3;
r2=LD(u32,4,(4u+r6),7074131u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7074134u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7074140u,7074135u);r4=p;pc=t;goto out;}
L6bf15c:steps+=2;
r7=LD(u32,4,(24u+r4),7074140u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6bf163:steps+=2;
r1=r7;
{u32 t=7033504u,p=r4-4;ST(u32,4,p,7074154u,7074149u);r4=p;pc=t;goto out;}
L6bf16a:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r1,7074158u);
ST(u32,4,(8u+r6),r1,7074161u);
ST(u32,4,(12u+r6),r1,7074164u);
if(zf)goto L6bf19b;
L6bf179:steps+=2;
r7=r6;
{u32 t=7039488u,p=r4-4;ST(u32,4,p,7074176u,7074171u);r4=p;pc=t;goto out;}
L6bf180:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf19b;
L6bf184:steps+=7;
r0=LD(u32,4,(20u+r4),7074180u);
r1=LD(u32,4,(8u+r0),7074184u);
r2=LD(u32,4,(4u+r0),7074187u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7074190u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7074191u);r4=p;}
r2=LD(u32,4,(4u+r6),7074192u);
{u32 t=7076304u,p=r4-4;ST(u32,4,p,7074200u,7074195u);r4=p;pc=t;goto out;}
L6bf198:steps+=1;
ST(u32,4,(8u+r6),r0,7074200u);
L6bf19b:steps+=1;
r0=r6;
L6bf19d:steps+=5;
{u32 x=LD(u32,4,r4,7074205u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7074206u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7074207u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7074208u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7074209u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7074256u:goto L6bf1d0;
case 7074274u:goto L6bf1e2;
case 7074281u:goto L6bf1e9;
case 7074307u:goto L6bf203;
case 7074314u:goto L6bf20a;
case 7074323u:goto L6bf213;
case 7074330u:goto L6bf21a;
case 7074334u:goto L6bf21e;
case 7074356u:goto L6bf234;
case 7074360u:goto L6bf238;
case 7074389u:goto L6bf255;
case 7074404u:goto L6bf264;
case 7074411u:goto L6bf26b;
case 7074429u:goto L6bf27d;
case 7074469u:goto L6bf2a5;
case 7074473u:goto L6bf2a9;
case 7074477u:goto L6bf2ad;
case 7074499u:goto L6bf2c3;
case 7074503u:goto L6bf2c7;
case 7074510u:goto L6bf2ce;
case 7074527u:goto L6bf2df;
case 7074544u:goto L6bf2f0;
case 7074556u:goto L6bf2fc;
case 7074560u:goto L6bf300;
case 7074572u:goto L6bf30c;
case 7074581u:goto L6bf315;
case 7074584u:goto L6bf318;
case 7074591u:goto L6bf31f;
case 7074606u:goto L6bf32e;
case 7074611u:goto L6bf333;
case 7074615u:goto L6bf337;
case 7074632u:goto L6bf348;
case 7074635u:goto L6bf34b;
case 7074637u:goto L6bf34d;
default:goto out_flags;}
L6bf1d0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7074256u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7074257u);r4=p;}
r5=LD(u32,4,(12u+r4),7074258u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7074262u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7074263u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf34d;
L6bf1e2:steps+=3;
r0=LD(u32,4,(4u+r5),7074274u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf203;
L6bf1e9:steps+=10;
r3=LD(u32,4,(8u+r5),7074281u);
r1=r3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7074293u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7074293u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6bf213;
L6bf203:steps+=2;
r0=r7;
{u32 t=7074832u,p=r4-4;ST(u32,4,p,7074314u,7074309u);r4=p;pc=t;goto out;}
L6bf20a:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,7074316u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7074317u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7074318u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7074319u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7074320u);r4+=8;goto out;}
L6bf213:steps+=3;
r6=LD(u32,4,(4u+r7),7074323u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bf21e;
L6bf21a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6bf234;
L6bf21e:steps+=8;
r2=LD(u32,4,(8u+r7),7074334u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7074344u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7074344u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6bf234:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6bf2a5;
L6bf238:steps+=10;
ST(u8,1,(20u+r4),0u,7074360u);
r0=LD(u32,4,(20u+r4),7074365u);
r1=LD(u32,4,(20u+r4),7074369u);
r2=LD(u32,4,(20u+r4),7074373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7074377u);r4=p;}
r0=LD(u32,4,(4u+r5),7074378u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7074381u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7074382u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7074383u);r4=p;}
{u32 t=7077488u,p=r4-4;ST(u32,4,p,7074389u,7074384u);r4=p;pc=t;goto out;}
L6bf255:steps+=6;
r1=LD(u32,4,(8u+r7),7074389u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7074395u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7074396u);r4=p;}
r1=r7;
{u32 t=7049968u,p=r4-4;ST(u32,4,p,7074404u,7074399u);r4=p;pc=t;goto out;}
L6bf264:steps+=3;
r0=LD(u32,4,(4u+r5),7074404u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bf27d;
L6bf26b:steps+=9;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r7),7074414u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,7074417u);
r0=r7;
{u32 x=LD(u32,4,r4,7074422u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7074423u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7074424u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7074425u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7074426u);r4+=8;goto out;}
L6bf27d:steps+=17;
r1=LD(u32,4,(8u+r5),7074429u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7074439u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7074439u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r7),7074454u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,7074457u);
r0=r7;
{u32 x=LD(u32,4,r4,7074462u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7074463u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7074464u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7074465u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7074466u);r4+=8;goto out;}
L6bf2a5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6bf2ad;
L6bf2a9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6bf2c3;
L6bf2ad:steps+=8;
r2=LD(u32,4,(12u+r7),7074477u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7074487u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7074487u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6bf2c3:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6bf2fc;
L6bf2c7:steps+=2;
r1=r7;
{u32 t=7033872u,p=r4-4;ST(u32,4,p,7074510u,7074505u);r4=p;pc=t;goto out;}
L6bf2ce:steps+=7;
r3=r0;
r0=LD(u32,4,(4u+r5),7074512u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7074518u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7074521u);r4=p;}
{u32 t=7076464u,p=r4-4;ST(u32,4,p,7074527u,7074522u);r4=p;pc=t;goto out;}
L6bf2df:steps+=7;
r2=LD(u32,4,(8u+r5),7074527u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7074533u);r4=p;}
r2=LD(u32,4,(8u+r7),7074534u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7074537u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7074538u);r4=p;}
{u32 t=7076512u,p=r4-4;ST(u32,4,p,7074544u,7074539u);r4=p;pc=t;goto out;}
L6bf2f0:steps+=7;
ST(u32,4,(8u+r7),r0,7074544u);
r0=r7;
{u32 x=LD(u32,4,r4,7074549u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7074550u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7074551u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7074552u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7074553u);r4+=8;goto out;}
L6bf2fc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf318;
L6bf300:steps+=5;
r0=LD(u32,4,(8u+r7),7074560u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7074563u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7074564u);r4=p;}
r1=r7;
{u32 t=7049968u,p=r4-4;ST(u32,4,p,7074572u,7074567u);r4=p;pc=t;goto out;}
L6bf30c:steps+=3;
r1=LD(u32,4,(4u+r7),7074572u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7074575u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7074581u,7074576u);r4=p;pc=t;goto out;}
L6bf315:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6bf318:steps+=2;
r1=r5;
{u32 t=7033872u,p=r4-4;ST(u32,4,p,7074591u,7074586u);r4=p;pc=t;goto out;}
L6bf31f:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,7074595u);
ST(u32,4,(8u+r7),r1,7074598u);
ST(u32,4,(12u+r7),r1,7074601u);
if(zf)goto L6bf34b;
L6bf32e:steps+=1;
{u32 t=7039968u,p=r4-4;ST(u32,4,p,7074611u,7074606u);r4=p;pc=t;goto out;}
L6bf333:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf34b;
L6bf337:steps+=7;
r2=LD(u32,4,(8u+r5),7074615u);
r0=LD(u32,4,(4u+r5),7074618u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7074621u);r4=p;}
r2=LD(u32,4,(4u+r7),7074622u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7074625u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7074626u);r4=p;}
{u32 t=7076512u,p=r4-4;ST(u32,4,p,7074632u,7074627u);r4=p;pc=t;goto out;}
L6bf348:steps+=1;
ST(u32,4,(8u+r7),r0,7074632u);
L6bf34b:steps+=1;
r0=r7;
L6bf34d:steps+=5;
{u32 x=LD(u32,4,r4,7074637u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7074638u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7074639u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7074640u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7074641u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7074656u:goto L6bf360;
case 7074676u:goto L6bf374;
default:goto out_flags;}
L6bf360:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7074656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7074662u);r4=p;}
r0=LD(u32,4,(8u+r5),7074663u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7074666u);r4=p;}
r7=LD(u32,4,(12u+r5),7074667u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7074670u);r4=p;}
{u32 t=7076560u,p=r4-4;ST(u32,4,p,7074676u,7074671u);r4=p;pc=t;goto out;}
L6bf374:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7074679u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7074682u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7074683u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7074720u:goto L6bf3a0;
case 7074726u:goto L6bf3a6;
case 7074735u:goto L6bf3af;
case 7074738u:goto L6bf3b2;
default:goto out_flags;}
L6bf3a0:steps+=2;
{u32 x=LD(u32,4,(28u+r6),7074720u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6bf3b2;
L6bf3a6:steps+=3;
r0=LD(u32,4,(8u+r6),7074726u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7074729u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7074735u,7074730u);r4=p;pc=t;goto out;}
L6bf3af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6bf3b2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r6),15u,7074740u);
ST(u32,4,(24u+r6),r0,7074747u);
ST(u8,1,(8u+r6),((r0>>0)&255u),7074750u);
{pc=LD(u32,4,r4,7074753u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7074768u:goto L6bf3d0;
case 7074781u:goto L6bf3dd;
case 7074786u:goto L6bf3e2;
case 7074794u:goto L6bf3ea;
case 7074799u:goto L6bf3ef;
case 7074814u:goto L6bf3fe;
default:goto out_flags;}
L6bf3d0:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7074771u);r4=p;}
r3=LD(u32,4,(8u+r6),7074772u);
{u32 x=LD(u32,4,(4u+r6),7074775u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7074778u);r4=p;}
if((cf|zf))goto L6bf3e2;
L6bf3dd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7074786u,7074781u);r4=p;pc=t;goto out;}
L6bf3e2:steps+=3;
r7=LD(u32,4,(4u+r6),7074786u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),7074789u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6bf3ef;
L6bf3ea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7074799u,7074794u);r4=p;pc=t;goto out;}
L6bf3ef:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7074799u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7074800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7074801u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7074802u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7074807u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7074808u);r4=p;}
{u32 t=7074896u,p=r4-4;ST(u32,4,p,7074814u,7074809u);r4=p;pc=t;goto out;}
L6bf3fe:steps+=4;
{u32 x=LD(u32,4,r4,7074814u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7074815u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7074819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7074832u:goto L6bf410;
case 7074848u:goto L6bf420;
case 7074853u:goto L6bf425;
case 7074861u:goto L6bf42d;
case 7074866u:goto L6bf432;
case 7074880u:goto L6bf440;
default:goto out_flags;}
L6bf410:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7074835u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7074836u);r4=p;}
r6=r0;
r3=LD(u32,4,(8u+r6),7074839u);
{u32 x=LD(u32,4,(4u+r6),7074842u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7074845u);r4=p;}
if((cf|zf))goto L6bf425;
L6bf420:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7074853u,7074848u);r4=p;pc=t;goto out;}
L6bf425:steps+=3;
r7=LD(u32,4,(4u+r6),7074853u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),7074856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6bf432;
L6bf42d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7074866u,7074861u);r4=p;pc=t;goto out;}
L6bf432:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7074866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7074867u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7074868u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7074869u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7074874u);r4=p;}
{u32 t=7075024u,p=r4-4;ST(u32,4,p,7074880u,7074875u);r4=p;pc=t;goto out;}
L6bf440:steps+=5;
{u32 x=LD(u32,4,r4,7074880u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7074881u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7074882u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7074886u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7074896u:goto L6bf450;
case 7074913u:goto L6bf461;
case 7074919u:goto L6bf467;
case 7074924u:goto L6bf46c;
case 7074936u:goto L6bf478;
case 7074967u:goto L6bf497;
case 7074981u:goto L6bf4a5;
case 7074987u:goto L6bf4ab;
case 7074994u:goto L6bf4b2;
case 7075005u:goto L6bf4bd;
default:goto out_flags;}
L6bf450:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7074896u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7074897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7074898u);r4=p;}
r5=LD(u32,4,(16u+r4),7074899u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7074903u);r4=p;}
r6=LD(u32,4,(28u+r4),7074904u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7074910u);r4=p;}
if(zf)goto L6bf467;
L6bf461:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),7074913u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf46c;
L6bf467:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7074924u,7074919u);r4=p;pc=t;goto out;}
L6bf46c:steps+=4;
r1=LD(u32,4,(44u+r4),7074924u);
r2=LD(u32,4,(36u+r4),7074928u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf4bd;
L6bf478:steps+=11;
r0=LD(u32,4,(8u+r5),7074936u);
ST(u8,1,(24u+r4),0u,7074939u);
r6=LD(u32,4,(24u+r4),7074944u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7074948u);r4=p;}
r6=LD(u32,4,(28u+r4),7074949u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7074953u);r4=p;}
r6=LD(u32,4,(32u+r4),7074954u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7074958u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7074959u);r4=p;}
r0=r2;
{u32 t=7077392u,p=r4-4;ST(u32,4,p,7074967u,7074962u);r4=p;pc=t;goto out;}
L6bf497:steps+=6;
r3=LD(u32,4,(8u+r5),7074967u);
r7=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf)goto L6bf4b2;
L6bf4a5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7074981u);r4=p;}
{u32 t=7028560u,p=r4-4;ST(u32,4,p,7074987u,7074982u);r4=p;pc=t;goto out;}
L6bf4ab:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7074981u;goto out_flags;}goto L6bf4a5;}
L6bf4b2:steps+=3;
r2=LD(u32,4,(36u+r4),7074994u);
r6=LD(u32,4,(32u+r4),7074998u);
ST(u32,4,(8u+r5),r7,7075002u);
L6bf4bd:steps+=9;
r0=LD(u32,4,(28u+r4),7075005u);
{u32 x=LD(u32,4,r4,7075009u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,7075010u);
{u32 x=LD(u32,4,r4,7075012u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7075013u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r2,7075014u);
{u32 x=LD(u32,4,r4,7075017u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7075018u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7075019u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075024u:goto L6bf4d0;
case 7075035u:goto L6bf4db;
case 7075041u:goto L6bf4e1;
case 7075046u:goto L6bf4e6;
case 7075058u:goto L6bf4f2;
case 7075087u:goto L6bf50f;
case 7075104u:goto L6bf520;
case 7075111u:goto L6bf527;
case 7075146u:goto L6bf54a;
case 7075151u:goto L6bf54f;
case 7075178u:goto L6bf56a;
case 7075183u:goto L6bf56f;
case 7075210u:goto L6bf58a;
case 7075215u:goto L6bf58f;
case 7075242u:goto L6bf5aa;
case 7075247u:goto L6bf5af;
default:goto out_flags;}
L6bf4d0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7075024u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7075025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7075026u);r4=p;}
r7=LD(u32,4,(20u+r4),7075027u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf4e1;
L6bf4db:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),7075035u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf4e6;
L6bf4e1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7075046u,7075041u);r4=p;pc=t;goto out;}
L6bf4e6:steps+=4;
r5=LD(u32,4,(24u+r4),7075046u);
r0=LD(u32,4,(32u+r4),7075050u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf527;
L6bf4f2:steps+=10;
r2=LD(u32,4,(16u+r4),7075058u);
r3=LD(u32,4,(8u+r6),7075062u);
ST(u8,1,(28u+r4),0u,7075065u);
r1=LD(u32,4,(28u+r4),7075070u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7075074u);r4=p;}
r1=LD(u32,4,(20u+r4),7075075u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7075079u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7075080u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7075081u);r4=p;}
{u32 t=7077488u,p=r4-4;ST(u32,4,p,7075087u,7075082u);r4=p;pc=t;goto out;}
L6bf50f:steps+=7;
r2=LD(u32,4,(8u+r6),7075087u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7075095u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7075096u);r4=p;}
r1=r6;
{u32 t=7049968u,p=r4-4;ST(u32,4,p,7075104u,7075099u);r4=p;pc=t;goto out;}
L6bf520:steps+=2;
ST(u32,4,(8u+r6),r7,7075104u);
r7=LD(u32,4,(20u+r4),7075107u);
L6bf527:steps+=7;
r0=LD(u32,4,(16u+r4),7075111u);
ST(u32,4,(0u+r0),r7,7075115u);
{u32 x=LD(u32,4,r4,7075117u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r5,7075118u);
{u32 x=LD(u32,4,r4,7075121u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7075122u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7075123u);r4+=24;goto out;}
L6bf54a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7075151u,7075146u);r4=p;pc=t;goto out;}
L6bf54f:steps+=6;
r0=LD(u32,4,(4u+r7),7075151u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7075156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7075164u);r4+=4;goto out;}
L6bf56a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7075183u,7075178u);r4=p;pc=t;goto out;}
L6bf56f:steps+=6;
r0=LD(u32,4,(4u+r7),7075183u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7075188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7075196u);r4+=4;goto out;}
L6bf58a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7075215u,7075210u);r4=p;pc=t;goto out;}
L6bf58f:steps+=6;
r0=LD(u32,4,(4u+r7),7075215u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7075220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7075228u);r4+=4;goto out;}
L6bf5aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7075247u,7075242u);r4=p;pc=t;goto out;}
L6bf5af:steps+=6;
r0=LD(u32,4,(4u+r7),7075247u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7075252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7075260u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075264u:goto L6bf5c0;
default:goto out_flags;}
L6bf5c0:steps+=2;
r0=LD(u32,4,(0u+r0),7075264u);
{pc=LD(u32,4,r4,7075266u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075280u:goto L6bf5d0;
case 7075290u:goto L6bf5da;
case 7075296u:goto L6bf5e0;
case 7075316u:goto L6bf5f4;
case 7075326u:goto L6bf5fe;
case 7075328u:goto L6bf600;
default:goto out_flags;}
L6bf5d0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7075280u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7075285u);r4=p;}
r7=r0;
if(zf)goto L6bf600;
L6bf5da:steps+=1;
r3=(0u+r3);
L6bf5e0:steps+=8;
r0=LD(u32,4,(0u+r6),7075296u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7075298u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7075300u);r4=p;}
r1=(4u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7075305u);r4=p;}
r1=(4u+r7);
ST(u32,4,(0u+r7),r0,7075309u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7075316u,7075311u);r4=p;pc=t;goto out;}
L6bf5f4:steps+=4;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7075296u;goto out_flags;}goto L6bf5e0;}
L6bf5fe:steps+=1;
r0=r7;
L6bf600:steps+=3;
{u32 x=LD(u32,4,r4,7075328u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7075329u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7075330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075344u:goto L6bf610;
default:goto out_flags;}
L6bf610:steps+=3;
ST(u32,4,(0u+r0),7042240u,7075344u);
r0=LD(u32,4,(4u+r4),7075350u);
{pc=LD(u32,4,r4,7075354u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075360u:goto L6bf620;
case 7075381u:goto L6bf635;
case 7075395u:goto L6bf643;
case 7075396u:goto L6bf644;
default:goto out_flags;}
L6bf620:steps+=3;
ST(u32,4,(0u+r0),7050928u,7075360u);
r0=LD(u32,4,(4u+r4),7075366u);
{pc=LD(u32,4,r4,7075370u);r4+=4;goto out;}
L6bf635:steps+=6;
r6=LD(u32,4,(0u+r2),7075381u);
ST(u32,4,(0u+r1),r6,7075383u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7075381u;goto out_flags;}goto L6bf635;}
L6bf643:steps+=1;
{u32 x=LD(u32,4,r4,7075395u);r4+=4;r6=x;}
L6bf644:steps+=1;
{pc=LD(u32,4,r4,7075396u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075408u:goto L6bf650;
case 7075437u:goto L6bf66d;
default:goto out_flags;}
L6bf650:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7075408u);r4=p;}
r1=LD(u32,4,(12u+r4),7075409u);
ST(u8,1,(0u+r4),0u,7075413u);
r0=LD(u32,4,(0u+r4),7075417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7075420u);r4=p;}
r0=LD(u32,4,(16u+r4),7075421u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7075425u);r4=p;}
r1=LD(u32,4,(16u+r4),7075426u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7075430u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7075431u);r4=p;}
{u32 t=7077632u,p=r4-4;ST(u32,4,p,7075437u,7075432u);r4=p;pc=t;goto out;}
L6bf66d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7075440u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075456u:goto L6bf680;
default:goto out_flags;}
L6bf680:steps+=2;
r0=LD(u32,4,(0u+r0),7075456u);
{pc=LD(u32,4,r4,7075458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075472u:goto L6bf690;
case 7075512u:goto L6bf6b8;
case 7075522u:goto L6bf6c2;
case 7075526u:goto L6bf6c6;
case 7075538u:goto L6bf6d2;
case 7075542u:goto L6bf6d6;
default:goto out_flags;}
L6bf690:steps+=19;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7075472u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7075473u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7075474u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7075477u);r4=p;}
r7=r1;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7075487u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7075487u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r5=r6;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf6d6;
L6bf6b8:steps+=4;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,7075516u);
goto L6bf6c6;
L6bf6c2:steps+=1;
r0=LD(u32,4,(12u+r4),7075522u);
L6bf6c6:steps+=4;
{u32 x=r7,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7075529u);r4=p;}
r6=(0u+r0+(r7<<0));
{u32 t=7072976u,p=r4-4;ST(u32,4,p,7075538u,7075533u);r4=p;pc=t;goto out;}
L6bf6d2:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7075522u;goto out_flags;}goto L6bf6c2;}
L6bf6d6:steps+=6;
{u32 x=LD(u32,4,r4,7075542u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7075543u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7075546u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7075547u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7075548u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075552u:goto L6bf6e0;
case 7075589u:goto L6bf705;
default:goto out_flags;}
L6bf6e0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r4),7075555u);
ST(u8,1,(4u+r4),0u,7075559u);
r0=LD(u32,4,(4u+r4),7075564u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7075568u);r4=p;}
r0=LD(u32,4,(20u+r4),7075569u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7075573u);r4=p;}
r1=LD(u32,4,(28u+r4),7075574u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7075578u);r4=p;}
r2=LD(u32,4,(24u+r4),7075579u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7075583u);r4=p;}
{u32 t=7077792u,p=r4-4;ST(u32,4,p,7075589u,7075584u);r4=p;pc=t;goto out;}
L6bf705:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7075592u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075600u:goto L6bf710;
default:goto out_flags;}
L6bf710:steps+=2;
r0=LD(u32,4,(0u+r0),7075600u);
{pc=LD(u32,4,r4,7075602u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075616u:goto L6bf720;
case 7075656u:goto L6bf748;
default:goto out_flags;}
L6bf720:steps+=16;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7075619u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),7075624u);
r1=LD(u32,4,(12u+r4),7075628u);
r2=LD(u32,4,(12u+r4),7075632u);
ST(u8,1,(8u+r4),((r0>>0)&255u),7075636u);
r0=LD(u32,4,(8u+r4),7075640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7075644u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7075645u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7075646u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7075647u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7075648u);r4=p;}
r0=r6;
{u32 t=7077104u,p=r4-4;ST(u32,4,p,7075656u,7075651u);r4=p;pc=t;goto out;}
L6bf748:steps+=15;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7075663u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7075663u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7075687u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7075691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075696u:goto L6bf770;
case 7075724u:goto L6bf78c;
default:goto out_flags;}
L6bf770:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7075696u);r4=p;}
r1=LD(u32,4,(12u+r4),7075697u);
ST(u8,1,(0u+r4),0u,7075701u);
r0=LD(u32,4,(0u+r4),7075705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7075708u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7075709u);r4=p;}
r1=LD(u32,4,(20u+r4),7075710u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7075714u);r4=p;}
r2=LD(u32,4,(20u+r4),7075715u);
{u32 t=7077936u,p=r4-4;ST(u32,4,p,7075724u,7075719u);r4=p;pc=t;goto out;}
L6bf78c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7075727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075728u:goto L6bf790;
case 7075771u:goto L6bf7bb;
case 7075822u:goto L6bf7ee;
default:goto out_flags;}
L6bf790:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7075731u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7075732u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),7075737u);
r2=LD(u32,4,(12u+r4),7075741u);
ST(u8,1,(8u+r4),((r0>>0)&255u),7075745u);
r0=LD(u32,4,(8u+r4),7075749u);
r3=r1;
r1=LD(u32,4,(12u+r4),7075755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7075759u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7075760u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7075761u);r4=p;}
r0=r7;
r1=r6;
{u32 t=7077248u,p=r4-4;ST(u32,4,p,7075771u,7075766u);r4=p;pc=t;goto out;}
L6bf7bb:steps+=10;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7075786u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7075787u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7075791u);r4+=4;goto out;}
L6bf7ee:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7075824u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7075825u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075840u:goto L6bf800;
default:goto out_flags;}
L6bf800:steps+=2;
r0=LD(u32,4,(0u+r0),7075840u);
{pc=LD(u32,4,r4,7075842u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075888u:goto L6bf830;
default:goto out_flags;}
L6bf830:steps+=2;
r0=LD(u32,4,(4u+r0),7075888u);
{pc=LD(u32,4,r4,7075891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075904u:goto L6bf840;
default:goto out_flags;}
L6bf840:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7075904u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7075905u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7075909u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7075910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7075920u:goto L6bf850;
case 7075976u:goto L6bf888;
case 7075981u:goto L6bf88d;
case 7075995u:goto L6bf89b;
case 7076003u:goto L6bf8a3;
case 7076017u:goto L6bf8b1;
case 7076027u:goto L6bf8bb;
case 7076032u:goto L6bf8c0;
case 7076038u:goto L6bf8c6;
case 7076045u:goto L6bf8cd;
case 7076054u:goto L6bf8d6;
default:goto out_flags;}
L6bf850:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7075920u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7075923u);r4=p;}
{u32 x=7874417u,p=r4-4;ST(u32,4,p,x,7075925u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7075930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7075936u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7075940u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7075941u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7075942u);r4=p;}
r0=LD(u32,4,(8474856u),7075943u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7075950u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7075954u);
ST(u32,4,(4294967280u+r5),r4,7075960u);
r6=LD(u32,4,(12u+r5),7075963u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,7075970u);
ST(u32,4,(4294967292u+r5),r3,7075973u);
L6bf888:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),7075976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf8d6;
L6bf88d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,7075981u);
ST(u32,4,(4294967268u+r5),r6,7075984u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7075989u);
if(zf)goto L6bf8a3;
L6bf89b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7075995u);r4=p;}
r1=r7;
{u32 t=7053840u,p=r4-4;ST(u32,4,p,7076003u,7075998u);r4=p;pc=t;goto out;}
L6bf8a3:steps+=5;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),7076006u);
ST(u32,4,(12u+r5),r6,7076009u);
{u32 x=r7,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7075976u;goto out_flags;}goto L6bf888;}
L6bf8b1:steps+=4;
r6=LD(u32,4,(4294967276u+r5),7076017u);
r7=LD(u32,4,(12u+r5),7076020u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf8cd;
L6bf8bb:steps+=1;
goto L6bf8c0;
L6bf8c0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7076032u);r4=p;}
{u32 t=7028560u,p=r4-4;ST(u32,4,p,7076038u,7076033u);r4=p;pc=t;goto out;}
L6bf8c6:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7076032u;goto out_flags;}goto L6bf8c0;}
L6bf8cd:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7076047u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7076048u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7076054u,7076049u);r4=p;pc=t;goto out;}
L6bf8d6:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7076056u);
ST(u32,4,(0u+X->fs),r1,7076059u);
{u32 x=LD(u32,4,r4,7076066u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7076067u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7076068u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7076069u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7076072u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7076073u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7076080u:goto L6bf8f0;
default:goto out_flags;}
L6bf8f0:steps+=2;
r0=LD(u32,4,(4u+r0),7076080u);
{pc=LD(u32,4,r4,7076083u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7076096u:goto L6bf900;
default:goto out_flags;}
L6bf900:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7076096u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7076097u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7076101u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7076102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7076112u:goto L6bf910;
case 7076176u:goto L6bf950;
case 7076181u:goto L6bf955;
case 7076190u:goto L6bf95e;
case 7076201u:goto L6bf969;
case 7076211u:goto L6bf973;
case 7076217u:goto L6bf979;
case 7076224u:goto L6bf980;
case 7076233u:goto L6bf989;
default:goto out_flags;}
L6bf910:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7076112u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7076115u);r4=p;}
{u32 x=7874368u,p=r4-4;ST(u32,4,p,x,7076117u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7076122u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076128u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7076132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7076133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7076134u);r4=p;}
r0=LD(u32,4,(8474856u),7076135u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076142u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7076146u);
ST(u32,4,(4294967280u+r5),r4,7076152u);
r3=r1;
r7=LD(u32,4,(12u+r5),7076157u);
r6=r2;
ST(u32,4,(4294967276u+r5),r7,7076162u);
ST(u32,4,(4294967292u+r5),0u,7076165u);
r4=(0u+r4);
L6bf950:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r5),7076176u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf989;
L6bf955:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7076181u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7076182u);r4=p;}
r1=r3;
{u32 t=7074656u,p=r4-4;ST(u32,4,p,7076190u,7076185u);r4=p;pc=t;goto out;}
L6bf95e:steps+=4;
{u32 x=r7,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r5),r7,7076193u);
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7076176u;goto out_flags;}goto L6bf950;}
L6bf969:steps+=4;
r6=LD(u32,4,(4294967276u+r5),7076201u);
r7=LD(u32,4,(12u+r5),7076204u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bf980;
L6bf973:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7076211u);r4=p;}
{u32 t=7026656u,p=r4-4;ST(u32,4,p,7076217u,7076212u);r4=p;pc=t;goto out;}
L6bf979:steps+=3;
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7076211u;goto out_flags;}goto L6bf973;}
L6bf980:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7076224u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7076226u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7076233u,7076228u);r4=p;pc=t;goto out;}
L6bf989:steps+=10;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),7076235u);
ST(u32,4,(0u+X->fs),r1,7076238u);
{u32 x=LD(u32,4,r4,7076245u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7076246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7076247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7076248u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7076251u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7076252u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7076256u:goto L6bf9a0;
case 7076297u:goto L6bf9c9;
default:goto out_flags;}
L6bf9a0:steps+=13;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r4),7076259u);
r2=LD(u32,4,(16u+r4),7076263u);
ST(u8,1,(4u+r4),0u,7076267u);
r0=LD(u32,4,(4u+r4),7076272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076276u);r4=p;}
r0=LD(u32,4,(20u+r4),7076277u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7076281u);r4=p;}
r1=LD(u32,4,(20u+r4),7076282u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7076286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076287u);r4=p;}
r0=LD(u32,4,(36u+r4),7076288u);
{u32 t=7077392u,p=r4-4;ST(u32,4,p,7076297u,7076292u);r4=p;pc=t;goto out;}
L6bf9c9:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7076300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bf9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7076304u:goto L6bf9d0;
case 7076333u:goto L6bf9ed;
default:goto out_flags;}
L6bf9d0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7076304u);r4=p;}
r1=LD(u32,4,(12u+r4),7076305u);
ST(u8,1,(0u+r4),0u,7076309u);
r0=LD(u32,4,(0u+r4),7076313u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076316u);r4=p;}
r0=LD(u32,4,(16u+r4),7076317u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7076321u);r4=p;}
r1=LD(u32,4,(16u+r4),7076322u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7076326u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076327u);r4=p;}
{u32 t=7077632u,p=r4-4;ST(u32,4,p,7076333u,7076328u);r4=p;pc=t;goto out;}
L6bf9ed:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7076336u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfa00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7076352u:goto L6bfa00;
case 7076411u:goto L6bfa3b;
case 7076417u:goto L6bfa41;
default:goto out_flags;}
L6bfa00:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7076352u);r4=p;}
{u32 x=7864833u,p=r4-4;ST(u32,4,p,x,7076354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7076359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076365u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7076369u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076376u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7076381u);
r0=LD(u32,4,(28u+r4),7076387u);
ST(u32,4,(28u+r4),r0,7076391u);
ST(u32,4,(8u+r4),r0,7076395u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,7076401u);
if(zf)goto L6bfa41;
L6bfa3b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076411u);r4=p;}
{u32 t=7053840u,p=r4-4;ST(u32,4,p,7076417u,7076412u);r4=p;pc=t;goto out;}
L6bfa41:steps+=5;
r1=LD(u32,4,(12u+r4),7076417u);
ST(u32,4,(0u+X->fs),r1,7076421u);
{u32 x=LD(u32,4,r4,7076428u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7076432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfa70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7076464u:goto L6bfa70;
case 7076497u:goto L6bfa91;
default:goto out_flags;}
L6bfa70:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7076464u);r4=p;}
r1=LD(u32,4,(8u+r4),7076465u);
r2=LD(u32,4,(8u+r4),7076469u);
ST(u8,1,(0u+r4),0u,7076473u);
r0=LD(u32,4,(0u+r4),7076477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076480u);r4=p;}
r0=LD(u32,4,(16u+r4),7076481u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7076485u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7076486u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076487u);r4=p;}
r0=LD(u32,4,(24u+r4),7076488u);
{u32 t=7077488u,p=r4-4;ST(u32,4,p,7076497u,7076492u);r4=p;pc=t;goto out;}
L6bfa91:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7076500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7076512u:goto L6bfaa0;
case 7076549u:goto L6bfac5;
default:goto out_flags;}
L6bfaa0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),7076515u);
ST(u8,1,(4u+r4),0u,7076519u);
r0=LD(u32,4,(4u+r4),7076524u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076528u);r4=p;}
r0=LD(u32,4,(24u+r4),7076529u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7076533u);r4=p;}
r1=LD(u32,4,(20u+r4),7076534u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7076538u);r4=p;}
r2=LD(u32,4,(28u+r4),7076539u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076543u);r4=p;}
{u32 t=7077792u,p=r4-4;ST(u32,4,p,7076549u,7076544u);r4=p;pc=t;goto out;}
L6bfac5:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7076552u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7076560u:goto L6bfad0;
case 7076619u:goto L6bfb0b;
case 7076625u:goto L6bfb11;
default:goto out_flags;}
L6bfad0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7076560u);r4=p;}
{u32 x=7885233u,p=r4-4;ST(u32,4,p,x,7076562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7076567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076573u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7076577u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076584u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7076589u);
r0=LD(u32,4,(28u+r4),7076595u);
ST(u32,4,(28u+r4),r0,7076599u);
ST(u32,4,(8u+r4),r0,7076603u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,7076609u);
if(zf)goto L6bfb11;
L6bfb0b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076619u);r4=p;}
{u32 t=7054064u,p=r4-4;ST(u32,4,p,7076625u,7076620u);r4=p;pc=t;goto out;}
L6bfb11:steps+=5;
r1=LD(u32,4,(12u+r4),7076625u);
ST(u32,4,(0u+X->fs),r1,7076629u);
{u32 x=LD(u32,4,r4,7076636u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7076640u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7076672u:goto L6bfb40;
case 7076729u:goto L6bfb79;
case 7076767u:goto L6bfb9f;
case 7076802u:goto L6bfbc2;
case 7076882u:goto L6bfc12;
case 7076933u:goto L6bfc45;
case 7076947u:goto L6bfc53;
case 7076948u:goto L6bfc54;
default:goto out_flags;}
L6bfb40:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7076672u);r4=p;}
{u32 x=7799153u,p=r4-4;ST(u32,4,p,x,7076674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7076679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076685u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7076686u);r4=p;}
r0=LD(u32,4,(8474856u),7076687u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076694u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,7076699u);
r0=LD(u32,4,(24u+r4),7076705u);
ST(u32,4,(24u+r4),r0,7076709u);
ST(u32,4,(4u+r4),r0,7076713u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,7076719u);
if(zf)goto L6bfb9f;
L6bfb79:steps+=11;
r1=LD(u32,4,(0u+r2),7076729u);
ST(u32,4,(0u+r0),r1,7076731u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7076733u);r4=p;}
r1=(4u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7076738u);r4=p;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r1),15u,7076743u);
ST(u32,4,(20u+r1),0u,7076750u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7076757u);r4=p;}
ST(u8,1,(4u+r1),0u,7076758u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7076767u,7076762u);r4=p;pc=t;goto out;}
L6bfb9f:steps+=5;
r1=LD(u32,4,(8u+r4),7076767u);
ST(u32,4,(0u+X->fs),r1,7076771u);
{u32 x=LD(u32,4,r4,7076778u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7076782u);r4+=4;goto out;}
L6bfbc2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r6),15u,7076804u);
ST(u32,4,(24u+r6),r0,7076811u);
ST(u8,1,(8u+r6),((r0>>0)&255u),7076814u);
{pc=LD(u32,4,r4,7076817u);r4+=4;goto out;}
L6bfc12:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),r0,7076884u);
ST(u32,4,(28u+r6),15u,7076887u);
ST(u8,1,(8u+r6),((r0>>0)&255u),7076894u);
r0=r6;
{pc=LD(u32,4,r4,7076899u);r4+=4;goto out;}
L6bfc45:steps+=6;
r6=LD(u32,4,(0u+r2),7076933u);
ST(u32,4,(0u+r1),r6,7076935u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7076933u;goto out_flags;}goto L6bfc45;}
L6bfc53:steps+=1;
{u32 x=LD(u32,4,r4,7076947u);r4+=4;r6=x;}
L6bfc54:steps+=1;
{pc=LD(u32,4,r4,7076948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7076960u:goto L6bfc60;
case 7076989u:goto L6bfc7d;
case 7077024u:goto L6bfca0;
case 7077036u:goto L6bfcac;
case 7077040u:goto L6bfcb0;
case 7077042u:goto L6bfcb2;
default:goto out_flags;}
L6bfc60:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7076960u);r4=p;}
r1=LD(u32,4,(12u+r4),7076961u);
ST(u8,1,(0u+r4),0u,7076965u);
r0=LD(u32,4,(0u+r4),7076969u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076972u);r4=p;}
r0=LD(u32,4,(16u+r4),7076973u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7076977u);r4=p;}
r1=LD(u32,4,(16u+r4),7076978u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7076982u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7076983u);r4=p;}
{u32 t=7077632u,p=r4-4;ST(u32,4,p,7076989u,7076984u);r4=p;pc=t;goto out;}
L6bfc7d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7076992u);r4+=4;goto out;}
L6bfca0:steps+=4;
{u32 x=r7,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7077030u);r4=p;}
{u32 t=7072976u,p=r4-4;ST(u32,4,p,7077036u,7077031u);r4=p;pc=t;goto out;}
L6bfcac:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7077024u;goto out_flags;}goto L6bfca0;}
L6bfcb0:steps+=1;
r0=r6;
L6bfcb2:steps+=3;
{u32 x=LD(u32,4,r4,7077042u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7077043u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7077044u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7077056u:goto L6bfcc0;
case 7077093u:goto L6bfce5;
default:goto out_flags;}
L6bfcc0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r4),7077059u);
ST(u8,1,(4u+r4),0u,7077063u);
r0=LD(u32,4,(4u+r4),7077068u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7077072u);r4=p;}
r0=LD(u32,4,(20u+r4),7077073u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7077077u);r4=p;}
r1=LD(u32,4,(28u+r4),7077078u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7077082u);r4=p;}
r2=LD(u32,4,(24u+r4),7077083u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7077087u);r4=p;}
{u32 t=7077792u,p=r4-4;ST(u32,4,p,7077093u,7077088u);r4=p;pc=t;goto out;}
L6bfce5:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7077096u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfcf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7077104u:goto L6bfcf0;
case 7077120u:goto L6bfd00;
case 7077126u:goto L6bfd06;
case 7077150u:goto L6bfd1e;
case 7077162u:goto L6bfd2a;
case 7077174u:goto L6bfd36;
case 7077202u:goto L6bfd52;
default:goto out_flags;}
L6bfcf0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7077104u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7077105u);r4=p;}
r5=LD(u32,4,(16u+r4),7077106u);
r3=r0;
{u32 x=LD(u32,4,(12u+r4),7077112u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7077116u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7077117u);r4=p;}
if(zf)goto L6bfd52;
L6bfd00:steps+=2;
r7=(72u+r5);
r6=(72u+r3);
L6bfd06:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7077126u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7077128u);r4=p;}
{u32 x=r3,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7077136u);r4=p;}
r1=r5;
{u32 x=r6,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7077150u,7077145u);r4=p;pc=t;goto out;}
L6bfd1e:steps+=4;
r0=(4294967252u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7077153u);r4=p;}
r0=(4294967252u+r7);
{u32 t=7073808u,p=r4-4;ST(u32,4,p,7077162u,7077157u);r4=p;pc=t;goto out;}
L6bfd2a:steps+=4;
r1=(4294967268u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7077165u);r4=p;}
r0=(4294967268u+r7);
{u32 t=7074256u,p=r4-4;ST(u32,4,p,7077174u,7077169u);r4=p;pc=t;goto out;}
L6bfd36:steps+=10;
{u32 x=r3,y=(LD(u32,4,(20u+r4),7077174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4294967288u+r6),7077178u);
ST(u32,4,(4294967288u+r7),r2,7077181u);
r0=LD(u32,4,(4294967284u+r6),7077184u);
ST(u32,4,(4294967284u+r7),r0,7077187u);
r1=LD(u32,4,(0u+r6),7077190u);
ST(u32,4,(0u+r7),r1,7077192u);
r2=LD(u32,4,(4294967292u+r6),7077194u);
ST(u32,4,(4294967292u+r7),r2,7077197u);
if(!zf){if(steps>=X->end){pc=7077126u;goto out_flags;}goto L6bfd06;}
L6bfd52:steps+=6;
{u32 x=LD(u32,4,r4,7077202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7077203u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7077206u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7077207u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7077208u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7077216u:goto L6bfd60;
case 7077244u:goto L6bfd7c;
default:goto out_flags;}
L6bfd60:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7077216u);r4=p;}
r1=LD(u32,4,(12u+r4),7077217u);
ST(u8,1,(0u+r4),0u,7077221u);
r0=LD(u32,4,(0u+r4),7077225u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7077228u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7077229u);r4=p;}
r1=LD(u32,4,(20u+r4),7077230u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7077234u);r4=p;}
r2=LD(u32,4,(20u+r4),7077235u);
{u32 t=7077936u,p=r4-4;ST(u32,4,p,7077244u,7077239u);r4=p;pc=t;goto out;}
L6bfd7c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7077247u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7077248u:goto L6bfd80;
case 7077258u:goto L6bfd8a;
case 7077264u:goto L6bfd90;
case 7077291u:goto L6bfdab;
case 7077295u:goto L6bfdaf;
case 7077297u:goto L6bfdb1;
case 7077342u:goto L6bfdde;
default:goto out_flags;}
L6bfd80:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7077248u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7077253u);r4=p;}
r7=r0;
if(zf)goto L6bfdb1;
L6bfd8a:steps+=1;
r3=(0u+r3);
L6bfd90:steps+=10;
r0=LD(u32,4,(4294967264u+r6),7077264u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7077267u);r4=p;}
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7077272u);r4=p;}
r1=(4u+r6);
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7077280u);r4=p;}
r1=(4u+r7);
ST(u32,4,(0u+r7),r0,7077284u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7077291u,7077286u);r4=p;pc=t;goto out;}
L6bfdab:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7077264u;goto out_flags;}goto L6bfd90;}
L6bfdaf:steps+=1;
r0=r7;
L6bfdb1:steps+=3;
{u32 x=LD(u32,4,r4,7077297u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7077298u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7077299u);r4+=4;goto out;}
L6bfdde:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7077344u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7077345u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfdf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7077360u:goto L6bfdf0;
default:goto out_flags;}
L6bfdf0:steps+=2;
r0=LD(u32,4,(4u+r0),7077360u);
{pc=LD(u32,4,r4,7077363u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfe00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7077376u:goto L6bfe00;
default:goto out_flags;}
L6bfe00:steps+=2;
r0=LD(u32,4,(4u+r0),7077376u);
{pc=LD(u32,4,r4,7077379u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfe10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7077392u:goto L6bfe10;
case 7077439u:goto L6bfe3f;
case 7077456u:goto L6bfe50;
case 7077460u:goto L6bfe54;
case 7077469u:goto L6bfe5d;
case 7077476u:goto L6bfe64;
default:goto out_flags;}
L6bfe10:steps+=22;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7077392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7077393u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7077394u);r4=p;}
r5=LD(u32,4,(16u+r4),7077395u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7077399u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7077402u);r4=p;}
r7=r1;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7077414u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7077414u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(112u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bfe64;
L6bfe3f:steps+=4;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,7077443u);
goto L6bfe54;
L6bfe50:steps+=1;
r0=LD(u32,4,(24u+r4),7077456u);
L6bfe54:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7077460u);r4=p;}
r6=(0u+r0+(r7<<0));
{u32 t=7072976u,p=r4-4;ST(u32,4,p,7077469u,7077464u);r4=p;pc=t;goto out;}
L6bfe5d:steps+=3;
{u32 x=r7,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7077456u;goto out_flags;}goto L6bfe50;}
L6bfe64:steps+=7;
{u32 x=LD(u32,4,r4,7077476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7077477u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7077478u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7077481u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7077482u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7077483u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfe70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7077488u:goto L6bfe70;
case 7077529u:goto L6bfe99;
case 7077536u:goto L6bfea0;
case 7077545u:goto L6bfea9;
case 7077552u:goto L6bfeb0;
default:goto out_flags;}
L6bfe70:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7077488u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7077489u);r4=p;}
r6=r0;
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=LD(u32,4,(12u+r4),7077496u);
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7077505u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7077505u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7077515u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bfeb0;
L6bfe99:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L6bfea0;
L6bfea0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7077536u);r4=p;}
r1=(0u+r6+(r5<<0));
{u32 t=7073216u,p=r4-4;ST(u32,4,p,7077545u,7077540u);r4=p;pc=t;goto out;}
L6bfea9:steps+=3;
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7077536u;goto out_flags;}goto L6bfea0;}
L6bfeb0:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7077554u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7077555u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7077556u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7077557u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7077568u:goto L6bfec0;
default:goto out_flags;}
L6bfec0:steps+=2;
r0=LD(u32,4,(4u+r0),7077568u);
{pc=LD(u32,4,r4,7077571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bfed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7077584u:goto L6bfed0;
case 7077605u:goto L6bfee5;
case 7077619u:goto L6bfef3;
case 7077620u:goto L6bfef4;
default:goto out_flags;}
L6bfed0:steps+=2;
r0=LD(u32,4,(4u+r0),7077584u);
{pc=LD(u32,4,r4,7077587u);r4+=4;goto out;}
L6bfee5:steps+=6;
r6=LD(u32,4,(0u+r2),7077605u);
ST(u32,4,(0u+r1),r6,7077607u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7077605u;goto out_flags;}goto L6bfee5;}
L6bfef3:steps+=1;
{u32 x=LD(u32,4,r4,7077619u);r4+=4;r6=x;}
L6bfef4:steps+=1;
{pc=LD(u32,4,r4,7077620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bff00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7077632u:goto L6bff00;
case 7077688u:goto L6bff38;
case 7077693u:goto L6bff3d;
case 7077707u:goto L6bff4b;
case 7077715u:goto L6bff53;
case 7077729u:goto L6bff61;
case 7077739u:goto L6bff6b;
case 7077744u:goto L6bff70;
case 7077750u:goto L6bff76;
case 7077757u:goto L6bff7d;
case 7077766u:goto L6bff86;
default:goto out_flags;}
L6bff00:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7077632u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7077635u);r4=p;}
{u32 x=7874337u,p=r4-4;ST(u32,4,p,x,7077637u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7077642u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7077648u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7077652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7077653u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7077654u);r4=p;}
r0=LD(u32,4,(8474856u),7077655u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7077662u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7077666u);
ST(u32,4,(4294967280u+r5),r4,7077672u);
r6=LD(u32,4,(12u+r5),7077675u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,7077682u);
ST(u32,4,(4294967292u+r5),r3,7077685u);
L6bff38:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),7077688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bff86;
L6bff3d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,7077693u);
ST(u32,4,(4294967268u+r5),r6,7077696u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7077701u);
if(zf)goto L6bff53;
L6bff4b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7077707u);r4=p;}
r1=r7;
{u32 t=7053840u,p=r4-4;ST(u32,4,p,7077715u,7077710u);r4=p;pc=t;goto out;}
L6bff53:steps+=5;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),7077718u);
ST(u32,4,(12u+r5),r6,7077721u);
{u32 x=r7,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7077688u;goto out_flags;}goto L6bff38;}
L6bff61:steps+=4;
r6=LD(u32,4,(4294967276u+r5),7077729u);
r7=LD(u32,4,(12u+r5),7077732u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6bff7d;
L6bff6b:steps+=1;
goto L6bff70;
L6bff70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7077744u);r4=p;}
{u32 t=7028560u,p=r4-4;ST(u32,4,p,7077750u,7077745u);r4=p;pc=t;goto out;}
L6bff76:steps+=3;
{u32 x=r6,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7077744u;goto out_flags;}goto L6bff70;}
L6bff7d:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7077759u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7077760u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7077766u,7077761u);r4=p;pc=t;goto out;}
L6bff86:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7077768u);
ST(u32,4,(0u+X->fs),r1,7077771u);
{u32 x=LD(u32,4,r4,7077778u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7077779u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7077780u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7077781u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7077784u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7077785u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6bffa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7077792u:goto L6bffa0;
case 7077856u:goto L6bffe0;
case 7077861u:goto L6bffe5;
case 7077870u:goto L6bffee;
case 7077881u:goto L6bfff9;
case 7077891u:goto L6c0003;
case 7077897u:goto L6c0009;
case 7077904u:goto L6c0010;
case 7077913u:goto L6c0019;
case 7077926u:goto L6c0026;
default:goto out_flags;}
L6bffa0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7077792u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7077795u);r4=p;}
{u32 x=7895264u,p=r4-4;ST(u32,4,p,x,7077797u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7077802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7077808u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7077812u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7077813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7077814u);r4=p;}
r0=LD(u32,4,(8474856u),7077815u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7077822u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7077826u);
ST(u32,4,(4294967280u+r5),r4,7077832u);
r3=r1;
r7=LD(u32,4,(12u+r5),7077837u);
r6=r2;
ST(u32,4,(4294967276u+r5),r7,7077842u);
ST(u32,4,(4294967292u+r5),0u,7077845u);
r4=(0u+r4);
L6bffe0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r5),7077856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0019;
L6bffe5:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7077861u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7077862u);r4=p;}
r1=r3;
{u32 t=7074656u,p=r4-4;ST(u32,4,p,7077870u,7077865u);r4=p;pc=t;goto out;}
L6bffee:steps+=4;
{u32 x=r7,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r5),r7,7077873u);
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=7077856u;goto out_flags;}goto L6bffe0;}
L6bfff9:steps+=4;
r6=LD(u32,4,(4294967276u+r5),7077881u);
r7=LD(u32,4,(12u+r5),7077884u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c0010;
L6c0003:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7077891u);r4=p;}
{u32 t=7026656u,p=r4-4;ST(u32,4,p,7077897u,7077892u);r4=p;pc=t;goto out;}
L6c0009:steps+=3;
{u32 x=r6,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7077891u;goto out_flags;}goto L6c0003;}
L6c0010:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7077904u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7077906u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7077913u,7077908u);r4=p;pc=t;goto out;}
L6c0019:steps+=4;
r0=r7;
r1=LD(u32,4,(4294967284u+r5),7077915u);
ST(u32,4,(0u+X->fs),r1,7077918u);
{u32 x=LD(u32,4,r4,7077925u);r4+=4;r1=x;}
L6c0026:steps+=6;
{u32 x=LD(u32,4,r4,7077926u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7077927u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7077928u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7077931u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7077932u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
