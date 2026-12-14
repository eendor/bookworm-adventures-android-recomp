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
u32 a1_f489f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4759376u:goto L489f50;
case 4759432u:goto L489f88;
case 4759439u:goto L489f8f;
case 4759471u:goto L489faf;
case 4759498u:goto L489fca;
case 4759520u:goto L489fe0;
case 4759530u:goto L489fea;
case 4759533u:goto L489fed;
case 4759538u:goto L489ff2;
case 4759543u:goto L489ff7;
case 4759546u:goto L489ffa;
case 4759561u:goto L48a009;
case 4759583u:goto L48a01f;
case 4759602u:goto L48a032;
case 4759622u:goto L48a046;
case 4759632u:goto L48a050;
case 4759642u:goto L48a05a;
case 4759645u:goto L48a05d;
case 4759671u:goto L48a077;
case 4759681u:goto L48a081;
case 4759684u:goto L48a084;
case 4759706u:goto L48a09a;
case 4759716u:goto L48a0a4;
case 4759719u:goto L48a0a7;
case 4759723u:goto L48a0ab;
default:goto out_flags;}
L489f50:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4759376u);r4=p;}
{u32 x=7871936u,p=r4-4;ST(u32,4,p,x,4759378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4759383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759389u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4759393u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4759394u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4759395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4759396u);r4=p;}
r0=LD(u32,4,(8474856u),4759397u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759404u);r4=p;}
r0=(140u+r4);
ST(u32,4,(0u+X->fs),r0,4759412u);
r5=LD(u32,4,(156u+r4),4759418u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(104u+r5),4759427u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L489f8f;
L489f88:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L48a0ab;
L489f8f:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4759439u);r4=p;}
{u32 x=8052048u,p=r4-4;ST(u32,4,p,x,4759441u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4759450u);
ST(u32,4,(56u+r4),r3,4759458u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4759462u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4759471u,4759466u);r4=p;pc=t;goto out;}
L489faf:steps+=7;
ST(u32,4,(148u+r4),r3,4759471u);
r0=LD(u32,4,(8546708u),4759478u);
r6=(48u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759486u);r4=p;}
r0=r6;
r3=(32u+r4);
{u32 t=5509536u,p=r4-4;ST(u32,4,p,4759498u,4759493u);r4=p;pc=t;goto out;}
L489fca:steps+=4;
r3=16u;
ST(u32,4,(148u+r4),4294967295u,4759503u);
{u32 x=LD(u32,4,(52u+r4),4759514u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489fed;
L489fe0:steps+=3;
r1=LD(u32,4,(32u+r4),4759520u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4759524u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4759530u,4759525u);r4=p;pc=t;goto out;}
L489fea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L489fed:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4759533u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L489ff7;
L489ff2:steps+=2;
r6=LD(u32,4,(4u+r6),4759538u);
goto L489ffa;
L489ff7:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L489ffa:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4759546u);r4=p;}
{u32 x=8066360u,p=r4-4;ST(u32,4,p,x,4759547u);r4=p;}
r6=(120u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4759561u,4759556u);r4=p;pc=t;goto out;}
L48a009:steps+=4;
r7=r0;
r6=(92u+r4);
ST(u32,4,(156u+r4),1u,4759567u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,4759583u,4759578u);r4=p;pc=t;goto out;}
L48a01f:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4759583u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759584u);r4=p;}
r6=(72u+r4);
ST(u8,1,(164u+r4),2u,4759589u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4759602u,4759597u);r4=p;pc=t;goto out;}
L48a032:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
ST(u8,1,(148u+r4),3u,4759609u);
{u32 t=4759760u,p=r4-4;ST(u32,4,p,4759622u,4759617u);r4=p;pc=t;goto out;}
L48a046:steps+=3;
{u32 x=LD(u32,4,(80u+r4),4759622u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),((r0>>0)&255u),4759626u);
if(cf)goto L48a05d;
L48a050:steps+=3;
r2=LD(u32,4,(60u+r4),4759632u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4759636u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4759642u,4759637u);r4=p;pc=t;goto out;}
L48a05a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48a05d:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(108u+r4),4759647u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(80u+r4),r6,4759656u);
ST(u32,4,(76u+r4),r7,4759660u);
ST(u8,1,(60u+r4),0u,4759664u);
if(cf)goto L48a084;
L48a077:steps+=3;
r0=LD(u32,4,(88u+r4),4759671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759675u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4759681u,4759676u);r4=p;pc=t;goto out;}
L48a081:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48a084:steps+=5;
{u32 x=LD(u32,4,(136u+r4),4759684u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r6,4759691u);
ST(u32,4,(104u+r4),r7,4759695u);
ST(u8,1,(88u+r4),0u,4759699u);
if(cf)goto L48a0a7;
L48a09a:steps+=3;
r1=LD(u32,4,(116u+r4),4759706u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4759710u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4759716u,4759711u);r4=p;pc=t;goto out;}
L48a0a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48a0a7:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(27u+r4),4759719u)))<<0)&255u);
L48a0ab:steps+=9;
r1=LD(u32,4,(140u+r4),4759723u);
ST(u32,4,(0u+X->fs),r1,4759730u);
{u32 x=LD(u32,4,r4,4759737u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4759738u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4759739u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4759740u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4759741u);r4+=4;r3=x;}
{u32 x=r4,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4759748u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48a0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4759760u:goto L48a0d0;
case 4759811u:goto L48a103;
case 4759825u:goto L48a111;
case 4759832u:goto L48a118;
case 4759851u:goto L48a12b;
case 4759862u:goto L48a136;
case 4759879u:goto L48a147;
case 4759885u:goto L48a14d;
case 4759891u:goto L48a153;
case 4759894u:goto L48a156;
case 4759903u:goto L48a15f;
default:goto out_flags;}
L48a0d0:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4759760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4759766u);r4=p;}
{u32 x=7871864u,p=r4-4;ST(u32,4,p,x,4759768u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4759773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759779u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4759783u);r4=p;}
r0=LD(u32,4,(8474856u),4759784u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759791u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4759796u);
r0=(12u+r4);
{u32 t=5702592u,p=r4-4;ST(u32,4,p,4759811u,4759806u);r4=p;pc=t;goto out;}
L48a103:steps+=3;
ST(u32,4,(56u+r4),0u,4759811u);
{u32 x=LD(u8,1,(104u+r6),4759819u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48a12b;
L48a111:steps+=2;
r1=r0;
{u32 t=5702656u,p=r4-4;ST(u32,4,p,4759832u,4759827u);r4=p;pc=t;goto out;}
L48a118:steps+=8;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(48u+r4),4759834u);
ST(u32,4,(0u+X->fs),r1,4759838u);
{u32 x=LD(u32,4,r4,4759845u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4759846u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4759849u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4759850u);r4+=4;goto out;}
L48a12b:steps+=3;
r2=(12u+r4);
r1=r6;
{u32 t=4758944u,p=r4-4;ST(u32,4,p,4759862u,4759857u);r4=p;pc=t;goto out;}
L48a136:steps+=5;
r0=LD(u32,4,(8546708u),4759862u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759867u);r4=p;}
r0=(16u+r4);
r3=r7;
{u32 t=5516400u,p=r4-4;ST(u32,4,p,4759879u,4759874u);r4=p;pc=t;goto out;}
L48a147:steps+=3;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48a156;
L48a14d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4759885u);r4=p;}
{u32 t=5693360u,p=r4-4;ST(u32,4,p,4759891u,4759886u);r4=p;pc=t;goto out;}
L48a153:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48a156:steps+=2;
r1=(12u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,4759903u,4759898u);r4=p;pc=t;goto out;}
L48a15f:steps+=8;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(48u+r4),4759905u);
ST(u32,4,(0u+X->fs),r1,4759909u);
{u32 x=LD(u32,4,r4,4759916u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4759917u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4759920u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4759921u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48a180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4759936u:goto L48a180;
case 4760000u:goto L48a1c0;
case 4760018u:goto L48a1d2;
case 4760030u:goto L48a1de;
case 4760036u:goto L48a1e4;
case 4760066u:goto L48a202;
case 4760075u:goto L48a20b;
case 4760088u:goto L48a218;
case 4760107u:goto L48a22b;
case 4760122u:goto L48a23a;
case 4760132u:goto L48a244;
case 4760137u:goto L48a249;
case 4760145u:goto L48a251;
case 4760150u:goto L48a256;
case 4760161u:goto L48a261;
case 4760176u:goto L48a270;
case 4760183u:goto L48a277;
case 4760194u:goto L48a282;
case 4760199u:goto L48a287;
case 4760225u:goto L48a2a1;
case 4760245u:goto L48a2b5;
case 4760260u:goto L48a2c4;
case 4760270u:goto L48a2ce;
case 4760273u:goto L48a2d1;
case 4760296u:goto L48a2e8;
case 4760311u:goto L48a2f7;
case 4760316u:goto L48a2fc;
case 4760344u:goto L48a318;
case 4760353u:goto L48a321;
case 4760366u:goto L48a32e;
case 4760385u:goto L48a341;
case 4760400u:goto L48a350;
case 4760410u:goto L48a35a;
case 4760413u:goto L48a35d;
case 4760429u:goto L48a36d;
case 4760457u:goto L48a389;
case 4760471u:goto L48a397;
default:goto out_flags;}
L48a180:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4759936u);r4=p;}
{u32 x=7862344u,p=r4-4;ST(u32,4,p,x,4759938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4759943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759949u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4759953u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4759954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4759955u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4759956u);r4=p;}
r0=LD(u32,4,(8474856u),4759957u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4759964u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,4759969u);
ST(u32,4,(20u+r4),r1,4759975u);
r7=LD(u32,4,(128u+r4),4759979u);
r5=LD(u32,4,(124u+r4),4759986u);
goto L48a1c0;
L48a1c0:steps+=5;
{u32 x=LD(u32,4,(9224u+r5),4760000u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760012u);r4=p;}
{u32 t=5704032u,p=r4-4;ST(u32,4,p,4760018u,4760013u);r4=p;pc=t;goto out;}
L48a1d2:steps+=4;
r1=LD(u8,1,(0u+r5),4760018u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4760022u);r4=p;}
r1=r7;
{u32 t=5704032u,p=r4-4;ST(u32,4,p,4760030u,4760025u);r4=p;pc=t;goto out;}
L48a1de:steps+=2;
{u32 x=LD(u8,1,(0u+r5),4760030u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48a249;
L48a1e4:steps+=7;
r1=(4u+r5);
r6=15u;
r0=r1;
ST(u32,4,(76u+r4),r6,4760046u);
ST(u32,4,(72u+r4),0u,4760050u);
ST(u8,1,(56u+r4),0u,4760058u);
r3=(1u+r0);
L48a202:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4760066u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4760066u;goto out_flags;}goto L48a202;}
L48a20b:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4760078u);r4=p;}
r1=(60u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4760088u,4760083u);r4=p;pc=t;goto out;}
L48a218:steps+=4;
r3=(52u+r4);
r0=r7;
ST(u32,4,(116u+r4),0u,4760094u);
{u32 t=5704144u,p=r4-4;ST(u32,4,p,4760107u,4760102u);r4=p;pc=t;goto out;}
L48a22b:steps+=3;
ST(u32,4,(116u+r4),4294967295u,4760107u);
{u32 x=LD(u32,4,(76u+r4),4760115u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a256;
L48a23a:steps+=3;
r2=LD(u32,4,(56u+r4),4760122u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4760126u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4760132u,4760127u);r4=p;pc=t;goto out;}
L48a244:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L48a256;
L48a249:steps+=2;
r0=LD(u32,4,(4u+r5),4760137u);
{u32 t=5704096u,p=r4-4;ST(u32,4,p,4760145u,4760140u);r4=p;pc=t;goto out;}
L48a251:steps+=1;
r6=15u;
L48a256:steps+=2;
r0=LD(u32,4,(1028u+r5),4760150u);
{u32 t=5704096u,p=r4-4;ST(u32,4,p,4760161u,4760156u);r4=p;pc=t;goto out;}
L48a261:steps+=3;
r0=LD(u32,4,(1028u+r5),4760161u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L48a389;
L48a270:steps+=1;
{pc=LD(u32,4,(4760496u+(r0<<2)),4760176u);if(steps>=X->end)goto out_flags;goto dispatch;}
L48a277:steps+=2;
r0=LD(u32,4,(1032u+r5),4760183u);
{u32 t=5704096u,p=r4-4;ST(u32,4,p,4760194u,4760189u);r4=p;pc=t;goto out;}
L48a282:steps+=1;
goto L48a389;
L48a287:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4760199u;if(X->exec(X->cpu,4,67422396613640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4760199u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4760208u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4760208u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=8065164u,p=r4-4;ST(u32,4,p,x,4760211u);r4=p;}
r6=(92u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4760225u,4760220u);r4=p;pc=t;goto out;}
L48a2a1:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r0;
r0=r7;
ST(u32,4,(116u+r4),1u,4760232u);
{u32 t=5704144u,p=r4-4;ST(u32,4,p,4760245u,4760240u);r4=p;pc=t;goto out;}
L48a2b5:steps+=3;
ST(u32,4,(116u+r4),4294967295u,4760245u);
{u32 x=LD(u32,4,(104u+r4),4760253u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a2d1;
L48a2c4:steps+=3;
r0=LD(u32,4,(84u+r4),4760260u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760264u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4760270u,4760265u);r4=p;pc=t;goto out;}
L48a2ce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48a2d1:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),15u,4760275u);
ST(u32,4,(100u+r4),r0,4760283u);
ST(u8,1,(84u+r4),((r0>>0)&255u),4760287u);
goto L48a389;
L48a2e8:steps+=4;
r1=LD(u8,1,(1032u+r5),4760296u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4760303u);r4=p;}
r1=r7;
{u32 t=5704032u,p=r4-4;ST(u32,4,p,4760311u,4760306u);r4=p;pc=t;goto out;}
L48a2f7:steps+=1;
goto L48a389;
L48a2fc:steps+=6;
r1=(1032u+r5);
r0=r1;
ST(u32,4,(48u+r4),r6,4760324u);
ST(u32,4,(44u+r4),0u,4760328u);
ST(u8,1,(28u+r4),0u,4760336u);
r3=(1u+r0);
L48a318:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4760344u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4760344u;goto out_flags;}goto L48a318;}
L48a321:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4760356u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4760366u,4760361u);r4=p;pc=t;goto out;}
L48a32e:steps+=4;
r3=(24u+r4);
r0=r7;
ST(u32,4,(116u+r4),2u,4760372u);
{u32 t=5704144u,p=r4-4;ST(u32,4,p,4760385u,4760380u);r4=p;pc=t;goto out;}
L48a341:steps+=3;
ST(u32,4,(116u+r4),4294967295u,4760385u);
{u32 x=LD(u32,4,(48u+r4),4760393u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a35d;
L48a350:steps+=3;
r2=LD(u32,4,(28u+r4),4760400u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4760404u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4760410u,4760405u);r4=p;pc=t;goto out;}
L48a35a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48a35d:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r6,4760415u);
ST(u32,4,(44u+r4),r0,4760419u);
ST(u8,1,(28u+r4),((r0>>0)&255u),4760423u);
goto L48a389;
L48a36d:steps+=8;
r0=LD(u32,4,(132u+r4),4760429u);
r1=LD(u32,4,(1032u+r5),4760436u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4760446u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4760447u);r4=p;}
r1=LD(u32,4,(32u+r4),4760448u);
{u32 t=4759936u,p=r4-4;ST(u32,4,p,4760457u,4760452u);r4=p;pc=t;goto out;}
L48a389:steps+=3;
r5=LD(u32,4,(9224u+r5),4760457u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4760000u;goto out_flags;}goto L48a1c0;}
L48a397:steps+=9;
r1=LD(u32,4,(108u+r4),4760471u);
ST(u32,4,(0u+X->fs),r1,4760475u);
{u32 x=LD(u32,4,r4,4760482u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4760483u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4760484u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4760485u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4760486u);r4+=4;r3=x;}
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4760490u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48a3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4760528u:goto L48a3d0;
case 4760559u:goto L48a3ef;
case 4760602u:goto L48a41a;
case 4760611u:goto L48a423;
case 4760628u:goto L48a434;
case 4760633u:goto L48a439;
case 4760636u:goto L48a43c;
case 4760651u:goto L48a44b;
case 4760673u:goto L48a461;
case 4760692u:goto L48a474;
case 4760724u:goto L48a494;
case 4760739u:goto L48a4a3;
case 4760749u:goto L48a4ad;
case 4760752u:goto L48a4b0;
case 4760778u:goto L48a4ca;
case 4760791u:goto L48a4d7;
case 4760794u:goto L48a4da;
case 4760837u:goto L48a505;
case 4760847u:goto L48a50f;
case 4760850u:goto L48a512;
case 4760857u:goto L48a519;
case 4760866u:goto L48a522;
case 4760873u:goto L48a529;
case 4760882u:goto L48a532;
case 4760890u:goto L48a53a;
case 4760896u:goto L48a540;
case 4760901u:goto L48a545;
case 4760917u:goto L48a555;
case 4760934u:goto L48a566;
case 4760950u:goto L48a576;
case 4760957u:goto L48a57d;
case 4760966u:goto L48a586;
case 4760978u:goto L48a592;
case 4760991u:goto L48a59f;
case 4760996u:goto L48a5a4;
case 4761001u:goto L48a5a9;
case 4761004u:goto L48a5ac;
case 4761010u:goto L48a5b2;
case 4761033u:goto L48a5c9;
case 4761043u:goto L48a5d3;
case 4761051u:goto L48a5db;
case 4761060u:goto L48a5e4;
case 4761069u:goto L48a5ed;
case 4761082u:goto L48a5fa;
case 4761087u:goto L48a5ff;
case 4761092u:goto L48a604;
case 4761095u:goto L48a607;
case 4761114u:goto L48a61a;
case 4761123u:goto L48a623;
case 4761133u:goto L48a62d;
case 4761138u:goto L48a632;
case 4761143u:goto L48a637;
case 4761180u:goto L48a65c;
case 4761184u:goto L48a660;
case 4761195u:goto L48a66b;
case 4761221u:goto L48a685;
case 4761228u:goto L48a68c;
case 4761254u:goto L48a6a6;
case 4761259u:goto L48a6ab;
case 4761281u:goto L48a6c1;
case 4761288u:goto L48a6c8;
case 4761308u:goto L48a6dc;
case 4761316u:goto L48a6e4;
case 4761327u:goto L48a6ef;
case 4761356u:goto L48a70c;
case 4761362u:goto L48a712;
case 4761380u:goto L48a724;
case 4761390u:goto L48a72e;
case 4761428u:goto L48a754;
case 4761459u:goto L48a773;
case 4761507u:goto L48a7a3;
case 4761531u:goto L48a7bb;
case 4761541u:goto L48a7c5;
case 4761551u:goto L48a7cf;
case 4761554u:goto L48a7d2;
case 4761572u:goto L48a7e4;
case 4761585u:goto L48a7f1;
case 4761588u:goto L48a7f4;
case 4761597u:goto L48a7fd;
case 4761605u:goto L48a805;
case 4761647u:goto L48a82f;
case 4761654u:goto L48a836;
case 4761693u:goto L48a85d;
case 4761700u:goto L48a864;
case 4761739u:goto L48a88b;
case 4761746u:goto L48a892;
case 4761764u:goto L48a8a4;
case 4761776u:goto L48a8b0;
case 4761787u:goto L48a8bb;
case 4761817u:goto L48a8d9;
case 4761824u:goto L48a8e0;
case 4761850u:goto L48a8fa;
case 4761855u:goto L48a8ff;
case 4761874u:goto L48a912;
case 4761900u:goto L48a92c;
case 4761905u:goto L48a931;
case 4761922u:goto L48a942;
case 4761948u:goto L48a95c;
case 4761953u:goto L48a961;
case 4761976u:goto L48a978;
case 4761982u:goto L48a97e;
case 4761994u:goto L48a98a;
case 4762000u:goto L48a990;
case 4762010u:goto L48a99a;
case 4762028u:goto L48a9ac;
case 4762032u:goto L48a9b0;
case 4762058u:goto L48a9ca;
case 4762063u:goto L48a9cf;
case 4762076u:goto L48a9dc;
case 4762081u:goto L48a9e1;
case 4762084u:goto L48a9e4;
case 4762110u:goto L48a9fe;
case 4762134u:goto L48aa16;
case 4762156u:goto L48aa2c;
case 4762166u:goto L48aa36;
case 4762170u:goto L48aa3a;
case 4762196u:goto L48aa54;
case 4762201u:goto L48aa59;
case 4762214u:goto L48aa66;
case 4762219u:goto L48aa6b;
case 4762222u:goto L48aa6e;
case 4762248u:goto L48aa88;
case 4762273u:goto L48aaa1;
case 4762297u:goto L48aab9;
case 4762302u:goto L48aabe;
case 4762308u:goto L48aac4;
case 4762318u:goto L48aace;
case 4762321u:goto L48aad1;
case 4762359u:goto L48aaf7;
case 4762364u:goto L48aafc;
case 4762369u:goto L48ab01;
case 4762372u:goto L48ab04;
case 4762390u:goto L48ab16;
case 4762401u:goto L48ab21;
case 4762438u:goto L48ab46;
case 4762445u:goto L48ab4d;
case 4762482u:goto L48ab72;
case 4762487u:goto L48ab77;
case 4762524u:goto L48ab9c;
case 4762529u:goto L48aba1;
case 4762566u:goto L48abc6;
case 4762573u:goto L48abcd;
case 4762579u:goto L48abd3;
case 4762612u:goto L48abf4;
case 4762619u:goto L48abfb;
case 4762651u:goto L48ac1b;
case 4762658u:goto L48ac22;
case 4762662u:goto L48ac26;
case 4762695u:goto L48ac47;
case 4762702u:goto L48ac4e;
case 4762734u:goto L48ac6e;
case 4762741u:goto L48ac75;
case 4762745u:goto L48ac79;
case 4762781u:goto L48ac9d;
case 4762788u:goto L48aca4;
case 4762790u:goto L48aca6;
case 4762822u:goto L48acc6;
case 4762829u:goto L48accd;
case 4762833u:goto L48acd1;
case 4762869u:goto L48acf5;
case 4762876u:goto L48acfc;
case 4762878u:goto L48acfe;
case 4762910u:goto L48ad1e;
case 4762917u:goto L48ad25;
case 4762921u:goto L48ad29;
case 4762961u:goto L48ad51;
case 4762968u:goto L48ad58;
case 4762970u:goto L48ad5a;
case 4763002u:goto L48ad7a;
case 4763009u:goto L48ad81;
case 4763013u:goto L48ad85;
case 4763049u:goto L48ada9;
case 4763056u:goto L48adb0;
case 4763058u:goto L48adb2;
case 4763090u:goto L48add2;
case 4763097u:goto L48add9;
case 4763101u:goto L48addd;
case 4763137u:goto L48ae01;
case 4763144u:goto L48ae08;
case 4763146u:goto L48ae0a;
case 4763178u:goto L48ae2a;
case 4763185u:goto L48ae31;
case 4763189u:goto L48ae35;
case 4763225u:goto L48ae59;
case 4763232u:goto L48ae60;
case 4763234u:goto L48ae62;
case 4763266u:goto L48ae82;
case 4763273u:goto L48ae89;
case 4763277u:goto L48ae8d;
case 4763317u:goto L48aeb5;
case 4763324u:goto L48aebc;
case 4763326u:goto L48aebe;
case 4763358u:goto L48aede;
case 4763365u:goto L48aee5;
case 4763373u:goto L48aeed;
case 4763404u:goto L48af0c;
case 4763412u:goto L48af14;
case 4763416u:goto L48af18;
case 4763453u:goto L48af3d;
case 4763460u:goto L48af44;
case 4763495u:goto L48af67;
case 4763500u:goto L48af6c;
case 4763502u:goto L48af6e;
case 4763512u:goto L48af78;
case 4763518u:goto L48af7e;
case 4763555u:goto L48afa3;
case 4763586u:goto L48afc2;
case 4763602u:goto L48afd2;
case 4763612u:goto L48afdc;
case 4763622u:goto L48afe6;
case 4763625u:goto L48afe9;
case 4763634u:goto L48aff2;
case 4763636u:goto L48aff4;
case 4763667u:goto L48b013;
default:goto out_flags;}
L48a3d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4760528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4760534u);r4=p;}
{u32 x=7900777u,p=r4-4;ST(u32,4,p,x,4760536u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4760541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760547u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4760548u);r4=p;}
r0=8496u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4760559u,4760554u);r4=p;pc=t;goto out;}
L48a3ef:steps+=12;
r0=LD(u32,4,(8474856u),4760559u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8492u+r4),r0,4760566u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4760573u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4760574u);r4=p;}
r0=LD(u32,4,(8474856u),4760575u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760582u);r4=p;}
r0=(8512u+r4);
ST(u32,4,(0u+X->fs),r0,4760590u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4760596u);r4=p;}
{u32 t=4753712u,p=r4-4;ST(u32,4,p,4760602u,4760597u);r4=p;pc=t;goto out;}
L48a41a:steps+=2;
r0=(72u+r4);
{u32 t=5702592u,p=r4-4;ST(u32,4,p,4760611u,4760606u);r4=p;pc=t;goto out;}
L48a423:steps+=3;
ST(u32,4,(8520u+r4),0u,4760611u);
{u32 x=LD(u32,4,(72u+r3),4760622u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a439;
L48a434:steps+=2;
r0=LD(u32,4,(52u+r3),4760628u);
goto L48a43c;
L48a439:steps+=1;
r0=(52u+r3);
L48a43c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760636u);r4=p;}
{u32 x=8066360u,p=r4-4;ST(u32,4,p,x,4760637u);r4=p;}
r6=(112u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4760651u,4760646u);r4=p;pc=t;goto out;}
L48a44b:steps+=4;
r7=r0;
r6=(280u+r4);
ST(u8,1,(8528u+r4),1u,4760660u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,4760673u,4760668u);r4=p;pc=t;goto out;}
L48a461:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4760673u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760674u);r4=p;}
r6=(44u+r4);
ST(u8,1,(8536u+r4),2u,4760679u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4760692u,4760687u);r4=p;pc=t;goto out;}
L48a474:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4760697u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4760702u);r4=p;}
ST(u8,1,(8528u+r4),3u,4760703u);
r2=LD(u32,4,(8546708u),4760711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760717u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4760718u);r4=p;}
{u32 t=5516432u,p=r4-4;ST(u32,4,p,4760724u,4760719u);r4=p;pc=t;goto out;}
L48a494:steps+=4;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4760729u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),4760733u);
if(cf)goto L48a4b0;
L48a4a3:steps+=3;
r0=LD(u32,4,(32u+r4),4760739u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4760743u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4760749u,4760744u);r4=p;pc=t;goto out;}
L48a4ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48a4b0:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4760752u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4760759u);
ST(u32,4,(48u+r4),r7,4760767u);
ST(u8,1,(32u+r4),0u,4760771u);
if(cf)goto L48a4da;
L48a4ca:steps+=3;
r1=LD(u32,4,(276u+r4),4760778u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4760785u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4760791u,4760786u);r4=p;pc=t;goto out;}
L48a4d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48a4da:steps+=6;
ST(u8,1,(8520u+r4),0u,4760794u);
{u32 x=LD(u32,4,(128u+r4),4760802u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),15u,4760809u);
ST(u32,4,(292u+r4),r7,4760820u);
ST(u8,1,(276u+r4),0u,4760827u);
if(cf)goto L48a512;
L48a505:steps+=3;
r2=LD(u32,4,(108u+r4),4760837u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4760841u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4760847u,4760842u);r4=p;pc=t;goto out;}
L48a50f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48a512:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4760850u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48a529;
L48a519:steps+=2;
r1=(72u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,4760866u,4760861u);r4=p;pc=t;goto out;}
L48a522:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L48aff4;
L48a529:steps+=2;
r0=(72u+r4);
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4760882u,4760877u);r4=p;pc=t;goto out;}
L48a532:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48a805;
L48a53a:steps+=1;
goto L48a545;
L48a540:steps+=1;
r6=16u;
L48a545:steps+=3;
r7=(272u+r4);
r1=(72u+r4);
{u32 t=5705552u,p=r4-4;ST(u32,4,p,4760917u,4760912u);r4=p;pc=t;goto out;}
L48a555:steps+=3;
r0=(72u+r4);
ST(u8,1,(8520u+r4),4u,4760921u);
{u32 t=5705488u,p=r4-4;ST(u32,4,p,4760934u,4760929u);r4=p;pc=t;goto out;}
L48a566:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r0,4760937u);
if(!(cf|zf))goto L48a65c;
L48a576:steps+=1;
{pc=LD(u32,4,(4763676u+(r0<<2)),4760950u);if(steps>=X->end)goto out_flags;goto dispatch;}
L48a57d:steps+=2;
r0=(72u+r4);
{u32 t=5705488u,p=r4-4;ST(u32,4,p,4760966u,4760961u);r4=p;pc=t;goto out;}
L48a586:steps+=2;
ST(u32,4,(304u+r4),r0,4760966u);
goto L48a65c;
L48a592:steps+=3;
r7=(104u+r4);
r1=(72u+r4);
{u32 t=5705552u,p=r4-4;ST(u32,4,p,4760991u,4760986u);r4=p;pc=t;goto out;}
L48a59f:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4760991u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a5a9;
L48a5a4:steps+=2;
r0=LD(u32,4,(4u+r0),4760996u);
goto L48a5ac;
L48a5a9:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48a5ac:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4761004u);r4=p;}
{u32 t=7563519u,p=r4-4;ST(u32,4,p,4761010u,4761005u);r4=p;pc=t;goto out;}
L48a5b2:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4761010u;if(X->exec(X->cpu,5,67147518705972ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4761010u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(128u+r4),4761020u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a65c;
L48a5c9:steps+=3;
r0=LD(u32,4,(108u+r4),4761033u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4761037u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4761043u,4761038u);r4=p;pc=t;goto out;}
L48a5d3:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L48a65c;
L48a5db:steps+=2;
r6=(72u+r4);
{u32 t=5705424u,p=r4-4;ST(u32,4,p,4761060u,4761055u);r4=p;pc=t;goto out;}
L48a5e4:steps+=2;
ST(u8,1,(304u+r4),((r0>>0)&255u),4761060u);
goto L48a65c;
L48a5ed:steps+=3;
r7=(28u+r4);
r1=(72u+r4);
{u32 t=5705552u,p=r4-4;ST(u32,4,p,4761082u,4761077u);r4=p;pc=t;goto out;}
L48a5fa:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4761082u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a604;
L48a5ff:steps+=2;
r0=LD(u32,4,(4u+r0),4761087u);
goto L48a607;
L48a604:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48a607:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4761095u);r4=p;}
r1=(308u+r4);
{u32 x=8066224u,p=r4-4;ST(u32,4,p,x,4761103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4761108u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,4761114u,4761109u);r4=p;pc=t;goto out;}
L48a61a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(52u+r4),4761117u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a65c;
L48a623:steps+=3;
r2=LD(u32,4,(32u+r4),4761123u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4761127u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4761133u,4761128u);r4=p;pc=t;goto out;}
L48a62d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L48a65c;
L48a632:steps+=1;
{u32 t=4740688u,p=r4-4;ST(u32,4,p,4761143u,4761138u);r4=p;pc=t;goto out;}
L48a637:steps+=8;
ST(u32,4,(304u+r4),r0,4761143u);
ST(u32,4,(9224u+r0),0u,4761150u);
r1=LD(u32,4,(304u+r4),4761160u);
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4761171u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4761172u);r4=p;}
r1=r3;
{u32 t=4763696u,p=r4-4;ST(u32,4,p,4761180u,4761175u);r4=p;pc=t;goto out;}
L48a65c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48a660:steps+=3;
r0=LD(u32,4,(20u+r3),4761184u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48a6ef;
L48a66b:steps+=10;
r1=LD(u32,4,(24u+r3),4761195u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4761205u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4761205u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48a6ef;
L48a685:steps+=3;
r0=LD(u32,4,(20u+r3),4761221u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48a6a6;
L48a68c:steps+=10;
r1=LD(u32,4,(24u+r3),4761228u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4761238u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4761238u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a6ab;
L48a6a6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4761259u,4761254u);r4=p;pc=t;goto out;}
L48a6ab:steps+=5;
r1=LD(u32,4,(20u+r3),4761259u);
r0=LD(u32,4,(276u+r4),4761262u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(296u+r4),4761271u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48a6c8;
L48a6c1:steps+=1;
r0=(276u+r4);
L48a6c8:steps+=7;
r2=LD(u32,4,(292u+r4),4761288u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4761295u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4761296u);r4=p;}
r0=LD(u32,4,(20u+r1),4761297u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4761300u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4761301u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4761308u,4761303u);r4=p;pc=t;goto out;}
L48a6dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48a7d2;
L48a6e4:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4761184u;goto out_flags;}goto L48a660;}
L48a6ef:steps+=7;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4761327u);r4=p;}
r1=(304u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4761339u);r4=p;}
r2=(280u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4761347u);r4=p;}
r1=(4u+r3);
{u32 t=4774528u,p=r4-4;ST(u32,4,p,4761356u,4761351u);r4=p;pc=t;goto out;}
L48a70c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4761356u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4761362u,4761357u);r4=p;pc=t;goto out;}
L48a712:steps+=4;
r0=LD(u32,4,(0u+r3),4761362u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(2384u+r0),4761367u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48a7d2;
L48a724:steps+=2;
{u32 x=LD(u8,1,(8u+r5),4761380u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48a7d2;
L48a72e:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4761390u);r4=p;}
r7=15u;
{u32 x=8066376u,p=r4-4;ST(u32,4,p,x,4761397u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),r7,4761406u);
ST(u32,4,(56u+r4),0u,4761410u);
ST(u8,1,(40u+r4),0u,4761418u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4761428u,4761423u);r4=p;pc=t;goto out;}
L48a754:steps+=8;
ST(u8,1,(8520u+r4),5u,4761428u);
r1=LD(u32,4,(0u+r3),4761436u);
r2=LD(u32,4,(2384u+r1),4761438u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(44u+r4),r4,4761449u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4761453u);r4=p;}
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4761459u,4761454u);r4=p;pc=t;goto out;}
L48a773:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(120u+r4),r4,4761464u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4761468u);r4=p;}
ST(u8,1,(8580u+r4),6u,4761470u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4761478u);r4=p;}
r0=(336u+r4);
ST(u32,4,(24u+r1),r7,4761487u);
ST(u32,4,(20u+r1),0u,4761490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4761497u);r4=p;}
ST(u8,1,(4u+r1),0u,4761498u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4761507u,4761502u);r4=p;pc=t;goto out;}
L48a7a3:steps+=4;
r7=(84u+r4);
r6=(188u+r4);
ST(u8,1,(8576u+r4),5u,4761518u);
{u32 t=4789792u,p=r4-4;ST(u32,4,p,4761531u,4761526u);r4=p;pc=t;goto out;}
L48a7bb:steps+=3;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(52u+r4),4761534u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a7d2;
L48a7c5:steps+=3;
r1=LD(u32,4,(32u+r4),4761541u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4761545u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4761551u,4761546u);r4=p;pc=t;goto out;}
L48a7cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48a7d2:steps+=3;
ST(u8,1,(8520u+r4),0u,4761554u);
{u32 x=LD(u32,4,(296u+r4),4761562u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a7f4;
L48a7e4:steps+=3;
r2=LD(u32,4,(276u+r4),4761572u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4761579u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4761585u,4761580u);r4=p;pc=t;goto out;}
L48a7f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48a7f4:steps+=2;
r0=(72u+r4);
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4761597u,4761592u);r4=p;pc=t;goto out;}
L48a7fd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4760896u;goto out_flags;}goto L48a540;}
L48a805:steps+=13;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4761605u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4761607u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4761614u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4761618u);r4=p;}
r6=15u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),r6,4761627u);
ST(u32,4,(20u+r1),r7,4761630u);
{u32 x=8065188u,p=r4-4;ST(u32,4,p,x,4761633u);r4=p;}
ST(u8,1,(4u+r1),0u,4761638u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4761647u,4761642u);r4=p;pc=t;goto out;}
L48a82f:steps+=2;
r1=r3;
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4761654u,4761649u);r4=p;pc=t;goto out;}
L48a836:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4761654u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4761656u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4761663u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4761667u);r4=p;}
ST(u32,4,(24u+r1),r6,4761669u);
ST(u32,4,(20u+r1),r7,4761672u);
{u32 x=8065204u,p=r4-4;ST(u32,4,p,x,4761675u);r4=p;}
ST(u32,4,(112u+r4),r0,4761680u);
ST(u8,1,(4u+r1),0u,4761684u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4761693u,4761688u);r4=p;pc=t;goto out;}
L48a85d:steps+=2;
r1=r3;
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4761700u,4761695u);r4=p;pc=t;goto out;}
L48a864:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4761700u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4761702u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4761709u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4761713u);r4=p;}
ST(u32,4,(24u+r1),r6,4761715u);
ST(u32,4,(20u+r1),r7,4761718u);
{u32 x=8065220u,p=r4-4;ST(u32,4,p,x,4761721u);r4=p;}
ST(u32,4,(108u+r4),r0,4761726u);
ST(u8,1,(4u+r1),0u,4761730u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4761739u,4761734u);r4=p;pc=t;goto out;}
L48a88b:steps+=2;
r1=r3;
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4761746u,4761741u);r4=p;pc=t;goto out;}
L48a892:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4761746u);r4=p;}
r1=(76u+r3);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4761750u);r4=p;}
ST(u32,4,(24u+r4),r0,4761755u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4761764u,4761759u);r4=p;pc=t;goto out;}
L48a8a4:steps+=3;
ST(u8,1,(23u+r4),0u,4761764u);
ST(u32,4,(24u+r4),r7,4761769u);
r1=(0u+r1);
L48a8b0:steps+=3;
r0=LD(u32,4,(36u+r3),4761776u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ab16;
L48a8bb:steps+=10;
r1=LD(u32,4,(40u+r3),4761787u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4761797u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4761797u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48ab16;
L48a8d9:steps+=3;
r0=LD(u32,4,(36u+r3),4761817u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48a8fa;
L48a8e0:steps+=10;
r1=LD(u32,4,(40u+r3),4761824u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4761834u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4761834u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a8ff;
L48a8fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4761855u,4761850u);r4=p;pc=t;goto out;}
L48a8ff:steps+=6;
r0=LD(u32,4,(36u+r3),4761855u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),4761860u);
r1=LD(u32,4,(28u+r6+(r0<<0)),4761864u);
ST(u32,4,(56u+r4),r1,4761868u);
if(zf)goto L48a92c;
L48a912:steps+=10;
r1=LD(u32,4,(40u+r3),4761874u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4761884u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4761884u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a931;
L48a92c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4761905u,4761900u);r4=p;pc=t;goto out;}
L48a931:steps+=6;
r2=LD(u32,4,(36u+r3),4761905u);
r0=LD(u32,4,(32u+r2+(r6<<0)),4761908u);
ST(u32,4,(60u+r4),r0,4761912u);
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48a95c;
L48a942:steps+=10;
r1=LD(u32,4,(40u+r3),4761922u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4761932u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4761932u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a961;
L48a95c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4761953u,4761948u);r4=p;pc=t;goto out;}
L48a961:steps+=7;
r1=LD(u32,4,(36u+r3),4761953u);
r2=LD(u32,4,(24u+r4),4761956u);
r6=LD(u32,4,(36u+r2+(r1<<0)),4761960u);
r0=LD(u32,4,(68u+r4),4761964u);
r1=LD(u32,4,(56u+r4),4761968u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48a99a;
L48a978:steps+=1;
if(!((sf^of)|zf))goto L48ab04;
L48a97e:steps+=4;
r1=LD(u32,4,(64u+r4),4761982u);
r0=LD(u32,4,(60u+r4),4761986u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48a99a;
L48a98a:steps+=1;
if(!((sf^of)|zf))goto L48ab04;
L48a990:steps+=2;
{u32 x=LD(u32,4,(16u+r4),4762000u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L48ab04;
L48a99a:steps+=4;
{u32 x=LD(u32,4,(96u+r3),4762010u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(36u+r3),4762014u);
ST(u8,1,(23u+r4),1u,4762017u);
if(!zf)goto L48aa36;
L48a9ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48a9ca;
L48a9b0:steps+=10;
r1=LD(u32,4,(40u+r3),4762032u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4762042u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4762042u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a9cf;
L48a9ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4762063u,4762058u);r4=p;pc=t;goto out;}
L48a9cf:steps+=4;
r0=LD(u32,4,(36u+r3),4762063u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),4762066u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4762070u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48a9e1;
L48a9dc:steps+=2;
r0=LD(u32,4,(4u+r0),4762076u);
goto L48a9e4;
L48a9e1:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48a9e4:steps+=9;
r1=LD(u32,4,(56u+r4),4762084u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4762088u);r4=p;}
r0=LD(u32,4,(64u+r4),4762089u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4762093u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4762094u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4762095u);r4=p;}
{u32 x=8066404u,p=r4-4;ST(u32,4,p,x,4762096u);r4=p;}
r6=(124u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4762110u,4762105u);r4=p;pc=t;goto out;}
L48a9fe:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4762113u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4762115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4762117u);r4=p;}
r1=(76u+r3);
ST(u8,1,(8532u+r4),7u,4762121u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4762134u,4762129u);r4=p;pc=t;goto out;}
L48aa16:steps+=3;
ST(u8,1,(8520u+r4),0u,4762134u);
{u32 x=LD(u32,4,(128u+r4),4762142u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48ab04;
L48aa2c:steps+=3;
r2=LD(u32,4,(108u+r4),4762156u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4762160u);r4=p;}
goto L48aafc;
L48aa36:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48aa54;
L48aa3a:steps+=10;
r1=LD(u32,4,(40u+r3),4762170u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4762180u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4762180u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48aa59;
L48aa54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4762201u,4762196u);r4=p;pc=t;goto out;}
L48aa59:steps+=4;
r0=LD(u32,4,(36u+r3),4762201u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),4762204u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4762208u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48aa6b;
L48aa66:steps+=2;
r0=LD(u32,4,(4u+r0),4762214u);
goto L48aa6e;
L48aa6b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48aa6e:steps+=9;
r1=LD(u32,4,(56u+r4),4762222u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4762226u);r4=p;}
r0=LD(u32,4,(64u+r4),4762227u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4762231u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4762232u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4762233u);r4=p;}
{u32 x=8066440u,p=r4-4;ST(u32,4,p,x,4762234u);r4=p;}
r6=(124u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4762248u,4762243u);r4=p;pc=t;goto out;}
L48aa88:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4762251u);r4=p;}
r0=(76u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4762255u);r4=p;}
r6=(36u+r4);
ST(u8,1,(8528u+r4),8u,4762260u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4762273u,4762268u);r4=p;pc=t;goto out;}
L48aaa1:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4762276u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4762278u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4762280u);r4=p;}
r1=(76u+r3);
ST(u8,1,(8532u+r4),9u,4762284u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4762297u,4762292u);r4=p;pc=t;goto out;}
L48aab9:steps+=1;
r6=16u;
L48aabe:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4762302u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48aad1;
L48aac4:steps+=3;
r2=LD(u32,4,(32u+r4),4762308u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4762312u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4762318u,4762313u);r4=p;pc=t;goto out;}
L48aace:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48aad1:steps+=6;
ST(u8,1,(8520u+r4),0u,4762321u);
{u32 x=LD(u32,4,(128u+r4),4762329u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4762336u);
ST(u32,4,(48u+r4),0u,4762344u);
ST(u8,1,(32u+r4),0u,4762352u);
if(cf)goto L48ab04;
L48aaf7:steps+=2;
r0=LD(u32,4,(108u+r4),4762359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4762363u);r4=p;}
L48aafc:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4762369u,4762364u);r4=p;pc=t;goto out;}
L48ab01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ab04:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(24u+r4),4762375u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4762375u);}
r6=15u;
{if(steps>=X->end){pc=4761776u;goto out_flags;}goto L48a8b0;}
L48ab16:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4762390u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4760857u;goto out_flags;}goto L48a519;}
L48ab21:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4762401u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4762408u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4762412u);r4=p;}
ST(u32,4,(24u+r1),r6,4762414u);
ST(u32,4,(20u+r1),0u,4762417u);
{u32 x=8065188u,p=r4-4;ST(u32,4,p,x,4762424u);r4=p;}
ST(u8,1,(4u+r1),0u,4762429u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4762438u,4762433u);r4=p;pc=t;goto out;}
L48ab46:steps+=2;
r7=r3;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4762445u,4762440u);r4=p;pc=t;goto out;}
L48ab4d:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4762445u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4762452u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4762456u);r4=p;}
ST(u32,4,(24u+r1),r6,4762458u);
ST(u32,4,(20u+r1),0u,4762461u);
{u32 x=8065204u,p=r4-4;ST(u32,4,p,x,4762468u);r4=p;}
ST(u8,1,(4u+r1),0u,4762473u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4762482u,4762477u);r4=p;pc=t;goto out;}
L48ab72:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4762487u,4762482u);r4=p;pc=t;goto out;}
L48ab77:steps+=10;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4762487u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4762494u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4762498u);r4=p;}
ST(u32,4,(24u+r1),r6,4762500u);
ST(u32,4,(20u+r1),0u,4762503u);
{u32 x=8065220u,p=r4-4;ST(u32,4,p,x,4762510u);r4=p;}
ST(u8,1,(4u+r1),0u,4762515u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4762524u,4762519u);r4=p;pc=t;goto out;}
L48ab9c:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4762529u,4762524u);r4=p;pc=t;goto out;}
L48aba1:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4762529u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4762536u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4762540u);r4=p;}
ST(u32,4,(24u+r1),r6,4762542u);
ST(u32,4,(20u+r1),0u,4762545u);
{u32 x=8044804u,p=r4-4;ST(u32,4,p,x,4762552u);r4=p;}
ST(u8,1,(4u+r1),0u,4762557u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4762566u,4762561u);r4=p;pc=t;goto out;}
L48abc6:steps+=2;
r1=r3;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4762573u,4762568u);r4=p;pc=t;goto out;}
L48abcd:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48abfb;
L48abd3:steps+=11;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4762579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4762580u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4762586u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4762590u);r4=p;}
ST(u32,4,(24u+r1),r6,4762592u);
ST(u32,4,(20u+r1),r7,4762595u);
{u32 x=8044804u,p=r4-4;ST(u32,4,p,x,4762598u);r4=p;}
ST(u8,1,(4u+r1),0u,4762603u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4762612u,4762607u);r4=p;pc=t;goto out;}
L48abf4:steps+=2;
r1=r3;
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4762619u,4762614u);r4=p;pc=t;goto out;}
L48abfb:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4762619u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4762625u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4762629u);r4=p;}
ST(u32,4,(24u+r1),r6,4762631u);
ST(u32,4,(20u+r1),r7,4762634u);
{u32 x=8044772u,p=r4-4;ST(u32,4,p,x,4762637u);r4=p;}
ST(u8,1,(4u+r1),0u,4762642u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4762651u,4762646u);r4=p;pc=t;goto out;}
L48ac1b:steps+=2;
r1=r3;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4762658u,4762653u);r4=p;pc=t;goto out;}
L48ac22:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ac4e;
L48ac26:steps+=11;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4762662u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4762663u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4762669u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4762673u);r4=p;}
ST(u32,4,(24u+r1),r6,4762675u);
ST(u32,4,(20u+r1),r7,4762678u);
{u32 x=8044772u,p=r4-4;ST(u32,4,p,x,4762681u);r4=p;}
ST(u8,1,(4u+r1),0u,4762686u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4762695u,4762690u);r4=p;pc=t;goto out;}
L48ac47:steps+=2;
r1=r3;
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4762702u,4762697u);r4=p;pc=t;goto out;}
L48ac4e:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4762702u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4762708u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4762712u);r4=p;}
ST(u32,4,(24u+r1),r6,4762714u);
ST(u32,4,(20u+r1),r7,4762717u);
{u32 x=8065236u,p=r4-4;ST(u32,4,p,x,4762720u);r4=p;}
ST(u8,1,(4u+r1),0u,4762725u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4762734u,4762729u);r4=p;pc=t;goto out;}
L48ac6e:steps+=2;
r1=r3;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4762741u,4762736u);r4=p;pc=t;goto out;}
L48ac75:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48aca6;
L48ac79:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4762745u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4762752u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4762756u);r4=p;}
ST(u32,4,(24u+r1),r6,4762758u);
ST(u32,4,(20u+r1),0u,4762761u);
{u32 x=8065236u,p=r4-4;ST(u32,4,p,x,4762768u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4762773u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4762781u,4762776u);r4=p;pc=t;goto out;}
L48ac9d:steps+=2;
r7=r3;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4762788u,4762783u);r4=p;pc=t;goto out;}
L48aca4:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L48aca6:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4762790u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4762796u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4762800u);r4=p;}
ST(u32,4,(24u+r1),r6,4762802u);
ST(u32,4,(20u+r1),r7,4762805u);
{u32 x=8065244u,p=r4-4;ST(u32,4,p,x,4762808u);r4=p;}
ST(u8,1,(4u+r1),0u,4762813u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4762822u,4762817u);r4=p;pc=t;goto out;}
L48acc6:steps+=2;
r1=r3;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4762829u,4762824u);r4=p;pc=t;goto out;}
L48accd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48acfe;
L48acd1:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4762833u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4762840u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4762844u);r4=p;}
ST(u32,4,(24u+r1),r6,4762846u);
ST(u32,4,(20u+r1),0u,4762849u);
{u32 x=8065244u,p=r4-4;ST(u32,4,p,x,4762856u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4762861u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4762869u,4762864u);r4=p;pc=t;goto out;}
L48acf5:steps+=2;
r7=r3;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4762876u,4762871u);r4=p;pc=t;goto out;}
L48acfc:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L48acfe:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4762878u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4762884u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4762888u);r4=p;}
ST(u32,4,(24u+r1),r6,4762890u);
ST(u32,4,(20u+r1),r7,4762893u);
{u32 x=8065256u,p=r4-4;ST(u32,4,p,x,4762896u);r4=p;}
ST(u8,1,(4u+r1),0u,4762901u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4762910u,4762905u);r4=p;pc=t;goto out;}
L48ad1e:steps+=2;
r1=r3;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4762917u,4762912u);r4=p;pc=t;goto out;}
L48ad25:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ad5a;
L48ad29:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4762921u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4762921u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4762928u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4762928u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r4,4762932u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4762936u);r4=p;}
ST(u32,4,(24u+r1),r6,4762938u);
ST(u32,4,(20u+r1),0u,4762941u);
{u32 x=8065256u,p=r4-4;ST(u32,4,p,x,4762948u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4762953u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4762961u,4762956u);r4=p;pc=t;goto out;}
L48ad51:steps+=2;
r7=r3;
{u32 t=4754320u,p=r4-4;ST(u32,4,p,4762968u,4762963u);r4=p;pc=t;goto out;}
L48ad58:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L48ad5a:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4762970u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4762976u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4762980u);r4=p;}
ST(u32,4,(24u+r1),r6,4762982u);
ST(u32,4,(20u+r1),r7,4762985u);
{u32 x=8065272u,p=r4-4;ST(u32,4,p,x,4762988u);r4=p;}
ST(u8,1,(4u+r1),0u,4762993u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4763002u,4762997u);r4=p;pc=t;goto out;}
L48ad7a:steps+=2;
r1=r3;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4763009u,4763004u);r4=p;pc=t;goto out;}
L48ad81:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48adb2;
L48ad85:steps+=10;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4763013u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4763020u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4763024u);r4=p;}
ST(u32,4,(24u+r1),r6,4763026u);
ST(u32,4,(20u+r1),0u,4763029u);
{u32 x=8065272u,p=r4-4;ST(u32,4,p,x,4763036u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4763041u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4763049u,4763044u);r4=p;pc=t;goto out;}
L48ada9:steps+=2;
r7=r3;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4763056u,4763051u);r4=p;pc=t;goto out;}
L48adb0:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L48adb2:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4763058u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4763064u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4763068u);r4=p;}
ST(u32,4,(24u+r1),r6,4763070u);
ST(u32,4,(20u+r1),r7,4763073u);
{u32 x=8065284u,p=r4-4;ST(u32,4,p,x,4763076u);r4=p;}
ST(u8,1,(4u+r1),0u,4763081u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4763090u,4763085u);r4=p;pc=t;goto out;}
L48add2:steps+=2;
r1=r3;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4763097u,4763092u);r4=p;pc=t;goto out;}
L48add9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ae0a;
L48addd:steps+=10;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4763101u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4763108u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4763112u);r4=p;}
ST(u32,4,(24u+r1),r6,4763114u);
ST(u32,4,(20u+r1),0u,4763117u);
{u32 x=8065284u,p=r4-4;ST(u32,4,p,x,4763124u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4763129u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4763137u,4763132u);r4=p;pc=t;goto out;}
L48ae01:steps+=2;
r7=r3;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4763144u,4763139u);r4=p;pc=t;goto out;}
L48ae08:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L48ae0a:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4763146u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4763152u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4763156u);r4=p;}
ST(u32,4,(24u+r1),r6,4763158u);
ST(u32,4,(20u+r1),r7,4763161u);
{u32 x=8043516u,p=r4-4;ST(u32,4,p,x,4763164u);r4=p;}
ST(u8,1,(4u+r1),0u,4763169u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4763178u,4763173u);r4=p;pc=t;goto out;}
L48ae2a:steps+=2;
r1=r3;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4763185u,4763180u);r4=p;pc=t;goto out;}
L48ae31:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ae62;
L48ae35:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4763189u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4763196u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4763200u);r4=p;}
ST(u32,4,(24u+r1),r6,4763202u);
ST(u32,4,(20u+r1),0u,4763205u);
{u32 x=8043516u,p=r4-4;ST(u32,4,p,x,4763212u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4763217u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4763225u,4763220u);r4=p;pc=t;goto out;}
L48ae59:steps+=2;
r7=r3;
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4763232u,4763227u);r4=p;pc=t;goto out;}
L48ae60:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L48ae62:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4763234u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4763240u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4763244u);r4=p;}
ST(u32,4,(24u+r1),r6,4763246u);
ST(u32,4,(20u+r1),r7,4763249u);
{u32 x=8065300u,p=r4-4;ST(u32,4,p,x,4763252u);r4=p;}
ST(u8,1,(4u+r1),0u,4763257u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4763266u,4763261u);r4=p;pc=t;goto out;}
L48ae82:steps+=2;
r1=r3;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4763273u,4763268u);r4=p;pc=t;goto out;}
L48ae89:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48aebe;
L48ae8d:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4763277u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4763277u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4763284u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4763284u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(48u+r4),r4,4763288u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4763292u);r4=p;}
ST(u32,4,(24u+r1),r6,4763294u);
ST(u32,4,(20u+r1),0u,4763297u);
{u32 x=8065300u,p=r4-4;ST(u32,4,p,x,4763304u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4763309u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4763317u,4763312u);r4=p;pc=t;goto out;}
L48aeb5:steps+=2;
r7=r3;
{u32 t=4754320u,p=r4-4;ST(u32,4,p,4763324u,4763319u);r4=p;pc=t;goto out;}
L48aebc:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L48aebe:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4763326u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4763332u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4763336u);r4=p;}
ST(u32,4,(24u+r1),r6,4763338u);
ST(u32,4,(20u+r1),r7,4763341u);
{u32 x=8066476u,p=r4-4;ST(u32,4,p,x,4763344u);r4=p;}
ST(u8,1,(4u+r1),0u,4763349u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4763358u,4763353u);r4=p;pc=t;goto out;}
L48aede:steps+=2;
r1=r3;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4763365u,4763360u);r4=p;pc=t;goto out;}
L48aee5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48af6e;
L48aeed:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4763378u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4763382u);r4=p;}
ST(u32,4,(24u+r1),r6,4763384u);
ST(u32,4,(20u+r1),r7,4763387u);
{u32 x=8066476u,p=r4-4;ST(u32,4,p,x,4763390u);r4=p;}
ST(u8,1,(4u+r1),0u,4763395u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4763404u,4763399u);r4=p;pc=t;goto out;}
L48af0c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4763404u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4763412u,4763407u);r4=p;pc=t;goto out;}
L48af14:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48af6e;
L48af18:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4763416u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4763423u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4763427u);r4=p;}
ST(u32,4,(24u+r1),r6,4763429u);
ST(u32,4,(20u+r1),0u,4763432u);
{u32 x=8065336u,p=r4-4;ST(u32,4,p,x,4763439u);r4=p;}
ST(u8,1,(4u+r1),0u,4763444u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4763453u,4763448u);r4=p;pc=t;goto out;}
L48af3d:steps+=2;
r7=r3;
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4763460u,4763455u);r4=p;pc=t;goto out;}
L48af44:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4763465u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4763469u);r4=p;}
ST(u32,4,(24u+r1),r6,4763471u);
ST(u32,4,(20u+r1),0u,4763474u);
{u32 x=8066476u,p=r4-4;ST(u32,4,p,x,4763481u);r4=p;}
ST(u8,1,(4u+r1),0u,4763486u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4763495u,4763490u);r4=p;pc=t;goto out;}
L48af67:steps+=1;
{u32 t=4767856u,p=r4-4;ST(u32,4,p,4763500u,4763495u);r4=p;pc=t;goto out;}
L48af6c:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L48af6e:steps+=3;
r1=LD(u32,4,(0u+r3),4763502u);
{u32 x=LD(u32,4,(2384u+r1),4763504u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48afe9;
L48af78:steps+=2;
{u32 x=LD(u8,1,(8u+r5),4763512u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48afe9;
L48af7e:steps+=7;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4763518u);r4=p;}
{u32 x=8066488u,p=r4-4;ST(u32,4,p,x,4763520u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4763529u);
ST(u32,4,(56u+r4),0u,4763537u);
ST(u8,1,(40u+r4),0u,4763545u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4763555u,4763550u);r4=p;pc=t;goto out;}
L48afa3:steps+=8;
ST(u8,1,(8520u+r4),10u,4763555u);
r2=LD(u32,4,(0u+r3),4763563u);
r0=LD(u32,4,(2384u+r2),4763565u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(44u+r4),r4,4763576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4763580u);r4=p;}
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4763586u,4763581u);r4=p;pc=t;goto out;}
L48afc2:steps+=3;
r7=(56u+r4);
r6=(160u+r4);
{u32 t=4726448u,p=r4-4;ST(u32,4,p,4763602u,4763597u);r4=p;pc=t;goto out;}
L48afd2:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(52u+r4),4763605u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48afe9;
L48afdc:steps+=3;
r1=LD(u32,4,(32u+r4),4763612u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4763616u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4763622u,4763617u);r4=p;pc=t;goto out;}
L48afe6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48afe9:steps+=2;
r1=(72u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,4763634u,4763629u);r4=p;pc=t;goto out;}
L48aff2:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L48aff4:steps+=8;
r1=LD(u32,4,(8512u+r4),4763636u);
ST(u32,4,(0u+X->fs),r1,4763643u);
{u32 x=LD(u32,4,r4,4763650u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4763651u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4763652u);r4+=4;r6=x;}
r1=LD(u32,4,(8492u+r4),4763653u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4763667u,4763662u);r4=p;pc=t;goto out;}
L48b013:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4763669u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4763670u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48b030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4763696u:goto L48b030;
case 4763720u:goto L48b048;
case 4763725u:goto L48b04d;
case 4763734u:goto L48b056;
case 4763738u:goto L48b05a;
case 4763753u:goto L48b069;
case 4763758u:goto L48b06e;
case 4763763u:goto L48b073;
case 4763766u:goto L48b076;
case 4763781u:goto L48b085;
case 4763790u:goto L48b08e;
case 4763800u:goto L48b098;
case 4763805u:goto L48b09d;
case 4763816u:goto L48b0a8;
case 4763819u:goto L48b0ab;
case 4763826u:goto L48b0b2;
case 4763841u:goto L48b0c1;
case 4763848u:goto L48b0c8;
case 4763855u:goto L48b0cf;
case 4763866u:goto L48b0da;
case 4763877u:goto L48b0e5;
case 4763882u:goto L48b0ea;
case 4763887u:goto L48b0ef;
case 4763890u:goto L48b0f2;
case 4763896u:goto L48b0f8;
case 4763915u:goto L48b10b;
case 4763925u:goto L48b115;
case 4763933u:goto L48b11d;
case 4763938u:goto L48b122;
case 4763949u:goto L48b12d;
case 4763960u:goto L48b138;
case 4763965u:goto L48b13d;
case 4763970u:goto L48b142;
case 4763973u:goto L48b145;
case 4763991u:goto L48b157;
case 4764000u:goto L48b160;
case 4764010u:goto L48b16a;
case 4764015u:goto L48b16f;
case 4764024u:goto L48b178;
case 4764041u:goto L48b189;
case 4764058u:goto L48b19a;
case 4764094u:goto L48b1be;
case 4764101u:goto L48b1c5;
case 4764121u:goto L48b1d9;
case 4764136u:goto L48b1e8;
case 4764152u:goto L48b1f8;
case 4764165u:goto L48b205;
case 4764175u:goto L48b20f;
case 4764182u:goto L48b216;
case 4764186u:goto L48b21a;
case 4764196u:goto L48b224;
default:goto out_flags;}
L48b030:steps+=9;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4763699u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4763700u);r4=p;}
r5=LD(u32,4,(72u+r4),4763701u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4763705u);r4=p;}
r6=LD(u32,4,(80u+r4),4763706u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4763710u);r4=p;}
ST(u32,4,(16u+r4),r1,4763711u);
r3=16u;
L48b048:steps+=1;
{u32 t=5705424u,p=r4-4;ST(u32,4,p,4763725u,4763720u);r4=p;pc=t;goto out;}
L48b04d:steps+=2;
ST(u8,1,(84u+r4),((r0>>0)&255u),4763725u);
{u32 t=5705424u,p=r4-4;ST(u32,4,p,4763734u,4763729u);r4=p;pc=t;goto out;}
L48b056:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b09d;
L48b05a:steps+=4;
r7=(20u+r4);
r1=r6;
ST(u8,1,(0u+r5),1u,4763744u);
{u32 t=5705552u,p=r4-4;ST(u32,4,p,4763753u,4763748u);r4=p;pc=t;goto out;}
L48b069:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4763753u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b073;
L48b06e:steps+=2;
r0=LD(u32,4,(4u+r0),4763758u);
goto L48b076;
L48b073:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48b076:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4763766u);r4=p;}
r0=(4u+r5);
{u32 x=8066224u,p=r4-4;ST(u32,4,p,x,4763770u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4763775u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,4763781u,4763776u);r4=p;pc=t;goto out;}
L48b085:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),4763784u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b0ab;
L48b08e:steps+=3;
r1=LD(u32,4,(24u+r4),4763790u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4763794u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4763800u,4763795u);r4=p;pc=t;goto out;}
L48b098:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L48b0ab;
L48b09d:steps+=3;
r0=r6;
ST(u8,1,(0u+r5),0u,4763807u);
{u32 t=5705488u,p=r4-4;ST(u32,4,p,4763816u,4763811u);r4=p;pc=t;goto out;}
L48b0a8:steps+=1;
ST(u32,4,(4u+r5),r0,4763816u);
L48b0ab:steps+=2;
r0=r6;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,4763826u,4763821u);r4=p;pc=t;goto out;}
L48b0b2:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1028u+r5),r0,4763829u);
if(!(cf|zf))goto L48b1be;
L48b0c1:steps+=1;
{pc=LD(u32,4,(4764208u+(r0<<2)),4763841u);if(steps>=X->end)goto out_flags;goto dispatch;}
L48b0c8:steps+=2;
r0=r6;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,4763855u,4763850u);r4=p;pc=t;goto out;}
L48b0cf:steps+=2;
ST(u32,4,(1032u+r5),r0,4763855u);
goto L48b1be;
L48b0da:steps+=3;
r7=(20u+r4);
r1=r6;
{u32 t=5705552u,p=r4-4;ST(u32,4,p,4763877u,4763872u);r4=p;pc=t;goto out;}
L48b0e5:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4763877u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b0ef;
L48b0ea:steps+=2;
r0=LD(u32,4,(4u+r0),4763882u);
goto L48b0f2;
L48b0ef:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48b0f2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4763890u);r4=p;}
{u32 t=7563519u,p=r4-4;ST(u32,4,p,4763896u,4763891u);r4=p;pc=t;goto out;}
L48b0f8:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4763896u;if(X->exec(X->cpu,5,67422396613640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4763896u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),4763905u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b1be;
L48b10b:steps+=3;
r2=LD(u32,4,(24u+r4),4763915u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4763919u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4763925u,4763920u);r4=p;pc=t;goto out;}
L48b115:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L48b1be;
L48b11d:steps+=1;
{u32 t=5705424u,p=r4-4;ST(u32,4,p,4763938u,4763933u);r4=p;pc=t;goto out;}
L48b122:steps+=2;
ST(u8,1,(1032u+r5),((r0>>0)&255u),4763938u);
goto L48b1be;
L48b12d:steps+=3;
r7=(48u+r4);
r1=r6;
{u32 t=5705552u,p=r4-4;ST(u32,4,p,4763960u,4763955u);r4=p;pc=t;goto out;}
L48b138:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4763960u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b142;
L48b13d:steps+=2;
r0=LD(u32,4,(4u+r0),4763965u);
goto L48b145;
L48b142:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48b145:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4763973u);r4=p;}
r0=(1032u+r5);
{u32 x=8066224u,p=r4-4;ST(u32,4,p,x,4763980u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4763985u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,4763991u,4763986u);r4=p;pc=t;goto out;}
L48b157:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(72u+r4),4763994u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b1be;
L48b160:steps+=3;
r1=LD(u32,4,(52u+r4),4764000u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764004u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4764010u,4764005u);r4=p;pc=t;goto out;}
L48b16a:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L48b1be;
L48b16f:steps+=2;
{u32 x=LD(u8,1,(8546542u),4764015u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b189;
L48b178:steps+=2;
ST(u32,4,(8547896u),9228u,4764024u);
ST(u8,1,(8546542u),1u,4764034u);
L48b189:steps+=3;
{u32 x=LD(u32,4,(8546616u),4764041u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8546616u),z,4764041u);}
{u32 x=9228u,p=r4-4;ST(u32,4,p,x,4764048u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,4764058u,4764053u);r4=p;pc=t;goto out;}
L48b19a:steps+=8;
r1=LD(u32,4,(20u+r4),4764058u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1032u+r5),r0,4764065u);
ST(u32,4,(9224u+r0),0u,4764071u);
r2=LD(u32,4,(1032u+r5),4764081u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4764087u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764088u);r4=p;}
{u32 t=4763696u,p=r4-4;ST(u32,4,p,4764094u,4764089u);r4=p;pc=t;goto out;}
L48b1be:steps+=2;
{u32 x=LD(u8,1,(84u+r4),4764094u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48b205;
L48b1c5:steps+=4;
r0=1u;
{u32 x=LD(u32,4,(8546596u),4764106u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8546596u),z,4764106u);}
{u32 x=LD(u8,1,(8546542u),4764112u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b1e8;
L48b1d9:steps+=2;
ST(u32,4,(8547896u),9228u,4764121u);
ST(u8,1,(8546542u),((r0>>0)&255u),4764131u);
L48b1e8:steps+=3;
{u32 x=LD(u32,4,(8546616u),4764136u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8546616u),z,4764136u);}
{u32 x=9228u,p=r4-4;ST(u32,4,p,x,4764142u);r4=p;}
{u32 t=7562444u,p=r4-4;ST(u32,4,p,4764152u,4764147u);r4=p;pc=t;goto out;}
L48b1f8:steps+=4;
ST(u32,4,(9224u+r5),r0,4764152u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r0;
goto L48b20f;
L48b205:steps+=1;
ST(u32,4,(9224u+r5),0u,4764165u);
L48b20f:steps+=2;
r0=r6;
{u32 t=5706400u,p=r4-4;ST(u32,4,p,4764182u,4764177u);r4=p;pc=t;goto out;}
L48b216:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b224;
L48b21a:steps+=2;
{u32 x=LD(u8,1,(84u+r4),4764186u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4763720u;goto out_flags;}goto L48b048;}
L48b224:steps+=6;
{u32 x=LD(u32,4,r4,4764196u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4764197u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4764198u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4764199u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4764203u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48b250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4764240u:goto L48b250;
case 4764326u:goto L48b2a6;
case 4764336u:goto L48b2b0;
case 4764343u:goto L48b2b7;
case 4764353u:goto L48b2c1;
case 4764356u:goto L48b2c4;
default:goto out_flags;}
L48b250:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4764240u);r4=p;}
{u32 x=7796440u,p=r4-4;ST(u32,4,p,x,4764242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4764247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764253u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4764257u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764264u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4764269u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764275u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(15u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764282u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r0,4764288u);
ST(u32,4,(48u+r4),r4,4764292u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4764296u);r4=p;}
ST(u32,4,(20u+r1),r0,4764298u);
ST(u32,4,(24u+r1),15u,4764301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764308u);r4=p;}
ST(u8,1,(55u+r4),((r0>>0)&255u),4764309u);
ST(u8,1,(4u+r1),((r0>>0)&255u),4764313u);
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764320u);r4=p;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4764326u,4764321u);r4=p;pc=t;goto out;}
L48b2a6:steps+=3;
r1=LD(u32,4,(68u+r4),4764326u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764330u);r4=p;}
{u32 t=4757072u,p=r4-4;ST(u32,4,p,4764336u,4764331u);r4=p;pc=t;goto out;}
L48b2b0:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4764336u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b2c4;
L48b2b7:steps+=3;
r2=LD(u32,4,(40u+r4),4764343u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764347u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4764353u,4764348u);r4=p;pc=t;goto out;}
L48b2c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b2c4:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(11u+r4),4764356u)))<<0)&255u);
r1=LD(u32,4,(16u+r4),4764360u);
ST(u32,4,(0u+X->fs),r1,4764364u);
{u32 x=LD(u32,4,r4,4764371u);r4+=4;r1=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4764375u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48b2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4764384u:goto L48b2e0;
case 4764466u:goto L48b332;
case 4764473u:goto L48b339;
case 4764477u:goto L48b33d;
case 4764526u:goto L48b36e;
case 4764532u:goto L48b374;
case 4764539u:goto L48b37b;
case 4764549u:goto L48b385;
case 4764552u:goto L48b388;
case 4764576u:goto L48b3a0;
case 4764581u:goto L48b3a5;
case 4764632u:goto L48b3d8;
case 4764638u:goto L48b3de;
case 4764647u:goto L48b3e7;
case 4764656u:goto L48b3f0;
case 4764666u:goto L48b3fa;
case 4764669u:goto L48b3fd;
case 4764691u:goto L48b413;
case 4764696u:goto L48b418;
case 4764702u:goto L48b41e;
case 4764711u:goto L48b427;
case 4764713u:goto L48b429;
case 4764720u:goto L48b430;
case 4764730u:goto L48b43a;
case 4764733u:goto L48b43d;
default:goto out_flags;}
L48b2e0:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4764384u);r4=p;}
{u32 x=7900616u,p=r4-4;ST(u32,4,p,x,4764386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4764391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764397u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4764398u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4764399u);r4=p;}
r0=LD(u32,4,(8474856u),4764400u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764407u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4764412u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4764422u);
r0=LD(u32,4,(60u+r4),4764426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764430u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4764436u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4764440u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4764442u);r4=p;}
r2=(68u+r4);
ST(u32,4,(24u+r1),15u,4764447u);
ST(u32,4,(20u+r1),r3,4764454u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764457u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4764458u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4764466u,4764461u);r4=p;pc=t;goto out;}
L48b332:steps+=2;
r1=r6;
{u32 t=4765536u,p=r4-4;ST(u32,4,p,4764473u,4764468u);r4=p;pc=t;goto out;}
L48b339:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b3a0;
L48b33d:steps+=16;
r0=LD(u32,4,(56u+r4),4764477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764481u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764486u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4764492u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4764496u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4764498u);r4=p;}
r2=(72u+r4);
ST(u32,4,(24u+r1),15u,4764503u);
ST(u32,4,(20u+r1),r3,4764510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764513u);r4=p;}
ST(u32,4,(108u+r4),r3,4764514u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4764518u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4764526u,4764521u);r4=p;pc=t;goto out;}
L48b36e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4764526u);r4=p;}
{u32 t=4756640u,p=r4-4;ST(u32,4,p,4764532u,4764527u);r4=p;pc=t;goto out;}
L48b374:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4764532u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b388;
L48b37b:steps+=3;
r0=LD(u32,4,(32u+r4),4764539u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764543u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4764549u,4764544u);r4=p;pc=t;goto out;}
L48b385:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b388:steps+=8;
r0=LD(u32,4,(60u+r4),4764552u);
r1=LD(u32,4,(12u+r4),4764556u);
ST(u32,4,(0u+X->fs),r1,4764560u);
{u32 x=LD(u32,4,r4,4764567u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4764568u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4764569u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4764573u);r4+=40;goto out;}
L48b3a0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b413;
L48b3a5:steps+=17;
r1=LD(u32,4,(56u+r4),4764581u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4764585u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4764585u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764587u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4764588u;if(X->exec(X->cpu,5,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4764588u;}LOAD_REGS;LOAD_FLAGS;
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764596u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4764602u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4764606u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4764608u);r4=p;}
r0=(72u+r4);
ST(u32,4,(24u+r1),15u,4764613u);
ST(u32,4,(20u+r1),r3,4764620u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764623u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4764624u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4764632u,4764627u);r4=p;pc=t;goto out;}
L48b3d8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4764632u);r4=p;}
{u32 t=4756864u,p=r4-4;ST(u32,4,p,4764638u,4764633u);r4=p;pc=t;goto out;}
L48b3de:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4764638u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4764638u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4764647u,4764642u);r4=p;pc=t;goto out;}
L48b3e7:steps+=3;
{u32 x=LD(u32,4,(52u+r4),4764647u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L48b3fd;
L48b3f0:steps+=3;
r1=LD(u32,4,(32u+r4),4764656u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764660u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4764666u,4764661u);r4=p;pc=t;goto out;}
L48b3fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b3fd:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),4764671u);
ST(u32,4,(0u+X->fs),r1,4764675u);
{u32 x=LD(u32,4,r4,4764682u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4764683u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4764684u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4764688u);r4+=40;goto out;}
L48b413:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b429;
L48b418:steps+=2;
{u32 x=LD(u8,1,(56u+r4),4764696u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b429;
L48b41e:steps+=2;
r1=(28u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4764711u,4764706u);r4=p;pc=t;goto out;}
L48b427:steps+=1;
goto L48b43d;
L48b429:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4764713u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b43d;
L48b430:steps+=3;
r2=LD(u32,4,(32u+r4),4764720u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764724u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4764730u,4764725u);r4=p;pc=t;goto out;}
L48b43a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b43d:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),4764735u);
ST(u32,4,(0u+X->fs),r1,4764739u);
{u32 x=LD(u32,4,r4,4764746u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4764747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4764748u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4764752u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48b460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4764768u:goto L48b460;
case 4764848u:goto L48b4b0;
case 4764855u:goto L48b4b7;
case 4764859u:goto L48b4bb;
case 4764908u:goto L48b4ec;
case 4764914u:goto L48b4f2;
case 4764929u:goto L48b501;
case 4764939u:goto L48b50b;
case 4764942u:goto L48b50e;
case 4764965u:goto L48b525;
case 4764970u:goto L48b52a;
case 4765021u:goto L48b55d;
case 4765027u:goto L48b563;
case 4765034u:goto L48b56a;
case 4765044u:goto L48b574;
case 4765047u:goto L48b577;
case 4765070u:goto L48b58e;
case 4765075u:goto L48b593;
case 4765081u:goto L48b599;
case 4765090u:goto L48b5a2;
case 4765111u:goto L48b5b7;
case 4765118u:goto L48b5be;
case 4765128u:goto L48b5c8;
case 4765131u:goto L48b5cb;
default:goto out_flags;}
L48b460:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4764768u);r4=p;}
{u32 x=7900568u,p=r4-4;ST(u32,4,p,x,4764770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4764775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764781u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764782u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4764783u);r4=p;}
r0=LD(u32,4,(8474856u),4764784u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764791u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4764796u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4764804u);
r0=LD(u32,4,(60u+r4),4764808u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764812u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4764818u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4764822u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4764824u);r4=p;}
r2=(68u+r4);
ST(u32,4,(24u+r1),15u,4764829u);
ST(u32,4,(20u+r1),r3,4764836u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764839u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4764840u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4764848u,4764843u);r4=p;pc=t;goto out;}
L48b4b0:steps+=2;
r1=r6;
{u32 t=4765536u,p=r4-4;ST(u32,4,p,4764855u,4764850u);r4=p;pc=t;goto out;}
L48b4b7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b525;
L48b4bb:steps+=16;
r0=LD(u32,4,(56u+r4),4764859u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764863u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764868u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4764874u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4764878u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4764880u);r4=p;}
r2=(72u+r4);
ST(u32,4,(24u+r1),15u,4764885u);
ST(u32,4,(20u+r1),r3,4764892u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764895u);r4=p;}
ST(u32,4,(108u+r4),r3,4764896u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4764900u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4764908u,4764903u);r4=p;pc=t;goto out;}
L48b4ec:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4764908u);r4=p;}
{u32 t=4756640u,p=r4-4;ST(u32,4,p,4764914u,4764909u);r4=p;pc=t;goto out;}
L48b4f2:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4764914u;if(X->exec(X->cpu,17,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4764914u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(52u+r4),4764918u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4764923u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4764923u;}LOAD_REGS;LOAD_FLAGS;
if(cf)goto L48b50e;
L48b501:steps+=3;
r0=LD(u32,4,(32u+r4),4764929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4764933u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4764939u,4764934u);r4=p;pc=t;goto out;}
L48b50b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b50e:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4764942u;if(X->exec(X->cpu,4,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4764942u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r4),4764946u);
ST(u32,4,(0u+X->fs),r1,4764950u);
{u32 x=LD(u32,4,r4,4764957u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4764958u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4764962u);r4+=40;goto out;}
L48b525:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b58e;
L48b52a:steps+=17;
r1=LD(u32,4,(56u+r4),4764970u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4764974u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4764974u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4764976u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4764977u;if(X->exec(X->cpu,5,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4764977u;}LOAD_REGS;LOAD_FLAGS;
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4764985u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4764991u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4764995u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4764997u);r4=p;}
r0=(72u+r4);
ST(u32,4,(24u+r1),15u,4765002u);
ST(u32,4,(20u+r1),r3,4765009u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765012u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4765013u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4765021u,4765016u);r4=p;pc=t;goto out;}
L48b55d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4765021u);r4=p;}
{u32 t=4756864u,p=r4-4;ST(u32,4,p,4765027u,4765022u);r4=p;pc=t;goto out;}
L48b563:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4765027u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b577;
L48b56a:steps+=3;
r1=LD(u32,4,(32u+r4),4765034u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4765038u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4765044u,4765039u);r4=p;pc=t;goto out;}
L48b574:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b577:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4765047u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4765047u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r4),4765051u);
ST(u32,4,(0u+X->fs),r1,4765055u);
{u32 x=LD(u32,4,r4,4765062u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4765063u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4765067u);r4+=40;goto out;}
L48b58e:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b5b7;
L48b593:steps+=2;
{u32 x=LD(u8,1,(56u+r4),4765075u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b5b7;
L48b599:steps+=2;
r1=(28u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4765090u,4765085u);r4=p;pc=t;goto out;}
L48b5a2:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4765090u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4765090u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r4),4765092u);
ST(u32,4,(0u+X->fs),r1,4765096u);
{u32 x=LD(u32,4,r4,4765103u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4765104u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4765108u);r4+=40;goto out;}
L48b5b7:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4765111u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b5cb;
L48b5be:steps+=3;
r2=LD(u32,4,(32u+r4),4765118u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4765122u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4765128u,4765123u);r4=p;pc=t;goto out;}
L48b5c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b5cb:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4765131u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4765131u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r4),4765133u);
ST(u32,4,(0u+X->fs),r1,4765137u);
{u32 x=LD(u32,4,r4,4765144u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4765145u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4765149u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48b5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4765152u:goto L48b5e0;
case 4765260u:goto L48b64c;
case 4765272u:goto L48b658;
case 4765279u:goto L48b65f;
case 4765289u:goto L48b669;
case 4765292u:goto L48b66c;
default:goto out_flags;}
L48b5e0:steps+=33;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4765152u);r4=p;}
{u32 x=7851249u,p=r4-4;ST(u32,4,p,x,4765154u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4765159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765165u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4765169u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765176u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4765181u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r6,4765189u);
ST(u32,4,(8u+r4),r0,4765193u);
r1=1u;
ST(u32,4,(28u+r4),r1,4765202u);
r2=15u;
ST(u32,4,(24u+r6),r2,4765211u);
ST(u32,4,(20u+r6),r0,4765214u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4765217u);
ST(u32,4,(8u+r4),r1,4765220u);
r1=LD(u32,4,(68u+r4),4765224u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4765228u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4765234u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4765238u);r4=p;}
ST(u32,4,(24u+r1),r2,4765240u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765243u);r4=p;}
r2=(80u+r4);
ST(u32,4,(20u+r1),r0,4765248u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4765251u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4765252u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4765260u,4765255u);r4=p;pc=t;goto out;}
L48b64c:steps+=4;
r0=LD(u32,4,(68u+r4),4765260u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765264u);r4=p;}
r1=r6;
{u32 t=4757280u,p=r4-4;ST(u32,4,p,4765272u,4765267u);r4=p;pc=t;goto out;}
L48b658:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4765272u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b66c;
L48b65f:steps+=3;
r1=LD(u32,4,(44u+r4),4765279u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4765283u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4765289u,4765284u);r4=p;pc=t;goto out;}
L48b669:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b66c:steps+=6;
r0=r6;
r1=LD(u32,4,(20u+r4),4765294u);
ST(u32,4,(0u+X->fs),r1,4765298u);
{u32 x=LD(u32,4,r4,4765305u);r4+=4;r1=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4765309u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48b680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4765312u:goto L48b680;
case 4765336u:goto L48b698;
case 4765424u:goto L48b6f0;
case 4765437u:goto L48b6fd;
case 4765451u:goto L48b70b;
case 4765464u:goto L48b718;
case 4765477u:goto L48b725;
case 4765480u:goto L48b728;
case 4765512u:goto L48b748;
default:goto out_flags;}
L48b680:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4765312u);r4=p;}
{u32 x=7796376u,p=r4-4;ST(u32,4,p,x,4765314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4765319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765325u);r4=p;}
r0=8208u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4765336u,4765331u);r4=p;pc=t;goto out;}
L48b698:steps+=24;
r0=LD(u32,4,(8474856u),4765336u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8204u+r4),r0,4765343u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4765350u);r4=p;}
r0=LD(u32,4,(8474856u),4765351u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765358u);r4=p;}
r0=(8216u+r4);
ST(u32,4,(0u+X->fs),r0,4765366u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4765372u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,4765380u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4765384u);r4=p;}
ST(u32,4,(8260u+r4),r0,4765386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765393u);r4=p;}
r2=(8276u+r4);
ST(u32,4,(24u+r1),15u,4765401u);
ST(u32,4,(20u+r1),r0,4765408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4765411u);r4=p;}
r7=(56u+r4);
ST(u8,1,(4u+r1),((r0>>0)&255u),4765416u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4765424u,4765419u);r4=p;pc=t;goto out;}
L48b6f0:steps+=3;
r0=LD(u32,4,(8264u+r4),4765424u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765431u);r4=p;}
{u32 t=4757520u,p=r4-4;ST(u32,4,p,4765437u,4765432u);r4=p;pc=t;goto out;}
L48b6fd:steps+=5;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4765437u);r4=p;}
r1=r7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4765444u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4765445u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4765451u,4765446u);r4=p;pc=t;goto out;}
L48b70b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8260u+r4),4765454u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b728;
L48b718:steps+=3;
r2=LD(u32,4,(8240u+r4),4765464u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4765471u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4765477u,4765472u);r4=p;pc=t;goto out;}
L48b725:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b728:steps+=8;
r0=r6;
r1=LD(u32,4,(8216u+r4),4765482u);
ST(u32,4,(0u+X->fs),r1,4765489u);
{u32 x=LD(u32,4,r4,4765496u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4765497u);r4+=4;r7=x;}
r1=LD(u32,4,(8204u+r4),4765498u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4765512u,4765507u);r4=p;pc=t;goto out;}
L48b748:steps+=2;
{u32 x=r4,y=(8220u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4765518u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48b760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4765536u:goto L48b760;
case 4765560u:goto L48b778;
case 4765642u:goto L48b7ca;
case 4765649u:goto L48b7d1;
case 4765653u:goto L48b7d5;
case 4765663u:goto L48b7df;
case 4765676u:goto L48b7ec;
case 4765679u:goto L48b7ef;
case 4765686u:goto L48b7f6;
case 4765722u:goto L48b81a;
case 4765732u:goto L48b824;
case 4765744u:goto L48b830;
case 4765757u:goto L48b83d;
case 4765760u:goto L48b840;
case 4765762u:goto L48b842;
default:goto out_flags;}
L48b760:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4765536u);r4=p;}
{u32 x=7900520u,p=r4-4;ST(u32,4,p,x,4765538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4765543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765549u);r4=p;}
r0=8200u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4765560u,4765555u);r4=p;pc=t;goto out;}
L48b778:steps+=25;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4765560u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4765561u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4765562u);r4=p;}
r0=LD(u32,4,(8474856u),4765563u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765570u);r4=p;}
r0=(8216u+r4);
ST(u32,4,(0u+X->fs),r0,4765578u);
r6=r1;
r0=LD(u32,4,(8260u+r4),4765586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765593u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4765599u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4765605u);r4=p;}
ST(u32,4,(8260u+r4),r3,4765607u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4765614u);r4=p;}
r2=(8272u+r4);
r7=15u;
ST(u32,4,(24u+r1),r7,4765627u);
ST(u32,4,(20u+r1),r3,4765630u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4765633u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4765634u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4765642u,4765637u);r4=p;pc=t;goto out;}
L48b7ca:steps+=2;
r1=r6;
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4765649u,4765644u);r4=p;pc=t;goto out;}
L48b7d1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b7f6;
L48b7d5:steps+=2;
{u32 x=LD(u32,4,(8256u+r4),4765653u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b7ef;
L48b7df:steps+=3;
r0=LD(u32,4,(8236u+r4),4765663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765670u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4765676u,4765671u);r4=p;pc=t;goto out;}
L48b7ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b7ef:steps+=2;
r0=5u;
goto L48b842;
L48b7f6:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4765686u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4765693u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4765697u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4765699u);r4=p;}
r2=(8272u+r4);
ST(u32,4,(24u+r1),r7,4765707u);
ST(u32,4,(20u+r1),r3,4765710u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4765713u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4765714u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4765722u,4765717u);r4=p;pc=t;goto out;}
L48b81a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4765722u);r4=p;}
r7=(56u+r4);
{u32 t=4757808u,p=r4-4;ST(u32,4,p,4765732u,4765727u);r4=p;pc=t;goto out;}
L48b824:steps+=3;
{u32 x=LD(u32,4,(8256u+r4),4765732u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r0),4765740u);
if(cf)goto L48b840;
L48b830:steps+=3;
r0=LD(u32,4,(8236u+r4),4765744u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765751u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4765757u,4765752u);r4=p;pc=t;goto out;}
L48b83d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b840:steps+=1;
r0=r6;
L48b842:steps+=8;
r1=LD(u32,4,(8216u+r4),4765762u);
ST(u32,4,(0u+X->fs),r1,4765769u);
{u32 x=LD(u32,4,r4,4765776u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4765777u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4765778u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4765779u);r4+=4;r3=x;}
{u32 x=r4,y=(8212u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4765786u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48b860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4765792u:goto L48b860;
case 4765861u:goto L48b8a5;
case 4765871u:goto L48b8af;
case 4765886u:goto L48b8be;
case 4765900u:goto L48b8cc;
case 4765907u:goto L48b8d3;
case 4765922u:goto L48b8e2;
case 4765926u:goto L48b8e6;
case 4765935u:goto L48b8ef;
case 4765944u:goto L48b8f8;
case 4765951u:goto L48b8ff;
case 4765988u:goto L48b924;
case 4766003u:goto L48b933;
case 4766018u:goto L48b942;
case 4766022u:goto L48b946;
case 4766031u:goto L48b94f;
case 4766040u:goto L48b958;
case 4766045u:goto L48b95d;
case 4766050u:goto L48b962;
case 4766053u:goto L48b965;
case 4766083u:goto L48b983;
default:goto out_flags;}
L48b860:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4765792u);r4=p;}
{u32 x=7882352u,p=r4-4;ST(u32,4,p,x,4765794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4765799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765805u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4765809u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4765816u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4765820u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4765821u);r4=p;}
r0=LD(u32,4,(8474856u),4765822u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765829u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4765834u);
r0=LD(u32,4,(8546708u),4765840u);
r0=LD(u32,4,(2384u+r0),4765845u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8546584u),4765853u);
if(zf)goto L48b8ff;
L48b8a5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765861u);r4=p;}
r6=(44u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4765871u,4765866u);r4=p;pc=t;goto out;}
L48b8af:steps+=3;
ST(u32,4,(80u+r4),0u,4765871u);
{u32 x=LD(u32,4,(60u+r4),4765879u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b8cc;
L48b8be:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4765886u);r4=p;}
{u32 x=8050156u,p=r4-4;ST(u32,4,p,x,4765888u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4765900u,4765895u);r4=p;pc=t;goto out;}
L48b8cc:steps+=2;
r1=r7;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4765907u,4765902u);r4=p;pc=t;goto out;}
L48b8d3:steps+=4;
r0=LD(u32,4,(44u+r4),4765907u);
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4765916u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b8e6;
L48b8e2:steps+=1;
r0=(44u+r4);
L48b8e6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765926u);r4=p;}
r0=LD(u32,4,(120u+r7),4765927u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4765935u,4765930u);r4=p;pc=t;goto out;}
L48b8ef:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),4765938u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b965;
L48b8f8:steps+=3;
r0=LD(u32,4,(44u+r4),4765944u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4765948u);r4=p;}
goto L48b95d;
L48b8ff:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4765951u);r4=p;}
{u32 x=8050156u,p=r4-4;ST(u32,4,p,x,4765953u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4765962u);
ST(u32,4,(40u+r4),0u,4765970u);
ST(u8,1,(24u+r4),0u,4765978u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4765988u,4765983u);r4=p;pc=t;goto out;}
L48b924:steps+=3;
r1=r7;
ST(u32,4,(80u+r4),1u,4765990u);
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4766003u,4765998u);r4=p;pc=t;goto out;}
L48b933:steps+=4;
r0=LD(u32,4,(16u+r4),4766003u);
r6=16u;
{u32 x=LD(u32,4,(36u+r4),4766012u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48b946;
L48b942:steps+=1;
r0=(16u+r4);
L48b946:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766022u);r4=p;}
r0=LD(u32,4,(120u+r7),4766023u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4766031u,4766026u);r4=p;pc=t;goto out;}
L48b94f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(36u+r4),4766034u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48b965;
L48b958:steps+=2;
r1=LD(u32,4,(16u+r4),4766040u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4766044u);r4=p;}
L48b95d:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4766050u,4766045u);r4=p;pc=t;goto out;}
L48b962:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48b965:steps+=9;
r0=1u;
r1=LD(u32,4,(72u+r4),4766058u);
ST(u32,4,(0u+X->fs),r1,4766062u);
{u32 x=LD(u32,4,r4,4766069u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4766070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4766071u);r4+=4;r6=x;}
r1=LD(u32,4,(56u+r4),4766072u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4766083u,4766078u);r4=p;pc=t;goto out;}
L48b983:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4766086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48b990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4766096u:goto L48b990;
case 4766186u:goto L48b9ea;
case 4766190u:goto L48b9ee;
case 4766194u:goto L48b9f2;
case 4766199u:goto L48b9f7;
case 4766207u:goto L48b9ff;
case 4766212u:goto L48ba04;
case 4766216u:goto L48ba08;
case 4766224u:goto L48ba10;
case 4766226u:goto L48ba12;
case 4766237u:goto L48ba1d;
case 4766244u:goto L48ba24;
case 4766246u:goto L48ba26;
case 4766248u:goto L48ba28;
case 4766278u:goto L48ba46;
case 4766287u:goto L48ba4f;
case 4766303u:goto L48ba5f;
case 4766332u:goto L48ba7c;
case 4766343u:goto L48ba87;
case 4766347u:goto L48ba8b;
case 4766353u:goto L48ba91;
case 4766358u:goto L48ba96;
case 4766363u:goto L48ba9b;
case 4766370u:goto L48baa2;
case 4766372u:goto L48baa4;
case 4766385u:goto L48bab1;
case 4766397u:goto L48babd;
case 4766419u:goto L48bad3;
case 4766423u:goto L48bad7;
case 4766440u:goto L48bae8;
case 4766447u:goto L48baef;
case 4766460u:goto L48bafc;
case 4766472u:goto L48bb08;
case 4766480u:goto L48bb10;
case 4766512u:goto L48bb30;
case 4766521u:goto L48bb39;
case 4766534u:goto L48bb46;
case 4766555u:goto L48bb5b;
case 4766581u:goto L48bb75;
case 4766602u:goto L48bb8a;
case 4766607u:goto L48bb8f;
case 4766610u:goto L48bb92;
case 4766626u:goto L48bba2;
case 4766639u:goto L48bbaf;
case 4766649u:goto L48bbb9;
case 4766652u:goto L48bbbc;
case 4766678u:goto L48bbd6;
case 4766688u:goto L48bbe0;
case 4766691u:goto L48bbe3;
case 4766722u:goto L48bc02;
case 4766732u:goto L48bc0c;
case 4766735u:goto L48bc0f;
case 4766741u:goto L48bc15;
case 4766765u:goto L48bc2d;
case 4766769u:goto L48bc31;
case 4766786u:goto L48bc42;
case 4766794u:goto L48bc4a;
case 4766803u:goto L48bc53;
case 4766807u:goto L48bc57;
case 4766811u:goto L48bc5b;
case 4766816u:goto L48bc60;
case 4766825u:goto L48bc69;
case 4766829u:goto L48bc6d;
case 4766834u:goto L48bc72;
case 4766850u:goto L48bc82;
case 4766857u:goto L48bc89;
case 4766872u:goto L48bc98;
case 4766874u:goto L48bc9a;
case 4766913u:goto L48bcc1;
case 4766928u:goto L48bcd0;
case 4766933u:goto L48bcd5;
case 4766941u:goto L48bcdd;
case 4766945u:goto L48bce1;
case 4766950u:goto L48bce6;
case 4766954u:goto L48bcea;
case 4766958u:goto L48bcee;
case 4766963u:goto L48bcf3;
case 4766972u:goto L48bcfc;
case 4766976u:goto L48bd00;
case 4766981u:goto L48bd05;
case 4766983u:goto L48bd07;
case 4767033u:goto L48bd39;
case 4767048u:goto L48bd48;
case 4767053u:goto L48bd4d;
case 4767061u:goto L48bd55;
case 4767065u:goto L48bd59;
case 4767070u:goto L48bd5e;
case 4767082u:goto L48bd6a;
case 4767097u:goto L48bd79;
case 4767143u:goto L48bda7;
case 4767165u:goto L48bdbd;
case 4767170u:goto L48bdc2;
case 4767178u:goto L48bdca;
case 4767182u:goto L48bdce;
case 4767187u:goto L48bdd3;
case 4767191u:goto L48bdd7;
case 4767195u:goto L48bddb;
case 4767201u:goto L48bde1;
case 4767206u:goto L48bde6;
case 4767211u:goto L48bdeb;
case 4767218u:goto L48bdf2;
case 4767220u:goto L48bdf4;
case 4767249u:goto L48be11;
case 4767264u:goto L48be20;
case 4767269u:goto L48be25;
case 4767277u:goto L48be2d;
case 4767281u:goto L48be31;
case 4767286u:goto L48be36;
case 4767311u:goto L48be4f;
case 4767326u:goto L48be5e;
case 4767331u:goto L48be63;
case 4767339u:goto L48be6b;
case 4767347u:goto L48be73;
case 4767355u:goto L48be7b;
case 4767385u:goto L48be99;
case 4767422u:goto L48bebe;
case 4767426u:goto L48bec2;
case 4767433u:goto L48bec9;
case 4767439u:goto L48becf;
case 4767444u:goto L48bed4;
case 4767459u:goto L48bee3;
case 4767489u:goto L48bf01;
case 4767499u:goto L48bf0b;
case 4767512u:goto L48bf18;
case 4767515u:goto L48bf1b;
case 4767549u:goto L48bf3d;
default:goto out_flags;}
L48b990:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4766096u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4766102u);r4=p;}
{u32 x=7932030u,p=r4-4;ST(u32,4,p,x,4766104u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4766109u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766115u);r4=p;}
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4766122u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r4),r0,4766129u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4766136u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4766137u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4766138u);r4=p;}
r0=LD(u32,4,(8474856u),4766139u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766146u);r4=p;}
r0=(176u+r4);
ST(u32,4,(0u+X->fs),r0,4766154u);
r7=LD(u32,4,(8u+r5),4766160u);
r6=LD(u32,4,(12u+r7),4766163u);
r0=LD(u32,4,(8546708u),4766166u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4766173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,4766176u);
ST(u32,4,(20u+r4),r0,4766180u);
if(!cf)goto L48b9ee;
L48b9ea:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b9f2;
L48b9ee:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48ba28;
L48b9f2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4766194u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48b9ff;
L48b9f7:steps+=3;
r1=LD(u32,4,(8u+r6),4766199u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48ba28;
L48b9ff:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4766212u,4766207u);r4=p;pc=t;goto out;}
L48ba04:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ba10;
L48ba08:steps+=3;
r6=LD(u32,4,(8u+r6),4766216u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48ba12;
L48ba10:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48ba12:steps+=4;
r0=LD(u32,4,(16u+r7),4766226u);
r1=LD(u32,4,(60u+r0),4766229u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4766232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48ba26;
L48ba1d:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4766244u,4766239u);r4=p;pc=t;goto out;}
L48ba24:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L48ba26:steps+=1;
r1=r6;
L48ba28:steps+=5;
r0=r1;
ST(u32,4,(164u+r4),15u,4766250u);
ST(u32,4,(160u+r4),r3,4766261u);
ST(u8,1,(144u+r4),((r3>>0)&255u),4766268u);
r6=(1u+r0);
L48ba46:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4766278u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4766278u;goto out_flags;}goto L48ba46;}
L48ba4f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766289u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4766290u);r4=p;}
r1=(148u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4766303u,4766298u);r4=p;pc=t;goto out;}
L48ba5f:steps+=8;
ST(u32,4,(184u+r4),r3,4766303u);
r0=LD(u32,4,(8546584u),4766310u);
r0=LD(u32,4,(120u+r0),4766315u);
r2=LD(u32,4,(8u+r0),4766318u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4766321u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48bab1;
L48ba7c:steps+=4;
r1=LD(u32,4,(12u+r0),4766332u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4766338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48baa2;
L48ba87:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48baa2;
L48ba8b:steps+=3;
r0=LD(u32,4,(0u+r1),4766347u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48baa2;
L48ba91:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ba9b;
L48ba96:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4766358u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48baa2;
L48ba9b:steps+=2;
r0=1u;
goto L48baa4;
L48baa2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48baa4:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bc31;
L48bab1:steps+=3;
r6=LD(u32,4,(20u+r4),4766385u);
{u32 x=LD(u8,1,(2414u+r6),4766389u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48bb08;
L48babd:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4766397u);r4=p;}
{u32 x=8066228u,p=r4-4;ST(u32,4,p,x,4766399u);r4=p;}
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766411u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4766419u,4766414u);r4=p;pc=t;goto out;}
L48bad3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48bafc;
L48bad7:steps+=3;
{u32 x=LD(u32,4,(164u+r4),4766423u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(144u+r4),4766431u);
if(!cf)goto L48baef;
L48bae8:steps+=1;
r0=(144u+r4);
L48baef:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766447u);r4=p;}
{u32 x=8066232u,p=r4-4;ST(u32,4,p,x,4766448u);r4=p;}
r0=r7;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4766460u,4766455u);r4=p;pc=t;goto out;}
L48bafc:steps+=2;
{u32 x=LD(u8,1,(2414u+r6),4766460u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bc31;
L48bb08:steps+=1;
ST(u32,4,(48u+r4),8492408u,4766472u);
L48bb10:steps+=8;
r1=LD(u32,4,(48u+r4),4766480u);
r1=LD(u32,4,(0u+r1),4766484u);
r0=r1;
ST(u32,4,(80u+r4),15u,4766488u);
ST(u32,4,(76u+r4),r3,4766496u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4766500u);
r6=(1u+r0);
goto L48bb30;
L48bb30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4766512u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4766512u;goto out_flags;}goto L48bb30;}
L48bb39:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766523u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4766524u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4766534u,4766529u);r4=p;pc=t;goto out;}
L48bb46:steps+=4;
r3=(56u+r4);
r7=(112u+r4);
ST(u8,1,(184u+r4),1u,4766542u);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,4766555u,4766550u);r4=p;pc=t;goto out;}
L48bb5b:steps+=5;
r6=r0;
r3=(140u+r4);
r7=(84u+r4);
ST(u8,1,(184u+r4),2u,4766568u);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,4766581u,4766576u);r4=p;pc=t;goto out;}
L48bb75:steps+=5;
ST(u8,1,(184u+r4),3u,4766581u);
r1=LD(u32,4,(20u+r6),4766589u);
r7=16u;
{u32 x=LD(u32,4,(24u+r6),4766597u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48bb8f;
L48bb8a:steps+=2;
r6=LD(u32,4,(4u+r6),4766602u);
goto L48bb92;
L48bb8f:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48bb92:steps+=8;
r2=LD(u32,4,(20u+r0),4766610u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4766613u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4766614u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4766615u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4766618u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4766626u,4766621u);r4=p;pc=t;goto out;}
L48bba2:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),zf,4766628u);
{u32 x=LD(u32,4,(108u+r4),4766633u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48bbbc;
L48bbaf:steps+=3;
r0=LD(u32,4,(88u+r4),4766639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766643u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4766649u,4766644u);r4=p;pc=t;goto out;}
L48bbb9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48bbbc:steps+=6;
{u32 x=LD(u32,4,(136u+r4),4766652u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(108u+r4),r6,4766664u);
ST(u32,4,(104u+r4),r3,4766668u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4766672u);
if(cf)goto L48bbe3;
L48bbd6:steps+=3;
r1=LD(u32,4,(116u+r4),4766678u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4766682u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4766688u,4766683u);r4=p;pc=t;goto out;}
L48bbe0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48bbe3:steps+=6;
ST(u8,1,(184u+r4),((r3>>0)&255u),4766691u);
{u32 x=LD(u32,4,(80u+r4),4766698u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r6,4766702u);
ST(u32,4,(132u+r4),r3,4766709u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4766716u);
if(cf)goto L48bc0f;
L48bc02:steps+=3;
r2=LD(u32,4,(60u+r4),4766722u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4766726u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4766732u,4766727u);r4=p;pc=t;goto out;}
L48bc0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48bc0f:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4766735u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48bc72;
L48bc15:steps+=6;
r0=LD(u32,4,(48u+r4),4766741u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(8492536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,4766755u);
if((sf^of)){if(steps>=X->end){pc=4766480u;goto out_flags;}goto L48bb10;}
L48bc2d:steps+=1;
r7=LD(u32,4,(28u+r4),4766765u);
L48bc31:steps+=5;
r0=LD(u32,4,(12u+r7),4766769u);
r1=LD(u32,4,(8u+r7),4766772u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48bf01;
L48bc42:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bcd5;
L48bc4a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4766794u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48bcd5;
L48bc53:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48bc98;
L48bc57:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bc98;
L48bc5b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4766811u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bc6d;
L48bc60:steps+=2;
r7=(28u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4766825u,4766820u);r4=p;pc=t;goto out;}
L48bc69:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bc98;
L48bc6d:steps+=2;
r0=LD(u32,4,(8u+r0),4766829u);
goto L48bc9a;
L48bc72:steps+=3;
{u32 x=LD(u32,4,(164u+r4),4766834u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(144u+r4),4766841u);
if(!cf)goto L48bc89;
L48bc82:steps+=1;
r0=(144u+r4);
L48bc89:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766857u);r4=p;}
r0=LD(u32,4,(32u+r4),4766858u);
{u32 x=8066300u,p=r4-4;ST(u32,4,p,x,4766862u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4766872u,4766867u);r4=p;pc=t;goto out;}
L48bc98:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48bc9a:steps+=12;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766874u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4766880u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4766884u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4766886u);r4=p;}
r0=(180u+r4);
ST(u32,4,(24u+r1),15u,4766894u);
ST(u32,4,(20u+r1),r3,4766901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4766904u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4766905u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4766913u,4766908u);r4=p;pc=t;goto out;}
L48bcc1:steps+=3;
r1=LD(u32,4,(52u+r4),4766913u);
r7=LD(u32,4,(2384u+r1),4766917u);
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4766928u,4766923u);r4=p;pc=t;goto out;}
L48bcd0:steps+=1;
goto L48bf01;
L48bcd5:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48bf01;
L48bcdd:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bd4d;
L48bce1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4766945u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48bd4d;
L48bce6:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48bd05;
L48bcea:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bd05;
L48bcee:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4766958u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bd00;
L48bcf3:steps+=2;
r7=(28u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,4766972u,4766967u);r4=p;pc=t;goto out;}
L48bcfc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bd05;
L48bd00:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4766976u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4766976u;}LOAD_REGS;LOAD_FLAGS;
goto L48bd07;
L48bd05:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4766981u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4766981u;}LOAD_REGS;LOAD_FLAGS;
L48bd07:steps+=14;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4766986u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4766986u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4766990u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4766990u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4766996u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4766996u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),r4,4767000u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4767004u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4767006u);r4=p;}
r2=(180u+r4);
ST(u32,4,(24u+r1),15u,4767014u);
ST(u32,4,(20u+r1),r3,4767021u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4767024u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4767025u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4767033u,4767028u);r4=p;pc=t;goto out;}
L48bd39:steps+=3;
r0=LD(u32,4,(52u+r4),4767033u);
r7=LD(u32,4,(2384u+r0),4767037u);
{u32 t=4754320u,p=r4-4;ST(u32,4,p,4767048u,4767043u);r4=p;pc=t;goto out;}
L48bd48:steps+=1;
goto L48bf01;
L48bd4d:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48bf01;
L48bd55:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bdc2;
L48bd59:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4767065u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48bdc2;
L48bd5e:steps+=3;
r0=2u;
r1=r7;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,4767082u,4767077u);r4=p;pc=t;goto out;}
L48bd6a:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4767087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767091u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4767097u,4767092u);r4=p;pc=t;goto out;}
L48bd79:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u8,1,(240u+r4),4u,4767102u);
ST(u32,4,(104u+r4),r4,4767110u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4767114u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4767116u);r4=p;}
r2=(204u+r4);
ST(u32,4,(24u+r1),15u,4767124u);
ST(u32,4,(20u+r1),r3,4767131u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4767134u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4767135u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4767143u,4767138u);r4=p;pc=t;goto out;}
L48bda7:steps+=4;
r0=LD(u32,4,(76u+r4),4767143u);
ST(u8,1,(240u+r4),((r3>>0)&255u),4767147u);
r1=LD(u32,4,(2384u+r0),4767154u);
{u32 t=4754928u,p=r4-4;ST(u32,4,p,4767165u,4767160u);r4=p;pc=t;goto out;}
L48bdbd:steps+=1;
goto L48bf01;
L48bdc2:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48bf01;
L48bdca:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48be25;
L48bdce:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4767182u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48be25;
L48bdd3:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48bdf2;
L48bdd7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bdf2;
L48bddb:steps+=3;
r1=LD(u32,4,(0u+r0),4767195u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bdf2;
L48bde1:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48bdeb;
L48bde6:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4767206u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bdf2;
L48bdeb:steps+=2;
r0=1u;
goto L48bdf4;
L48bdf2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48bdf4:steps+=9;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r2=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4767233u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4767239u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4767243u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,4767249u,4767244u);r4=p;pc=t;goto out;}
L48be11:steps+=3;
r0=LD(u32,4,(52u+r4),4767249u);
r7=LD(u32,4,(2384u+r0),4767253u);
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4767264u,4767259u);r4=p;pc=t;goto out;}
L48be20:steps+=1;
goto L48bf01;
L48be25:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48bf01;
L48be2d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48be63;
L48be31:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4767281u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48be63;
L48be36:steps+=8;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4767286u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4767288u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(176u+r4);
r1=r4;
ST(u32,4,(64u+r4),r4,4767301u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4767305u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,4767311u,4767306u);r4=p;pc=t;goto out;}
L48be4f:steps+=3;
r0=LD(u32,4,(56u+r4),4767311u);
r6=LD(u32,4,(2384u+r0),4767315u);
{u32 t=4756240u,p=r4-4;ST(u32,4,p,4767326u,4767321u);r4=p;pc=t;goto out;}
L48be5e:steps+=1;
goto L48bf01;
L48be63:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48bf01;
L48be6b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bf01;
L48be73:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4767347u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48bf01;
L48be7b:steps+=7;
r2=LD(u32,4,(20u+r4),4767355u);
r3=LD(u32,4,(2384u+r2),4767359u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4767369u);r4=p;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(144u+r4);
{u32 t=4775888u,p=r4-4;ST(u32,4,p,4767385u,4767380u);r4=p;pc=t;goto out;}
L48be99:steps+=9;
r3=LD(u32,4,(20u+r4),4767385u);
r0=LD(u32,4,(2384u+r3),4767389u);
r1=LD(u32,4,(8u+r0),4767395u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(48u+r4);
r7=(28u+r4);
ST(u32,4,(52u+r4),r1,4767409u);
ST(u32,4,(48u+r4),r0,4767413u);
{u32 t=4777536u,p=r4-4;ST(u32,4,p,4767422u,4767417u);r4=p;pc=t;goto out;}
L48bebe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bf01;
L48bec2:steps+=2;
r6=r7;
{u32 t=4777440u,p=r4-4;ST(u32,4,p,4767433u,4767428u);r4=p;pc=t;goto out;}
L48bec9:steps+=2;
{u32 x=LD(u32,4,(28u+r0),4767433u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48bee3;
L48becf:steps+=1;
{u32 t=4777440u,p=r4-4;ST(u32,4,p,4767444u,4767439u);r4=p;pc=t;goto out;}
L48bed4:steps+=4;
r2=LD(u32,4,(32u+r0),4767444u);
r1=LD(u32,4,(2384u+r3),4767447u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4767453u);r4=p;}
{u32 t=4753888u,p=r4-4;ST(u32,4,p,4767459u,4767454u);r4=p;pc=t;goto out;}
L48bee3:steps+=10;
r0=LD(u32,4,(32u+r4),4767459u);
r1=LD(u32,4,(28u+r4),4767463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767467u);r4=p;}
r0=LD(u32,4,(2384u+r3),4767468u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4767474u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4767479u);r4=p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767483u);r4=p;}
{u32 t=4774912u,p=r4-4;ST(u32,4,p,4767489u,4767484u);r4=p;pc=t;goto out;}
L48bf01:steps+=2;
{u32 x=LD(u32,4,(164u+r4),4767489u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48bf1b;
L48bf0b:steps+=3;
r1=LD(u32,4,(144u+r4),4767499u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4767506u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4767512u,4767507u);r4=p;pc=t;goto out;}
L48bf18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48bf1b:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),4767517u);
ST(u32,4,(0u+X->fs),r1,4767524u);
{u32 x=LD(u32,4,r4,4767531u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4767532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4767533u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4767534u);r4+=4;r3=x;}
r1=LD(u32,4,(152u+r4),4767535u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4767549u,4767544u);r4=p;pc=t;goto out;}
L48bf3d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4767551u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4767552u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48bf50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4767568u:goto L48bf50;
case 4767638u:goto L48bf96;
case 4767642u:goto L48bf9a;
case 4767646u:goto L48bf9e;
case 4767651u:goto L48bfa3;
case 4767659u:goto L48bfab;
case 4767664u:goto L48bfb0;
case 4767668u:goto L48bfb4;
case 4767676u:goto L48bfbc;
case 4767678u:goto L48bfbe;
case 4767689u:goto L48bfc9;
case 4767696u:goto L48bfd0;
case 4767698u:goto L48bfd2;
case 4767700u:goto L48bfd4;
case 4767728u:goto L48bff0;
case 4767737u:goto L48bff9;
case 4767750u:goto L48c006;
case 4767785u:goto L48c029;
case 4767796u:goto L48c034;
case 4767803u:goto L48c03b;
case 4767813u:goto L48c045;
case 4767816u:goto L48c048;
case 4767845u:goto L48c065;
default:goto out_flags;}
L48bf50:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4767568u);r4=p;}
{u32 x=7871816u,p=r4-4;ST(u32,4,p,x,4767570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4767575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767581u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4767585u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4767592u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4767596u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4767597u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4767598u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4767599u);r4=p;}
r0=LD(u32,4,(8474856u),4767600u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767607u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4767612u);
r7=LD(u32,4,(76u+r4),4767618u);
r6=LD(u32,4,(12u+r7),4767622u);
r5=LD(u32,4,(8546708u),4767625u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4767633u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48bf9a;
L48bf96:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48bf9e;
L48bf9a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48bfd4;
L48bf9e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4767646u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48bfab;
L48bfa3:steps+=3;
r1=LD(u32,4,(8u+r6),4767651u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48bfd4;
L48bfab:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4767664u,4767659u);r4=p;pc=t;goto out;}
L48bfb0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48bfbc;
L48bfb4:steps+=3;
r6=LD(u32,4,(8u+r6),4767668u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48bfbe;
L48bfbc:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48bfbe:steps+=4;
r0=LD(u32,4,(16u+r7),4767678u);
r1=LD(u32,4,(60u+r0),4767681u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4767684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48bfd2;
L48bfc9:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4767696u,4767691u);r4=p;pc=t;goto out;}
L48bfd0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L48bfd2:steps+=1;
r1=r6;
L48bfd4:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(52u+r4),r7,4767707u);
ST(u32,4,(48u+r4),r3,4767711u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4767715u);
r6=(1u+r0);
r3=(0u+r3);
L48bff0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4767728u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4767728u;goto out_flags;}goto L48bff0;}
L48bff9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767739u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4767740u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4767750u,4767745u);r4=p;pc=t;goto out;}
L48c006:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4767755u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4767759u);r4=p;}
ST(u32,4,(100u+r4),r3,4767761u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4767765u);r4=p;}
r2=(64u+r4);
ST(u32,4,(24u+r1),r7,4767770u);
ST(u32,4,(20u+r1),r3,4767773u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4767776u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4767777u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4767785u,4767780u);r4=p;pc=t;goto out;}
L48c029:steps+=2;
r7=LD(u32,4,(2384u+r5),4767785u);
{u32 t=4767856u,p=r4-4;ST(u32,4,p,4767796u,4767791u);r4=p;pc=t;goto out;}
L48c034:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4767796u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48c048;
L48c03b:steps+=3;
r0=LD(u32,4,(32u+r4),4767803u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767807u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4767813u,4767808u);r4=p;pc=t;goto out;}
L48c045:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48c048:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4767818u);
ST(u32,4,(0u+X->fs),r1,4767822u);
{u32 x=LD(u32,4,r4,4767829u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4767830u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4767831u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4767832u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4767833u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4767834u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4767845u,4767840u);r4=p;pc=t;goto out;}
L48c065:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4767848u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48c070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4767856u:goto L48c070;
case 4767919u:goto L48c0af;
case 4767934u:goto L48c0be;
case 4767938u:goto L48c0c2;
case 4767943u:goto L48c0c7;
case 4767953u:goto L48c0d1;
case 4767957u:goto L48c0d5;
case 4767962u:goto L48c0da;
case 4767967u:goto L48c0df;
case 4767972u:goto L48c0e4;
case 4767978u:goto L48c0ea;
case 4767989u:goto L48c0f5;
case 4768002u:goto L48c102;
case 4768009u:goto L48c109;
case 4768019u:goto L48c113;
case 4768022u:goto L48c116;
default:goto out_flags;}
L48c070:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4767856u);r4=p;}
{u32 x=7833000u,p=r4-4;ST(u32,4,p,x,4767858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4767863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767869u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4767873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4767874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4767875u);r4=p;}
r0=LD(u32,4,(8474856u),4767876u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767883u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4767888u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767898u);r4=p;}
r3=(4u+r7);
r0=(56u+r4);
ST(u32,4,(48u+r4),0u,4767906u);
{u32 t=4775888u,p=r4-4;ST(u32,4,p,4767919u,4767914u);r4=p;pc=t;goto out;}
L48c0af:steps+=5;
r6=LD(u32,4,(16u+r4),4767919u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),4767925u);
ST(u32,4,(28u+r4),r1,4767928u);
if(zf)goto L48c0c2;
L48c0be:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c0c7;
L48c0c2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4767943u,4767938u);r4=p;pc=t;goto out;}
L48c0c7:steps+=3;
r5=LD(u32,4,(20u+r4),4767943u);
{u32 x=r5,y=(LD(u32,4,(28u+r4),4767947u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c102;
L48c0d1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c0da;
L48c0d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4767962u,4767957u);r4=p;pc=t;goto out;}
L48c0da:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),4767962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c0e4;
L48c0df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4767972u,4767967u);r4=p;pc=t;goto out;}
L48c0e4:steps+=2;
{u32 x=LD(u32,4,(40u+r5),4767972u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c0f5;
L48c0ea:steps+=4;
r0=LD(u32,4,(44u+r5),4767978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4767981u);r4=p;}
r1=r7;
{u32 t=4753888u,p=r4-4;ST(u32,4,p,4767989u,4767984u);r4=p;pc=t;goto out;}
L48c0f5:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4767989u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4767990u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4767995u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4767996u);r4=p;}
{u32 t=4774912u,p=r4-4;ST(u32,4,p,4768002u,4767997u);r4=p;pc=t;goto out;}
L48c102:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4768002u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48c116;
L48c109:steps+=3;
r2=LD(u32,4,(56u+r4),4768009u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4768013u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4768019u,4768014u);r4=p;pc=t;goto out;}
L48c113:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48c116:steps+=8;
r1=LD(u32,4,(36u+r4),4768022u);
ST(u32,4,(0u+X->fs),r1,4768026u);
{u32 x=LD(u32,4,r4,4768033u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4768034u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4768035u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4768036u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4768040u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48c130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4768048u:goto L48c130;
case 4768081u:goto L48c151;
case 4768155u:goto L48c19b;
case 4768159u:goto L48c19f;
case 4768163u:goto L48c1a3;
case 4768168u:goto L48c1a8;
case 4768176u:goto L48c1b0;
case 4768181u:goto L48c1b5;
case 4768185u:goto L48c1b9;
case 4768193u:goto L48c1c1;
case 4768195u:goto L48c1c3;
case 4768208u:goto L48c1d0;
case 4768215u:goto L48c1d7;
case 4768217u:goto L48c1d9;
case 4768247u:goto L48c1f7;
case 4768256u:goto L48c200;
case 4768272u:goto L48c210;
case 4768297u:goto L48c229;
case 4768315u:goto L48c23b;
case 4768319u:goto L48c23f;
case 4768325u:goto L48c245;
case 4768330u:goto L48c24a;
case 4768335u:goto L48c24f;
case 4768342u:goto L48c256;
case 4768344u:goto L48c258;
case 4768351u:goto L48c25f;
case 4768363u:goto L48c26b;
case 4768385u:goto L48c281;
case 4768389u:goto L48c285;
case 4768395u:goto L48c28b;
case 4768412u:goto L48c29c;
case 4768419u:goto L48c2a3;
case 4768432u:goto L48c2b0;
case 4768444u:goto L48c2bc;
case 4768454u:goto L48c2c6;
case 4768464u:goto L48c2d0;
case 4768496u:goto L48c2f0;
case 4768505u:goto L48c2f9;
case 4768518u:goto L48c306;
case 4768539u:goto L48c31b;
case 4768565u:goto L48c335;
case 4768586u:goto L48c34a;
case 4768591u:goto L48c34f;
case 4768594u:goto L48c352;
case 4768610u:goto L48c362;
case 4768626u:goto L48c372;
case 4768639u:goto L48c37f;
case 4768642u:goto L48c382;
case 4768674u:goto L48c3a2;
case 4768684u:goto L48c3ac;
case 4768687u:goto L48c3af;
case 4768712u:goto L48c3c8;
case 4768722u:goto L48c3d2;
case 4768725u:goto L48c3d5;
case 4768735u:goto L48c3df;
case 4768759u:goto L48c3f7;
case 4768763u:goto L48c3fb;
case 4768767u:goto L48c3ff;
case 4768810u:goto L48c42a;
case 4768821u:goto L48c435;
case 4768825u:goto L48c439;
case 4768858u:goto L48c45a;
case 4768871u:goto L48c467;
case 4768887u:goto L48c477;
case 4768894u:goto L48c47e;
case 4768909u:goto L48c48d;
case 4768945u:goto L48c4b1;
case 4768964u:goto L48c4c4;
case 4768980u:goto L48c4d4;
case 4768987u:goto L48c4db;
case 4769022u:goto L48c4fe;
case 4769044u:goto L48c514;
case 4769046u:goto L48c516;
case 4769063u:goto L48c527;
case 4769065u:goto L48c529;
case 4769082u:goto L48c53a;
case 4769101u:goto L48c54d;
case 4769110u:goto L48c556;
case 4769112u:goto L48c558;
case 4769130u:goto L48c56a;
case 4769149u:goto L48c57d;
case 4769152u:goto L48c580;
case 4769162u:goto L48c58a;
case 4769170u:goto L48c592;
case 4769175u:goto L48c597;
case 4769178u:goto L48c59a;
case 4769215u:goto L48c5bf;
default:goto out_flags;}
L48c130:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4768048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4768054u);r4=p;}
{u32 x=7908679u,p=r4-4;ST(u32,4,p,x,4768056u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4768061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768067u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=8372u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4768081u,4768076u);r4=p;pc=t;goto out;}
L48c151:steps+=21;
r0=LD(u32,4,(8474856u),4768081u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8368u+r4),r0,4768088u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4768095u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4768096u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4768097u);r4=p;}
r0=LD(u32,4,(8474856u),4768098u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768105u);r4=p;}
r0=(8440u+r4);
ST(u32,4,(0u+X->fs),r0,4768113u);
r7=LD(u32,4,(8u+r5),4768119u);
r6=LD(u32,4,(12u+r7),4768122u);
r0=LD(u32,4,(8546584u),4768125u);
r1=LD(u32,4,(8546708u),4768130u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4768138u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r7,4768141u);
ST(u32,4,(52u+r4),r0,4768145u);
ST(u32,4,(56u+r4),r1,4768149u);
if(!cf)goto L48c19f;
L48c19b:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c1a3;
L48c19f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48c1d9;
L48c1a3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4768163u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c1b0;
L48c1a8:steps+=3;
r6=LD(u32,4,(8u+r6),4768168u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48c1d9;
L48c1b0:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4768181u,4768176u);r4=p;pc=t;goto out;}
L48c1b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c1c1;
L48c1b9:steps+=3;
r6=LD(u32,4,(8u+r6),4768185u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48c1c3;
L48c1c1:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48c1c3:steps+=5;
r1=r7;
r0=LD(u32,4,(16u+r1),4768197u);
r2=LD(u32,4,(60u+r0),4768200u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4768203u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48c1d9;
L48c1d0:steps+=2;
r3=r1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4768215u,4768210u);r4=p;pc=t;goto out;}
L48c1d7:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L48c1d9:steps+=5;
r0=r6;
ST(u32,4,(176u+r4),15u,4768219u);
ST(u32,4,(172u+r4),r3,4768230u);
ST(u8,1,(156u+r4),((r3>>0)&255u),4768237u);
r2=(1u+r0);
L48c1f7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4768247u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4768247u;goto out_flags;}goto L48c1f7;}
L48c200:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768258u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4768259u);r4=p;}
r1=(160u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4768272u,4768267u);r4=p;pc=t;goto out;}
L48c210:steps+=7;
ST(u32,4,(8448u+r4),r3,4768272u);
r0=LD(u32,4,(8u+r7),4768279u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),4768282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(50u+r4),((r3>>0)&255u),4768285u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c25f;
L48c229:steps+=6;
r1=LD(u32,4,(52u+r4),4768297u);
r1=LD(u32,4,(120u+r1),4768301u);
r0=LD(u32,4,(12u+r1),4768304u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4768310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48c256;
L48c23b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c256;
L48c23f:steps+=3;
r1=LD(u32,4,(0u+r0),4768319u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c256;
L48c245:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c24f;
L48c24a:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4768330u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c256;
L48c24f:steps+=2;
r0=1u;
goto L48c258;
L48c256:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48c258:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(50u+r4),!zf,4768346u);
L48c25f:steps+=3;
r6=LD(u32,4,(56u+r4),4768351u);
{u32 x=LD(u8,1,(2414u+r6),4768355u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c2bc;
L48c26b:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4768363u);r4=p;}
{u32 x=8066228u,p=r4-4;ST(u32,4,p,x,4768365u);r4=p;}
r2=(160u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4768377u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4768385u,4768380u);r4=p;pc=t;goto out;}
L48c281:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c2b0;
L48c285:steps+=2;
{u32 x=LD(u8,1,(50u+r4),4768389u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c2b0;
L48c28b:steps+=3;
{u32 x=LD(u32,4,(176u+r4),4768395u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(156u+r4),4768403u);
if(!cf)goto L48c2a3;
L48c29c:steps+=1;
r0=(156u+r4);
L48c2a3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768419u);r4=p;}
{u32 x=8066232u,p=r4-4;ST(u32,4,p,x,4768420u);r4=p;}
r0=r7;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4768432u,4768427u);r4=p;pc=t;goto out;}
L48c2b0:steps+=2;
{u32 x=LD(u8,1,(2414u+r6),4768432u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c3fb;
L48c2bc:steps+=2;
{u32 x=LD(u8,1,(50u+r4),4768444u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c3ff;
L48c2c6:steps+=2;
ST(u32,4,(64u+r4),8492408u,4768454u);
r7=r7;
L48c2d0:steps+=8;
r0=LD(u32,4,(64u+r4),4768464u);
r1=LD(u32,4,(0u+r0),4768468u);
r0=r1;
ST(u32,4,(120u+r4),15u,4768472u);
ST(u32,4,(116u+r4),r3,4768480u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4768484u);
r6=(1u+r0);
goto L48c2f0;
L48c2f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4768496u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4768496u;goto out_flags;}goto L48c2f0;}
L48c2f9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768507u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4768508u);r4=p;}
r1=(104u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4768518u,4768513u);r4=p;pc=t;goto out;}
L48c306:steps+=4;
r3=(96u+r4);
r7=(68u+r4);
ST(u8,1,(8448u+r4),1u,4768526u);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,4768539u,4768534u);r4=p;pc=t;goto out;}
L48c31b:steps+=5;
r6=r0;
r3=(152u+r4);
r7=(124u+r4);
ST(u8,1,(8448u+r4),2u,4768552u);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,4768565u,4768560u);r4=p;pc=t;goto out;}
L48c335:steps+=5;
ST(u8,1,(8448u+r4),3u,4768565u);
r1=LD(u32,4,(20u+r6),4768573u);
r7=16u;
{u32 x=LD(u32,4,(24u+r6),4768581u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48c34f;
L48c34a:steps+=2;
r6=LD(u32,4,(4u+r6),4768586u);
goto L48c352;
L48c34f:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48c352:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4768594u);r4=p;}
r1=LD(u32,4,(20u+r0),4768595u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4768598u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4768599u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4768602u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4768610u,4768605u);r4=p;pc=t;goto out;}
L48c362:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(51u+r4),zf,4768612u);
{u32 x=LD(u32,4,(148u+r4),4768617u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48c382;
L48c372:steps+=3;
r2=LD(u32,4,(128u+r4),4768626u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4768633u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4768639u,4768634u);r4=p;pc=t;goto out;}
L48c37f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48c382:steps+=6;
{u32 x=LD(u32,4,(92u+r4),4768642u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(148u+r4),r6,4768651u);
ST(u32,4,(144u+r4),r3,4768658u);
ST(u8,1,(128u+r4),((r3>>0)&255u),4768665u);
if(cf)goto L48c3af;
L48c3a2:steps+=3;
r0=LD(u32,4,(72u+r4),4768674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768678u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4768684u,4768679u);r4=p;pc=t;goto out;}
L48c3ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48c3af:steps+=6;
ST(u8,1,(8448u+r4),((r3>>0)&255u),4768687u);
{u32 x=LD(u32,4,(120u+r4),4768694u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r6,4768698u);
ST(u32,4,(88u+r4),r3,4768702u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4768706u);
if(cf)goto L48c3d5;
L48c3c8:steps+=3;
r1=LD(u32,4,(100u+r4),4768712u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4768716u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4768722u,4768717u);r4=p;pc=t;goto out;}
L48c3d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48c3d5:steps+=2;
{u32 x=LD(u8,1,(51u+r4),4768725u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c467;
L48c3df:steps+=6;
r0=LD(u32,4,(64u+r4),4768735u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(8492536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,4768749u);
if((sf^of)){if(steps>=X->end){pc=4768464u;goto out_flags;}goto L48c2d0;}
L48c3f7:steps+=1;
r6=LD(u32,4,(56u+r4),4768759u);
L48c3fb:steps+=1;
{u32 x=LD(u8,1,(50u+r4),4768763u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L48c3ff:steps+=14;
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(152u+r4);
r7=15u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4768782u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4768788u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4768792u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4768794u);r4=p;}
ST(u32,4,(24u+r1),r7,4768795u);
ST(u32,4,(20u+r1),r3,4768798u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768801u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4768802u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4768810u,4768805u);r4=p;pc=t;goto out;}
L48c42a:steps+=2;
r1=LD(u32,4,(2384u+r6),4768810u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4768821u,4768816u);r4=p;pc=t;goto out;}
L48c435:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c48d;
L48c439:steps+=8;
r1=LD(u32,4,(52u+r4),4768825u);
r0=LD(u32,4,(120u+r1),4768829u);
r2=LD(u32,4,(8u+r0),4768832u);
r1=16u;
ST(u32,4,(0u+r2),r3,4768840u);
{u32 x=LD(u32,4,(8u+r0),4768842u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4768842u);}
{u32 x=LD(u32,4,(176u+r4),4768845u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48c59a;
L48c45a:steps+=3;
r0=LD(u32,4,(156u+r4),4768858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768865u);r4=p;}
goto L48c592;
L48c467:steps+=3;
{u32 x=LD(u32,4,(176u+r4),4768871u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(156u+r4),4768878u);
if(!cf)goto L48c47e;
L48c477:steps+=1;
r0=(156u+r4);
L48c47e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768894u);r4=p;}
r0=LD(u32,4,(64u+r4),4768895u);
{u32 x=8066300u,p=r4-4;ST(u32,4,p,x,4768899u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4768909u,4768904u);r4=p;pc=t;goto out;}
L48c48d:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4768909u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4768916u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4768920u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4768922u);r4=p;}
r2=(192u+r4);
ST(u32,4,(24u+r1),r7,4768930u);
ST(u32,4,(20u+r1),r3,4768933u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4768936u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4768937u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4768945u,4768940u);r4=p;pc=t;goto out;}
L48c4b1:steps+=4;
r0=LD(u32,4,(2384u+r6),4768945u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4768951u);r4=p;}
r7=(216u+r4);
{u32 t=4757808u,p=r4-4;ST(u32,4,p,4768964u,4768959u);r4=p;pc=t;goto out;}
L48c4c4:steps+=3;
r0=LD(u32,4,(180u+r4),4768964u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L48c580;
L48c4d4:steps+=1;
{pc=LD(u32,4,(4769220u+(r0<<2)),4768980u);if(steps>=X->end)goto out_flags;goto dispatch;}
L48c4db:steps+=8;
r1=LD(u32,4,(52u+r4),4768987u);
r0=LD(u32,4,(120u+r1),4768991u);
r2=LD(u32,4,(184u+r4),4768994u);
r1=LD(u32,4,(8u+r0),4769001u);
ST(u32,4,(0u+r1),4u,4769004u);
ST(u32,4,(8u+r1),r2,4769010u);
{u32 x=LD(u32,4,(8u+r0),4769013u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4769013u);}
goto L48c580;
L48c4fe:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4769022u;if(X->exec(X->cpu,4,67147518705848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4769022u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(52u+r4),4769029u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4769036u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4769036u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7157232u,p=r4-4;ST(u32,4,p,4769044u,4769039u);r4=p;pc=t;goto out;}
L48c514:steps+=1;
goto L48c580;
L48c516:steps+=4;
r2=LD(u32,4,(184u+r4),4769046u);
r6=LD(u32,4,(52u+r4),4769053u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4769057u);r4=p;}
{u32 t=7157136u,p=r4-4;ST(u32,4,p,4769063u,4769058u);r4=p;pc=t;goto out;}
L48c527:steps+=1;
goto L48c580;
L48c529:steps+=4;
r0=(184u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769072u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4769082u,4769077u);r4=p;pc=t;goto out;}
L48c53a:steps+=4;
r7=LD(u32,4,(52u+r4),4769082u);
r6=r0;
ST(u8,1,(8448u+r4),4u,4769088u);
{u32 t=7157184u,p=r4-4;ST(u32,4,p,4769101u,4769096u);r4=p;pc=t;goto out;}
L48c54d:steps+=2;
r1=(68u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4769110u,4769105u);r4=p;pc=t;goto out;}
L48c556:steps+=1;
goto L48c580;
L48c558:steps+=6;
r1=LD(u32,4,(52u+r4),4769112u);
r0=LD(u32,4,(120u+r1),4769116u);
r2=LD(u32,4,(8u+r0),4769119u);
ST(u32,4,(0u+r2),r3,4769122u);
{u32 x=LD(u32,4,(8u+r0),4769124u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4769124u);}
goto L48c580;
L48c56a:steps+=6;
r0=LD(u32,4,(184u+r4),4769130u);
r1=LD(u32,4,(60u+r4),4769137u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4769141u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769142u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4769143u);r4=p;}
{u32 t=4769888u,p=r4-4;ST(u32,4,p,4769149u,4769144u);r4=p;pc=t;goto out;}
L48c57d:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48c580:steps+=2;
{u32 x=LD(u32,4,(176u+r4),4769152u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48c59a;
L48c58a:steps+=2;
r2=LD(u32,4,(156u+r4),4769162u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4769169u);r4=p;}
L48c592:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4769175u,4769170u);r4=p;pc=t;goto out;}
L48c597:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48c59a:steps+=10;
r0=1u;
r1=LD(u32,4,(8440u+r4),4769183u);
ST(u32,4,(0u+X->fs),r1,4769190u);
{u32 x=LD(u32,4,r4,4769197u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4769198u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4769199u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4769200u);r4+=4;r3=x;}
r1=LD(u32,4,(8368u+r4),4769201u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4769215u,4769210u);r4=p;pc=t;goto out;}
L48c5bf:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4769217u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4769218u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48c5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4769248u:goto L48c5e0;
case 4769272u:goto L48c5f8;
case 4769343u:goto L48c63f;
case 4769347u:goto L48c643;
case 4769351u:goto L48c647;
case 4769356u:goto L48c64c;
case 4769364u:goto L48c654;
case 4769369u:goto L48c659;
case 4769373u:goto L48c65d;
case 4769381u:goto L48c665;
case 4769383u:goto L48c667;
case 4769394u:goto L48c672;
case 4769401u:goto L48c679;
case 4769403u:goto L48c67b;
case 4769424u:goto L48c690;
case 4769433u:goto L48c699;
case 4769446u:goto L48c6a6;
case 4769477u:goto L48c6c5;
case 4769490u:goto L48c6d2;
case 4769494u:goto L48c6d6;
case 4769500u:goto L48c6dc;
case 4769505u:goto L48c6e1;
case 4769510u:goto L48c6e6;
case 4769517u:goto L48c6ed;
case 4769519u:goto L48c6ef;
case 4769526u:goto L48c6f6;
case 4769563u:goto L48c71b;
case 4769578u:goto L48c72a;
case 4769582u:goto L48c72e;
case 4769607u:goto L48c747;
case 4769621u:goto L48c755;
case 4769658u:goto L48c77a;
case 4769674u:goto L48c78a;
case 4769680u:goto L48c790;
case 4769687u:goto L48c797;
case 4769712u:goto L48c7b0;
case 4769739u:goto L48c7cb;
case 4769741u:goto L48c7cd;
case 4769751u:goto L48c7d7;
case 4769760u:goto L48c7e0;
case 4769773u:goto L48c7ed;
case 4769798u:goto L48c806;
case 4769811u:goto L48c813;
case 4769826u:goto L48c822;
case 4769836u:goto L48c82c;
case 4769839u:goto L48c82f;
case 4769877u:goto L48c855;
default:goto out_flags;}
L48c5e0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4769248u);r4=p;}
{u32 x=7900459u,p=r4-4;ST(u32,4,p,x,4769250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4769255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769261u);r4=p;}
r0=8248u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4769272u,4769267u);r4=p;pc=t;goto out;}
L48c5f8:steps+=20;
r0=LD(u32,4,(8474856u),4769272u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8244u+r4),r0,4769279u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4769286u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4769287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4769288u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4769289u);r4=p;}
r0=LD(u32,4,(8474856u),4769290u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769297u);r4=p;}
r0=(8268u+r4);
ST(u32,4,(0u+X->fs),r0,4769305u);
r7=LD(u32,4,(8284u+r4),4769311u);
r6=LD(u32,4,(12u+r7),4769318u);
r0=LD(u32,4,(8546708u),4769321u);
r5=LD(u32,4,(8546584u),4769326u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4769334u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4769337u);
if(!cf)goto L48c643;
L48c63f:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c647;
L48c643:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48c67b;
L48c647:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4769351u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c654;
L48c64c:steps+=3;
r6=LD(u32,4,(8u+r6),4769356u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48c67b;
L48c654:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4769369u,4769364u);r4=p;pc=t;goto out;}
L48c659:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c665;
L48c65d:steps+=3;
r6=LD(u32,4,(8u+r6),4769373u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48c667;
L48c665:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48c667:steps+=4;
r0=LD(u32,4,(16u+r7),4769383u);
r1=LD(u32,4,(60u+r0),4769386u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4769389u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48c67b;
L48c672:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4769401u,4769396u);r4=p;pc=t;goto out;}
L48c679:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L48c67b:steps+=5;
r0=r6;
ST(u32,4,(60u+r4),15u,4769405u);
ST(u32,4,(56u+r4),r3,4769413u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4769417u);
r2=(1u+r0);
L48c690:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4769424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4769424u;goto out_flags;}goto L48c690;}
L48c699:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769435u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4769436u);r4=p;}
r1=(44u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4769446u,4769441u);r4=p;pc=t;goto out;}
L48c6a6:steps+=8;
ST(u32,4,(8276u+r4),r3,4769446u);
r2=LD(u32,4,(8u+r7),4769453u);
{u32 x=r2,y=(LD(u32,4,(12u+r7),4769456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(27u+r4),1u,4769459u);
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=16u;
if(!zf)goto L48c6f6;
L48c6c5:steps+=5;
r1=LD(u32,4,(120u+r5),4769477u);
r0=LD(u32,4,(12u+r1),4769480u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4769485u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48c6ed;
L48c6d2:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c6ed;
L48c6d6:steps+=3;
r1=LD(u32,4,(0u+r0),4769494u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c6ed;
L48c6dc:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c6e6;
L48c6e1:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4769505u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c6ed;
L48c6e6:steps+=2;
r0=1u;
goto L48c6ef;
L48c6ed:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48c6ef:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),!zf,4769521u);
L48c6f6:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4769526u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4769533u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4769537u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4769539u);r4=p;}
r0=(76u+r4);
ST(u32,4,(24u+r1),15u,4769544u);
ST(u32,4,(20u+r1),r3,4769551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769554u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4769555u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4769563u,4769558u);r4=p;pc=t;goto out;}
L48c71b:steps+=3;
r7=LD(u32,4,(64u+r4),4769563u);
r1=LD(u32,4,(2384u+r7),4769567u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4769578u,4769573u);r4=p;pc=t;goto out;}
L48c72a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48c755;
L48c72e:steps+=7;
r0=LD(u32,4,(120u+r5),4769582u);
r1=LD(u32,4,(8u+r0),4769585u);
ST(u32,4,(0u+r1),4u,4769588u);
ST(u32,4,(8u+r1),r3,4769594u);
{u32 x=LD(u32,4,(8u+r0),4769597u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4769597u);}
r1=r5;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4769607u,4769602u);r4=p;pc=t;goto out;}
L48c747:steps+=4;
r5=LD(u32,4,(120u+r5),4769607u);
r0=LD(u32,4,(8u+r5),4769610u);
ST(u32,4,(8u+r0),r3,4769613u);
goto L48c813;
L48c755:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4769621u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4769628u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4769632u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4769634u);r4=p;}
r2=(76u+r4);
ST(u32,4,(24u+r1),15u,4769639u);
ST(u32,4,(20u+r1),r3,4769646u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4769649u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4769650u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4769658u,4769653u);r4=p;pc=t;goto out;}
L48c77a:steps+=4;
r0=LD(u32,4,(2384u+r7),4769658u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769664u);r4=p;}
r7=(100u+r4);
{u32 t=4757808u,p=r4-4;ST(u32,4,p,4769674u,4769669u);r4=p;pc=t;goto out;}
L48c78a:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4769674u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c7cd;
L48c790:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4769680u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c7cd;
L48c797:steps+=7;
r0=LD(u32,4,(120u+r5),4769687u);
r1=LD(u32,4,(8u+r0),4769690u);
ST(u32,4,(0u+r1),4u,4769693u);
ST(u32,4,(8u+r1),r3,4769699u);
{u32 x=LD(u32,4,(8u+r0),4769702u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4769702u);}
r1=r5;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4769712u,4769707u);r4=p;pc=t;goto out;}
L48c7b0:steps+=7;
r5=LD(u32,4,(120u+r5),4769712u);
r0=LD(u32,4,(8u+r5),4769715u);
ST(u32,4,(0u+r0),1u,4769718u);
ST(u32,4,(8u+r0),r3,4769724u);
{u32 x=LD(u32,4,(8u+r5),4769727u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4769727u);}
r1=(36u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4769739u,4769734u);r4=p;pc=t;goto out;}
L48c7cb:steps+=1;
goto L48c82f;
L48c7cd:steps+=4;
r0=LD(u32,4,(68u+r4),4769741u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c7ed;
L48c7d7:steps+=1;
goto L48c7e0;
L48c7e0:steps+=4;
r0=LD(u32,4,(9224u+r0),4769760u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4769760u;goto out_flags;}goto L48c7e0;}
L48c7ed:steps+=7;
r0=LD(u32,4,(120u+r5),4769773u);
r1=LD(u32,4,(8u+r0),4769776u);
ST(u32,4,(0u+r1),4u,4769779u);
ST(u32,4,(8u+r1),r2,4769785u);
{u32 x=LD(u32,4,(8u+r0),4769788u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4769788u);}
r1=r5;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4769798u,4769793u);r4=p;pc=t;goto out;}
L48c806:steps+=3;
r5=LD(u32,4,(120u+r5),4769798u);
r0=LD(u32,4,(8u+r5),4769801u);
ST(u32,4,(8u+r0),1u,4769804u);
L48c813:steps+=4;
ST(u32,4,(0u+r0),1u,4769811u);
{u32 x=LD(u32,4,(8u+r5),4769817u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4769817u);}
{u32 x=LD(u32,4,(60u+r4),4769820u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48c82f;
L48c822:steps+=3;
r1=LD(u32,4,(40u+r4),4769826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4769830u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4769836u,4769831u);r4=p;pc=t;goto out;}
L48c82c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48c82f:steps+=11;
r0=2u;
r1=LD(u32,4,(8268u+r4),4769844u);
ST(u32,4,(0u+X->fs),r1,4769851u);
{u32 x=LD(u32,4,r4,4769858u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4769859u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4769860u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4769861u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4769862u);r4+=4;r3=x;}
r1=LD(u32,4,(8244u+r4),4769863u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4769877u,4769872u);r4=p;pc=t;goto out;}
L48c855:steps+=2;
{u32 x=r4,y=(8260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4769883u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48c860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4769888u:goto L48c860;
case 4769948u:goto L48c89c;
case 4769955u:goto L48c8a3;
case 4769974u:goto L48c8b6;
case 4770001u:goto L48c8d1;
case 4770006u:goto L48c8d6;
case 4770035u:goto L48c8f3;
case 4770044u:goto L48c8fc;
case 4770057u:goto L48c909;
case 4770072u:goto L48c918;
case 4770087u:goto L48c927;
case 4770091u:goto L48c92b;
case 4770100u:goto L48c934;
case 4770117u:goto L48c945;
case 4770127u:goto L48c94f;
case 4770132u:goto L48c954;
case 4770159u:goto L48c96f;
case 4770174u:goto L48c97e;
case 4770181u:goto L48c985;
case 4770202u:goto L48c99a;
case 4770216u:goto L48c9a8;
case 4770224u:goto L48c9b0;
case 4770241u:goto L48c9c1;
case 4770262u:goto L48c9d6;
case 4770275u:goto L48c9e3;
case 4770312u:goto L48ca08;
case 4770320u:goto L48ca10;
case 4770352u:goto L48ca30;
case 4770361u:goto L48ca39;
case 4770374u:goto L48ca46;
case 4770389u:goto L48ca55;
case 4770404u:goto L48ca64;
case 4770408u:goto L48ca68;
case 4770417u:goto L48ca71;
case 4770434u:goto L48ca82;
case 4770444u:goto L48ca8c;
case 4770447u:goto L48ca8f;
case 4770479u:goto L48caaf;
case 4770484u:goto L48cab4;
case 4770490u:goto L48caba;
case 4770505u:goto L48cac9;
case 4770508u:goto L48cacc;
case 4770522u:goto L48cada;
case 4770529u:goto L48cae1;
case 4770550u:goto L48caf6;
case 4770579u:goto L48cb13;
case 4770588u:goto L48cb1c;
case 4770596u:goto L48cb24;
case 4770612u:goto L48cb34;
case 4770616u:goto L48cb38;
default:goto out_flags;}
L48c860:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4769888u);r4=p;}
{u32 x=7882304u,p=r4-4;ST(u32,4,p,x,4769890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4769895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769901u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4769905u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4769906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4769907u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4769908u);r4=p;}
r0=LD(u32,4,(8474856u),4769909u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4769916u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4769921u);
r6=LD(u32,4,(108u+r4),4769927u);
r0=LD(u32,4,(16u+r6),4769931u);
r1=LD(u32,4,(60u+r0),4769934u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4769937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8546584u),4769940u);
if(cf)goto L48c8a3;
L48c89c:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4769955u,4769950u);r4=p;pc=t;goto out;}
L48c8a3:steps+=6;
r3=LD(u32,4,(8u+r6),4769955u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4769958u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4769960u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r3),6u,4769963u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,4769974u,4769969u);r4=p;pc=t;goto out;}
L48c8b6:steps+=8;
r7=LD(u32,4,(120u+r4),4769974u);
ST(u32,4,(8u+r3),r0,4769978u);
{u32 x=LD(u32,4,(8u+r6),4769981u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4769981u);}
r0=LD(u32,4,(8u+r6),4769985u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),4769988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(108u+r4),r0,4769997u);
L48c8d1:steps+=2;
{u32 x=LD(u8,1,(0u+r7),4770001u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48c954;
L48c8d6:steps+=6;
r1=(4u+r7);
r0=r1;
ST(u32,4,(84u+r4),15u,4770011u);
ST(u32,4,(80u+r4),0u,4770019u);
ST(u8,1,(64u+r4),0u,4770027u);
r3=(1u+r0);
L48c8f3:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4770035u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4770035u;goto out_flags;}goto L48c8f3;}
L48c8fc:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770046u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4770047u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4770057u,4770052u);r4=p;pc=t;goto out;}
L48c909:steps+=3;
r1=r5;
ST(u32,4,(100u+r4),0u,4770059u);
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4770072u,4770067u);r4=p;pc=t;goto out;}
L48c918:steps+=4;
r0=LD(u32,4,(64u+r4),4770072u);
r3=16u;
{u32 x=LD(u32,4,(84u+r4),4770081u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48c92b;
L48c927:steps+=1;
r0=(64u+r4);
L48c92b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770091u);r4=p;}
r0=LD(u32,4,(120u+r5),4770092u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4770100u,4770095u);r4=p;pc=t;goto out;}
L48c934:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(100u+r4),4294967295u,4770103u);
{u32 x=LD(u32,4,(84u+r4),4770111u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48c96f;
L48c945:steps+=3;
r2=LD(u32,4,(64u+r4),4770117u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4770121u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4770127u,4770122u);r4=p;pc=t;goto out;}
L48c94f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L48c96f;
L48c954:steps+=7;
r0=LD(u32,4,(120u+r5),4770132u);
r2=LD(u32,4,(4u+r7),4770135u);
r1=LD(u32,4,(8u+r0),4770138u);
ST(u32,4,(0u+r1),4u,4770141u);
ST(u32,4,(8u+r1),r2,4770147u);
{u32 x=LD(u32,4,(8u+r0),4770150u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4770150u);}
r3=16u;
L48c96f:steps+=3;
r0=LD(u32,4,(1028u+r7),4770159u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L48cacc;
L48c97e:steps+=1;
{pc=LD(u32,4,(4770636u+(r0<<2)),4770174u);if(steps>=X->end)goto out_flags;goto dispatch;}
L48c985:steps+=5;
r0=LD(u32,4,(120u+r5),4770181u);
r2=LD(u32,4,(1032u+r7),4770184u);
r1=LD(u32,4,(8u+r0),4770190u);
ST(u32,4,(0u+r1),4u,4770193u);
ST(u32,4,(8u+r1),r2,4770199u);
L48c99a:steps+=4;
{u32 x=LD(u32,4,(8u+r0),4770202u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4770202u);}
r0=LD(u32,4,(108u+r4),4770205u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4770209u);r4=p;}
{u32 t=7274016u,p=r4-4;ST(u32,4,p,4770216u,4770211u);r4=p;pc=t;goto out;}
L48c9a8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L48cacc;
L48c9b0:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4770224u;if(X->exec(X->cpu,4,67972152427528ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4770224u;}LOAD_REGS;LOAD_FLAGS;
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4770232u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4770232u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4770241u,4770236u);r4=p;pc=t;goto out;}
L48c9c1:steps+=6;
r0=LD(u32,4,(120u+r5),4770241u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4770244u;if(X->exec(X->cpu,4,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4770244u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(8u+r0),4770248u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4770251u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4770251u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4770254u);
{if(steps>=X->end){pc=4770202u;goto out_flags;}goto L48c99a;}
L48c9d6:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1032u+r7),4770262u)))<<0)&255u);
r1=r5;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4770275u,4770270u);r4=p;pc=t;goto out;}
L48c9e3:steps+=11;
r0=LD(u32,4,(120u+r5),4770275u);
r1=LD(u32,4,(8u+r0),4770278u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,4770288u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4770294u);r4=p;}
ST(u32,4,(8u+r1),r2,4770296u);
{u32 x=LD(u32,4,(8u+r0),4770299u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4770299u);}
r0=LD(u32,4,(112u+r4),4770303u);
{u32 t=7274016u,p=r4-4;ST(u32,4,p,4770312u,4770307u);r4=p;pc=t;goto out;}
L48ca08:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L48cacc;
L48ca10:steps+=6;
r1=(1032u+r7);
r0=r1;
ST(u32,4,(56u+r4),15u,4770328u);
ST(u32,4,(52u+r4),0u,4770336u);
ST(u8,1,(36u+r4),0u,4770344u);
r3=(1u+r0);
L48ca30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4770352u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4770352u;goto out_flags;}goto L48ca30;}
L48ca39:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4770364u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4770374u,4770369u);r4=p;pc=t;goto out;}
L48ca46:steps+=3;
r1=r5;
ST(u32,4,(100u+r4),1u,4770376u);
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4770389u,4770384u);r4=p;pc=t;goto out;}
L48ca55:steps+=4;
r0=LD(u32,4,(36u+r4),4770389u);
r3=16u;
{u32 x=LD(u32,4,(56u+r4),4770398u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48ca68;
L48ca64:steps+=1;
r0=(36u+r4);
L48ca68:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770408u);r4=p;}
r0=LD(u32,4,(120u+r5),4770409u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4770417u,4770412u);r4=p;pc=t;goto out;}
L48ca71:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(100u+r4),4294967295u,4770420u);
{u32 x=LD(u32,4,(56u+r4),4770428u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48ca8f;
L48ca82:steps+=3;
r0=LD(u32,4,(36u+r4),4770434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770438u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4770444u,4770439u);r4=p;pc=t;goto out;}
L48ca8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48ca8f:steps+=6;
r0=LD(u32,4,(108u+r4),4770447u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4770451u);r4=p;}
ST(u32,4,(60u+r4),15u,4770453u);
ST(u32,4,(56u+r4),0u,4770461u);
ST(u8,1,(40u+r4),0u,4770469u);
{u32 t=7274016u,p=r4-4;ST(u32,4,p,4770479u,4770474u);r4=p;pc=t;goto out;}
L48caaf:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L48cacc;
L48cab4:steps+=2;
{u32 x=LD(u32,4,(8u+r6),4770484u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4770484u);}
goto L48cacc;
L48caba:steps+=5;
r1=LD(u32,4,(1032u+r7),4770490u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4770496u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4770498u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4770499u);r4=p;}
{u32 t=4769888u,p=r4-4;ST(u32,4,p,4770505u,4770500u);r4=p;pc=t;goto out;}
L48cac9:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48cacc:steps+=3;
r7=LD(u32,4,(9224u+r7),4770508u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4770001u;goto out_flags;}goto L48c8d1;}
L48cada:steps+=2;
{u32 x=LD(u8,1,(116u+r4),4770522u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48cb38;
L48cae1:steps+=8;
r7=LD(u32,4,(8u+r6),4770529u);
r0=LD(u32,4,(4294967256u+r7),4770532u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4770535u);r4=p;}
r2=(4294967264u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4770540u);r4=p;}
r3=(4294967256u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4770544u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4770550u,4770545u);r4=p;pc=t;goto out;}
L48caf6:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4770550u);
ST(u32,4,(0u+r0),r1,4770553u);
r2=LD(u32,4,(4294967288u+r7),4770555u);
ST(u32,4,(8u+r0),r2,4770558u);
r1=LD(u32,4,(4294967292u+r7),4770561u);
ST(u32,4,(12u+r0),r1,4770564u);
r0=LD(u32,4,(8u+r6),4770567u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4770573u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48cb34;
L48cb13:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4770579u);
{u32 x=LD(u8,1,(5u+r2),4770582u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48cb34;
L48cb1c:steps+=3;
r0=LD(u32,4,(0u+r3),4770588u);
{u32 x=LD(u8,1,(5u+r0),4770590u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48cb34;
L48cb24:steps+=5;
r1=LD(u32,4,(16u+r6),4770596u);
{u32 x=LD(u8,1,(5u+r0),4770599u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4770599u);}
r2=LD(u32,4,(36u+r1),4770603u);
ST(u32,4,(28u+r0),r2,4770606u);
ST(u32,4,(36u+r1),r0,4770609u);
L48cb34:steps+=1;
{u32 x=LD(u32,4,(8u+r6),4770612u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4770612u);}
L48cb38:steps+=9;
r1=LD(u32,4,(92u+r4),4770616u);
ST(u32,4,(0u+X->fs),r1,4770620u);
{u32 x=LD(u32,4,r4,4770627u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4770628u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4770629u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4770630u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4770631u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4770635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48cb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4770672u:goto L48cb70;
case 4770729u:goto L48cba9;
case 4770737u:goto L48cbb1;
case 4770753u:goto L48cbc1;
case 4770793u:goto L48cbe9;
case 4770821u:goto L48cc05;
case 4770831u:goto L48cc0f;
case 4770842u:goto L48cc1a;
case 4770852u:goto L48cc24;
case 4770855u:goto L48cc27;
case 4770877u:goto L48cc3d;
case 4770887u:goto L48cc47;
case 4770890u:goto L48cc4a;
default:goto out_flags;}
L48cb70:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4770672u);r4=p;}
{u32 x=7882256u,p=r4-4;ST(u32,4,p,x,4770674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4770679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770685u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4770689u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4770690u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4770691u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4770692u);r4=p;}
r0=LD(u32,4,(8474856u),4770693u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770700u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4770705u);
r7=LD(u32,4,(8546708u),4770711u);
r0=LD(u32,4,(2384u+r7),4770717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770723u);r4=p;}
{u32 t=4759376u,p=r4-4;ST(u32,4,p,4770729u,4770724u);r4=p;pc=t;goto out;}
L48cba9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48cc4a;
L48cbb1:steps+=4;
r1=LD(u32,4,(2384u+r7),4770737u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4770743u);r4=p;}
r6=(60u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4770753u,4770748u);r4=p;pc=t;goto out;}
L48cbc1:steps+=10;
r5=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(92u+r4),r3,4770757u);
{u32 x=39u,p=r4-4;ST(u32,4,p,x,4770761u);r4=p;}
{u32 x=8066516u,p=r4-4;ST(u32,4,p,x,4770763u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4770772u);
ST(u32,4,(56u+r4),r3,4770780u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4770784u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4770793u,4770788u);r4=p;pc=t;goto out;}
L48cbe9:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(52u+r4),r4,4770798u);
r2=(56u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4770806u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4770807u);r4=p;}
ST(u8,1,(128u+r4),1u,4770808u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4770821u,4770816u);r4=p;pc=t;goto out;}
L48cc05:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=4506576u,p=r4-4;ST(u32,4,p,4770831u,4770826u);r4=p;pc=t;goto out;}
L48cc0f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4770836u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48cc27;
L48cc1a:steps+=3;
r0=LD(u32,4,(32u+r4),4770842u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4770846u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4770852u,4770847u);r4=p;pc=t;goto out;}
L48cc24:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48cc27:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4770855u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4770859u);
ST(u32,4,(48u+r4),r3,4770867u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4770871u);
if(cf)goto L48cc4a;
L48cc3d:steps+=3;
r1=LD(u32,4,(60u+r4),4770877u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4770881u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4770887u,4770882u);r4=p;pc=t;goto out;}
L48cc47:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48cc4a:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),4770892u);
ST(u32,4,(0u+X->fs),r1,4770896u);
{u32 x=LD(u32,4,r4,4770903u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4770904u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4770905u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4770906u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4770907u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4770911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48cc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4770912u:goto L48cc60;
case 4770957u:goto L48cc8d;
case 4770968u:goto L48cc98;
case 4770972u:goto L48cc9c;
case 4770978u:goto L48cca2;
case 4770983u:goto L48cca7;
case 4770989u:goto L48ccad;
case 4770996u:goto L48ccb4;
case 4770998u:goto L48ccb6;
case 4771007u:goto L48ccbf;
case 4771020u:goto L48cccc;
case 4771033u:goto L48ccd9;
case 4771037u:goto L48ccdd;
case 4771041u:goto L48cce1;
case 4771046u:goto L48cce6;
case 4771054u:goto L48ccee;
case 4771059u:goto L48ccf3;
case 4771063u:goto L48ccf7;
case 4771071u:goto L48ccff;
case 4771073u:goto L48cd01;
case 4771084u:goto L48cd0c;
case 4771091u:goto L48cd13;
case 4771095u:goto L48cd17;
case 4771127u:goto L48cd37;
case 4771136u:goto L48cd40;
case 4771145u:goto L48cd49;
case 4771156u:goto L48cd54;
case 4771160u:goto L48cd58;
case 4771167u:goto L48cd5f;
case 4771182u:goto L48cd6e;
case 4771189u:goto L48cd75;
case 4771202u:goto L48cd82;
case 4771236u:goto L48cda4;
case 4771241u:goto L48cda9;
case 4771246u:goto L48cdae;
case 4771256u:goto L48cdb8;
case 4771259u:goto L48cdbb;
default:goto out_flags;}
L48cc60:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4770915u);r4=p;}
r3=LD(u32,4,(8546708u),4770916u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4770922u);r4=p;}
r5=LD(u32,4,(8546584u),4770923u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4770929u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4770930u);r4=p;}
r7=LD(u32,4,(120u+r5),4770931u);
r0=LD(u32,4,(8u+r7),4770934u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),4770937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r3,4770940u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),1u,4770950u);
if(((sf^of)|zf))goto L48ccbf;
L48cc8d:steps+=4;
r0=LD(u32,4,(12u+r7),4770957u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),4770963u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48ccb4;
L48cc98:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ccb4;
L48cc9c:steps+=3;
r1=LD(u32,4,(0u+r0),4770972u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ccb4;
L48cca2:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ccad;
L48cca7:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4770983u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ccb4;
L48ccad:steps+=2;
r0=1u;
goto L48ccb6;
L48ccb4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48ccb6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(16u+r4),((r1>>0)&255u),4771003u);
L48ccbf:steps+=2;
{u32 x=LD(u32,4,(2384u+r3),4771007u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48cd6e;
L48cccc:steps+=5;
r6=LD(u32,4,(12u+r7),4771020u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4771023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r4),4771026u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4771030u);r4=p;}
if(!cf)goto L48ccdd;
L48ccd9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48cce1;
L48ccdd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48cd17;
L48cce1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4771041u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ccee;
L48cce6:steps+=3;
r6=LD(u32,4,(8u+r6),4771046u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48cd17;
L48ccee:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4771059u,4771054u);r4=p;pc=t;goto out;}
L48ccf3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ccff;
L48ccf7:steps+=3;
r6=LD(u32,4,(8u+r6),4771063u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48cd01;
L48ccff:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48cd01:steps+=4;
r0=LD(u32,4,(16u+r7),4771073u);
r1=LD(u32,4,(60u+r0),4771076u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4771079u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48cd17;
L48cd0c:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4771091u,4771086u);r4=p;pc=t;goto out;}
L48cd13:steps+=1;
r3=LD(u32,4,(24u+r4),4771091u);
L48cd17:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r0=r6;
ST(u32,4,(24u+r1),15u,4771102u);
ST(u32,4,(20u+r1),0u,4771109u);
ST(u32,4,(52u+r4),r4,4771116u);
ST(u8,1,(4u+r1),0u,4771120u);
r7=(1u+r0);
L48cd37:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4771127u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4771127u;goto out_flags;}goto L48cd37;}
L48cd40:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771138u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4771139u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4771145u,4771140u);r4=p;pc=t;goto out;}
L48cd49:steps+=2;
r1=LD(u32,4,(2384u+r3),4771145u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4771156u,4771151u);r4=p;pc=t;goto out;}
L48cd54:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48cd6e;
L48cd58:steps+=2;
r1=r5;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4771167u,4771162u);r4=p;pc=t;goto out;}
L48cd5f:steps+=4;
r0=LD(u32,4,(120u+r5),4771167u);
r1=LD(u32,4,(8u+r0),4771170u);
ST(u32,4,(8u+r1),1u,4771173u);
goto L48cd82;
L48cd6e:steps+=2;
r1=r5;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4771189u,4771184u);r4=p;pc=t;goto out;}
L48cd75:steps+=3;
r0=LD(u32,4,(120u+r5),4771189u);
r1=LD(u32,4,(8u+r0),4771192u);
ST(u32,4,(8u+r1),0u,4771195u);
L48cd82:steps+=9;
{u32 x=LD(u32,4,r4,4771202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4771203u);r4+=4;r6=x;}
ST(u32,4,(0u+r1),1u,4771204u);
{u32 x=LD(u32,4,(8u+r0),4771210u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4771210u);}
{u32 x=LD(u32,4,r4,4771214u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,4771220u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4771224u);r4+=4;goto out;}
L48cda4:steps+=2;
{u32 x=LD(u8,1,(0u+r0),4771236u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48cdae;
L48cda9:steps+=2;
{u32 x=LD(u32,4,(4u+r0),4771241u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48cdbb;
L48cdae:steps+=3;
r0=LD(u32,4,(9224u+r0),4771246u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4771236u;goto out_flags;}goto L48cda4;}
L48cdb8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4771258u);r4+=4;goto out;}
L48cdbb:steps+=2;
{u32 x=r0,y=(1028u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4771264u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48cdd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4771280u:goto L48cdd0;
case 4771343u:goto L48ce0f;
case 4771344u:goto L48ce10;
case 4771349u:goto L48ce15;
case 4771376u:goto L48ce30;
case 4771385u:goto L48ce39;
case 4771398u:goto L48ce46;
case 4771419u:goto L48ce5b;
case 4771423u:goto L48ce5f;
case 4771444u:goto L48ce74;
case 4771448u:goto L48ce78;
case 4771452u:goto L48ce7c;
case 4771454u:goto L48ce7e;
case 4771465u:goto L48ce89;
case 4771477u:goto L48ce95;
case 4771487u:goto L48ce9f;
case 4771490u:goto L48cea2;
case 4771494u:goto L48cea6;
case 4771508u:goto L48ceb4;
case 4771515u:goto L48cebb;
case 4771525u:goto L48cec5;
case 4771528u:goto L48cec8;
case 4771530u:goto L48ceca;
case 4771552u:goto L48cee0;
case 4771565u:goto L48ceed;
case 4771575u:goto L48cef7;
case 4771578u:goto L48cefa;
default:goto out_flags;}
L48cdd0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4771280u);r4=p;}
{u32 x=7809857u,p=r4-4;ST(u32,4,p,x,4771282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4771287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771293u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4771297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4771298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4771299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4771300u);r4=p;}
r0=LD(u32,4,(8474856u),4771301u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771308u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4771313u);
r0=LD(u32,4,(68u+r4),4771319u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r5,4771325u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r5,4771331u);
r7=r0;
if(zf)goto L48ceb4;
L48ce0f:steps+=1;

L48ce10:steps+=2;
{u32 x=LD(u8,1,(0u+r7),4771344u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48ce7c;
L48ce15:steps+=7;
r1=(4u+r7);
r0=r1;
ST(u32,4,(48u+r4),15u,4771354u);
ST(u32,4,(44u+r4),r5,4771362u);
ST(u8,1,(28u+r4),0u,4771366u);
r6=(1u+r0);
r7=r7;
L48ce30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4771376u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4771376u;goto out_flags;}goto L48ce30;}
L48ce39:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771387u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4771388u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4771398u,4771393u);r4=p;pc=t;goto out;}
L48ce46:steps+=5;
ST(u8,1,(60u+r4),1u,4771398u);
{u32 x=LD(u32,4,(20u+r4),4771403u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4771403u);}
{u32 x=LD(u32,4,(48u+r4),4771408u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),4771413u);
if(!cf)goto L48ce5f;
L48ce5b:steps+=1;
r0=(28u+r4);
L48ce5f:steps+=8;
r1=LD(u32,4,(44u+r4),4771423u);
r2=LD(u32,4,(92u+r4),4771427u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4771431u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771432u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4771433u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4771434u);r4=p;}
r1=(88u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4771444u,4771439u);r4=p;pc=t;goto out;}
L48ce74:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48ce7c;
L48ce78:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L48ce7e;
L48ce7c:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L48ce7e:steps+=3;
ST(u32,4,(60u+r4),r5,4771454u);
{u32 x=LD(u8,1,(20u+r4),4771458u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48cea2;
L48ce89:steps+=3;
{u32 x=LD(u32,4,(20u+r4),4771465u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4771465u);}
{u32 x=LD(u32,4,(48u+r4),4771470u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48cea2;
L48ce95:steps+=3;
r0=LD(u32,4,(28u+r4),4771477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771481u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4771487u,4771482u);r4=p;pc=t;goto out;}
L48ce9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48cea2:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48cee0;
L48cea6:steps+=3;
r7=LD(u32,4,(9224u+r7),4771494u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4771344u;goto out_flags;}goto L48ce10;}
L48ceb4:steps+=2;
{u32 x=LD(u32,4,(96u+r4),4771508u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48cec8;
L48cebb:steps+=3;
r2=LD(u32,4,(76u+r4),4771515u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4771519u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4771525u,4771520u);r4=p;pc=t;goto out;}
L48cec5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48cec8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48ceca:steps+=9;
r1=LD(u32,4,(52u+r4),4771530u);
ST(u32,4,(0u+X->fs),r1,4771534u);
{u32 x=LD(u32,4,r4,4771541u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4771542u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4771543u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4771544u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4771545u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4771549u);r4+=36;goto out;}
L48cee0:steps+=3;
{u32 x=LD(u32,4,(96u+r4),4771552u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(1028u+r7);
if(cf)goto L48cefa;
L48ceed:steps+=3;
r1=LD(u32,4,(76u+r4),4771565u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4771569u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4771575u,4771570u);r4=p;pc=t;goto out;}
L48cef7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48cefa:steps+=2;
r0=r6;
{if(steps>=X->end){pc=4771530u;goto out_flags;}goto L48ceca;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48cf00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4771584u:goto L48cf00;
case 4771656u:goto L48cf48;
case 4771677u:goto L48cf5d;
case 4771696u:goto L48cf70;
case 4771706u:goto L48cf7a;
case 4771709u:goto L48cf7d;
case 4771737u:goto L48cf99;
case 4771762u:goto L48cfb2;
case 4771776u:goto L48cfc0;
case 4771786u:goto L48cfca;
case 4771789u:goto L48cfcd;
case 4771817u:goto L48cfe9;
case 4771842u:goto L48d002;
case 4771856u:goto L48d010;
case 4771866u:goto L48d01a;
case 4771869u:goto L48d01d;
case 4771897u:goto L48d039;
case 4771922u:goto L48d052;
case 4771936u:goto L48d060;
case 4771946u:goto L48d06a;
case 4771949u:goto L48d06d;
case 4771977u:goto L48d089;
case 4772002u:goto L48d0a2;
case 4772016u:goto L48d0b0;
case 4772026u:goto L48d0ba;
case 4772029u:goto L48d0bd;
case 4772057u:goto L48d0d9;
case 4772082u:goto L48d0f2;
case 4772096u:goto L48d100;
case 4772106u:goto L48d10a;
case 4772109u:goto L48d10d;
case 4772137u:goto L48d129;
case 4772162u:goto L48d142;
case 4772168u:goto L48d148;
case 4772178u:goto L48d152;
case 4772181u:goto L48d155;
default:goto out_flags;}
L48cf00:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4771584u);r4=p;}
{u32 x=7940312u,p=r4-4;ST(u32,4,p,x,4771586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4771591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771597u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4771601u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4771602u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4771603u);r4=p;}
r0=LD(u32,4,(8474856u),4771604u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771611u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4771616u);
r5=15u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4771627u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8066556u,p=r4-4;ST(u32,4,p,x,4771630u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r5,4771639u);
ST(u32,4,(44u+r4),r3,4771643u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4771647u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4771656u,4771651u);r4=p;pc=t;goto out;}
L48cf48:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771660u);r4=p;}
r1=4765792u;
r2=r6;
ST(u32,4,(84u+r4),r3,4771668u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4771677u,4771672u);r4=p;pc=t;goto out;}
L48cf5d:steps+=4;
r7=16u;
ST(u32,4,(80u+r4),4294967295u,4771682u);
{u32 x=LD(u32,4,(40u+r4),4771690u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48cf7d;
L48cf70:steps+=3;
r1=LD(u32,4,(20u+r4),4771696u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4771700u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4771706u,4771701u);r4=p;pc=t;goto out;}
L48cf7a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48cf7d:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4771709u);r4=p;}
{u32 x=8066572u,p=r4-4;ST(u32,4,p,x,4771711u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r5,4771720u);
ST(u32,4,(44u+r4),r3,4771724u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4771728u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4771737u,4771732u);r4=p;pc=t;goto out;}
L48cf99:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4771741u);r4=p;}
r1=4766096u;
r2=r6;
ST(u32,4,(84u+r4),1u,4771749u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4771762u,4771757u);r4=p;pc=t;goto out;}
L48cfb2:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4771762u);
{u32 x=LD(u32,4,(40u+r4),4771770u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48cfcd;
L48cfc0:steps+=3;
r0=LD(u32,4,(20u+r4),4771776u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771780u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4771786u,4771781u);r4=p;pc=t;goto out;}
L48cfca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48cfcd:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4771789u);r4=p;}
{u32 x=8066584u,p=r4-4;ST(u32,4,p,x,4771791u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r5,4771800u);
ST(u32,4,(44u+r4),r3,4771804u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4771808u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4771817u,4771812u);r4=p;pc=t;goto out;}
L48cfe9:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4771821u);r4=p;}
r1=4769248u;
r2=r6;
ST(u32,4,(84u+r4),2u,4771829u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4771842u,4771837u);r4=p;pc=t;goto out;}
L48d002:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4771842u);
{u32 x=LD(u32,4,(40u+r4),4771850u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48d01d;
L48d010:steps+=3;
r2=LD(u32,4,(20u+r4),4771856u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4771860u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4771866u,4771861u);r4=p;pc=t;goto out;}
L48d01a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d01d:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4771869u);r4=p;}
{u32 x=8066608u,p=r4-4;ST(u32,4,p,x,4771871u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r5,4771880u);
ST(u32,4,(44u+r4),r3,4771884u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4771888u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4771897u,4771892u);r4=p;pc=t;goto out;}
L48d039:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4771901u);r4=p;}
r1=4770672u;
r2=r6;
ST(u32,4,(84u+r4),3u,4771909u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4771922u,4771917u);r4=p;pc=t;goto out;}
L48d052:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4771922u);
{u32 x=LD(u32,4,(40u+r4),4771930u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48d06d;
L48d060:steps+=3;
r1=LD(u32,4,(20u+r4),4771936u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4771940u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4771946u,4771941u);r4=p;pc=t;goto out;}
L48d06a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d06d:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4771949u);r4=p;}
{u32 x=8066624u,p=r4-4;ST(u32,4,p,x,4771951u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r5,4771960u);
ST(u32,4,(44u+r4),r3,4771964u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4771968u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4771977u,4771972u);r4=p;pc=t;goto out;}
L48d089:steps+=6;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4771981u);r4=p;}
r1=4770912u;
r2=r6;
ST(u32,4,(84u+r4),4u,4771989u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4772002u,4771997u);r4=p;pc=t;goto out;}
L48d0a2:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4772002u);
{u32 x=LD(u32,4,(40u+r4),4772010u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48d0bd;
L48d0b0:steps+=3;
r0=LD(u32,4,(20u+r4),4772016u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772020u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4772026u,4772021u);r4=p;pc=t;goto out;}
L48d0ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d0bd:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4772029u);r4=p;}
{u32 x=8066644u,p=r4-4;ST(u32,4,p,x,4772031u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),r5,4772040u);
ST(u32,4,(44u+r4),r3,4772044u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4772048u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772057u,4772052u);r4=p;pc=t;goto out;}
L48d0d9:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4772061u);r4=p;}
r1=4768048u;
r2=r6;
ST(u32,4,(84u+r4),5u,4772069u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4772082u,4772077u);r4=p;pc=t;goto out;}
L48d0f2:steps+=3;
ST(u32,4,(80u+r4),4294967295u,4772082u);
{u32 x=LD(u32,4,(40u+r4),4772090u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48d10d;
L48d100:steps+=3;
r2=LD(u32,4,(20u+r4),4772096u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4772100u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4772106u,4772101u);r4=p;pc=t;goto out;}
L48d10a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d10d:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4772109u);r4=p;}
{u32 x=8066656u,p=r4-4;ST(u32,4,p,x,4772111u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),r5,4772120u);
ST(u32,4,(72u+r4),r3,4772124u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4772128u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772137u,4772132u);r4=p;pc=t;goto out;}
L48d129:steps+=6;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772141u);r4=p;}
r1=4767568u;
r2=r6;
ST(u32,4,(84u+r4),6u,4772149u);
{u32 t=7151456u,p=r4-4;ST(u32,4,p,4772162u,4772157u);r4=p;pc=t;goto out;}
L48d142:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4772162u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48d155;
L48d148:steps+=3;
r1=LD(u32,4,(48u+r4),4772168u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4772172u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4772178u,4772173u);r4=p;pc=t;goto out;}
L48d152:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d155:steps+=8;
r1=LD(u32,4,(72u+r4),4772181u);
ST(u32,4,(0u+X->fs),r1,4772185u);
{u32 x=LD(u32,4,r4,4772192u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4772193u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4772194u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4772195u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4772199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48d170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4772208u:goto L48d170;
case 4772307u:goto L48d1d3;
case 4772312u:goto L48d1d8;
case 4772343u:goto L48d1f7;
case 4772348u:goto L48d1fc;
case 4772384u:goto L48d220;
case 4772389u:goto L48d225;
case 4772421u:goto L48d245;
case 4772426u:goto L48d24a;
case 4772458u:goto L48d26a;
case 4772463u:goto L48d26f;
case 4772494u:goto L48d28e;
case 4772499u:goto L48d293;
case 4772535u:goto L48d2b7;
case 4772540u:goto L48d2bc;
case 4772571u:goto L48d2db;
case 4772576u:goto L48d2e0;
case 4772608u:goto L48d300;
case 4772613u:goto L48d305;
case 4772645u:goto L48d325;
case 4772650u:goto L48d32a;
case 4772681u:goto L48d349;
case 4772686u:goto L48d34e;
case 4772717u:goto L48d36d;
case 4772722u:goto L48d372;
case 4772753u:goto L48d391;
case 4772758u:goto L48d396;
case 4772789u:goto L48d3b5;
case 4772794u:goto L48d3ba;
case 4772825u:goto L48d3d9;
case 4772830u:goto L48d3de;
case 4772860u:goto L48d3fc;
case 4772865u:goto L48d401;
case 4772894u:goto L48d41e;
case 4772899u:goto L48d423;
case 4772929u:goto L48d441;
case 4772934u:goto L48d446;
case 4772964u:goto L48d464;
case 4772969u:goto L48d469;
case 4772999u:goto L48d487;
case 4773004u:goto L48d48c;
case 4773034u:goto L48d4aa;
case 4773039u:goto L48d4af;
case 4773079u:goto L48d4d7;
case 4773126u:goto L48d506;
case 4773174u:goto L48d536;
case 4773222u:goto L48d566;
case 4773270u:goto L48d596;
case 4773318u:goto L48d5c6;
case 4773366u:goto L48d5f6;
case 4773414u:goto L48d626;
case 4773462u:goto L48d656;
case 4773510u:goto L48d686;
case 4773558u:goto L48d6b6;
case 4773606u:goto L48d6e6;
case 4773654u:goto L48d716;
case 4773702u:goto L48d746;
case 4773750u:goto L48d776;
case 4773798u:goto L48d7a6;
case 4773846u:goto L48d7d6;
case 4773894u:goto L48d806;
case 4773942u:goto L48d836;
case 4773990u:goto L48d866;
case 4774038u:goto L48d896;
case 4774085u:goto L48d8c5;
case 4774112u:goto L48d8e0;
case 4774124u:goto L48d8ec;
case 4774139u:goto L48d8fb;
case 4774143u:goto L48d8ff;
case 4774148u:goto L48d904;
case 4774152u:goto L48d908;
case 4774162u:goto L48d912;
case 4774166u:goto L48d916;
case 4774171u:goto L48d91b;
case 4774179u:goto L48d923;
case 4774184u:goto L48d928;
case 4774189u:goto L48d92d;
case 4774197u:goto L48d935;
case 4774203u:goto L48d93b;
case 4774208u:goto L48d940;
case 4774213u:goto L48d945;
case 4774217u:goto L48d949;
case 4774228u:goto L48d954;
case 4774236u:goto L48d95c;
case 4774249u:goto L48d969;
case 4774261u:goto L48d975;
case 4774296u:goto L48d998;
case 4774325u:goto L48d9b5;
case 4774337u:goto L48d9c1;
case 4774344u:goto L48d9c8;
case 4774354u:goto L48d9d2;
case 4774357u:goto L48d9d5;
case 4774402u:goto L48da02;
case 4774435u:goto L48da23;
case 4774467u:goto L48da43;
case 4774472u:goto L48da48;
default:goto out_flags;}
L48d170:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4772208u);r4=p;}
{u32 x=7882191u,p=r4-4;ST(u32,4,p,x,4772210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4772215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772221u);r4=p;}
{u32 x=r4,y=(812u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4772228u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(808u+r4),r0,4772235u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4772242u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4772243u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4772244u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4772245u);r4=p;}
r0=LD(u32,4,(8474856u),4772246u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4772253u);r4=p;}
r0=(832u+r4);
ST(u32,4,(0u+X->fs),r0,4772261u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4772269u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r1;
r1=r4;
ST(u32,4,(56u+r4),r4,4772277u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4772281u);r4=p;}
r6=15u;
ST(u32,4,(24u+r1),r6,4772288u);
ST(u32,4,(20u+r1),r3,4772291u);
{u32 x=8065236u,p=r4-4;ST(u32,4,p,x,4772294u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772299u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772307u,4772302u);r4=p;pc=t;goto out;}
L48d1d3:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4772312u,4772307u);r4=p;pc=t;goto out;}
L48d1d8:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4772312u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4772318u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4772322u);r4=p;}
ST(u32,4,(24u+r1),r6,4772324u);
ST(u32,4,(20u+r1),r3,4772327u);
{u32 x=8065244u,p=r4-4;ST(u32,4,p,x,4772330u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772335u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772343u,4772338u);r4=p;pc=t;goto out;}
L48d1f7:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4772348u,4772343u);r4=p;pc=t;goto out;}
L48d1fc:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4772348u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4772348u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4772353u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4772353u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(56u+r4),r4,4772359u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4772363u);r4=p;}
ST(u32,4,(24u+r1),r6,4772365u);
ST(u32,4,(20u+r1),r3,4772368u);
{u32 x=8065256u,p=r4-4;ST(u32,4,p,x,4772371u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772376u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772384u,4772379u);r4=p;pc=t;goto out;}
L48d220:steps+=1;
{u32 t=4754320u,p=r4-4;ST(u32,4,p,4772389u,4772384u);r4=p;pc=t;goto out;}
L48d225:steps+=10;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4772389u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4772396u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4772400u);r4=p;}
ST(u32,4,(24u+r1),r6,4772402u);
ST(u32,4,(20u+r1),r3,4772405u);
{u32 x=8065272u,p=r4-4;ST(u32,4,p,x,4772408u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772413u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772421u,4772416u);r4=p;pc=t;goto out;}
L48d245:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4772426u,4772421u);r4=p;pc=t;goto out;}
L48d24a:steps+=10;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4772426u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4772433u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4772437u);r4=p;}
ST(u32,4,(24u+r1),r6,4772439u);
ST(u32,4,(20u+r1),r3,4772442u);
{u32 x=8065284u,p=r4-4;ST(u32,4,p,x,4772445u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772450u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772458u,4772453u);r4=p;pc=t;goto out;}
L48d26a:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4772463u,4772458u);r4=p;pc=t;goto out;}
L48d26f:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4772463u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4772469u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4772473u);r4=p;}
ST(u32,4,(24u+r1),r6,4772475u);
ST(u32,4,(20u+r1),r3,4772478u);
{u32 x=8043516u,p=r4-4;ST(u32,4,p,x,4772481u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772486u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772494u,4772489u);r4=p;pc=t;goto out;}
L48d28e:steps+=1;
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4772499u,4772494u);r4=p;pc=t;goto out;}
L48d293:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4772499u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4772499u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4772504u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4772504u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(56u+r4),r4,4772510u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4772514u);r4=p;}
ST(u32,4,(24u+r1),r6,4772516u);
ST(u32,4,(20u+r1),r3,4772519u);
{u32 x=8065300u,p=r4-4;ST(u32,4,p,x,4772522u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772527u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772535u,4772530u);r4=p;pc=t;goto out;}
L48d2b7:steps+=1;
{u32 t=4754320u,p=r4-4;ST(u32,4,p,4772540u,4772535u);r4=p;pc=t;goto out;}
L48d2bc:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4772540u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4772547u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4772551u);r4=p;}
ST(u32,4,(24u+r1),r6,4772552u);
ST(u32,4,(20u+r1),r3,4772555u);
{u32 x=8066672u,p=r4-4;ST(u32,4,p,x,4772558u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772563u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772571u,4772566u);r4=p;pc=t;goto out;}
L48d2db:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4772576u,4772571u);r4=p;pc=t;goto out;}
L48d2e0:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4772576u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4772583u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4772587u);r4=p;}
ST(u32,4,(24u+r1),r6,4772589u);
ST(u32,4,(20u+r1),r3,4772592u);
{u32 x=8044752u,p=r4-4;ST(u32,4,p,x,4772595u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772600u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772608u,4772603u);r4=p;pc=t;goto out;}
L48d300:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4772613u,4772608u);r4=p;pc=t;goto out;}
L48d305:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4772613u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4772620u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4772624u);r4=p;}
ST(u32,4,(24u+r1),r6,4772626u);
ST(u32,4,(20u+r1),r3,4772629u);
{u32 x=8044788u,p=r4-4;ST(u32,4,p,x,4772632u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772637u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772645u,4772640u);r4=p;pc=t;goto out;}
L48d325:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4772650u,4772645u);r4=p;pc=t;goto out;}
L48d32a:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4772650u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4772656u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4772660u);r4=p;}
ST(u32,4,(24u+r1),r6,4772662u);
ST(u32,4,(20u+r1),r3,4772665u);
{u32 x=8066688u,p=r4-4;ST(u32,4,p,x,4772668u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772673u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772681u,4772676u);r4=p;pc=t;goto out;}
L48d349:steps+=1;
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4772686u,4772681u);r4=p;pc=t;goto out;}
L48d34e:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4772686u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4772692u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4772696u);r4=p;}
ST(u32,4,(24u+r1),r6,4772698u);
ST(u32,4,(20u+r1),r3,4772701u);
{u32 x=8066708u,p=r4-4;ST(u32,4,p,x,4772704u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772709u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772717u,4772712u);r4=p;pc=t;goto out;}
L48d36d:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4772722u,4772717u);r4=p;pc=t;goto out;}
L48d372:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4772722u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4772728u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4772732u);r4=p;}
ST(u32,4,(24u+r1),r6,4772734u);
ST(u32,4,(20u+r1),r3,4772737u);
{u32 x=8066724u,p=r4-4;ST(u32,4,p,x,4772740u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772745u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772753u,4772748u);r4=p;pc=t;goto out;}
L48d391:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4772758u,4772753u);r4=p;pc=t;goto out;}
L48d396:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4772758u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4772764u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4772768u);r4=p;}
ST(u32,4,(24u+r1),r6,4772770u);
ST(u32,4,(20u+r1),r3,4772773u);
{u32 x=8066740u,p=r4-4;ST(u32,4,p,x,4772776u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772781u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772789u,4772784u);r4=p;pc=t;goto out;}
L48d3b5:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4772794u,4772789u);r4=p;pc=t;goto out;}
L48d3ba:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4772794u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r4,4772798u);
r1=r4;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4772804u);r4=p;}
ST(u32,4,(24u+r1),r6,4772806u);
ST(u32,4,(20u+r1),r3,4772809u);
{u32 x=8066760u,p=r4-4;ST(u32,4,p,x,4772812u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772817u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772825u,4772820u);r4=p;pc=t;goto out;}
L48d3d9:steps+=1;
{u32 t=4754032u,p=r4-4;ST(u32,4,p,4772830u,4772825u);r4=p;pc=t;goto out;}
L48d3de:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4772835u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4772839u);r4=p;}
ST(u32,4,(24u+r1),r6,4772841u);
ST(u32,4,(20u+r1),r3,4772844u);
{u32 x=8065300u,p=r4-4;ST(u32,4,p,x,4772847u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772852u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772860u,4772855u);r4=p;pc=t;goto out;}
L48d3fc:steps+=1;
{u32 t=4767856u,p=r4-4;ST(u32,4,p,4772865u,4772860u);r4=p;pc=t;goto out;}
L48d401:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4772870u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4772874u);r4=p;}
ST(u32,4,(24u+r1),r6,4772875u);
ST(u32,4,(20u+r1),r3,4772878u);
{u32 x=8066780u,p=r4-4;ST(u32,4,p,x,4772881u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772886u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772894u,4772889u);r4=p;pc=t;goto out;}
L48d41e:steps+=1;
{u32 t=4767856u,p=r4-4;ST(u32,4,p,4772899u,4772894u);r4=p;pc=t;goto out;}
L48d423:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4772904u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4772908u);r4=p;}
ST(u32,4,(24u+r1),r6,4772910u);
ST(u32,4,(20u+r1),r3,4772913u);
{u32 x=8066796u,p=r4-4;ST(u32,4,p,x,4772916u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772921u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772929u,4772924u);r4=p;pc=t;goto out;}
L48d441:steps+=1;
{u32 t=4767856u,p=r4-4;ST(u32,4,p,4772934u,4772929u);r4=p;pc=t;goto out;}
L48d446:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4772939u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4772943u);r4=p;}
ST(u32,4,(24u+r1),r6,4772945u);
ST(u32,4,(20u+r1),r3,4772948u);
{u32 x=8066820u,p=r4-4;ST(u32,4,p,x,4772951u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772956u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772964u,4772959u);r4=p;pc=t;goto out;}
L48d464:steps+=1;
{u32 t=4767856u,p=r4-4;ST(u32,4,p,4772969u,4772964u);r4=p;pc=t;goto out;}
L48d469:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4772974u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4772978u);r4=p;}
ST(u32,4,(24u+r1),r6,4772980u);
ST(u32,4,(20u+r1),r3,4772983u);
{u32 x=8066844u,p=r4-4;ST(u32,4,p,x,4772986u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4772991u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4772999u,4772994u);r4=p;pc=t;goto out;}
L48d487:steps+=1;
{u32 t=4767856u,p=r4-4;ST(u32,4,p,4773004u,4772999u);r4=p;pc=t;goto out;}
L48d48c:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4773009u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4773013u);r4=p;}
ST(u32,4,(24u+r1),r6,4773015u);
ST(u32,4,(20u+r1),r3,4773018u);
{u32 x=8066860u,p=r4-4;ST(u32,4,p,x,4773021u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4773026u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773034u,4773029u);r4=p;pc=t;goto out;}
L48d4aa:steps+=1;
{u32 t=4767856u,p=r4-4;ST(u32,4,p,4773039u,4773034u);r4=p;pc=t;goto out;}
L48d4af:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4773039u);r4=p;}
{u32 x=8066876u,p=r4-4;ST(u32,4,p,x,4773041u);r4=p;}
r1=(220u+r4);
ST(u32,4,(244u+r4),r6,4773053u);
ST(u32,4,(240u+r4),r3,4773060u);
ST(u8,1,(224u+r4),((r3>>0)&255u),4773067u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773079u,4773074u);r4=p;pc=t;goto out;}
L48d4d7:steps+=8;
ST(u32,4,(840u+r4),r3,4773079u);
ST(u32,4,(264u+r4),r6,4773086u);
ST(u32,4,(260u+r4),r3,4773093u);
ST(u8,1,(244u+r4),((r3>>0)&255u),4773100u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4773107u);r4=p;}
{u32 x=8066896u,p=r4-4;ST(u32,4,p,x,4773109u);r4=p;}
r1=(248u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773126u,4773121u);r4=p;pc=t;goto out;}
L48d506:steps+=8;
ST(u8,1,(840u+r4),1u,4773126u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4773134u);r4=p;}
{u32 x=8043536u,p=r4-4;ST(u32,4,p,x,4773136u);r4=p;}
r1=(276u+r4);
ST(u32,4,(300u+r4),r6,4773148u);
ST(u32,4,(296u+r4),r3,4773155u);
ST(u8,1,(280u+r4),((r3>>0)&255u),4773162u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773174u,4773169u);r4=p;pc=t;goto out;}
L48d536:steps+=8;
ST(u8,1,(840u+r4),2u,4773174u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4773182u);r4=p;}
{u32 x=8066916u,p=r4-4;ST(u32,4,p,x,4773184u);r4=p;}
r1=(304u+r4);
ST(u32,4,(328u+r4),r6,4773196u);
ST(u32,4,(324u+r4),r3,4773203u);
ST(u8,1,(308u+r4),((r3>>0)&255u),4773210u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773222u,4773217u);r4=p;pc=t;goto out;}
L48d566:steps+=8;
ST(u8,1,(840u+r4),3u,4773222u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4773230u);r4=p;}
{u32 x=8066928u,p=r4-4;ST(u32,4,p,x,4773232u);r4=p;}
r1=(332u+r4);
ST(u32,4,(356u+r4),r6,4773244u);
ST(u32,4,(352u+r4),r3,4773251u);
ST(u8,1,(336u+r4),((r3>>0)&255u),4773258u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773270u,4773265u);r4=p;pc=t;goto out;}
L48d596:steps+=8;
ST(u8,1,(840u+r4),4u,4773270u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4773278u);r4=p;}
{u32 x=8066952u,p=r4-4;ST(u32,4,p,x,4773280u);r4=p;}
r1=(360u+r4);
ST(u32,4,(384u+r4),r6,4773292u);
ST(u32,4,(380u+r4),r3,4773299u);
ST(u8,1,(364u+r4),((r3>>0)&255u),4773306u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773318u,4773313u);r4=p;pc=t;goto out;}
L48d5c6:steps+=8;
ST(u8,1,(840u+r4),5u,4773318u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4773326u);r4=p;}
{u32 x=8066972u,p=r4-4;ST(u32,4,p,x,4773328u);r4=p;}
r1=(388u+r4);
ST(u32,4,(412u+r4),r6,4773340u);
ST(u32,4,(408u+r4),r3,4773347u);
ST(u8,1,(392u+r4),((r3>>0)&255u),4773354u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773366u,4773361u);r4=p;pc=t;goto out;}
L48d5f6:steps+=8;
ST(u8,1,(840u+r4),6u,4773366u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4773374u);r4=p;}
{u32 x=8066984u,p=r4-4;ST(u32,4,p,x,4773376u);r4=p;}
r1=(416u+r4);
ST(u32,4,(440u+r4),r6,4773388u);
ST(u32,4,(436u+r4),r3,4773395u);
ST(u8,1,(420u+r4),((r3>>0)&255u),4773402u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773414u,4773409u);r4=p;pc=t;goto out;}
L48d626:steps+=8;
ST(u8,1,(840u+r4),7u,4773414u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4773422u);r4=p;}
{u32 x=8067004u,p=r4-4;ST(u32,4,p,x,4773424u);r4=p;}
r1=(444u+r4);
ST(u32,4,(468u+r4),r6,4773436u);
ST(u32,4,(464u+r4),r3,4773443u);
ST(u8,1,(448u+r4),((r3>>0)&255u),4773450u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773462u,4773457u);r4=p;pc=t;goto out;}
L48d656:steps+=8;
ST(u8,1,(840u+r4),8u,4773462u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4773470u);r4=p;}
{u32 x=8067028u,p=r4-4;ST(u32,4,p,x,4773472u);r4=p;}
r1=(472u+r4);
ST(u32,4,(496u+r4),r6,4773484u);
ST(u32,4,(492u+r4),r3,4773491u);
ST(u8,1,(476u+r4),((r3>>0)&255u),4773498u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773510u,4773505u);r4=p;pc=t;goto out;}
L48d686:steps+=8;
ST(u8,1,(840u+r4),9u,4773510u);
ST(u32,4,(516u+r4),r6,4773518u);
ST(u32,4,(512u+r4),r3,4773525u);
ST(u8,1,(496u+r4),((r3>>0)&255u),4773532u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4773539u);r4=p;}
{u32 x=8066708u,p=r4-4;ST(u32,4,p,x,4773541u);r4=p;}
r1=(500u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773558u,4773553u);r4=p;pc=t;goto out;}
L48d6b6:steps+=8;
ST(u8,1,(840u+r4),10u,4773558u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4773566u);r4=p;}
{u32 x=8067048u,p=r4-4;ST(u32,4,p,x,4773568u);r4=p;}
r1=(528u+r4);
ST(u32,4,(552u+r4),r6,4773580u);
ST(u32,4,(548u+r4),r3,4773587u);
ST(u8,1,(532u+r4),((r3>>0)&255u),4773594u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773606u,4773601u);r4=p;pc=t;goto out;}
L48d6e6:steps+=8;
ST(u8,1,(840u+r4),11u,4773606u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4773614u);r4=p;}
{u32 x=8067064u,p=r4-4;ST(u32,4,p,x,4773616u);r4=p;}
r1=(556u+r4);
ST(u32,4,(580u+r4),r6,4773628u);
ST(u32,4,(576u+r4),r3,4773635u);
ST(u8,1,(560u+r4),((r3>>0)&255u),4773642u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773654u,4773649u);r4=p;pc=t;goto out;}
L48d716:steps+=8;
ST(u8,1,(840u+r4),12u,4773654u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4773662u);r4=p;}
{u32 x=8067076u,p=r4-4;ST(u32,4,p,x,4773664u);r4=p;}
r1=(584u+r4);
ST(u32,4,(608u+r4),r6,4773676u);
ST(u32,4,(604u+r4),r3,4773683u);
ST(u8,1,(588u+r4),((r3>>0)&255u),4773690u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773702u,4773697u);r4=p;pc=t;goto out;}
L48d746:steps+=8;
ST(u8,1,(840u+r4),13u,4773702u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4773710u);r4=p;}
{u32 x=8067092u,p=r4-4;ST(u32,4,p,x,4773712u);r4=p;}
r1=(612u+r4);
ST(u32,4,(636u+r4),r6,4773724u);
ST(u32,4,(632u+r4),r3,4773731u);
ST(u8,1,(616u+r4),((r3>>0)&255u),4773738u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773750u,4773745u);r4=p;pc=t;goto out;}
L48d776:steps+=8;
ST(u8,1,(840u+r4),14u,4773750u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4773758u);r4=p;}
{u32 x=8067112u,p=r4-4;ST(u32,4,p,x,4773760u);r4=p;}
r1=(640u+r4);
ST(u32,4,(664u+r4),r6,4773772u);
ST(u32,4,(660u+r4),r3,4773779u);
ST(u8,1,(644u+r4),((r3>>0)&255u),4773786u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773798u,4773793u);r4=p;pc=t;goto out;}
L48d7a6:steps+=8;
ST(u8,1,(840u+r4),15u,4773798u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4773806u);r4=p;}
{u32 x=8067132u,p=r4-4;ST(u32,4,p,x,4773808u);r4=p;}
r1=(668u+r4);
ST(u32,4,(692u+r4),r6,4773820u);
ST(u32,4,(688u+r4),r3,4773827u);
ST(u8,1,(672u+r4),((r3>>0)&255u),4773834u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773846u,4773841u);r4=p;pc=t;goto out;}
L48d7d6:steps+=8;
ST(u8,1,(840u+r4),16u,4773846u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4773854u);r4=p;}
{u32 x=8067148u,p=r4-4;ST(u32,4,p,x,4773856u);r4=p;}
r1=(696u+r4);
ST(u32,4,(720u+r4),r6,4773868u);
ST(u32,4,(716u+r4),r3,4773875u);
ST(u8,1,(700u+r4),((r3>>0)&255u),4773882u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773894u,4773889u);r4=p;pc=t;goto out;}
L48d806:steps+=8;
ST(u8,1,(840u+r4),17u,4773894u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4773902u);r4=p;}
{u32 x=8067172u,p=r4-4;ST(u32,4,p,x,4773904u);r4=p;}
r1=(724u+r4);
ST(u32,4,(748u+r4),r6,4773916u);
ST(u32,4,(744u+r4),r3,4773923u);
ST(u8,1,(728u+r4),((r3>>0)&255u),4773930u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773942u,4773937u);r4=p;pc=t;goto out;}
L48d836:steps+=8;
ST(u8,1,(840u+r4),18u,4773942u);
ST(u32,4,(768u+r4),r6,4773950u);
ST(u32,4,(764u+r4),r3,4773957u);
ST(u8,1,(748u+r4),((r3>>0)&255u),4773964u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4773971u);r4=p;}
{u32 x=8067184u,p=r4-4;ST(u32,4,p,x,4773973u);r4=p;}
r1=(752u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4773990u,4773985u);r4=p;pc=t;goto out;}
L48d866:steps+=8;
ST(u8,1,(840u+r4),19u,4773990u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4773998u);r4=p;}
{u32 x=8067200u,p=r4-4;ST(u32,4,p,x,4774000u);r4=p;}
r1=(780u+r4);
ST(u32,4,(804u+r4),r6,4774012u);
ST(u32,4,(800u+r4),r3,4774019u);
ST(u8,1,(784u+r4),((r3>>0)&255u),4774026u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4774038u,4774033u);r4=p;pc=t;goto out;}
L48d896:steps+=8;
ST(u8,1,(840u+r4),20u,4774038u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4774046u);r4=p;}
{u32 x=8054724u,p=r4-4;ST(u32,4,p,x,4774047u);r4=p;}
r1=(808u+r4);
ST(u32,4,(832u+r4),r6,4774059u);
ST(u32,4,(828u+r4),r3,4774066u);
ST(u8,1,(812u+r4),((r3>>0)&255u),4774073u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4774085u,4774080u);r4=p;pc=t;goto out;}
L48d8c5:steps+=5;
ST(u32,4,(840u+r4),21u,4774085u);
r3=(4u+r7);
r6=(212u+r4);
r5=22u;

L48d8e0:steps+=4;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774116u);r4=p;}
r0=r6;
{u32 t=4775888u,p=r4-4;ST(u32,4,p,4774124u,4774119u);r4=p;pc=t;goto out;}
L48d8ec:steps+=5;
r0=LD(u32,4,(24u+r4),4774124u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),4774130u);
ST(u32,4,(64u+r4),r1,4774133u);
if(zf)goto L48d8ff;
L48d8fb:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48d908;
L48d8ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4774148u,4774143u);r4=p;pc=t;goto out;}
L48d904:steps+=1;
r0=LD(u32,4,(24u+r4),4774148u);
L48d908:steps+=3;
r1=LD(u32,4,(28u+r4),4774152u);
{u32 x=r1,y=(LD(u32,4,(64u+r4),4774156u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48d969;
L48d912:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48d923;
L48d916:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4774171u,4774166u);r4=p;pc=t;goto out;}
L48d91b:steps+=2;
r1=LD(u32,4,(28u+r4),4774171u);
r0=LD(u32,4,(24u+r4),4774175u);
L48d923:steps+=2;
{u32 x=r1,y=(LD(u32,4,(4u+r0),4774179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48d935;
L48d928:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4774189u,4774184u);r4=p;pc=t;goto out;}
L48d92d:steps+=2;
r1=LD(u32,4,(28u+r4),4774189u);
r0=LD(u32,4,(24u+r4),4774193u);
L48d935:steps+=2;
{u32 x=LD(u32,4,(40u+r1),4774197u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48d95c;
L48d93b:steps+=2;
{u32 x=r1,y=(LD(u32,4,(4u+r0),4774203u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48d949;
L48d940:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4774213u,4774208u);r4=p;pc=t;goto out;}
L48d945:steps+=1;
r1=LD(u32,4,(28u+r4),4774213u);
L48d949:steps+=4;
r2=LD(u32,4,(44u+r1),4774217u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4774220u);r4=p;}
r1=r7;
{u32 t=4753888u,p=r4-4;ST(u32,4,p,4774228u,4774223u);r4=p;pc=t;goto out;}
L48d954:steps+=2;
r1=LD(u32,4,(28u+r4),4774228u);
r0=LD(u32,4,(24u+r4),4774232u);
L48d95c:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4774236u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774237u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774242u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4774243u);r4=p;}
{u32 t=4774912u,p=r4-4;ST(u32,4,p,4774249u,4774244u);r4=p;pc=t;goto out;}
L48d969:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=4774112u;goto out_flags;}goto L48d8e0;}
L48d975:steps+=9;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4774261u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=8067212u,p=r4-4;ST(u32,4,p,x,4774270u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r6,4774279u);
ST(u32,4,(60u+r4),r3,4774283u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4774287u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4774296u,4774291u);r4=p;pc=t;goto out;}
L48d998:steps+=9;
ST(u8,1,(840u+r4),22u,4774296u);
r1=LD(u32,4,(8547524u),4774304u);
r2=LD(u32,4,(0u+r1),4774310u);
r2=LD(u32,4,(32u+r2),4774312u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4774315u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4774317u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774322u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4774325u,4774323u);r4=p;pc=t;goto out;}
L48d9b5:steps+=4;
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4774329u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4774337u,4774332u);r4=p;pc=t;goto out;}
L48d9c1:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4774337u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48d9d5;
L48d9c8:steps+=3;
r2=LD(u32,4,(36u+r4),4774344u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4774348u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4774354u,4774349u);r4=p;pc=t;goto out;}
L48d9d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48d9d5:steps+=10;
{u32 x=4201216u,p=r4-4;ST(u32,4,p,x,4774357u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4774362u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4774364u);r4=p;}
r0=(224u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774373u);r4=p;}
ST(u32,4,(72u+r4),r6,4774374u);
ST(u32,4,(68u+r4),r3,4774378u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4774382u);
ST(u32,4,(856u+r4),4294967295u,4774386u);
{u32 t=7556845u,p=r4-4;ST(u32,4,p,4774402u,4774397u);r4=p;pc=t;goto out;}
L48da02:steps+=10;
r1=LD(u32,4,(832u+r4),4774402u);
ST(u32,4,(0u+X->fs),r1,4774409u);
{u32 x=LD(u32,4,r4,4774416u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4774417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4774418u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4774419u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4774420u);r4+=4;r3=x;}
r1=LD(u32,4,(808u+r4),4774421u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4774435u,4774430u);r4=p;pc=t;goto out;}
L48da23:steps+=2;
{u32 x=r4,y=(824u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4774441u);r4+=4;goto out;}
L48da43:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4774472u,4774467u);r4=p;pc=t;goto out;}
L48da48:steps+=3;
r0=LD(u32,4,(4u+r6),4774472u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4774478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48da80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774528u:goto L48da80;
case 4774559u:goto L48da9f;
case 4774595u:goto L48dac3;
case 4774601u:goto L48dac9;
case 4774606u:goto L48dace;
case 4774613u:goto L48dad5;
case 4774622u:goto L48dade;
case 4774627u:goto L48dae3;
case 4774630u:goto L48dae6;
case 4774645u:goto L48daf5;
case 4774653u:goto L48dafd;
case 4774673u:goto L48db11;
case 4774713u:goto L48db39;
case 4774736u:goto L48db50;
case 4774767u:goto L48db6f;
case 4774779u:goto L48db7b;
case 4774789u:goto L48db85;
case 4774792u:goto L48db88;
case 4774810u:goto L48db9a;
case 4774814u:goto L48db9e;
case 4774819u:goto L48dba3;
case 4774824u:goto L48dba8;
case 4774829u:goto L48dbad;
default:goto out_flags;}
L48da80:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4774528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4774534u);r4=p;}
{u32 x=7832955u,p=r4-4;ST(u32,4,p,x,4774536u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4774541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774547u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4774548u);r4=p;}
r0=16428u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4774559u,4774554u);r4=p;pc=t;goto out;}
L48da9f:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4774559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4774560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4774561u);r4=p;}
r0=LD(u32,4,(8474856u),4774562u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774569u);r4=p;}
r0=(16448u+r4);
ST(u32,4,(0u+X->fs),r0,4774577u);
r7=LD(u32,4,(8u+r5),4774583u);
r3=r1;
r0=r3;
{u32 t=4782240u,p=r4-4;ST(u32,4,p,4774595u,4774590u);r4=p;pc=t;goto out;}
L48dac3:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L48dace;
L48dac9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4774606u,4774601u);r4=p;pc=t;goto out;}
L48dace:steps+=3;
r0=LD(u32,4,(4u+r3),4774606u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48dafd;
L48dad5:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4774613u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),4774617u);
if(cf)goto L48dae3;
L48dade:steps+=2;
r0=LD(u32,4,(16u+r6),4774622u);
goto L48dae6;
L48dae3:steps+=1;
r0=(16u+r6);
L48dae6:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4774630u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774631u);r4=p;}
r0=LD(u32,4,(20u+r7),4774632u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774635u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4774636u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4774645u,4774640u);r4=p;pc=t;goto out;}
L48daf5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L48db9a;
L48dafd:steps+=5;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4774653u);r4=p;}
r1=(8252u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4774665u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4774667u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,4774673u,4774668u);r4=p;pc=t;goto out;}
L48db11:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4774676u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4774678u);r4=p;}
r2=r7;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4774682u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4774687u);
ST(u32,4,(56u+r4),0u,4774695u);
ST(u8,1,(40u+r4),0u,4774703u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4774713u,4774708u);r4=p;pc=t;goto out;}
L48db39:steps+=6;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4774713u);r4=p;}
r0=(8252u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774725u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4774730u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,4774736u,4774731u);r4=p;pc=t;goto out;}
L48db50:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4774739u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4774740u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4774745u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774750u);r4=p;}
ST(u32,4,(16472u+r4),0u,4774751u);
{u32 t=4777808u,p=r4-4;ST(u32,4,p,4774767u,4774762u);r4=p;pc=t;goto out;}
L48db6f:steps+=4;
{u32 x=LD(u32,4,(48u+r4),4774767u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r0),4774772u);
r6=LD(u32,4,(4u+r0),4774774u);
if(cf)goto L48db88;
L48db7b:steps+=3;
r1=LD(u32,4,(28u+r4),4774779u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4774783u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4774789u,4774784u);r4=p;pc=t;goto out;}
L48db85:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48db88:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),15u,4774794u);
ST(u32,4,(44u+r4),r0,4774802u);
ST(u8,1,(28u+r4),((r0>>0)&255u),4774806u);
L48db9a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48dba3;
L48db9e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4774819u,4774814u);r4=p;pc=t;goto out;}
L48dba3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4774819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48dbad;
L48dba8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4774829u,4774824u);r4=p;pc=t;goto out;}
L48dbad:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(16448u+r4),4774832u);
ST(u32,4,(0u+X->fs),r1,4774839u);
{u32 x=LD(u32,4,r4,4774846u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4774847u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4774848u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4774849u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4774852u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4774853u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48dbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774864u:goto L48dbd0;
default:goto out_flags;}
L48dbd0:steps+=1;
{pc=4778752u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48dbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774880u:goto L48dbe0;
default:goto out_flags;}
L48dbe0:steps+=5;
r2=LD(u32,4,(4u+r1),4774880u);
r2=LD(u32,4,(0u+r2),4774883u);
ST(u32,4,(4u+r0),r2,4774885u);
ST(u32,4,(0u+r0),r1,4774888u);
{pc=LD(u32,4,r4,4774890u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48dbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774896u:goto L48dbf0;
default:goto out_flags;}
L48dbf0:steps+=4;
r2=LD(u32,4,(4u+r1),4774896u);
ST(u32,4,(4u+r0),r2,4774899u);
ST(u32,4,(0u+r0),r1,4774902u);
{pc=LD(u32,4,r4,4774904u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48dc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4774912u:goto L48dc00;
case 4774968u:goto L48dc38;
case 4775003u:goto L48dc5b;
case 4775021u:goto L48dc6d;
case 4775044u:goto L48dc84;
case 4775058u:goto L48dc92;
case 4775069u:goto L48dc9d;
case 4775074u:goto L48dca2;
case 4775086u:goto L48dcae;
case 4775090u:goto L48dcb2;
case 4775104u:goto L48dcc0;
case 4775116u:goto L48dccc;
case 4775119u:goto L48dccf;
case 4775130u:goto L48dcda;
case 4775135u:goto L48dcdf;
case 4775139u:goto L48dce3;
case 4775143u:goto L48dce7;
case 4775146u:goto L48dcea;
case 4775157u:goto L48dcf5;
case 4775166u:goto L48dcfe;
case 4775170u:goto L48dd02;
case 4775177u:goto L48dd09;
case 4775184u:goto L48dd10;
case 4775186u:goto L48dd12;
case 4775202u:goto L48dd22;
case 4775211u:goto L48dd2b;
case 4775218u:goto L48dd32;
case 4775225u:goto L48dd39;
case 4775237u:goto L48dd45;
case 4775249u:goto L48dd51;
case 4775253u:goto L48dd55;
case 4775265u:goto L48dd61;
case 4775268u:goto L48dd64;
case 4775282u:goto L48dd72;
case 4775293u:goto L48dd7d;
case 4775298u:goto L48dd82;
case 4775305u:goto L48dd89;
case 4775309u:goto L48dd8d;
case 4775312u:goto L48dd90;
case 4775345u:goto L48ddb1;
case 4775363u:goto L48ddc3;
case 4775375u:goto L48ddcf;
case 4775376u:goto L48ddd0;
case 4775388u:goto L48dddc;
case 4775398u:goto L48dde6;
case 4775410u:goto L48ddf2;
case 4775431u:goto L48de07;
case 4775437u:goto L48de0d;
case 4775450u:goto L48de1a;
case 4775460u:goto L48de24;
case 4775475u:goto L48de33;
case 4775486u:goto L48de3e;
case 4775507u:goto L48de53;
case 4775513u:goto L48de59;
case 4775548u:goto L48de7c;
case 4775553u:goto L48de81;
case 4775562u:goto L48de8a;
case 4775583u:goto L48de9f;
case 4775588u:goto L48dea4;
case 4775597u:goto L48dead;
case 4775608u:goto L48deb8;
case 4775618u:goto L48dec2;
case 4775625u:goto L48dec9;
case 4775642u:goto L48deda;
case 4775644u:goto L48dedc;
case 4775654u:goto L48dee6;
case 4775676u:goto L48defc;
case 4775681u:goto L48df01;
case 4775715u:goto L48df23;
case 4775725u:goto L48df2d;
case 4775731u:goto L48df33;
case 4775740u:goto L48df3c;
case 4775743u:goto L48df3f;
case 4775771u:goto L48df5b;
case 4775784u:goto L48df68;
case 4775790u:goto L48df6e;
default:goto out_flags;}
L48dc00:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4774912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4774918u);r4=p;}
{u32 x=7832904u,p=r4-4;ST(u32,4,p,x,4774920u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4774925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774931u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4774935u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4774936u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4774937u);r4=p;}
r0=LD(u32,4,(8474856u),4774938u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4774945u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4774950u);
r0=LD(u32,4,(20u+r5),4774956u);
{u32 x=LD(u8,1,(8237u+r0),4774959u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48dc84;
L48dc38:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4774968u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,4774972u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4774981u);
ST(u32,4,(52u+r4),r6,4774989u);
ST(u8,1,(36u+r4),0u,4774993u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4775003u,4774998u);r4=p;pc=t;goto out;}
L48dc5b:steps+=5;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4775007u);r4=p;}
r1=(56u+r4);
ST(u32,4,(108u+r4),r6,4775012u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4775021u,4775016u);r4=p;pc=t;goto out;}
L48dc6d:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,4775021u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4775030u);r4=p;}
ST(u32,4,(60u+r4),7964384u,4775031u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4775044u,4775039u);r4=p;pc=t;goto out;}
L48dc84:steps+=4;
r3=r0;
r6=(16u+r5);
ST(u32,4,(16u+r4),r3,4775049u);
{u32 t=4788128u,p=r4-4;ST(u32,4,p,4775058u,4775053u);r4=p;pc=t;goto out;}
L48dc92:steps+=3;
r0=LD(u32,4,(0u+r3),4775058u);
{u32 x=LD(u8,1,(8237u+r0),4775060u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48dca2;
L48dc9d:steps+=2;
r7=LD(u32,4,(8u+r3),4775069u);
goto L48dcc0;
L48dca2:steps+=3;
r2=LD(u32,4,(8u+r3),4775074u);
{u32 x=LD(u8,1,(8237u+r2),4775077u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48dcb2;
L48dcae:steps+=2;
r7=r0;
goto L48dcc0;
L48dcb2:steps+=4;
r1=LD(u32,4,(20u+r5),4775090u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4775095u);
if(!zf)goto L48dd45;
L48dcc0:steps+=3;
{u32 x=LD(u8,1,(8237u+r7),4775104u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4775111u);
if(!zf)goto L48dccf;
L48dccc:steps+=1;
ST(u32,4,(4u+r7),r6,4775116u);
L48dccf:steps+=4;
r2=LD(u32,4,(8u+r5),4775119u);
r0=LD(u32,4,(4u+r2),4775122u);
{u32 x=LD(u32,4,(4u+r0),4775125u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48dcdf;
L48dcda:steps+=2;
ST(u32,4,(4u+r0),r7,4775130u);
goto L48dcea;
L48dcdf:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4775135u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48dce7;
L48dce3:steps+=2;
ST(u32,4,(0u+r6),r7,4775139u);
goto L48dcea;
L48dce7:steps+=1;
ST(u32,4,(8u+r6),r7,4775143u);
L48dcea:steps+=4;
r1=LD(u32,4,(4u+r2),4775146u);
{u32 x=LD(u32,4,(0u+r1),4775149u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4775151u);
if(!zf)goto L48dd12;
L48dcf5:steps+=2;
{u32 x=LD(u8,1,(8237u+r7),4775157u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48dd02;
L48dcfe:steps+=2;
r0=r6;
goto L48dd10;
L48dd02:steps+=2;
r0=r7;
{u32 t=4778592u,p=r4-4;ST(u32,4,p,4775177u,4775172u);r4=p;pc=t;goto out;}
L48dd09:steps+=2;
r2=LD(u32,4,(8u+r5),4775177u);
r1=LD(u32,4,(20u+r4),4775180u);
L48dd10:steps+=1;
ST(u32,4,(0u+r1),r0,4775184u);
L48dd12:steps+=4;
r1=LD(u32,4,(4u+r2),4775186u);
{u32 x=LD(u32,4,(8u+r1),4775189u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4775192u);
if(!zf)goto L48ddb1;
L48dd22:steps+=2;
{u32 x=LD(u8,1,(8237u+r7),4775202u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48dd32;
L48dd2b:steps+=3;
r0=r6;
ST(u32,4,(8u+r1),r0,4775213u);
goto L48ddb1;
L48dd32:steps+=2;
r0=r7;
{u32 t=4778560u,p=r4-4;ST(u32,4,p,4775225u,4775220u);r4=p;pc=t;goto out;}
L48dd39:steps+=4;
r1=LD(u32,4,(20u+r4),4775225u);
r2=LD(u32,4,(8u+r5),4775229u);
ST(u32,4,(8u+r1),r0,4775232u);
goto L48ddb1;
L48dd45:steps+=5;
ST(u32,4,(4u+r0),r1,4775237u);
r0=LD(u32,4,(0u+r3),4775240u);
ST(u32,4,(0u+r1),r0,4775242u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4775244u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48dd55;
L48dd51:steps+=2;
r6=r1;
goto L48dd72;
L48dd55:steps+=3;
{u32 x=LD(u8,1,(8237u+r7),4775253u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4775260u);
if(!zf)goto L48dd64;
L48dd61:steps+=1;
ST(u32,4,(4u+r7),r6,4775265u);
L48dd64:steps+=5;
ST(u32,4,(0u+r6),r7,4775268u);
r2=LD(u32,4,(8u+r3),4775270u);
ST(u32,4,(8u+r1),r2,4775273u);
r0=LD(u32,4,(8u+r3),4775276u);
ST(u32,4,(4u+r0),r1,4775279u);
L48dd72:steps+=4;
r2=LD(u32,4,(8u+r5),4775282u);
r0=LD(u32,4,(4u+r2),4775285u);
{u32 x=LD(u32,4,(4u+r0),4775288u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48dd82;
L48dd7d:steps+=2;
ST(u32,4,(4u+r0),r1,4775293u);
goto L48dd90;
L48dd82:steps+=3;
r0=LD(u32,4,(4u+r3),4775298u);
{u32 x=LD(u32,4,(0u+r0),4775301u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48dd8d;
L48dd89:steps+=2;
ST(u32,4,(0u+r0),r1,4775305u);
goto L48dd90;
L48dd8d:steps+=1;
ST(u32,4,(8u+r0),r1,4775309u);
L48dd90:steps+=7;
r0=LD(u32,4,(4u+r3),4775312u);
ST(u32,4,(4u+r1),r0,4775315u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8236u+r3),4775318u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8236u+r1),4775324u)))<<0)&255u);
ST(u8,1,(8236u+r1),((r2>>0)&255u),4775330u);
r2=LD(u32,4,(8u+r5),4775336u);
ST(u8,1,(8236u+r3),((r0>>0)&255u),4775339u);
L48ddb1:steps+=4;
r0=LD(u32,4,(16u+r4),4775345u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(8236u+r0),4775351u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48df2d;
L48ddc3:steps+=3;
r0=LD(u32,4,(4u+r2),4775363u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4775366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48df23;
L48ddcf:steps+=1;

L48ddd0:steps+=2;
{u32 x=LD(u8,1,(8236u+r7),4775376u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48df23;
L48dddc:steps+=3;
r1=LD(u32,4,(0u+r6),4775388u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48de81;
L48dde6:steps+=3;
r1=LD(u32,4,(8u+r6),4775398u);
{u32 x=LD(u8,1,(8236u+r1),4775401u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48de0d;
L48ddf2:steps+=5;
ST(u8,1,(8236u+r1),((r3>>0)&255u),4775410u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4775416u);r4=p;}
r1=r6;
ST(u8,1,(8236u+r6),0u,4775419u);
{u32 t=4778480u,p=r4-4;ST(u32,4,p,4775431u,4775426u);r4=p;pc=t;goto out;}
L48de07:steps+=2;
r1=LD(u32,4,(8u+r6),4775431u);
r2=LD(u32,4,(8u+r5),4775434u);
L48de0d:steps+=2;
{u32 x=LD(u8,1,(8237u+r1),4775437u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48dec9;
L48de1a:steps+=3;
r0=LD(u32,4,(0u+r1),4775450u);
{u32 x=LD(u8,1,(8236u+r0),4775452u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48de33;
L48de24:steps+=3;
r0=LD(u32,4,(8u+r1),4775460u);
{u32 x=LD(u8,1,(8236u+r0),4775463u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48dec2;
L48de33:steps+=3;
r0=LD(u32,4,(8u+r1),4775475u);
{u32 x=LD(u8,1,(8236u+r0),4775478u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48de59;
L48de3e:steps+=5;
r0=LD(u32,4,(0u+r1),4775486u);
ST(u8,1,(8236u+r0),((r3>>0)&255u),4775488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4775494u);r4=p;}
ST(u8,1,(8236u+r1),0u,4775495u);
{u32 t=4778656u,p=r4-4;ST(u32,4,p,4775507u,4775502u);r4=p;pc=t;goto out;}
L48de53:steps+=2;
r1=LD(u32,4,(8u+r6),4775507u);
r2=LD(u32,4,(8u+r5),4775510u);
L48de59:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8236u+r6),4775513u)))<<0)&255u);
ST(u8,1,(8236u+r1),((r0>>0)&255u),4775519u);
ST(u8,1,(8236u+r6),((r3>>0)&255u),4775525u);
r1=LD(u32,4,(8u+r1),4775531u);
ST(u8,1,(8236u+r1),((r3>>0)&255u),4775534u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4775540u);r4=p;}
r1=r6;
{u32 t=4778480u,p=r4-4;ST(u32,4,p,4775548u,4775543u);r4=p;pc=t;goto out;}
L48de7c:steps+=1;
goto L48df23;
L48de81:steps+=2;
{u32 x=LD(u8,1,(8236u+r1),4775553u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48dea4;
L48de8a:steps+=5;
ST(u8,1,(8236u+r1),((r3>>0)&255u),4775562u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4775568u);r4=p;}
r1=r6;
ST(u8,1,(8236u+r6),0u,4775571u);
{u32 t=4778656u,p=r4-4;ST(u32,4,p,4775583u,4775578u);r4=p;pc=t;goto out;}
L48de9f:steps+=2;
r1=LD(u32,4,(0u+r6),4775583u);
r2=LD(u32,4,(8u+r5),4775585u);
L48dea4:steps+=2;
{u32 x=LD(u8,1,(8237u+r1),4775588u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48dec9;
L48dead:steps+=3;
r0=LD(u32,4,(8u+r1),4775597u);
{u32 x=LD(u8,1,(8236u+r0),4775600u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48dedc;
L48deb8:steps+=3;
r0=LD(u32,4,(0u+r1),4775608u);
{u32 x=LD(u8,1,(8236u+r0),4775610u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48dedc;
L48dec2:steps+=1;
ST(u8,1,(8236u+r1),0u,4775618u);
L48dec9:steps+=5;
r1=LD(u32,4,(4u+r2),4775625u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4775630u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4775633u);
if(!zf){if(steps>=X->end){pc=4775376u;goto out_flags;}goto L48ddd0;}
L48deda:steps+=1;
goto L48df23;
L48dedc:steps+=3;
r0=LD(u32,4,(0u+r1),4775644u);
{u32 x=LD(u8,1,(8236u+r0),4775646u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48df01;
L48dee6:steps+=5;
r0=LD(u32,4,(8u+r1),4775654u);
ST(u8,1,(8236u+r0),((r3>>0)&255u),4775657u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4775663u);r4=p;}
ST(u8,1,(8236u+r1),0u,4775664u);
{u32 t=4778480u,p=r4-4;ST(u32,4,p,4775676u,4775671u);r4=p;pc=t;goto out;}
L48defc:steps+=2;
r1=LD(u32,4,(0u+r6),4775676u);
r2=LD(u32,4,(8u+r5),4775678u);
L48df01:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8236u+r6),4775681u)))<<0)&255u);
ST(u8,1,(8236u+r1),((r0>>0)&255u),4775687u);
ST(u8,1,(8236u+r6),((r3>>0)&255u),4775693u);
r1=LD(u32,4,(0u+r1),4775699u);
ST(u8,1,(8236u+r1),((r3>>0)&255u),4775701u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4775707u);r4=p;}
r1=r6;
{u32 t=4778656u,p=r4-4;ST(u32,4,p,4775715u,4775710u);r4=p;pc=t;goto out;}
L48df23:steps+=2;
r0=LD(u32,4,(16u+r4),4775715u);
ST(u8,1,(8236u+r7),((r3>>0)&255u),4775719u);
L48df2d:steps+=2;
{u32 x=LD(u32,4,(36u+r0),4775725u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48df3f;
L48df33:steps+=3;
r2=LD(u32,4,(16u+r0),4775731u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4775734u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4775740u,4775735u);r4=p;pc=t;goto out;}
L48df3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48df3f:steps+=6;
r0=LD(u32,4,(16u+r4),4775743u);
ST(u32,4,(36u+r0),15u,4775747u);
ST(u32,4,(32u+r0),0u,4775754u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4775761u);r4=p;}
ST(u8,1,(16u+r0),0u,4775762u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4775771u,4775766u);r4=p;pc=t;goto out;}
L48df5b:steps+=5;
r1=LD(u32,4,(8u+r5),4775771u);
r0=LD(u32,4,(8u+r1),4775774u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48df6e;
L48df68:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4775787u);
L48df6e:steps+=14;
r0=LD(u32,4,(12u+r5),4775790u);
r1=LD(u32,4,(16u+r5),4775793u);
r2=LD(u32,4,(20u+r5),4775796u);
ST(u32,4,(0u+r0),r1,4775799u);
ST(u32,4,(4u+r0),r2,4775801u);
r1=LD(u32,4,(96u+r4),4775804u);
ST(u32,4,(0u+X->fs),r1,4775808u);
{u32 x=LD(u32,4,r4,4775815u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4775816u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4775817u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4775818u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4775821u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4775822u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48dfd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4775888u:goto L48dfd0;
case 4775907u:goto L48dfe3;
case 4775917u:goto L48dfed;
case 4775922u:goto L48dff2;
case 4775931u:goto L48dffb;
case 4775940u:goto L48e004;
case 4775945u:goto L48e009;
case 4775948u:goto L48e00c;
case 4775963u:goto L48e01b;
case 4775967u:goto L48e01f;
case 4775973u:goto L48e025;
case 4775988u:goto L48e034;
default:goto out_flags;}
L48dfd0:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4775891u);r4=p;}
r5=LD(u32,4,(28u+r4),4775892u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4775896u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4775897u);r4=p;}
r7=r0;
r0=r3;
{u32 t=4782240u,p=r4-4;ST(u32,4,p,4775907u,4775902u);r4=p;pc=t;goto out;}
L48dfe3:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,4775911u);
if(!zf)goto L48dff2;
L48dfed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4775922u,4775917u);r4=p;pc=t;goto out;}
L48dff2:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4775922u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4775925u);
if(zf)goto L48e025;
L48dffb:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4775931u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),4775935u);
if(cf)goto L48e009;
L48e004:steps+=2;
r6=LD(u32,4,(16u+r6),4775940u);
goto L48e00c;
L48e009:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48e00c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4775948u);r4=p;}
r0=LD(u32,4,(20u+r7),4775949u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4775952u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4775953u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4775954u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4775963u,4775958u);r4=p;pc=t;goto out;}
L48e01b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48e025;
L48e01f:steps+=2;
r0=(16u+r4);
goto L48e034;
L48e025:steps+=4;
r1=LD(u32,4,(4u+r3),4775973u);
ST(u32,4,(28u+r4),r1,4775976u);
ST(u32,4,(24u+r4),r3,4775980u);
r0=(24u+r4);
L48e034:steps+=10;
r2=LD(u32,4,(0u+r0),4775988u);
r0=LD(u32,4,(4u+r0),4775990u);
{u32 x=LD(u32,4,r4,4775993u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4775994u);
{u32 x=LD(u32,4,r4,4775997u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,4775998u);
r0=r5;
{u32 x=LD(u32,4,r4,4776003u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4776007u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4776016u:goto L48e050;
case 4776032u:goto L48e060;
case 4776040u:goto L48e068;
case 4776053u:goto L48e075;
case 4776062u:goto L48e07e;
case 4776066u:goto L48e082;
default:goto out_flags;}
L48e050:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4776018u);
ST(u32,4,(8u+r0),r1,4776021u);
ST(u32,4,(12u+r0),r1,4776024u);
{pc=LD(u32,4,r4,4776027u);r4+=4;goto out;}
L48e060:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4776032u);r4=p;}
r0=LD(u32,4,(4u+r6),4776033u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e082;
L48e068:steps+=5;
r1=LD(u32,4,(0u+r4),4776040u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4776043u);r4=p;}
r7=LD(u32,4,(8u+r6),4776044u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4776047u);r4=p;}
{u32 t=4792032u,p=r4-4;ST(u32,4,p,4776053u,4776048u);r4=p;pc=t;goto out;}
L48e075:steps+=3;
r2=LD(u32,4,(4u+r6),4776053u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4776056u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4776062u,4776057u);r4=p;pc=t;goto out;}
L48e07e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4776065u);r4+=4;r7=x;}
L48e082:steps+=5;
ST(u32,4,(4u+r6),0u,4776066u);
ST(u32,4,(8u+r6),0u,4776073u);
ST(u32,4,(12u+r6),0u,4776080u);
{u32 x=LD(u32,4,r4,4776087u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4776088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4776096u:goto L48e0a0;
case 4776103u:goto L48e0a7;
case 4776104u:goto L48e0a8;
case 4776161u:goto L48e0e1;
case 4776166u:goto L48e0e6;
default:goto out_flags;}
L48e0a0:steps+=3;
r0=LD(u32,4,(4u+r1),4776096u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e0a8;
L48e0a7:steps+=1;
{pc=LD(u32,4,r4,4776103u);r4+=4;goto out;}
L48e0a8:steps+=9;
r1=LD(u32,4,(8u+r1),4776104u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4776114u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4776114u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4776126u);r4+=4;goto out;}
L48e0e1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4776166u,4776161u);r4=p;pc=t;goto out;}
L48e0e6:steps+=4;
r1=LD(u32,4,(4u+r6),4776166u);
r0=(0u+r7+(r7<<2));
r0=(0u+r1+(r0<<3));
{pc=LD(u32,4,r4,4776175u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4776176u:goto L48e0f0;
case 4776194u:goto L48e102;
case 4776198u:goto L48e106;
case 4776220u:goto L48e11c;
case 4776224u:goto L48e120;
case 4776250u:goto L48e13a;
case 4776282u:goto L48e15a;
case 4776299u:goto L48e16b;
case 4776306u:goto L48e172;
case 4776311u:goto L48e177;
case 4776329u:goto L48e189;
default:goto out_flags;}
L48e0f0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4776176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4776185u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4776186u);r4=p;}
r7=LD(u32,4,(4u+r6),4776187u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e106;
L48e102:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48e11c;
L48e106:steps+=8;
r1=LD(u32,4,(8u+r6),4776198u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4776208u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4776208u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L48e11c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e16b;
L48e120:steps+=10;
r2=LD(u32,4,(12u+r6),4776224u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4776234u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4776234u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48e16b;
L48e13a:steps+=10;
r7=LD(u32,4,(8u+r6),4776250u);
ST(u8,1,(8u+r4),0u,4776253u);
r0=LD(u32,4,(8u+r4),4776258u);
r1=LD(u32,4,(8u+r4),4776262u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776266u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4776267u);r4=p;}
r1=LD(u32,4,(8u+r5),4776268u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4776271u);r4=p;}
r2=1u;
{u32 t=4791552u,p=r4-4;ST(u32,4,p,4776282u,4776277u);r4=p;pc=t;goto out;}
L48e15a:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4776288u);
{u32 x=LD(u32,4,r4,4776291u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4776292u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4776295u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4776296u);r4+=8;goto out;}
L48e16b:steps+=3;
r3=LD(u32,4,(8u+r6),4776299u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48e177;
L48e172:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4776311u,4776306u);r4=p;pc=t;goto out;}
L48e177:steps+=8;
r2=LD(u32,4,(8u+r5),4776311u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4776314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4776315u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4776316u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776321u);r4=p;}
r0=r6;
{u32 t=4778960u,p=r4-4;ST(u32,4,p,4776329u,4776324u);r4=p;pc=t;goto out;}
L48e189:steps+=5;
{u32 x=LD(u32,4,r4,4776329u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4776330u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4776333u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4776334u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4776352u:goto L48e1a0;
case 4776368u:goto L48e1b0;
case 4776376u:goto L48e1b8;
case 4776389u:goto L48e1c5;
case 4776398u:goto L48e1ce;
case 4776402u:goto L48e1d2;
default:goto out_flags;}
L48e1a0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4776354u);
ST(u32,4,(8u+r0),r1,4776357u);
ST(u32,4,(12u+r0),r1,4776360u);
{pc=LD(u32,4,r4,4776363u);r4+=4;goto out;}
L48e1b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4776368u);r4=p;}
r0=LD(u32,4,(4u+r6),4776369u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e1d2;
L48e1b8:steps+=5;
r1=LD(u32,4,(0u+r4),4776376u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4776379u);r4=p;}
r7=LD(u32,4,(8u+r6),4776380u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4776383u);r4=p;}
{u32 t=4792272u,p=r4-4;ST(u32,4,p,4776389u,4776384u);r4=p;pc=t;goto out;}
L48e1c5:steps+=3;
r2=LD(u32,4,(4u+r6),4776389u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4776392u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4776398u,4776393u);r4=p;pc=t;goto out;}
L48e1ce:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4776401u);r4+=4;r7=x;}
L48e1d2:steps+=5;
ST(u32,4,(4u+r6),0u,4776402u);
ST(u32,4,(8u+r6),0u,4776409u);
ST(u32,4,(12u+r6),0u,4776416u);
{u32 x=LD(u32,4,r4,4776423u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4776424u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4776432u:goto L48e1f0;
case 4776439u:goto L48e1f7;
case 4776440u:goto L48e1f8;
case 4776497u:goto L48e231;
case 4776502u:goto L48e236;
default:goto out_flags;}
L48e1f0:steps+=3;
r0=LD(u32,4,(4u+r1),4776432u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e1f8;
L48e1f7:steps+=1;
{pc=LD(u32,4,r4,4776439u);r4+=4;goto out;}
L48e1f8:steps+=9;
r1=LD(u32,4,(8u+r1),4776440u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4776450u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4776450u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4776462u);r4+=4;goto out;}
L48e231:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4776502u,4776497u);r4=p;pc=t;goto out;}
L48e236:steps+=4;
r1=LD(u32,4,(4u+r6),4776502u);
r0=(0u+r7+(r7<<2));
r0=(0u+r1+(r0<<3));
{pc=LD(u32,4,r4,4776511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4776512u:goto L48e240;
case 4776530u:goto L48e252;
case 4776534u:goto L48e256;
case 4776556u:goto L48e26c;
case 4776560u:goto L48e270;
case 4776586u:goto L48e28a;
case 4776618u:goto L48e2aa;
case 4776635u:goto L48e2bb;
case 4776642u:goto L48e2c2;
case 4776647u:goto L48e2c7;
case 4776665u:goto L48e2d9;
default:goto out_flags;}
L48e240:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4776512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4776521u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4776522u);r4=p;}
r7=LD(u32,4,(4u+r6),4776523u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e256;
L48e252:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48e26c;
L48e256:steps+=8;
r1=LD(u32,4,(8u+r6),4776534u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4776544u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4776544u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L48e26c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e2bb;
L48e270:steps+=10;
r2=LD(u32,4,(12u+r6),4776560u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4776570u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4776570u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48e2bb;
L48e28a:steps+=10;
r7=LD(u32,4,(8u+r6),4776586u);
ST(u8,1,(8u+r4),0u,4776589u);
r0=LD(u32,4,(8u+r4),4776594u);
r1=LD(u32,4,(8u+r4),4776598u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776602u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4776603u);r4=p;}
r1=LD(u32,4,(8u+r5),4776604u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4776607u);r4=p;}
r2=1u;
{u32 t=4791712u,p=r4-4;ST(u32,4,p,4776618u,4776613u);r4=p;pc=t;goto out;}
L48e2aa:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4776624u);
{u32 x=LD(u32,4,r4,4776627u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4776628u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4776631u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4776632u);r4+=8;goto out;}
L48e2bb:steps+=3;
r3=LD(u32,4,(8u+r6),4776635u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48e2c7;
L48e2c2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4776647u,4776642u);r4=p;pc=t;goto out;}
L48e2c7:steps+=8;
r2=LD(u32,4,(8u+r5),4776647u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4776650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4776651u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4776652u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776657u);r4=p;}
r0=r6;
{u32 t=4779424u,p=r4-4;ST(u32,4,p,4776665u,4776660u);r4=p;pc=t;goto out;}
L48e2d9:steps+=5;
{u32 x=LD(u32,4,r4,4776665u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4776666u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4776669u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4776670u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4776688u:goto L48e2f0;
default:goto out_flags;}
L48e2f0:steps+=5;
r2=LD(u32,4,(4u+r1),4776688u);
r2=LD(u32,4,(0u+r2),4776691u);
ST(u32,4,(4u+r0),r2,4776693u);
ST(u32,4,(0u+r0),r1,4776696u);
{pc=LD(u32,4,r4,4776698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4776704u:goto L48e300;
default:goto out_flags;}
L48e300:steps+=4;
r2=LD(u32,4,(4u+r1),4776704u);
ST(u32,4,(4u+r0),r2,4776707u);
ST(u32,4,(0u+r0),r1,4776710u);
{pc=LD(u32,4,r4,4776712u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4776720u:goto L48e310;
case 4776774u:goto L48e346;
case 4776780u:goto L48e34c;
case 4776785u:goto L48e351;
case 4776792u:goto L48e358;
case 4776801u:goto L48e361;
case 4776806u:goto L48e366;
case 4776809u:goto L48e369;
case 4776824u:goto L48e378;
case 4776828u:goto L48e37c;
case 4776864u:goto L48e3a0;
case 4776897u:goto L48e3c1;
case 4776909u:goto L48e3cd;
case 4776919u:goto L48e3d7;
case 4776922u:goto L48e3da;
case 4776936u:goto L48e3e8;
case 4776940u:goto L48e3ec;
case 4776945u:goto L48e3f1;
case 4776950u:goto L48e3f6;
case 4776955u:goto L48e3fb;
default:goto out_flags;}
L48e310:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4776720u);r4=p;}
{u32 x=7832856u,p=r4-4;ST(u32,4,p,x,4776722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4776727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776733u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4776737u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4776738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4776739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4776740u);r4=p;}
r0=LD(u32,4,(8474856u),4776741u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776748u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4776753u);
r3=r1;
r5=LD(u32,4,(76u+r4),4776761u);
r7=r3;
r0=r5;
{u32 t=4785392u,p=r4-4;ST(u32,4,p,4776774u,4776769u);r4=p;pc=t;goto out;}
L48e346:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L48e351;
L48e34c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4776785u,4776780u);r4=p;pc=t;goto out;}
L48e351:steps+=3;
r0=LD(u32,4,(4u+r5),4776785u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e37c;
L48e358:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4776792u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),4776796u);
if(cf)goto L48e366;
L48e361:steps+=2;
r0=LD(u32,4,(16u+r6),4776801u);
goto L48e369;
L48e366:steps+=1;
r0=(16u+r6);
L48e369:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4776809u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776810u);r4=p;}
r0=LD(u32,4,(20u+r3),4776811u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776814u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4776815u);r4=p;}
r1=r3;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4776824u,4776819u);r4=p;pc=t;goto out;}
L48e378:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L48e3e8;
L48e37c:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4776828u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4776830u);r4=p;}
r7=15u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4776837u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r7,4776842u);
ST(u32,4,(60u+r4),0u,4776846u);
ST(u8,1,(44u+r4),0u,4776854u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4776864u,4776859u);r4=p;pc=t;goto out;}
L48e3a0:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4776864u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4776864u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4776866u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4776866u;}LOAD_REGS;LOAD_FLAGS;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4776874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4776875u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4776876u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4776881u);r4=p;}
r3=r5;
ST(u32,4,(84u+r4),0u,4776884u);
{u32 t=4779856u,p=r4-4;ST(u32,4,p,4776897u,4776892u);r4=p;pc=t;goto out;}
L48e3c1:steps+=4;
{u32 x=LD(u32,4,(52u+r4),4776897u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r0),4776902u);
r6=LD(u32,4,(4u+r0),4776904u);
if(cf)goto L48e3da;
L48e3cd:steps+=3;
r0=LD(u32,4,(32u+r4),4776909u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4776913u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4776919u,4776914u);r4=p;pc=t;goto out;}
L48e3d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48e3da:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r7,4776924u);
ST(u32,4,(48u+r4),r0,4776928u);
ST(u8,1,(32u+r4),((r0>>0)&255u),4776932u);
L48e3e8:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e3f1;
L48e3ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4776945u,4776940u);r4=p;pc=t;goto out;}
L48e3f1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4776945u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e3fb;
L48e3f6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4776955u,4776950u);r4=p;pc=t;goto out;}
L48e3fb:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(60u+r4),4776958u);
ST(u32,4,(0u+X->fs),r1,4776962u);
{u32 x=LD(u32,4,r4,4776969u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4776970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4776971u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4776972u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4776973u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4776977u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4776992u:goto L48e420;
default:goto out_flags;}
L48e420:steps+=5;
r2=LD(u32,4,(4u+r1),4776992u);
r2=LD(u32,4,(0u+r2),4776995u);
ST(u32,4,(4u+r0),r2,4776997u);
ST(u32,4,(0u+r0),r1,4777000u);
{pc=LD(u32,4,r4,4777002u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777008u:goto L48e430;
default:goto out_flags;}
L48e430:steps+=4;
r2=LD(u32,4,(4u+r1),4777008u);
ST(u32,4,(4u+r0),r2,4777011u);
ST(u32,4,(0u+r0),r1,4777014u);
{pc=LD(u32,4,r4,4777016u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777024u:goto L48e440;
default:goto out_flags;}
L48e440:steps+=2;
r0=LD(u32,4,(8u+r0),4777024u);
{pc=LD(u32,4,r4,4777027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777040u:goto L48e450;
case 4777047u:goto L48e457;
case 4777048u:goto L48e458;
case 4777105u:goto L48e491;
case 4777110u:goto L48e496;
default:goto out_flags;}
L48e450:steps+=3;
r0=LD(u32,4,(4u+r1),4777040u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e458;
L48e457:steps+=1;
{pc=LD(u32,4,r4,4777047u);r4+=4;goto out;}
L48e458:steps+=9;
r1=LD(u32,4,(8u+r1),4777048u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4777058u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4777058u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4777070u);r4+=4;goto out;}
L48e491:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4777110u,4777105u);r4=p;pc=t;goto out;}
L48e496:steps+=4;
r1=LD(u32,4,(4u+r6),4777110u);
r0=(0u+r7+(r7<<2));
r0=(0u+r1+(r0<<2));
{pc=LD(u32,4,r4,4777119u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f48e4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4777120u:goto L48e4a0;
case 4777136u:goto L48e4b0;
case 4777140u:goto L48e4b4;
case 4777162u:goto L48e4ca;
case 4777166u:goto L48e4ce;
case 4777192u:goto L48e4e8;
case 4777219u:goto L48e503;
case 4777236u:goto L48e514;
case 4777244u:goto L48e51c;
case 4777249u:goto L48e521;
case 4777264u:goto L48e530;
case 4777290u:goto L48e54a;
case 4777300u:goto L48e554;
case 4777305u:goto L48e559;
case 4777322u:goto L48e56a;
case 4777327u:goto L48e56f;
case 4777354u:goto L48e58a;
case 4777364u:goto L48e594;
case 4777369u:goto L48e599;
case 4777402u:goto L48e5ba;
case 4777407u:goto L48e5bf;
default:goto out_flags;}
L48e4a0:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4777123u);r4=p;}
r5=LD(u32,4,(16u+r4),4777124u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4777128u);r4=p;}
r7=LD(u32,4,(4u+r6),4777129u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e4b4;
L48e4b0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L48e4ca;
L48e4b4:steps+=8;
r1=LD(u32,4,(8u+r6),4777140u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4777150u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4777150u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L48e4ca:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48e514;
L48e4ce:steps+=10;
r2=LD(u32,4,(12u+r6),4777166u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4777176u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4777176u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48e514;
L48e4e8:steps+=10;
r7=LD(u32,4,(8u+r6),4777192u);
ST(u8,1,(20u+r4),0u,4777195u);
r0=LD(u32,4,(20u+r4),4777200u);
r1=LD(u32,4,(20u+r4),4777204u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4777208u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4777209u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4777210u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4777211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4777213u);r4=p;}
{u32 t=4791872u,p=r4-4;ST(u32,4,p,4777219u,4777214u);r4=p;pc=t;goto out;}
L48e503:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4777225u);
{u32 x=LD(u32,4,r4,4777228u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4777229u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4777233u);r4+=8;goto out;}
L48e514:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4777236u);r4=p;}
r3=LD(u32,4,(8u+r6),4777237u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48e521;
L48e51c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4777249u,4777244u);r4=p;pc=t;goto out;}
L48e521:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4777249u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4777250u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4777251u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4777256u);r4=p;}
r0=r6;
{u32 t=4780496u,p=r4-4;ST(u32,4,p,4777264u,4777259u);r4=p;pc=t;goto out;}
L48e530:steps+=5;
{u32 x=LD(u32,4,r4,4777264u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4777265u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4777266u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4777270u);r4+=8;goto out;}
L48e54a:steps+=4;
r0=LD(u32,4,(0u+r6),4777290u);
r1=LD(u32,4,(4u+r6),4777292u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4777295u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e559;
L48e554:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4777305u,4777300u);r4=p;pc=t;goto out;}
L48e559:steps+=3;
r0=LD(u32,4,(4u+r6),4777305u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4777311u);r4+=4;goto out;}
L48e56a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4777327u,4777322u);r4=p;pc=t;goto out;}
L48e56f:steps+=6;
r0=LD(u32,4,(4u+r7),4777327u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4777332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4777340u);r4+=4;goto out;}
L48e58a:steps+=4;
r0=LD(u32,4,(0u+r6),4777354u);
r1=LD(u32,4,(4u+r6),4777356u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4777359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48e599;
L48e594:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4777369u,4777364u);r4=p;pc=t;goto out;}
L48e599:steps+=3;
r0=LD(u32,4,(4u+r6),4777369u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4777375u);r4+=4;goto out;}
L48e5ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4777407u,4777402u);r4=p;pc=t;goto out;}
L48e5bf:steps+=6;
r0=LD(u32,4,(4u+r7),4777407u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4777412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4777420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
