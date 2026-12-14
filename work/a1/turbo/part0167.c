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
u32 a1_f6fad10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7318800u:goto L6fad10;
case 7318823u:goto L6fad27;
default:goto out_flags;}
L6fad10:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7318803u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r3),7318806u);
r0=LD(u32,4,(0u+r0),7318809u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7318811u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7318812u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7318817u);r4=p;}
{u32 t=7323424u,p=r4-4;ST(u32,4,p,7318823u,7318818u);r4=p;pc=t;goto out;}
L6fad27:steps+=3;
{u32 x=LD(u32,4,r4,7318823u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7318827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fad60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7318880u:goto L6fad60;
case 7318897u:goto L6fad71;
case 7318902u:goto L6fad76;
case 7318914u:goto L6fad82;
default:goto out_flags;}
L6fad60:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7318883u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r3),7318886u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7318889u);r4=p;}
r6=LD(u32,4,(4u+r0),7318890u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fad76;
L6fad71:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7318902u,7318897u);r4=p;pc=t;goto out;}
L6fad76:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7318902u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7318903u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7318908u);r4=p;}
{u32 t=7323424u,p=r4-4;ST(u32,4,p,7318914u,7318909u);r4=p;pc=t;goto out;}
L6fad82:steps+=4;
{u32 x=LD(u32,4,r4,7318914u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7318915u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7318919u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fadc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7318976u:goto L6fadc0;
default:goto out_flags;}
L6fadc0:steps+=1;
{pc=7324528u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fadd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7318992u:goto L6fadd0;
default:goto out_flags;}
L6fadd0:steps+=5;
r2=LD(u32,4,(4u+r1),7318992u);
r2=LD(u32,4,(0u+r2),7318995u);
ST(u32,4,(4u+r0),r2,7318997u);
ST(u32,4,(0u+r0),r1,7319000u);
{pc=LD(u32,4,r4,7319002u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fade0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7319008u:goto L6fade0;
default:goto out_flags;}
L6fade0:steps+=4;
r2=LD(u32,4,(4u+r1),7319008u);
ST(u32,4,(4u+r0),r2,7319011u);
ST(u32,4,(0u+r0),r1,7319014u);
{pc=LD(u32,4,r4,7319016u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fadf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7319024u:goto L6fadf0;
default:goto out_flags;}
L6fadf0:steps+=2;
r0=LD(u32,4,(8u+r0),7319024u);
{pc=LD(u32,4,r4,7319027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fae00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7319040u:goto L6fae00;
case 7319072u:goto L6fae20;
case 7319074u:goto L6fae22;
case 7319090u:goto L6fae32;
case 7319094u:goto L6fae36;
case 7319097u:goto L6fae39;
case 7319103u:goto L6fae3f;
case 7319117u:goto L6fae4d;
case 7319124u:goto L6fae54;
case 7319140u:goto L6fae64;
case 7319166u:goto L6fae7e;
case 7319175u:goto L6fae87;
case 7319183u:goto L6fae8f;
case 7319190u:goto L6fae96;
case 7319209u:goto L6faea9;
case 7319235u:goto L6faec3;
default:goto out_flags;}
L6fae00:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7319043u);r4=p;}
r5=LD(u32,4,(24u+r4),7319044u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7319048u);r4=p;}
r6=LD(u32,4,(32u+r4),7319049u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7319053u);r4=p;}
r7=LD(u32,4,(4u+r3),7319054u);
r0=LD(u32,4,(4u+r7),7319057u);
{u32 x=LD(u8,1,(25u+r0),7319060u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),7319066u);
if(!zf)goto L6fae3f;
L6fae20:steps+=1;
r2=LD(u32,4,(0u+r6),7319072u);
L6fae22:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),7319074u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),7319084u);
if(zf)goto L6fae36;
L6fae32:steps+=2;
r0=LD(u32,4,(0u+r0),7319090u);
goto L6fae39;
L6fae36:steps+=1;
r0=LD(u32,4,(8u+r0),7319094u);
L6fae39:steps+=2;
{u32 x=LD(u8,1,(25u+r0),7319097u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7319074u;goto out_flags;}goto L6fae22;}
L6fae3f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,7319107u);
ST(u32,4,(16u+r4),r3,7319111u);
if(zf)goto L6fae8f;
L6fae4d:steps+=3;
r0=LD(u32,4,(4u+r3),7319117u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),7319120u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fae7e;
L6fae54:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7319124u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7319125u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7319126u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7319132u);r4=p;}
r7=r3;
{u32 t=7323808u,p=r4-4;ST(u32,4,p,7319140u,7319135u);r4=p;pc=t;goto out;}
L6fae64:steps+=11;
r2=LD(u32,4,(0u+r0),7319140u);
r0=LD(u32,4,(4u+r0),7319142u);
ST(u32,4,(4u+r5),r0,7319145u);
ST(u32,4,(0u+r5),r2,7319148u);
ST(u8,1,(8u+r5),1u,7319151u);
r0=r5;
{u32 x=LD(u32,4,r4,7319157u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7319158u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7319159u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7319163u);r4+=12;goto out;}
L6fae7e:steps+=2;
r6=(16u+r4);
{u32 t=7329424u,p=r4-4;ST(u32,4,p,7319175u,7319170u);r4=p;pc=t;goto out;}
L6fae87:steps+=2;
r0=LD(u32,4,(20u+r4),7319175u);
r6=LD(u32,4,(36u+r4),7319179u);
L6fae8f:steps+=3;
r1=LD(u32,4,(12u+r0),7319183u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),7319186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6faec3;
L6fae96:steps+=8;
r2=LD(u32,4,(32u+r4),7319190u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7319194u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7319195u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7319196u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7319201u);r4=p;}
r7=r3;
{u32 t=7323808u,p=r4-4;ST(u32,4,p,7319209u,7319204u);r4=p;pc=t;goto out;}
L6faea9:steps+=11;
r1=LD(u32,4,(0u+r0),7319209u);
r2=LD(u32,4,(4u+r0),7319211u);
ST(u32,4,(0u+r5),r1,7319214u);
ST(u32,4,(4u+r5),r2,7319217u);
ST(u8,1,(8u+r5),1u,7319220u);
r0=r5;
{u32 x=LD(u32,4,r4,7319226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7319227u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7319228u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7319232u);r4+=12;goto out;}
L6faec3:steps+=10;
r1=LD(u32,4,(16u+r4),7319235u);
{u32 x=LD(u32,4,r4,7319239u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,7319240u);
{u32 x=LD(u32,4,r4,7319243u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,7319244u);
ST(u8,1,(8u+r5),0u,7319247u);
r0=r5;
{u32 x=LD(u32,4,r4,7319253u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7319257u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6faee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7319264u:goto L6faee0;
case 7319317u:goto L6faf15;
case 7319352u:goto L6faf38;
case 7319370u:goto L6faf4a;
case 7319393u:goto L6faf61;
case 7319407u:goto L6faf6f;
case 7319415u:goto L6faf77;
case 7319420u:goto L6faf7c;
case 7319429u:goto L6faf85;
case 7319433u:goto L6faf89;
case 7319443u:goto L6faf93;
case 7319452u:goto L6faf9c;
case 7319455u:goto L6faf9f;
case 7319466u:goto L6fafaa;
case 7319471u:goto L6fafaf;
case 7319475u:goto L6fafb3;
case 7319479u:goto L6fafb7;
case 7319482u:goto L6fafba;
case 7319493u:goto L6fafc5;
case 7319499u:goto L6fafcb;
case 7319503u:goto L6fafcf;
case 7319510u:goto L6fafd6;
case 7319517u:goto L6fafdd;
case 7319519u:goto L6fafdf;
case 7319531u:goto L6fafeb;
case 7319537u:goto L6faff1;
case 7319544u:goto L6faff8;
case 7319551u:goto L6fafff;
case 7319563u:goto L6fb00b;
case 7319575u:goto L6fb017;
case 7319579u:goto L6fb01b;
case 7319588u:goto L6fb024;
case 7319591u:goto L6fb027;
case 7319605u:goto L6fb035;
case 7319616u:goto L6fb040;
case 7319621u:goto L6fb045;
case 7319628u:goto L6fb04c;
case 7319632u:goto L6fb050;
case 7319635u:goto L6fb053;
case 7319656u:goto L6fb068;
case 7319671u:goto L6fb077;
case 7319683u:goto L6fb083;
case 7319692u:goto L6fb08c;
case 7319698u:goto L6fb092;
case 7319707u:goto L6fb09b;
case 7319722u:goto L6fb0aa;
case 7319728u:goto L6fb0b0;
case 7319734u:goto L6fb0b6;
case 7319741u:goto L6fb0bd;
case 7319749u:goto L6fb0c5;
case 7319757u:goto L6fb0cd;
case 7319772u:goto L6fb0dc;
case 7319778u:goto L6fb0e2;
case 7319801u:goto L6fb0f9;
case 7319803u:goto L6fb0fb;
case 7319809u:goto L6fb101;
case 7319824u:goto L6fb110;
case 7319829u:goto L6fb115;
case 7319835u:goto L6fb11b;
case 7319843u:goto L6fb123;
case 7319850u:goto L6fb12a;
case 7319854u:goto L6fb12e;
case 7319871u:goto L6fb13f;
case 7319873u:goto L6fb141;
case 7319880u:goto L6fb148;
case 7319896u:goto L6fb158;
case 7319901u:goto L6fb15d;
case 7319923u:goto L6fb173;
case 7319926u:goto L6fb176;
case 7319936u:goto L6fb180;
case 7319949u:goto L6fb18d;
case 7319955u:goto L6fb193;
default:goto out_flags;}
L6faee0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7319264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7319270u);r4=p;}
{u32 x=7813560u,p=r4-4;ST(u32,4,p,x,7319272u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7319277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7319283u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7319287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7319288u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7319289u);r4=p;}
r0=LD(u32,4,(8474856u),7319290u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7319297u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,7319302u);
r0=LD(u32,4,(20u+r5),7319308u);
{u32 x=LD(u8,1,(25u+r0),7319311u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6faf61;
L6faf15:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7319317u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7319321u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,7319330u);
ST(u32,4,(52u+r4),r6,7319338u);
ST(u8,1,(36u+r4),0u,7319342u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7319352u,7319347u);r4=p;pc=t;goto out;}
L6faf38:steps+=5;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7319356u);r4=p;}
r1=(56u+r4);
ST(u32,4,(108u+r4),r6,7319361u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7319370u,7319365u);r4=p;pc=t;goto out;}
L6faf4a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7319370u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7319379u);r4=p;}
ST(u32,4,(60u+r4),7964384u,7319380u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7319393u,7319388u);r4=p;pc=t;goto out;}
L6faf61:steps+=4;
r3=r0;
r6=(16u+r5);
ST(u32,4,(16u+r4),r3,7319398u);
{u32 t=7329552u,p=r4-4;ST(u32,4,p,7319407u,7319402u);r4=p;pc=t;goto out;}
L6faf6f:steps+=3;
r0=LD(u32,4,(0u+r3),7319407u);
{u32 x=LD(u8,1,(25u+r0),7319409u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6faf7c;
L6faf77:steps+=2;
r7=LD(u32,4,(8u+r3),7319415u);
goto L6faf93;
L6faf7c:steps+=3;
r2=LD(u32,4,(8u+r3),7319420u);
{u32 x=LD(u8,1,(25u+r2),7319423u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6faf89;
L6faf85:steps+=2;
r7=r0;
goto L6faf93;
L6faf89:steps+=4;
r1=LD(u32,4,(20u+r5),7319433u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7319438u);
if(!zf)goto L6fb00b;
L6faf93:steps+=3;
{u32 x=LD(u8,1,(25u+r7),7319443u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),7319447u);
if(!zf)goto L6faf9f;
L6faf9c:steps+=1;
ST(u32,4,(4u+r7),r6,7319452u);
L6faf9f:steps+=4;
r2=LD(u32,4,(8u+r5),7319455u);
r0=LD(u32,4,(4u+r2),7319458u);
{u32 x=LD(u32,4,(4u+r0),7319461u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fafaf;
L6fafaa:steps+=2;
ST(u32,4,(4u+r0),r7,7319466u);
goto L6fafba;
L6fafaf:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7319471u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fafb7;
L6fafb3:steps+=2;
ST(u32,4,(0u+r6),r7,7319475u);
goto L6fafba;
L6fafb7:steps+=1;
ST(u32,4,(8u+r6),r7,7319479u);
L6fafba:steps+=4;
r1=LD(u32,4,(4u+r2),7319482u);
{u32 x=LD(u32,4,(0u+r1),7319485u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,7319487u);
if(!zf)goto L6fafdf;
L6fafc5:steps+=2;
{u32 x=LD(u8,1,(25u+r7),7319493u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fafcf;
L6fafcb:steps+=2;
r0=r6;
goto L6fafdd;
L6fafcf:steps+=2;
r0=r7;
{u32 t=7324384u,p=r4-4;ST(u32,4,p,7319510u,7319505u);r4=p;pc=t;goto out;}
L6fafd6:steps+=2;
r2=LD(u32,4,(8u+r5),7319510u);
r1=LD(u32,4,(20u+r4),7319513u);
L6fafdd:steps+=1;
ST(u32,4,(0u+r1),r0,7319517u);
L6fafdf:steps+=4;
r1=LD(u32,4,(4u+r2),7319519u);
{u32 x=LD(u32,4,(8u+r1),7319522u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,7319525u);
if(!zf)goto L6fb068;
L6fafeb:steps+=2;
{u32 x=LD(u8,1,(25u+r7),7319531u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6faff8;
L6faff1:steps+=3;
r0=r6;
ST(u32,4,(8u+r1),r0,7319539u);
goto L6fb068;
L6faff8:steps+=2;
r0=r7;
{u32 t=7324352u,p=r4-4;ST(u32,4,p,7319551u,7319546u);r4=p;pc=t;goto out;}
L6fafff:steps+=4;
r1=LD(u32,4,(20u+r4),7319551u);
r2=LD(u32,4,(8u+r5),7319555u);
ST(u32,4,(8u+r1),r0,7319558u);
goto L6fb068;
L6fb00b:steps+=5;
ST(u32,4,(4u+r0),r1,7319563u);
r0=LD(u32,4,(0u+r3),7319566u);
ST(u32,4,(0u+r1),r0,7319568u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),7319570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb01b;
L6fb017:steps+=2;
r6=r1;
goto L6fb035;
L6fb01b:steps+=3;
{u32 x=LD(u8,1,(25u+r7),7319579u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7319583u);
if(!zf)goto L6fb027;
L6fb024:steps+=1;
ST(u32,4,(4u+r7),r6,7319588u);
L6fb027:steps+=5;
ST(u32,4,(0u+r6),r7,7319591u);
r2=LD(u32,4,(8u+r3),7319593u);
ST(u32,4,(8u+r1),r2,7319596u);
r0=LD(u32,4,(8u+r3),7319599u);
ST(u32,4,(4u+r0),r1,7319602u);
L6fb035:steps+=4;
r2=LD(u32,4,(8u+r5),7319605u);
r0=LD(u32,4,(4u+r2),7319608u);
{u32 x=LD(u32,4,(4u+r0),7319611u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb045;
L6fb040:steps+=2;
ST(u32,4,(4u+r0),r1,7319616u);
goto L6fb053;
L6fb045:steps+=3;
r0=LD(u32,4,(4u+r3),7319621u);
{u32 x=LD(u32,4,(0u+r0),7319624u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb050;
L6fb04c:steps+=2;
ST(u32,4,(0u+r0),r1,7319628u);
goto L6fb053;
L6fb050:steps+=1;
ST(u32,4,(8u+r0),r1,7319632u);
L6fb053:steps+=7;
r0=LD(u32,4,(4u+r3),7319635u);
ST(u32,4,(4u+r1),r0,7319638u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r3),7319641u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r1),7319644u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),7319647u);
r2=LD(u32,4,(8u+r5),7319650u);
ST(u8,1,(24u+r3),((r0>>0)&255u),7319653u);
L6fb068:steps+=4;
r0=LD(u32,4,(16u+r4),7319656u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(24u+r0),7319662u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb176;
L6fb077:steps+=3;
r1=LD(u32,4,(4u+r2),7319671u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),7319674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fb173;
L6fb083:steps+=2;
{u32 x=LD(u8,1,(24u+r7),7319683u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb173;
L6fb08c:steps+=3;
r1=LD(u32,4,(0u+r6),7319692u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb0fb;
L6fb092:steps+=3;
r1=LD(u32,4,(8u+r6),7319698u);
{u32 x=LD(u8,1,(24u+r1),7319701u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb0b0;
L6fb09b:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),7319707u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7319710u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,7319713u);
{u32 t=7324272u,p=r4-4;ST(u32,4,p,7319722u,7319717u);r4=p;pc=t;goto out;}
L6fb0aa:steps+=2;
r1=LD(u32,4,(8u+r6),7319722u);
r2=LD(u32,4,(8u+r5),7319725u);
L6fb0b0:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7319728u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb12e;
L6fb0b6:steps+=3;
r0=LD(u32,4,(0u+r1),7319734u);
{u32 x=LD(u8,1,(24u+r0),7319736u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb0c5;
L6fb0bd:steps+=3;
r0=LD(u32,4,(8u+r1),7319741u);
{u32 x=LD(u8,1,(24u+r0),7319744u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fb12a;
L6fb0c5:steps+=3;
r0=LD(u32,4,(8u+r1),7319749u);
{u32 x=LD(u8,1,(24u+r0),7319752u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb0e2;
L6fb0cd:steps+=5;
r0=LD(u32,4,(0u+r1),7319757u);
ST(u8,1,(24u+r0),((r3>>0)&255u),7319759u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7319762u);r4=p;}
ST(u8,1,(24u+r1),0u,7319763u);
{u32 t=7324448u,p=r4-4;ST(u32,4,p,7319772u,7319767u);r4=p;pc=t;goto out;}
L6fb0dc:steps+=2;
r1=LD(u32,4,(8u+r6),7319772u);
r2=LD(u32,4,(8u+r5),7319775u);
L6fb0e2:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r6),7319778u)))<<0)&255u);
ST(u8,1,(24u+r1),((r0>>0)&255u),7319781u);
ST(u8,1,(24u+r6),((r3>>0)&255u),7319784u);
r1=LD(u32,4,(8u+r1),7319787u);
ST(u8,1,(24u+r1),((r3>>0)&255u),7319790u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7319793u);r4=p;}
r1=r6;
{u32 t=7324272u,p=r4-4;ST(u32,4,p,7319801u,7319796u);r4=p;pc=t;goto out;}
L6fb0f9:steps+=1;
goto L6fb173;
L6fb0fb:steps+=2;
{u32 x=LD(u8,1,(24u+r1),7319803u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb115;
L6fb101:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),7319809u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7319812u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,7319815u);
{u32 t=7324448u,p=r4-4;ST(u32,4,p,7319824u,7319819u);r4=p;pc=t;goto out;}
L6fb110:steps+=2;
r1=LD(u32,4,(0u+r6),7319824u);
r2=LD(u32,4,(8u+r5),7319826u);
L6fb115:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7319829u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb12e;
L6fb11b:steps+=3;
r0=LD(u32,4,(8u+r1),7319835u);
{u32 x=LD(u8,1,(24u+r0),7319838u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb141;
L6fb123:steps+=3;
r0=LD(u32,4,(0u+r1),7319843u);
{u32 x=LD(u8,1,(24u+r0),7319845u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb141;
L6fb12a:steps+=1;
ST(u8,1,(24u+r1),0u,7319850u);
L6fb12e:steps+=5;
r1=LD(u32,4,(4u+r2),7319854u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7319859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7319862u);
if(!zf){if(steps>=X->end){pc=7319683u;goto out_flags;}goto L6fb083;}
L6fb13f:steps+=1;
goto L6fb173;
L6fb141:steps+=3;
r0=LD(u32,4,(0u+r1),7319873u);
{u32 x=LD(u8,1,(24u+r0),7319875u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb15d;
L6fb148:steps+=5;
r0=LD(u32,4,(8u+r1),7319880u);
ST(u8,1,(24u+r0),((r3>>0)&255u),7319883u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7319886u);r4=p;}
ST(u8,1,(24u+r1),0u,7319887u);
{u32 t=7324272u,p=r4-4;ST(u32,4,p,7319896u,7319891u);r4=p;pc=t;goto out;}
L6fb158:steps+=2;
r1=LD(u32,4,(0u+r6),7319896u);
r2=LD(u32,4,(8u+r5),7319898u);
L6fb15d:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r6),7319901u)))<<0)&255u);
ST(u8,1,(24u+r1),((r0>>0)&255u),7319904u);
ST(u8,1,(24u+r6),((r3>>0)&255u),7319907u);
r1=LD(u32,4,(0u+r1),7319910u);
ST(u8,1,(24u+r1),((r3>>0)&255u),7319912u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7319915u);r4=p;}
r1=r6;
{u32 t=7324448u,p=r4-4;ST(u32,4,p,7319923u,7319918u);r4=p;pc=t;goto out;}
L6fb173:steps+=1;
ST(u8,1,(24u+r7),((r3>>0)&255u),7319923u);
L6fb176:steps+=3;
r2=LD(u32,4,(16u+r4),7319926u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7319930u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7319936u,7319931u);r4=p;pc=t;goto out;}
L6fb180:steps+=5;
r1=LD(u32,4,(8u+r5),7319936u);
r0=LD(u32,4,(8u+r1),7319939u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6fb193;
L6fb18d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7319952u);
L6fb193:steps+=14;
r0=LD(u32,4,(12u+r5),7319955u);
r1=LD(u32,4,(16u+r5),7319958u);
r2=LD(u32,4,(20u+r5),7319961u);
ST(u32,4,(0u+r0),r1,7319964u);
ST(u32,4,(4u+r0),r2,7319966u);
r1=LD(u32,4,(96u+r4),7319969u);
ST(u32,4,(0u+X->fs),r1,7319973u);
{u32 x=LD(u32,4,r4,7319980u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7319981u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7319982u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7319983u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7319986u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7319987u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7320000u:goto L6fb1c0;
case 7320016u:goto L6fb1d0;
case 7320018u:goto L6fb1d2;
case 7320023u:goto L6fb1d7;
case 7320028u:goto L6fb1dc;
case 7320032u:goto L6fb1e0;
case 7320038u:goto L6fb1e6;
case 7320053u:goto L6fb1f5;
case 7320060u:goto L6fb1fc;
case 7320079u:goto L6fb20f;
default:goto out_flags;}
L6fb1c0:steps+=6;
r2=LD(u32,4,(4u+r6),7320000u);
r1=LD(u32,4,(4u+r2),7320003u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(25u+r1),7320009u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7320013u);r4=p;}
if(!zf)goto L6fb1e6;
L6fb1d0:steps+=1;
r7=LD(u32,4,(0u+r3),7320016u);
L6fb1d2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7320018u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fb1dc;
L6fb1d7:steps+=2;
r1=LD(u32,4,(8u+r1),7320023u);
goto L6fb1e0;
L6fb1dc:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7320030u);
L6fb1e0:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7320032u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7320018u;goto out_flags;}goto L6fb1d2;}
L6fb1e6:steps+=5;
r1=LD(u32,4,(4u+r6),7320038u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,7320043u);
ST(u32,4,(8u+r4),r6,7320047u);
if(zf)goto L6fb20f;
L6fb1f5:steps+=3;
r7=LD(u32,4,(0u+r3),7320053u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),7320055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6fb20f;
L6fb1fc:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),7320064u);
r1=LD(u32,4,(4u+r1),7320066u);
ST(u32,4,(0u+r0),r2,7320069u);
ST(u32,4,(4u+r0),r1,7320071u);
{u32 x=LD(u32,4,r4,7320074u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7320078u);r4+=4;goto out;}
L6fb20f:steps+=10;
ST(u32,4,(20u+r4),r1,7320079u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,7320087u);
r2=LD(u32,4,(0u+r1),7320091u);
r1=LD(u32,4,(4u+r1),7320093u);
ST(u32,4,(0u+r0),r2,7320096u);
ST(u32,4,(4u+r0),r1,7320098u);
{u32 x=LD(u32,4,r4,7320101u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7320105u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7320112u:goto L6fb230;
case 7320201u:goto L6fb289;
case 7320228u:goto L6fb2a4;
case 7320249u:goto L6fb2b9;
case 7320298u:goto L6fb2ea;
case 7320308u:goto L6fb2f4;
case 7320313u:goto L6fb2f9;
case 7320330u:goto L6fb30a;
case 7320335u:goto L6fb30f;
default:goto out_flags;}
L6fb230:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7320112u);r4=p;}
{u32 x=7873479u,p=r4-4;ST(u32,4,p,x,7320114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7320119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7320125u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7320126u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7320127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7320128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7320129u);r4=p;}
r0=LD(u32,4,(8474856u),7320130u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7320137u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,7320142u);
r7=LD(u32,4,(36u+r4),7320148u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,7320154u);
ST(u32,4,(0u+r7),8095336u,7320158u);
ST(u32,4,(8u+r7),8095344u,7320164u);
ST(u32,4,(92u+r7),7964492u,7320171u);
r6=(12u+r7);
ST(u32,4,(28u+r4),r0,7320181u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7320185u);r4=p;}
r3=r6;
ST(u32,4,(20u+r4),1u,7320188u);
{u32 t=5339600u,p=r4-4;ST(u32,4,p,7320201u,7320196u);r4=p;pc=t;goto out;}
L6fb289:steps+=6;
ST(u32,4,(28u+r4),1u,7320201u);
r0=LD(u32,4,(0u+r7),7320209u);
r1=LD(u32,4,(4u+r0),7320211u);
ST(u32,4,(0u+r7+(r1<<0)),8095332u,7320214u);
r1=r6;
{u32 t=5341776u,p=r4-4;ST(u32,4,p,7320228u,7320223u);r4=p;pc=t;goto out;}
L6fb2a4:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
ST(u32,4,(0u+r6),7964560u,7320232u);
ST(u8,1,(72u+r6),((r3>>0)&255u),7320238u);
ST(u8,1,(65u+r6),((r3>>0)&255u),7320241u);
{u32 t=5341952u,p=r4-4;ST(u32,4,p,7320249u,7320244u);r4=p;pc=t;goto out;}
L6fb2b9:steps+=13;
ST(u32,4,(76u+r6),r3,7320249u);
r2=LD(u32,4,(8765248u),7320252u);
ST(u32,4,(68u+r6),r2,7320258u);
ST(u32,4,(60u+r6),r3,7320261u);
r0=r7;
r1=LD(u32,4,(20u+r4),7320266u);
ST(u32,4,(0u+X->fs),r1,7320270u);
{u32 x=LD(u32,4,r4,7320277u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7320278u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7320279u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7320280u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7320284u);r4+=8;goto out;}
L6fb2ea:steps+=4;
r0=LD(u32,4,(0u+r6),7320298u);
r1=LD(u32,4,(4u+r6),7320300u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7320303u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb2f9;
L6fb2f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7320313u,7320308u);r4=p;pc=t;goto out;}
L6fb2f9:steps+=3;
r0=LD(u32,4,(4u+r6),7320313u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7320319u);r4+=4;goto out;}
L6fb30a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7320335u,7320330u);r4=p;pc=t;goto out;}
L6fb30f:steps+=6;
r0=LD(u32,4,(4u+r7),7320335u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7320340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7320348u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7320352u:goto L6fb320;
default:goto out_flags;}
L6fb320:steps+=7;
r2=LD(u32,4,(0u+r2),7320352u);
ST(u32,4,(0u+r0),r2,7320354u);
r2=LD(u32,4,(0u+r1),7320356u);
ST(u32,4,(4u+r0),r2,7320358u);
r1=LD(u32,4,(4u+r1),7320361u);
ST(u32,4,(8u+r0),r1,7320364u);
{pc=LD(u32,4,r4,7320367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7320368u:goto L6fb330;
default:goto out_flags;}
L6fb330:steps+=7;
r2=LD(u32,4,(0u+r2),7320368u);
ST(u32,4,(0u+r0),r2,7320370u);
r2=LD(u32,4,(0u+r1),7320372u);
ST(u32,4,(4u+r0),r2,7320374u);
r1=LD(u32,4,(4u+r1),7320377u);
ST(u32,4,(8u+r0),r1,7320380u);
{pc=LD(u32,4,r4,7320383u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7320384u:goto L6fb340;
case 7320389u:goto L6fb345;
case 7320394u:goto L6fb34a;
case 7320404u:goto L6fb354;
case 7320409u:goto L6fb359;
case 7320426u:goto L6fb36a;
case 7320431u:goto L6fb36f;
case 7320458u:goto L6fb38a;
case 7320463u:goto L6fb38f;
case 7320490u:goto L6fb3aa;
case 7320500u:goto L6fb3b4;
case 7320505u:goto L6fb3b9;
case 7320509u:goto L6fb3bd;
case 7320531u:goto L6fb3d3;
case 7320541u:goto L6fb3dd;
case 7320546u:goto L6fb3e2;
case 7320570u:goto L6fb3fa;
case 7320575u:goto L6fb3ff;
case 7320602u:goto L6fb41a;
case 7320612u:goto L6fb424;
case 7320617u:goto L6fb429;
default:goto out_flags;}
L6fb340:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7320384u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb34a;
L6fb345:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7320394u,7320389u);r4=p;pc=t;goto out;}
L6fb34a:steps+=4;
r0=LD(u32,4,(0u+r6),7320394u);
r1=LD(u32,4,(4u+r6),7320396u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7320399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb359;
L6fb354:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7320409u,7320404u);r4=p;pc=t;goto out;}
L6fb359:steps+=3;
r0=LD(u32,4,(4u+r6),7320409u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7320415u);r4+=4;goto out;}
L6fb36a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7320431u,7320426u);r4=p;pc=t;goto out;}
L6fb36f:steps+=6;
r0=LD(u32,4,(4u+r7),7320431u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7320436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7320444u);r4+=4;goto out;}
L6fb38a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7320463u,7320458u);r4=p;pc=t;goto out;}
L6fb38f:steps+=6;
r0=LD(u32,4,(4u+r7),7320463u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7320468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7320476u);r4+=4;goto out;}
L6fb3aa:steps+=4;
r0=LD(u32,4,(0u+r6),7320490u);
r1=LD(u32,4,(4u+r6),7320492u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7320495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6fb3bd;
L6fb3b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7320505u,7320500u);r4=p;pc=t;goto out;}
L6fb3b9:steps+=2;
r0=LD(u32,4,(4u+r6),7320505u);
{pc=LD(u32,4,r4,7320508u);r4+=4;goto out;}
L6fb3bd:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7320511u);r4+=4;goto out;}
L6fb3d3:steps+=4;
r2=LD(u32,4,(0u+r6),7320531u);
r0=LD(u32,4,(4u+r6),7320533u);
{u32 x=r0,y=(LD(u32,4,(8u+r2),7320536u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6fb3e2;
L6fb3dd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7320546u,7320541u);r4=p;pc=t;goto out;}
L6fb3e2:steps+=3;
{u32 x=LD(u32,4,(4u+r6),7320546u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7320546u);}
r0=r7;
{pc=LD(u32,4,r4,7320552u);r4+=4;goto out;}
L6fb3fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7320575u,7320570u);r4=p;pc=t;goto out;}
L6fb3ff:steps+=6;
r0=LD(u32,4,(4u+r7),7320575u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7320580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7320588u);r4+=4;goto out;}
L6fb41a:steps+=4;
r0=LD(u32,4,(0u+r6),7320602u);
r1=LD(u32,4,(4u+r6),7320604u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7320607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb429;
L6fb424:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7320617u,7320612u);r4=p;pc=t;goto out;}
L6fb429:steps+=3;
r0=LD(u32,4,(4u+r6),7320617u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7320623u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7320624u:goto L6fb430;
case 7320702u:goto L6fb47e;
case 7320728u:goto L6fb498;
case 7320842u:goto L6fb50a;
case 7320881u:goto L6fb531;
default:goto out_flags;}
L6fb430:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7320624u);r4=p;}
{u32 x=7839752u,p=r4-4;ST(u32,4,p,x,7320626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7320631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7320637u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7320638u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7320639u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7320640u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7320641u);r4=p;}
r0=LD(u32,4,(8474856u),7320642u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7320649u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,7320654u);
r5=LD(u32,4,(44u+r4),7320660u);
r6=LD(u32,4,(36u+r4),7320664u);
r0=LD(u32,4,(40u+r4),7320668u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7320672u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7320674u);r4=p;}
ST(u32,4,(24u+r6),15u,7320676u);
ST(u32,4,(20u+r6),0u,7320683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7320690u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,7320693u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7320702u,7320697u);r4=p;pc=t;goto out;}
L6fb47e:steps+=5;
ST(u32,4,(28u+r4),0u,7320702u);
r0=(4u+r5);
r7=(32u+r6);
ST(u32,4,(28u+r6),8160884u,7320716u);
{u32 t=5779808u,p=r4-4;ST(u32,4,p,7320728u,7320723u);r4=p;pc=t;goto out;}
L6fb498:steps+=15;
r1=LD(u32,4,(20u+r5),7320728u);
ST(u32,4,(48u+r6),r1,7320731u);
r2=LD(u32,4,(24u+r5),7320734u);
ST(u32,4,(52u+r6),r2,7320737u);
r0=LD(u32,4,(28u+r5),7320740u);
ST(u32,4,(56u+r6),r0,7320743u);
r0=r6;
r1=LD(u32,4,(20u+r4),7320748u);
ST(u32,4,(0u+X->fs),r1,7320752u);
{u32 x=LD(u32,4,r4,7320759u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7320760u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7320761u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7320762u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7320766u);r4+=16;goto out;}
L6fb50a:steps+=4;
r0=LD(u32,4,(12u+r0),7320842u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7320850u);r4+=4;goto out;}
L6fb531:steps+=8;
r0=LD(u32,4,(8u+r0),7320881u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7320898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7320912u:goto L6fb550;
case 7320930u:goto L6fb562;
case 7320942u:goto L6fb56e;
case 7320946u:goto L6fb572;
case 7320950u:goto L6fb576;
case 7320955u:goto L6fb57b;
case 7320959u:goto L6fb57f;
case 7320963u:goto L6fb583;
case 7320968u:goto L6fb588;
case 7320977u:goto L6fb591;
case 7320993u:goto L6fb5a1;
case 7321001u:goto L6fb5a9;
case 7321006u:goto L6fb5ae;
case 7321018u:goto L6fb5ba;
case 7321023u:goto L6fb5bf;
case 7321028u:goto L6fb5c4;
case 7321070u:goto L6fb5ee;
case 7321074u:goto L6fb5f2;
case 7321081u:goto L6fb5f9;
case 7321100u:goto L6fb60c;
case 7321107u:goto L6fb613;
case 7321168u:goto L6fb650;
default:goto out_flags;}
L6fb550:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7320912u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7320913u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7320914u);r4=p;}
r5=LD(u32,4,(24u+r4),7320915u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7320919u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7320922u);r4=p;}
r7=LD(u32,4,(4u+r6),7320923u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fb56e;
L6fb562:steps+=5;
r0=LD(u32,4,(8u+r6),7320930u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L6fb572;
L6fb56e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6fb591;
L6fb572:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6fb57b;
L6fb576:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7320955u,7320950u);r4=p;pc=t;goto out;}
L6fb57b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fb583;
L6fb57f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fb588;
L6fb583:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7320968u,7320963u);r4=p;pc=t;goto out;}
L6fb588:steps+=3;
r3=LD(u32,4,(36u+r4),7320968u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L6fb591:steps+=6;
r2=LD(u32,4,(36u+r4),7320977u);
r0=LD(u32,4,(28u+r4),7320981u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7320985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7320986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7320987u);r4=p;}
{u32 t=7325488u,p=r4-4;ST(u32,4,p,7320993u,7320988u);r4=p;pc=t;goto out;}
L6fb5a1:steps+=3;
r7=LD(u32,4,(4u+r6),7320993u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),7320996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6fb5ae;
L6fb5a9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7321006u,7321001u);r4=p;pc=t;goto out;}
L6fb5ae:steps+=4;
ST(u32,4,(36u+r4),r7,7321006u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),7321013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6fb5bf;
L6fb5ba:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7321018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fb5c4;
L6fb5bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7321028u,7321023u);r4=p;pc=t;goto out;}
L6fb5c4:steps+=9;
r0=LD(u32,4,(24u+r4),7321028u);
ST(u32,4,(4u+r0),r7,7321032u);
{u32 x=LD(u32,4,r4,7321035u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,7321036u);
{u32 x=LD(u32,4,r4,7321038u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7321039u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7321040u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7321041u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7321042u);r4+=20;goto out;}
L6fb5ee:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6fb60c;
L6fb5f2:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7321074u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7321081u,7321076u);r4=p;pc=t;goto out;}
L6fb5f9:steps+=8;
ST(u32,4,(4u+r7),r0,7321081u);
ST(u32,4,(8u+r7),r0,7321084u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,7321090u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7321098u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7321099u);r4+=4;goto out;}
L6fb60c:steps+=2;
r1=r6;
{u32 t=7331504u,p=r4-4;ST(u32,4,p,7321107u,7321102u);r4=p;pc=t;goto out;}
L6fb613:steps+=7;
ST(u32,4,(4u+r7),r0,7321107u);
ST(u32,4,(8u+r7),r0,7321110u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,7321116u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7321121u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7321122u);r4+=4;goto out;}
L6fb650:steps+=4;
ST(u32,4,(4u+r6),0u,7321168u);
ST(u32,4,(8u+r6),0u,7321175u);
ST(u32,4,(12u+r6),0u,7321182u);
{pc=LD(u32,4,r4,7321189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7321200u:goto L6fb670;
case 7321208u:goto L6fb678;
case 7321216u:goto L6fb680;
case 7321230u:goto L6fb68e;
case 7321231u:goto L6fb68f;
default:goto out_flags;}
L6fb670:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L6fb68f;
L6fb678:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7321208u);r4=p;}
r4=(0u+r4);
L6fb680:steps+=6;
r3=LD(u32,4,(0u+r2),7321216u);
ST(u32,4,(0u+r1),r3,7321218u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7321216u;goto out_flags;}goto L6fb680;}
L6fb68e:steps+=1;
{u32 x=LD(u32,4,r4,7321230u);r4+=4;r3=x;}
L6fb68f:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,7321234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7321280u:goto L6fb6c0;
default:goto out_flags;}
L6fb6c0:steps+=2;
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7321283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7321296u:goto L6fb6d0;
default:goto out_flags;}
L6fb6d0:steps+=2;
{u32 x=r0,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7321299u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7321312u:goto L6fb6e0;
default:goto out_flags;}
L6fb6e0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7321315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7321344u:goto L6fb700;
default:goto out_flags;}
L6fb700:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7321347u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7321360u:goto L6fb710;
default:goto out_flags;}
L6fb710:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7321363u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7321424u:goto L6fb750;
case 7321459u:goto L6fb773;
case 7321464u:goto L6fb778;
case 7321469u:goto L6fb77d;
case 7321473u:goto L6fb781;
case 7321479u:goto L6fb787;
case 7321480u:goto L6fb788;
default:goto out_flags;}
L6fb750:steps+=5;
r2=LD(u32,4,(4u+r1),7321424u);
r2=LD(u32,4,(0u+r2),7321427u);
ST(u32,4,(4u+r0),r2,7321429u);
ST(u32,4,(0u+r0),r1,7321432u);
{pc=LD(u32,4,r4,7321434u);r4+=4;goto out;}
L6fb773:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7321459u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6fb77d;
L6fb778:steps+=2;
r1=LD(u32,4,(8u+r1),7321464u);
goto L6fb781;
L6fb77d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7321471u);
L6fb781:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7321473u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7321459u;goto out_flags;}goto L6fb773;}
L6fb787:steps+=1;
{u32 x=LD(u32,4,r4,7321479u);r4+=4;r7=x;}
L6fb788:steps+=3;
ST(u32,4,(4u+r0),r2,7321480u);
ST(u32,4,(0u+r0),r6,7321483u);
{pc=LD(u32,4,r4,7321485u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7321488u:goto L6fb790;
case 7321539u:goto L6fb7c3;
case 7321574u:goto L6fb7e6;
case 7321592u:goto L6fb7f8;
case 7321615u:goto L6fb80f;
case 7321630u:goto L6fb81e;
case 7321651u:goto L6fb833;
case 7321664u:goto L6fb840;
case 7321671u:goto L6fb847;
case 7321681u:goto L6fb851;
case 7321685u:goto L6fb855;
case 7321696u:goto L6fb860;
case 7321699u:goto L6fb863;
case 7321715u:goto L6fb873;
case 7321724u:goto L6fb87c;
case 7321733u:goto L6fb885;
case 7321755u:goto L6fb89b;
case 7321760u:goto L6fb8a0;
case 7321768u:goto L6fb8a8;
case 7321796u:goto L6fb8c4;
case 7321798u:goto L6fb8c6;
case 7321806u:goto L6fb8ce;
case 7321828u:goto L6fb8e4;
case 7321832u:goto L6fb8e8;
case 7321840u:goto L6fb8f0;
case 7321868u:goto L6fb90c;
case 7321884u:goto L6fb91c;
case 7321888u:goto L6fb920;
default:goto out_flags;}
L6fb790:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7321488u);r4=p;}
{u32 x=7813512u,p=r4-4;ST(u32,4,p,x,7321490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7321495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7321501u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7321505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7321506u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7321507u);r4=p;}
r0=LD(u32,4,(8474856u),7321508u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7321515u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7321520u);
r5=LD(u32,4,(112u+r4),7321526u);
{u32 x=LD(u32,4,(8u+r7),7321530u),y=(357913940u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6fb80f;
L6fb7c3:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7321539u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7321543u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7321552u);
ST(u32,4,(48u+r4),r6,7321560u);
ST(u8,1,(32u+r4),0u,7321564u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7321574u,7321569u);r4=p;pc=t;goto out;}
L6fb7e6:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7321578u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7321583u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7321592u,7321587u);r4=p;pc=t;goto out;}
L6fb7f8:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7321592u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7321601u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7321602u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7321615u,7321610u);r4=p;pc=t;goto out;}
L6fb80f:steps+=6;
r0=LD(u32,4,(4u+r7),7321615u);
r6=LD(u32,4,(116u+r4),7321618u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7321622u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7321623u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7321624u);r4=p;}
{u32 t=7326544u,p=r4-4;ST(u32,4,p,7321630u,7321625u);r4=p;pc=t;goto out;}
L6fb81e:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),7321632u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7321640u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7321640u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,7321645u);
if(!zf)goto L6fb840;
L6fb833:steps+=5;
ST(u32,4,(4u+r0),r6,7321651u);
r2=LD(u32,4,(4u+r7),7321654u);
ST(u32,4,(0u+r2),r6,7321657u);
r0=LD(u32,4,(4u+r7),7321659u);
goto L6fb860;
L6fb840:steps+=2;
{u32 x=LD(u8,1,(108u+r4),7321664u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fb855;
L6fb847:steps+=4;
ST(u32,4,(0u+r5),r6,7321671u);
r0=LD(u32,4,(4u+r7),7321674u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),7321677u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb863;
L6fb851:steps+=2;
ST(u32,4,(0u+r0),r6,7321681u);
goto L6fb863;
L6fb855:steps+=4;
ST(u32,4,(8u+r5),r6,7321685u);
r0=LD(u32,4,(4u+r7),7321688u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),7321691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb863;
L6fb860:steps+=1;
ST(u32,4,(8u+r0),r6,7321696u);
L6fb863:steps+=4;
r1=LD(u32,4,(4u+r6),7321699u);
{u32 x=LD(u8,1,(24u+r1),7321702u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L6fb920;
L6fb873:steps+=4;
r1=LD(u32,4,(0u+r0),7321715u);
r2=LD(u32,4,(4u+r1),7321717u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7321720u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb8c6;
L6fb87c:steps+=3;
r2=LD(u32,4,(8u+r2),7321724u);
{u32 x=LD(u8,1,(24u+r2),7321727u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb89b;
L6fb885:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),7321733u);
ST(u8,1,(24u+r2),((r3>>0)&255u),7321736u);
r2=LD(u32,4,(0u+r0),7321739u);
r1=LD(u32,4,(4u+r2),7321741u);
ST(u8,1,(24u+r1),0u,7321744u);
r2=LD(u32,4,(0u+r0),7321748u);
r6=LD(u32,4,(4u+r2),7321750u);
goto L6fb90c;
L6fb89b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7321755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb8a8;
L6fb8a0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7321760u);r4=p;}
r6=r1;
{u32 t=7321952u,p=r4-4;ST(u32,4,p,7321768u,7321763u);r4=p;pc=t;goto out;}
L6fb8a8:steps+=9;
r0=LD(u32,4,(4u+r6),7321768u);
ST(u8,1,(24u+r0),((r3>>0)&255u),7321771u);
r1=LD(u32,4,(4u+r6),7321774u);
r2=LD(u32,4,(4u+r1),7321777u);
ST(u8,1,(24u+r2),0u,7321780u);
r0=LD(u32,4,(4u+r6),7321784u);
r1=LD(u32,4,(4u+r0),7321787u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7321790u);r4=p;}
{u32 t=7322128u,p=r4-4;ST(u32,4,p,7321796u,7321791u);r4=p;pc=t;goto out;}
L6fb8c4:steps+=1;
goto L6fb90c;
L6fb8c6:steps+=3;
r2=LD(u32,4,(0u+r2),7321798u);
{u32 x=LD(u8,1,(24u+r2),7321800u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb8e4;
L6fb8ce:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),7321806u);
ST(u8,1,(24u+r2),((r3>>0)&255u),7321809u);
r2=LD(u32,4,(0u+r0),7321812u);
r1=LD(u32,4,(4u+r2),7321814u);
ST(u8,1,(24u+r1),0u,7321817u);
r2=LD(u32,4,(0u+r0),7321821u);
r6=LD(u32,4,(4u+r2),7321823u);
goto L6fb90c;
L6fb8e4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7321828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb8f0;
L6fb8e8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7321832u);r4=p;}
r6=r1;
{u32 t=7322128u,p=r4-4;ST(u32,4,p,7321840u,7321835u);r4=p;pc=t;goto out;}
L6fb8f0:steps+=9;
r0=LD(u32,4,(4u+r6),7321840u);
ST(u8,1,(24u+r0),((r3>>0)&255u),7321843u);
r1=LD(u32,4,(4u+r6),7321846u);
r2=LD(u32,4,(4u+r1),7321849u);
ST(u8,1,(24u+r2),0u,7321852u);
r0=LD(u32,4,(4u+r6),7321856u);
r1=LD(u32,4,(4u+r0),7321859u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7321862u);r4=p;}
{u32 t=7321952u,p=r4-4;ST(u32,4,p,7321868u,7321863u);r4=p;pc=t;goto out;}
L6fb90c:steps+=4;
r1=LD(u32,4,(4u+r6),7321868u);
{u32 x=LD(u8,1,(24u+r1),7321871u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7321715u;goto out_flags;}goto L6fb873;}
L6fb91c:steps+=1;
r6=LD(u32,4,(112u+r4),7321884u);
L6fb920:steps+=14;
r2=LD(u32,4,(4u+r7),7321888u);
r0=LD(u32,4,(4u+r2),7321891u);
ST(u8,1,(24u+r0),((r3>>0)&255u),7321894u);
r0=LD(u32,4,(104u+r4),7321897u);
ST(u32,4,(4u+r0),r6,7321901u);
ST(u32,4,(0u+r0),r7,7321904u);
r1=LD(u32,4,(88u+r4),7321906u);
ST(u32,4,(0u+X->fs),r1,7321910u);
{u32 x=LD(u32,4,r4,7321917u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7321918u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7321919u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7321920u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7321924u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7321936u:goto L6fb950;
default:goto out_flags;}
L6fb950:steps+=2;
r0=LD(u32,4,(4u+r0),7321936u);
{pc=LD(u32,4,r4,7321939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7321952u:goto L6fb960;
case 7321968u:goto L6fb970;
case 7321971u:goto L6fb973;
case 7321989u:goto L6fb985;
case 7322000u:goto L6fb990;
case 7322007u:goto L6fb997;
case 7322017u:goto L6fb9a1;
default:goto out_flags;}
L6fb960:steps+=6;
r0=LD(u32,4,(8u+r1),7321952u);
r2=LD(u32,4,(0u+r0),7321955u);
ST(u32,4,(8u+r1),r2,7321957u);
r2=LD(u32,4,(0u+r0),7321960u);
{u32 x=LD(u8,1,(25u+r2),7321962u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb973;
L6fb970:steps+=1;
ST(u32,4,(4u+r2),r1,7321968u);
L6fb973:steps+=6;
r2=LD(u32,4,(4u+r1),7321971u);
ST(u32,4,(4u+r0),r2,7321974u);
r2=LD(u32,4,(4u+r4),7321977u);
r2=LD(u32,4,(4u+r2),7321981u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7321984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb990;
L6fb985:steps+=4;
ST(u32,4,(4u+r2),r0,7321989u);
ST(u32,4,(0u+r0),r1,7321992u);
ST(u32,4,(4u+r1),r0,7321994u);
{pc=LD(u32,4,r4,7321997u);r4+=8;goto out;}
L6fb990:steps+=3;
r2=LD(u32,4,(4u+r1),7322000u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7322003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb9a1;
L6fb997:steps+=4;
ST(u32,4,(0u+r2),r0,7322007u);
ST(u32,4,(0u+r0),r1,7322009u);
ST(u32,4,(4u+r1),r0,7322011u);
{pc=LD(u32,4,r4,7322014u);r4+=8;goto out;}
L6fb9a1:steps+=4;
ST(u32,4,(8u+r2),r0,7322017u);
ST(u32,4,(0u+r0),r1,7322020u);
ST(u32,4,(4u+r1),r0,7322022u);
{pc=LD(u32,4,r4,7322025u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7322032u:goto L6fb9b0;
case 7322041u:goto L6fb9b9;
case 7322048u:goto L6fb9c0;
case 7322059u:goto L6fb9cb;
default:goto out_flags;}
L6fb9b0:steps+=3;
r1=LD(u32,4,(8u+r0),7322032u);
{u32 x=LD(u8,1,(25u+r1),7322035u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb9cb;
L6fb9b9:steps+=1;
r4=(0u+r4);
L6fb9c0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7322050u);
{u32 x=LD(u8,1,(25u+r1),7322053u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7322048u;goto out_flags;}goto L6fb9c0;}
L6fb9cb:steps+=1;
{pc=LD(u32,4,r4,7322059u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7322064u:goto L6fb9d0;
case 7322072u:goto L6fb9d8;
case 7322082u:goto L6fb9e2;
default:goto out_flags;}
L6fb9d0:steps+=3;
r1=LD(u32,4,(0u+r0),7322064u);
{u32 x=LD(u8,1,(25u+r1),7322066u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fb9e2;
L6fb9d8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7322074u);
{u32 x=LD(u8,1,(25u+r1),7322076u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7322072u;goto out_flags;}goto L6fb9d8;}
L6fb9e2:steps+=1;
{pc=LD(u32,4,r4,7322082u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fb9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7322096u:goto L6fb9f0;
default:goto out_flags;}
L6fb9f0:steps+=3;
r0=LD(u32,4,(4u+r0),7322096u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7322102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fba00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7322112u:goto L6fba00;
default:goto out_flags;}
L6fba00:steps+=3;
r0=LD(u32,4,(4u+r0),7322112u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7322118u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fba10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7322128u:goto L6fba10;
case 7322144u:goto L6fba20;
case 7322147u:goto L6fba23;
case 7322165u:goto L6fba35;
case 7322177u:goto L6fba41;
case 7322185u:goto L6fba49;
case 7322197u:goto L6fba55;
default:goto out_flags;}
L6fba10:steps+=6;
r0=LD(u32,4,(0u+r1),7322128u);
r2=LD(u32,4,(8u+r0),7322130u);
ST(u32,4,(0u+r1),r2,7322133u);
r2=LD(u32,4,(8u+r0),7322135u);
{u32 x=LD(u8,1,(25u+r2),7322138u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fba23;
L6fba20:steps+=1;
ST(u32,4,(4u+r2),r1,7322144u);
L6fba23:steps+=6;
r2=LD(u32,4,(4u+r1),7322147u);
ST(u32,4,(4u+r0),r2,7322150u);
r2=LD(u32,4,(4u+r4),7322153u);
r2=LD(u32,4,(4u+r2),7322157u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7322160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fba41;
L6fba35:steps+=4;
ST(u32,4,(4u+r2),r0,7322165u);
ST(u32,4,(8u+r0),r1,7322168u);
ST(u32,4,(4u+r1),r0,7322171u);
{pc=LD(u32,4,r4,7322174u);r4+=8;goto out;}
L6fba41:steps+=3;
r2=LD(u32,4,(4u+r1),7322177u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7322180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fba55;
L6fba49:steps+=4;
ST(u32,4,(8u+r2),r0,7322185u);
ST(u32,4,(8u+r0),r1,7322188u);
ST(u32,4,(4u+r1),r0,7322191u);
{pc=LD(u32,4,r4,7322194u);r4+=8;goto out;}
L6fba55:steps+=4;
ST(u32,4,(0u+r2),r0,7322197u);
ST(u32,4,(8u+r0),r1,7322199u);
ST(u32,4,(4u+r1),r0,7322202u);
{pc=LD(u32,4,r4,7322205u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fba60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7322208u:goto L6fba60;
case 7322239u:goto L6fba7f;
case 7322248u:goto L6fba88;
default:goto out_flags;}
L6fba60:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7322208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7322217u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7322220u);
r1=LD(u32,4,(0u+r0),7322223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7322225u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7322226u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7322227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7322228u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7322233u);r4=p;}
{u32 t=7326240u,p=r4-4;ST(u32,4,p,7322239u,7322234u);r4=p;pc=t;goto out;}
L6fba7f:steps+=3;
r1=LD(u32,4,(4u+r7),7322239u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7322242u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7322248u,7322243u);r4=p;pc=t;goto out;}
L6fba88:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7322253u);
ST(u32,4,(8u+r7),r0,7322256u);
{u32 x=LD(u32,4,r4,7322259u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7322262u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7322263u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7322336u:goto L6fbae0;
default:goto out_flags;}
L6fbae0:steps+=2;
{u32 x=r0,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7322339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7322352u:goto L6fbaf0;
default:goto out_flags;}
L6fbaf0:steps+=2;
{u32 x=r0,y=(73u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7322355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7322368u:goto L6fbb00;
default:goto out_flags;}
L6fbb00:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7322371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7322400u:goto L6fbb20;
default:goto out_flags;}
L6fbb20:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7322403u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7322416u:goto L6fbb30;
default:goto out_flags;}
L6fbb30:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7322419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7322480u:goto L6fbb70;
default:goto out_flags;}
L6fbb70:steps+=5;
r2=LD(u32,4,(4u+r1),7322480u);
r2=LD(u32,4,(0u+r2),7322483u);
ST(u32,4,(4u+r0),r2,7322485u);
ST(u32,4,(0u+r0),r1,7322488u);
{pc=LD(u32,4,r4,7322490u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7322496u:goto L6fbb80;
case 7322545u:goto L6fbbb1;
case 7322580u:goto L6fbbd4;
case 7322598u:goto L6fbbe6;
case 7322621u:goto L6fbbfd;
case 7322637u:goto L6fbc0d;
case 7322654u:goto L6fbc1e;
case 7322670u:goto L6fbc2e;
case 7322677u:goto L6fbc35;
case 7322686u:goto L6fbc3e;
case 7322690u:goto L6fbc42;
case 7322701u:goto L6fbc4d;
case 7322704u:goto L6fbc50;
case 7322722u:goto L6fbc62;
case 7322731u:goto L6fbc6b;
case 7322740u:goto L6fbc74;
case 7322762u:goto L6fbc8a;
case 7322767u:goto L6fbc8f;
case 7322775u:goto L6fbc97;
case 7322803u:goto L6fbcb3;
case 7322805u:goto L6fbcb5;
case 7322813u:goto L6fbcbd;
case 7322835u:goto L6fbcd3;
case 7322839u:goto L6fbcd7;
case 7322847u:goto L6fbcdf;
case 7322875u:goto L6fbcfb;
case 7322891u:goto L6fbd0b;
default:goto out_flags;}
L6fbb80:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7322496u);r4=p;}
{u32 x=7853304u,p=r4-4;ST(u32,4,p,x,7322498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7322503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7322509u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7322513u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7322514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7322515u);r4=p;}
r0=LD(u32,4,(8474856u),7322516u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7322523u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,7322528u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),7322536u),y=(71582787u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6fbbfd;
L6fbbb1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7322545u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7322549u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7322558u);
ST(u32,4,(48u+r4),r6,7322566u);
ST(u8,1,(32u+r4),0u,7322570u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7322580u,7322575u);r4=p;pc=t;goto out;}
L6fbbd4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7322584u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,7322589u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7322598u,7322593u);r4=p;pc=t;goto out;}
L6fbbe6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7322598u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7322607u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7322608u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7322621u,7322616u);r4=p;pc=t;goto out;}
L6fbbfd:steps+=7;
r2=LD(u32,4,(116u+r4),7322621u);
r0=LD(u32,4,(4u+r7),7322625u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7322628u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7322629u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7322630u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7322631u);r4=p;}
{u32 t=7326960u,p=r4-4;ST(u32,4,p,7322637u,7322632u);r4=p;pc=t;goto out;}
L6fbc0d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),7322639u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7322647u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7322647u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbc2e;
L6fbc1e:steps+=6;
ST(u32,4,(4u+r0),r5,7322654u);
r0=LD(u32,4,(4u+r7),7322657u);
ST(u32,4,(0u+r0),r5,7322660u);
r1=LD(u32,4,(4u+r7),7322662u);
ST(u32,4,(8u+r1),r5,7322665u);
goto L6fbc50;
L6fbc2e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),7322670u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fbc42;
L6fbc35:steps+=4;
ST(u32,4,(0u+r6),r5,7322677u);
r0=LD(u32,4,(4u+r7),7322679u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),7322682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbc50;
L6fbc3e:steps+=2;
ST(u32,4,(0u+r0),r5,7322686u);
goto L6fbc50;
L6fbc42:steps+=4;
ST(u32,4,(8u+r6),r5,7322690u);
r0=LD(u32,4,(4u+r7),7322693u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),7322696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbc50;
L6fbc4d:steps+=1;
ST(u32,4,(8u+r0),r5,7322701u);
L6fbc50:steps+=5;
r2=LD(u32,4,(4u+r5),7322704u);
{u32 x=LD(u8,1,(72u+r2),7322707u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L6fbd0b;
L6fbc62:steps+=4;
r1=LD(u32,4,(0u+r0),7322722u);
r2=LD(u32,4,(4u+r1),7322724u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7322727u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbcb5;
L6fbc6b:steps+=3;
r2=LD(u32,4,(8u+r2),7322731u);
{u32 x=LD(u8,1,(72u+r2),7322734u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbc8a;
L6fbc74:steps+=8;
ST(u8,1,(72u+r1),((r3>>0)&255u),7322740u);
ST(u8,1,(72u+r2),((r3>>0)&255u),7322743u);
r2=LD(u32,4,(0u+r0),7322746u);
r1=LD(u32,4,(4u+r2),7322748u);
ST(u8,1,(72u+r1),0u,7322751u);
r2=LD(u32,4,(0u+r0),7322755u);
r6=LD(u32,4,(4u+r2),7322757u);
goto L6fbcfb;
L6fbc8a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7322762u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbc97;
L6fbc8f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7322767u);r4=p;}
r6=r1;
{u32 t=7322960u,p=r4-4;ST(u32,4,p,7322775u,7322770u);r4=p;pc=t;goto out;}
L6fbc97:steps+=9;
r0=LD(u32,4,(4u+r6),7322775u);
ST(u8,1,(72u+r0),((r3>>0)&255u),7322778u);
r1=LD(u32,4,(4u+r6),7322781u);
r2=LD(u32,4,(4u+r1),7322784u);
ST(u8,1,(72u+r2),0u,7322787u);
r0=LD(u32,4,(4u+r6),7322791u);
r1=LD(u32,4,(4u+r0),7322794u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7322797u);r4=p;}
{u32 t=7323136u,p=r4-4;ST(u32,4,p,7322803u,7322798u);r4=p;pc=t;goto out;}
L6fbcb3:steps+=1;
goto L6fbcfb;
L6fbcb5:steps+=3;
r2=LD(u32,4,(0u+r2),7322805u);
{u32 x=LD(u8,1,(72u+r2),7322807u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbcd3;
L6fbcbd:steps+=8;
ST(u8,1,(72u+r1),((r3>>0)&255u),7322813u);
ST(u8,1,(72u+r2),((r3>>0)&255u),7322816u);
r2=LD(u32,4,(0u+r0),7322819u);
r1=LD(u32,4,(4u+r2),7322821u);
ST(u8,1,(72u+r1),0u,7322824u);
r2=LD(u32,4,(0u+r0),7322828u);
r6=LD(u32,4,(4u+r2),7322830u);
goto L6fbcfb;
L6fbcd3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7322835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbcdf;
L6fbcd7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7322839u);r4=p;}
r6=r1;
{u32 t=7323136u,p=r4-4;ST(u32,4,p,7322847u,7322842u);r4=p;pc=t;goto out;}
L6fbcdf:steps+=9;
r0=LD(u32,4,(4u+r6),7322847u);
ST(u8,1,(72u+r0),((r3>>0)&255u),7322850u);
r1=LD(u32,4,(4u+r6),7322853u);
r2=LD(u32,4,(4u+r1),7322856u);
ST(u8,1,(72u+r2),0u,7322859u);
r0=LD(u32,4,(4u+r6),7322863u);
r1=LD(u32,4,(4u+r0),7322866u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7322869u);r4=p;}
{u32 t=7322960u,p=r4-4;ST(u32,4,p,7322875u,7322870u);r4=p;pc=t;goto out;}
L6fbcfb:steps+=4;
r1=LD(u32,4,(4u+r6),7322875u);
{u32 x=LD(u8,1,(72u+r1),7322878u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7322722u;goto out_flags;}goto L6fbc62;}
L6fbd0b:steps+=14;
r2=LD(u32,4,(4u+r7),7322891u);
r0=LD(u32,4,(4u+r2),7322894u);
ST(u8,1,(72u+r0),((r3>>0)&255u),7322897u);
r0=LD(u32,4,(108u+r4),7322900u);
ST(u32,4,(4u+r0),r5,7322904u);
ST(u32,4,(0u+r0),r7,7322907u);
r1=LD(u32,4,(92u+r4),7322909u);
ST(u32,4,(0u+X->fs),r1,7322913u);
{u32 x=LD(u32,4,r4,7322920u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7322921u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7322922u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7322923u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7322927u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7322944u:goto L6fbd40;
default:goto out_flags;}
L6fbd40:steps+=2;
r0=LD(u32,4,(4u+r0),7322944u);
{pc=LD(u32,4,r4,7322947u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7322960u:goto L6fbd50;
case 7322976u:goto L6fbd60;
case 7322979u:goto L6fbd63;
case 7322997u:goto L6fbd75;
case 7323008u:goto L6fbd80;
case 7323015u:goto L6fbd87;
case 7323025u:goto L6fbd91;
default:goto out_flags;}
L6fbd50:steps+=6;
r0=LD(u32,4,(8u+r1),7322960u);
r2=LD(u32,4,(0u+r0),7322963u);
ST(u32,4,(8u+r1),r2,7322965u);
r2=LD(u32,4,(0u+r0),7322968u);
{u32 x=LD(u8,1,(73u+r2),7322970u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbd63;
L6fbd60:steps+=1;
ST(u32,4,(4u+r2),r1,7322976u);
L6fbd63:steps+=6;
r2=LD(u32,4,(4u+r1),7322979u);
ST(u32,4,(4u+r0),r2,7322982u);
r2=LD(u32,4,(4u+r4),7322985u);
r2=LD(u32,4,(4u+r2),7322989u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7322992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbd80;
L6fbd75:steps+=4;
ST(u32,4,(4u+r2),r0,7322997u);
ST(u32,4,(0u+r0),r1,7323000u);
ST(u32,4,(4u+r1),r0,7323002u);
{pc=LD(u32,4,r4,7323005u);r4+=8;goto out;}
L6fbd80:steps+=3;
r2=LD(u32,4,(4u+r1),7323008u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7323011u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbd91;
L6fbd87:steps+=4;
ST(u32,4,(0u+r2),r0,7323015u);
ST(u32,4,(0u+r0),r1,7323017u);
ST(u32,4,(4u+r1),r0,7323019u);
{pc=LD(u32,4,r4,7323022u);r4+=8;goto out;}
L6fbd91:steps+=4;
ST(u32,4,(8u+r2),r0,7323025u);
ST(u32,4,(0u+r0),r1,7323028u);
ST(u32,4,(4u+r1),r0,7323030u);
{pc=LD(u32,4,r4,7323033u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323040u:goto L6fbda0;
case 7323049u:goto L6fbda9;
case 7323056u:goto L6fbdb0;
case 7323067u:goto L6fbdbb;
default:goto out_flags;}
L6fbda0:steps+=3;
r1=LD(u32,4,(8u+r0),7323040u);
{u32 x=LD(u8,1,(73u+r1),7323043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbdbb;
L6fbda9:steps+=1;
r4=(0u+r4);
L6fbdb0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7323058u);
{u32 x=LD(u8,1,(73u+r1),7323061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7323056u;goto out_flags;}goto L6fbdb0;}
L6fbdbb:steps+=1;
{pc=LD(u32,4,r4,7323067u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323072u:goto L6fbdc0;
case 7323080u:goto L6fbdc8;
case 7323090u:goto L6fbdd2;
default:goto out_flags;}
L6fbdc0:steps+=3;
r1=LD(u32,4,(0u+r0),7323072u);
{u32 x=LD(u8,1,(73u+r1),7323074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbdd2;
L6fbdc8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7323082u);
{u32 x=LD(u8,1,(73u+r1),7323084u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7323080u;goto out_flags;}goto L6fbdc8;}
L6fbdd2:steps+=1;
{pc=LD(u32,4,r4,7323090u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323104u:goto L6fbde0;
default:goto out_flags;}
L6fbde0:steps+=3;
r0=LD(u32,4,(4u+r0),7323104u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7323110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbdf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323120u:goto L6fbdf0;
default:goto out_flags;}
L6fbdf0:steps+=3;
r0=LD(u32,4,(4u+r0),7323120u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7323126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbe00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323136u:goto L6fbe00;
case 7323152u:goto L6fbe10;
case 7323155u:goto L6fbe13;
case 7323173u:goto L6fbe25;
case 7323185u:goto L6fbe31;
case 7323193u:goto L6fbe39;
case 7323205u:goto L6fbe45;
default:goto out_flags;}
L6fbe00:steps+=6;
r0=LD(u32,4,(0u+r1),7323136u);
r2=LD(u32,4,(8u+r0),7323138u);
ST(u32,4,(0u+r1),r2,7323141u);
r2=LD(u32,4,(8u+r0),7323143u);
{u32 x=LD(u8,1,(73u+r2),7323146u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbe13;
L6fbe10:steps+=1;
ST(u32,4,(4u+r2),r1,7323152u);
L6fbe13:steps+=6;
r2=LD(u32,4,(4u+r1),7323155u);
ST(u32,4,(4u+r0),r2,7323158u);
r2=LD(u32,4,(4u+r4),7323161u);
r2=LD(u32,4,(4u+r2),7323165u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7323168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbe31;
L6fbe25:steps+=4;
ST(u32,4,(4u+r2),r0,7323173u);
ST(u32,4,(8u+r0),r1,7323176u);
ST(u32,4,(4u+r1),r0,7323179u);
{pc=LD(u32,4,r4,7323182u);r4+=8;goto out;}
L6fbe31:steps+=3;
r2=LD(u32,4,(4u+r1),7323185u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7323188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbe45;
L6fbe39:steps+=4;
ST(u32,4,(8u+r2),r0,7323193u);
ST(u32,4,(8u+r0),r1,7323196u);
ST(u32,4,(4u+r1),r0,7323199u);
{pc=LD(u32,4,r4,7323202u);r4+=8;goto out;}
L6fbe45:steps+=4;
ST(u32,4,(0u+r2),r0,7323205u);
ST(u32,4,(8u+r0),r1,7323207u);
ST(u32,4,(4u+r1),r0,7323210u);
{pc=LD(u32,4,r4,7323213u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbe50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323216u:goto L6fbe50;
case 7323247u:goto L6fbe6f;
case 7323256u:goto L6fbe78;
default:goto out_flags;}
L6fbe50:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7323216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7323225u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7323228u);
r1=LD(u32,4,(0u+r0),7323231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7323233u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7323234u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7323235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7323236u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7323241u);r4=p;}
{u32 t=7326704u,p=r4-4;ST(u32,4,p,7323247u,7323242u);r4=p;pc=t;goto out;}
L6fbe6f:steps+=3;
r1=LD(u32,4,(4u+r7),7323247u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7323250u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7323256u,7323251u);r4=p;pc=t;goto out;}
L6fbe78:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7323261u);
ST(u32,4,(8u+r7),r0,7323264u);
{u32 x=LD(u32,4,r4,7323267u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7323270u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7323271u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323344u:goto L6fbed0;
default:goto out_flags;}
L6fbed0:steps+=5;
r2=LD(u32,4,(4u+r1),7323344u);
r2=LD(u32,4,(0u+r2),7323347u);
ST(u32,4,(4u+r0),r2,7323349u);
ST(u32,4,(0u+r0),r1,7323352u);
{pc=LD(u32,4,r4,7323354u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323360u:goto L6fbee0;
default:goto out_flags;}
L6fbee0:steps+=4;
r2=LD(u32,4,(4u+r1),7323360u);
ST(u32,4,(4u+r0),r2,7323363u);
ST(u32,4,(0u+r0),r1,7323366u);
{pc=LD(u32,4,r4,7323368u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323376u:goto L6fbef0;
case 7323393u:goto L6fbf01;
case 7323404u:goto L6fbf0c;
default:goto out_flags;}
L6fbef0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7323376u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7323377u);r4=p;}
r7=LD(u32,4,(20u+r4),7323378u);
r1=LD(u32,4,(4u+r7),7323382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7323385u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7323386u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7323387u);r4=p;}
{u32 t=7327264u,p=r4-4;ST(u32,4,p,7323393u,7323388u);r4=p;pc=t;goto out;}
L6fbf01:steps+=3;
r1=LD(u32,4,(12u+r4),7323393u);
r6=r0;
{u32 t=7327328u,p=r4-4;ST(u32,4,p,7323404u,7323399u);r4=p;pc=t;goto out;}
L6fbf0c:steps+=6;
ST(u32,4,(4u+r7),r6,7323404u);
r2=LD(u32,4,(4u+r6),7323407u);
{u32 x=LD(u32,4,r4,7323410u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,7323411u);
{u32 x=LD(u32,4,r4,7323413u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7323414u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbf20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323424u:goto L6fbf20;
case 7323446u:goto L6fbf36;
case 7323451u:goto L6fbf3b;
case 7323456u:goto L6fbf40;
case 7323461u:goto L6fbf45;
case 7323468u:goto L6fbf4c;
case 7323489u:goto L6fbf61;
case 7323496u:goto L6fbf68;
default:goto out_flags;}
L6fbf20:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7323427u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7323428u);r4=p;}
r6=LD(u32,4,(28u+r4),7323429u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7323433u);r4=p;}
r7=LD(u32,4,(28u+r4),7323434u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,7323440u);
if(!zf)goto L6fbf3b;
L6fbf36:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7323451u,7323446u);r4=p;pc=t;goto out;}
L6fbf3b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7323451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fbf45;
L6fbf40:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7323461u,7323456u);r4=p;pc=t;goto out;}
L6fbf45:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7323461u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),7323464u);
if(zf)goto L6fbf68;
L6fbf4c:steps+=8;
r0=LD(u32,4,(4u+r6),7323468u);
r1=r5;
ST(u32,4,(0u+r0),r1,7323473u);
r2=LD(u32,4,(0u+r6),7323475u);
r0=LD(u32,4,(4u+r6),7323477u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7323480u);r4=p;}
ST(u32,4,(4u+r2),r0,7323481u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7323489u,7323484u);r4=p;pc=t;goto out;}
L6fbf61:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7323492u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7323492u);}
L6fbf68:steps+=8;
r0=LD(u32,4,(24u+r4),7323496u);
ST(u32,4,(0u+r0),r7,7323500u);
{u32 x=LD(u32,4,r4,7323502u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7323503u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7323504u);
{u32 x=LD(u32,4,r4,7323507u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7323511u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbf80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323520u:goto L6fbf80;
case 7323530u:goto L6fbf8a;
case 7323534u:goto L6fbf8e;
case 7323536u:goto L6fbf90;
case 7323543u:goto L6fbf97;
case 7323545u:goto L6fbf99;
default:goto out_flags;}
L6fbf80:steps+=2;
r1=1u;
{u32 t=7331632u,p=r4-4;ST(u32,4,p,7323530u,7323525u);r4=p;pc=t;goto out;}
L6fbf8a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fbf90;
L6fbf8e:steps+=1;
ST(u32,4,(0u+r0),r0,7323534u);
L6fbf90:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fbf99;
L6fbf97:steps+=1;
ST(u32,4,(0u+r1),r0,7323543u);
L6fbf99:steps+=1;
{pc=LD(u32,4,r4,7323545u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323616u:goto L6fbfe0;
default:goto out_flags;}
L6fbfe0:steps+=2;
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7323619u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fbff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323632u:goto L6fbff0;
default:goto out_flags;}
L6fbff0:steps+=2;
{u32 x=r0,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7323635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323648u:goto L6fc000;
default:goto out_flags;}
L6fc000:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7323651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323680u:goto L6fc020;
default:goto out_flags;}
L6fc020:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7323683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323696u:goto L6fc030;
case 7323779u:goto L6fc083;
case 7323784u:goto L6fc088;
case 7323789u:goto L6fc08d;
case 7323793u:goto L6fc091;
case 7323799u:goto L6fc097;
case 7323800u:goto L6fc098;
default:goto out_flags;}
L6fc030:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7323699u);r4+=4;goto out;}
L6fc083:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7323779u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fc08d;
L6fc088:steps+=2;
r1=LD(u32,4,(8u+r1),7323784u);
goto L6fc091;
L6fc08d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),7323791u);
L6fc091:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7323793u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7323779u;goto out_flags;}goto L6fc083;}
L6fc097:steps+=1;
{u32 x=LD(u32,4,r4,7323799u);r4+=4;r7=x;}
L6fc098:steps+=3;
ST(u32,4,(4u+r0),r2,7323800u);
ST(u32,4,(0u+r0),r6,7323803u);
{pc=LD(u32,4,r4,7323805u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7323808u:goto L6fc0a0;
case 7323859u:goto L6fc0d3;
case 7323894u:goto L6fc0f6;
case 7323912u:goto L6fc108;
case 7323935u:goto L6fc11f;
case 7323950u:goto L6fc12e;
case 7323971u:goto L6fc143;
case 7323984u:goto L6fc150;
case 7323991u:goto L6fc157;
case 7324001u:goto L6fc161;
case 7324005u:goto L6fc165;
case 7324016u:goto L6fc170;
case 7324019u:goto L6fc173;
case 7324035u:goto L6fc183;
case 7324044u:goto L6fc18c;
case 7324053u:goto L6fc195;
case 7324075u:goto L6fc1ab;
case 7324080u:goto L6fc1b0;
case 7324088u:goto L6fc1b8;
case 7324116u:goto L6fc1d4;
case 7324118u:goto L6fc1d6;
case 7324126u:goto L6fc1de;
case 7324148u:goto L6fc1f4;
case 7324152u:goto L6fc1f8;
case 7324160u:goto L6fc200;
case 7324188u:goto L6fc21c;
case 7324204u:goto L6fc22c;
case 7324208u:goto L6fc230;
default:goto out_flags;}
L6fc0a0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7323808u);r4=p;}
{u32 x=7813464u,p=r4-4;ST(u32,4,p,x,7323810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7323815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7323821u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7323825u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7323826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7323827u);r4=p;}
r0=LD(u32,4,(8474856u),7323828u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7323835u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7323840u);
r5=LD(u32,4,(112u+r4),7323846u);
{u32 x=LD(u32,4,(8u+r7),7323850u),y=(357913940u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6fc11f;
L6fc0d3:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7323859u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,7323863u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7323872u);
ST(u32,4,(48u+r4),r6,7323880u);
ST(u8,1,(32u+r4),0u,7323884u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7323894u,7323889u);r4=p;pc=t;goto out;}
L6fc0f6:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7323898u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7323903u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7323912u,7323907u);r4=p;pc=t;goto out;}
L6fc108:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7323912u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7323921u);r4=p;}
ST(u32,4,(56u+r4),7964372u,7323922u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7323935u,7323930u);r4=p;pc=t;goto out;}
L6fc11f:steps+=6;
r0=LD(u32,4,(4u+r7),7323935u);
r6=LD(u32,4,(116u+r4),7323938u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7323942u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7323943u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7323944u);r4=p;}
{u32 t=7327936u,p=r4-4;ST(u32,4,p,7323950u,7323945u);r4=p;pc=t;goto out;}
L6fc12e:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),7323952u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),7323960u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7323960u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,7323965u);
if(!zf)goto L6fc150;
L6fc143:steps+=5;
ST(u32,4,(4u+r0),r6,7323971u);
r2=LD(u32,4,(4u+r7),7323974u);
ST(u32,4,(0u+r2),r6,7323977u);
r0=LD(u32,4,(4u+r7),7323979u);
goto L6fc170;
L6fc150:steps+=2;
{u32 x=LD(u8,1,(108u+r4),7323984u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fc165;
L6fc157:steps+=4;
ST(u32,4,(0u+r5),r6,7323991u);
r0=LD(u32,4,(4u+r7),7323994u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),7323997u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc173;
L6fc161:steps+=2;
ST(u32,4,(0u+r0),r6,7324001u);
goto L6fc173;
L6fc165:steps+=4;
ST(u32,4,(8u+r5),r6,7324005u);
r0=LD(u32,4,(4u+r7),7324008u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),7324011u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc173;
L6fc170:steps+=1;
ST(u32,4,(8u+r0),r6,7324016u);
L6fc173:steps+=4;
r1=LD(u32,4,(4u+r6),7324019u);
{u32 x=LD(u8,1,(24u+r1),7324022u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L6fc230;
L6fc183:steps+=4;
r1=LD(u32,4,(0u+r0),7324035u);
r2=LD(u32,4,(4u+r1),7324037u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7324040u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc1d6;
L6fc18c:steps+=3;
r2=LD(u32,4,(8u+r2),7324044u);
{u32 x=LD(u8,1,(24u+r2),7324047u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc1ab;
L6fc195:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),7324053u);
ST(u8,1,(24u+r2),((r3>>0)&255u),7324056u);
r2=LD(u32,4,(0u+r0),7324059u);
r1=LD(u32,4,(4u+r2),7324061u);
ST(u8,1,(24u+r1),0u,7324064u);
r2=LD(u32,4,(0u+r0),7324068u);
r6=LD(u32,4,(4u+r2),7324070u);
goto L6fc21c;
L6fc1ab:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),7324075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc1b8;
L6fc1b0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7324080u);r4=p;}
r6=r1;
{u32 t=7324272u,p=r4-4;ST(u32,4,p,7324088u,7324083u);r4=p;pc=t;goto out;}
L6fc1b8:steps+=9;
r0=LD(u32,4,(4u+r6),7324088u);
ST(u8,1,(24u+r0),((r3>>0)&255u),7324091u);
r1=LD(u32,4,(4u+r6),7324094u);
r2=LD(u32,4,(4u+r1),7324097u);
ST(u8,1,(24u+r2),0u,7324100u);
r0=LD(u32,4,(4u+r6),7324104u);
r1=LD(u32,4,(4u+r0),7324107u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7324110u);r4=p;}
{u32 t=7324448u,p=r4-4;ST(u32,4,p,7324116u,7324111u);r4=p;pc=t;goto out;}
L6fc1d4:steps+=1;
goto L6fc21c;
L6fc1d6:steps+=3;
r2=LD(u32,4,(0u+r2),7324118u);
{u32 x=LD(u8,1,(24u+r2),7324120u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc1f4;
L6fc1de:steps+=8;
ST(u8,1,(24u+r1),((r3>>0)&255u),7324126u);
ST(u8,1,(24u+r2),((r3>>0)&255u),7324129u);
r2=LD(u32,4,(0u+r0),7324132u);
r1=LD(u32,4,(4u+r2),7324134u);
ST(u8,1,(24u+r1),0u,7324137u);
r2=LD(u32,4,(0u+r0),7324141u);
r6=LD(u32,4,(4u+r2),7324143u);
goto L6fc21c;
L6fc1f4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),7324148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc200;
L6fc1f8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7324152u);r4=p;}
r6=r1;
{u32 t=7324448u,p=r4-4;ST(u32,4,p,7324160u,7324155u);r4=p;pc=t;goto out;}
L6fc200:steps+=9;
r0=LD(u32,4,(4u+r6),7324160u);
ST(u8,1,(24u+r0),((r3>>0)&255u),7324163u);
r1=LD(u32,4,(4u+r6),7324166u);
r2=LD(u32,4,(4u+r1),7324169u);
ST(u8,1,(24u+r2),0u,7324172u);
r0=LD(u32,4,(4u+r6),7324176u);
r1=LD(u32,4,(4u+r0),7324179u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7324182u);r4=p;}
{u32 t=7324272u,p=r4-4;ST(u32,4,p,7324188u,7324183u);r4=p;pc=t;goto out;}
L6fc21c:steps+=4;
r1=LD(u32,4,(4u+r6),7324188u);
{u32 x=LD(u8,1,(24u+r1),7324191u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=7324035u;goto out_flags;}goto L6fc183;}
L6fc22c:steps+=1;
r6=LD(u32,4,(112u+r4),7324204u);
L6fc230:steps+=14;
r2=LD(u32,4,(4u+r7),7324208u);
r0=LD(u32,4,(4u+r2),7324211u);
ST(u8,1,(24u+r0),((r3>>0)&255u),7324214u);
r0=LD(u32,4,(104u+r4),7324217u);
ST(u32,4,(4u+r0),r6,7324221u);
ST(u32,4,(0u+r0),r7,7324224u);
r1=LD(u32,4,(88u+r4),7324226u);
ST(u32,4,(0u+X->fs),r1,7324230u);
{u32 x=LD(u32,4,r4,7324237u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7324238u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7324239u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7324240u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7324244u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7324256u:goto L6fc260;
default:goto out_flags;}
L6fc260:steps+=2;
r0=LD(u32,4,(4u+r0),7324256u);
{pc=LD(u32,4,r4,7324259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7324272u:goto L6fc270;
case 7324288u:goto L6fc280;
case 7324291u:goto L6fc283;
case 7324309u:goto L6fc295;
case 7324320u:goto L6fc2a0;
case 7324327u:goto L6fc2a7;
case 7324337u:goto L6fc2b1;
default:goto out_flags;}
L6fc270:steps+=6;
r0=LD(u32,4,(8u+r1),7324272u);
r2=LD(u32,4,(0u+r0),7324275u);
ST(u32,4,(8u+r1),r2,7324277u);
r2=LD(u32,4,(0u+r0),7324280u);
{u32 x=LD(u8,1,(25u+r2),7324282u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc283;
L6fc280:steps+=1;
ST(u32,4,(4u+r2),r1,7324288u);
L6fc283:steps+=6;
r2=LD(u32,4,(4u+r1),7324291u);
ST(u32,4,(4u+r0),r2,7324294u);
r2=LD(u32,4,(4u+r4),7324297u);
r2=LD(u32,4,(4u+r2),7324301u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7324304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc2a0;
L6fc295:steps+=4;
ST(u32,4,(4u+r2),r0,7324309u);
ST(u32,4,(0u+r0),r1,7324312u);
ST(u32,4,(4u+r1),r0,7324314u);
{pc=LD(u32,4,r4,7324317u);r4+=8;goto out;}
L6fc2a0:steps+=3;
r2=LD(u32,4,(4u+r1),7324320u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7324323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc2b1;
L6fc2a7:steps+=4;
ST(u32,4,(0u+r2),r0,7324327u);
ST(u32,4,(0u+r0),r1,7324329u);
ST(u32,4,(4u+r1),r0,7324331u);
{pc=LD(u32,4,r4,7324334u);r4+=8;goto out;}
L6fc2b1:steps+=4;
ST(u32,4,(8u+r2),r0,7324337u);
ST(u32,4,(0u+r0),r1,7324340u);
ST(u32,4,(4u+r1),r0,7324342u);
{pc=LD(u32,4,r4,7324345u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7324352u:goto L6fc2c0;
case 7324361u:goto L6fc2c9;
case 7324368u:goto L6fc2d0;
case 7324379u:goto L6fc2db;
default:goto out_flags;}
L6fc2c0:steps+=3;
r1=LD(u32,4,(8u+r0),7324352u);
{u32 x=LD(u8,1,(25u+r1),7324355u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc2db;
L6fc2c9:steps+=1;
r4=(0u+r4);
L6fc2d0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7324370u);
{u32 x=LD(u8,1,(25u+r1),7324373u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7324368u;goto out_flags;}goto L6fc2d0;}
L6fc2db:steps+=1;
{pc=LD(u32,4,r4,7324379u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7324384u:goto L6fc2e0;
case 7324392u:goto L6fc2e8;
case 7324402u:goto L6fc2f2;
default:goto out_flags;}
L6fc2e0:steps+=3;
r1=LD(u32,4,(0u+r0),7324384u);
{u32 x=LD(u8,1,(25u+r1),7324386u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc2f2;
L6fc2e8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7324394u);
{u32 x=LD(u8,1,(25u+r1),7324396u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7324392u;goto out_flags;}goto L6fc2e8;}
L6fc2f2:steps+=1;
{pc=LD(u32,4,r4,7324402u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7324416u:goto L6fc300;
default:goto out_flags;}
L6fc300:steps+=3;
r0=LD(u32,4,(4u+r0),7324416u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7324422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7324432u:goto L6fc310;
default:goto out_flags;}
L6fc310:steps+=3;
r0=LD(u32,4,(4u+r0),7324432u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7324438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7324448u:goto L6fc320;
case 7324464u:goto L6fc330;
case 7324467u:goto L6fc333;
case 7324485u:goto L6fc345;
case 7324497u:goto L6fc351;
case 7324505u:goto L6fc359;
case 7324517u:goto L6fc365;
default:goto out_flags;}
L6fc320:steps+=6;
r0=LD(u32,4,(0u+r1),7324448u);
r2=LD(u32,4,(8u+r0),7324450u);
ST(u32,4,(0u+r1),r2,7324453u);
r2=LD(u32,4,(8u+r0),7324455u);
{u32 x=LD(u8,1,(25u+r2),7324458u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc333;
L6fc330:steps+=1;
ST(u32,4,(4u+r2),r1,7324464u);
L6fc333:steps+=6;
r2=LD(u32,4,(4u+r1),7324467u);
ST(u32,4,(4u+r0),r2,7324470u);
r2=LD(u32,4,(4u+r4),7324473u);
r2=LD(u32,4,(4u+r2),7324477u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7324480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc351;
L6fc345:steps+=4;
ST(u32,4,(4u+r2),r0,7324485u);
ST(u32,4,(8u+r0),r1,7324488u);
ST(u32,4,(4u+r1),r0,7324491u);
{pc=LD(u32,4,r4,7324494u);r4+=8;goto out;}
L6fc351:steps+=3;
r2=LD(u32,4,(4u+r1),7324497u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7324500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc365;
L6fc359:steps+=4;
ST(u32,4,(8u+r2),r0,7324505u);
ST(u32,4,(8u+r0),r1,7324508u);
ST(u32,4,(4u+r1),r0,7324511u);
{pc=LD(u32,4,r4,7324514u);r4+=8;goto out;}
L6fc365:steps+=4;
ST(u32,4,(0u+r2),r0,7324517u);
ST(u32,4,(8u+r0),r1,7324519u);
ST(u32,4,(4u+r1),r0,7324522u);
{pc=LD(u32,4,r4,7324525u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7324528u:goto L6fc370;
case 7324559u:goto L6fc38f;
case 7324568u:goto L6fc398;
case 7324690u:goto L6fc412;
case 7324714u:goto L6fc42a;
case 7324724u:goto L6fc434;
case 7324729u:goto L6fc439;
default:goto out_flags;}
L6fc370:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7324528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7324537u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),7324540u);
r1=LD(u32,4,(0u+r0),7324543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7324545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7324546u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7324547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7324548u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7324553u);r4=p;}
{u32 t=7327632u,p=r4-4;ST(u32,4,p,7324559u,7324554u);r4=p;pc=t;goto out;}
L6fc38f:steps+=3;
r1=LD(u32,4,(4u+r7),7324559u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7324562u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7324568u,7324563u);r4=p;pc=t;goto out;}
L6fc398:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,7324573u);
ST(u32,4,(8u+r7),r0,7324576u);
{u32 x=LD(u32,4,r4,7324579u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7324582u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7324583u);r4+=4;goto out;}
L6fc412:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7324692u);
{pc=LD(u32,4,r4,7324694u);r4+=4;goto out;}
L6fc42a:steps+=4;
r0=LD(u32,4,(0u+r6),7324714u);
r1=LD(u32,4,(4u+r6),7324716u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7324719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc439;
L6fc434:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7324729u,7324724u);r4=p;pc=t;goto out;}
L6fc439:steps+=3;
r0=LD(u32,4,(4u+r6),7324729u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7324735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7324768u:goto L6fc460;
default:goto out_flags;}
L6fc460:steps+=2;
r0=LD(u32,4,(4u+r0),7324768u);
{pc=LD(u32,4,r4,7324771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7324784u:goto L6fc470;
default:goto out_flags;}
L6fc470:steps+=8;
r2=LD(u32,4,(0u+r1),7324784u);
ST(u32,4,(0u+r0),r2,7324786u);
r1=LD(u32,4,(4u+r1),7324788u);
r2=LD(u32,4,(4u+r4),7324791u);
ST(u32,4,(4u+r0),r1,7324795u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7324798u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7324800u);
{pc=LD(u32,4,r4,7324803u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7324816u:goto L6fc490;
case 7324866u:goto L6fc4c2;
case 7324890u:goto L6fc4da;
case 7324900u:goto L6fc4e4;
case 7324905u:goto L6fc4e9;
default:goto out_flags;}
L6fc490:steps+=8;
r2=LD(u32,4,(0u+r1),7324816u);
ST(u32,4,(0u+r0),r2,7324818u);
r1=LD(u32,4,(4u+r1),7324820u);
r2=LD(u32,4,(4u+r4),7324823u);
ST(u32,4,(4u+r0),r1,7324827u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7324830u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7324832u);
{pc=LD(u32,4,r4,7324835u);r4+=8;goto out;}
L6fc4c2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7324868u);
{pc=LD(u32,4,r4,7324870u);r4+=4;goto out;}
L6fc4da:steps+=4;
r0=LD(u32,4,(0u+r6),7324890u);
r1=LD(u32,4,(4u+r6),7324892u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7324895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc4e9;
L6fc4e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7324905u,7324900u);r4=p;pc=t;goto out;}
L6fc4e9:steps+=3;
r0=LD(u32,4,(4u+r6),7324905u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7324911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7324944u:goto L6fc510;
case 7324980u:goto L6fc534;
case 7324985u:goto L6fc539;
case 7325018u:goto L6fc55a;
case 7325028u:goto L6fc564;
case 7325033u:goto L6fc569;
case 7325056u:goto L6fc580;
case 7325064u:goto L6fc588;
case 7325069u:goto L6fc58d;
case 7325074u:goto L6fc592;
case 7325098u:goto L6fc5aa;
case 7325108u:goto L6fc5b4;
case 7325113u:goto L6fc5b9;
case 7325117u:goto L6fc5bd;
case 7325130u:goto L6fc5ca;
case 7325135u:goto L6fc5cf;
case 7325170u:goto L6fc5f2;
case 7325194u:goto L6fc60a;
case 7325204u:goto L6fc614;
case 7325209u:goto L6fc619;
case 7325258u:goto L6fc64a;
case 7325263u:goto L6fc64f;
default:goto out_flags;}
L6fc510:steps+=2;
r0=LD(u32,4,(4u+r0),7324944u);
{pc=LD(u32,4,r4,7324947u);r4+=4;goto out;}
L6fc534:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7324985u,7324980u);r4=p;pc=t;goto out;}
L6fc539:steps+=4;
ST(u32,4,(0u+r7),r6,7324985u);
ST(u32,4,(4u+r7),r3,7324987u);
r0=r7;
{pc=LD(u32,4,r4,7324992u);r4+=4;goto out;}
L6fc55a:steps+=4;
r0=LD(u32,4,(0u+r6),7325018u);
r1=LD(u32,4,(4u+r6),7325020u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7325023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6fc569;
L6fc564:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7325033u,7325028u);r4=p;pc=t;goto out;}
L6fc569:steps+=3;
{u32 x=LD(u32,4,(4u+r6),7325033u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7325033u);}
r0=r6;
{pc=LD(u32,4,r4,7325039u);r4+=4;goto out;}
L6fc580:steps+=3;
r0=(4294967292u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),7325059u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6fc58d;
L6fc588:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),7325064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fc592;
L6fc58d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7325074u,7325069u);r4=p;pc=t;goto out;}
L6fc592:steps+=7;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r3),r7,7325077u);
{u32 x=LD(u32,4,r4,7325080u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,7325081u);
r0=r3;
{u32 x=LD(u32,4,r4,7325085u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7325086u);r4+=4;goto out;}
L6fc5aa:steps+=4;
r0=LD(u32,4,(0u+r6),7325098u);
r1=LD(u32,4,(4u+r6),7325100u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7325103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6fc5bd;
L6fc5b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7325113u,7325108u);r4=p;pc=t;goto out;}
L6fc5b9:steps+=2;
r0=LD(u32,4,(4u+r6),7325113u);
{pc=LD(u32,4,r4,7325116u);r4+=4;goto out;}
L6fc5bd:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7325119u);r4+=4;goto out;}
L6fc5ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7325135u,7325130u);r4=p;pc=t;goto out;}
L6fc5cf:steps+=6;
r0=LD(u32,4,(4u+r7),7325135u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7325140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7325148u);r4+=4;goto out;}
L6fc5f2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7325172u);
{pc=LD(u32,4,r4,7325174u);r4+=4;goto out;}
L6fc60a:steps+=4;
r0=LD(u32,4,(0u+r6),7325194u);
r1=LD(u32,4,(4u+r6),7325196u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7325199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc619;
L6fc614:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7325209u,7325204u);r4=p;pc=t;goto out;}
L6fc619:steps+=3;
r0=LD(u32,4,(4u+r6),7325209u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7325215u);r4+=4;goto out;}
L6fc64a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7325263u,7325258u);r4=p;pc=t;goto out;}
L6fc64f:steps+=6;
r0=LD(u32,4,(4u+r7),7325263u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7325268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7325276u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7325280u:goto L6fc660;
default:goto out_flags;}
L6fc660:steps+=2;
r0=LD(u32,4,(4u+r0),7325280u);
{pc=LD(u32,4,r4,7325283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7325296u:goto L6fc670;
default:goto out_flags;}
L6fc670:steps+=8;
r2=LD(u32,4,(0u+r1),7325296u);
ST(u32,4,(0u+r0),r2,7325298u);
r1=LD(u32,4,(4u+r1),7325300u);
r2=LD(u32,4,(4u+r4),7325303u);
ST(u32,4,(4u+r0),r1,7325307u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7325310u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7325312u);
{pc=LD(u32,4,r4,7325315u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7325328u:goto L6fc690;
case 7325373u:goto L6fc6bd;
case 7325402u:goto L6fc6da;
case 7325412u:goto L6fc6e4;
case 7325417u:goto L6fc6e9;
case 7325434u:goto L6fc6fa;
case 7325450u:goto L6fc70a;
case 7325455u:goto L6fc70f;
default:goto out_flags;}
L6fc690:steps+=18;
r2=LD(u32,4,(0u+r1),7325328u);
r2=LD(u32,4,(24u+r2),7325330u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7325333u);r4=p;}
r7=LD(u32,4,(8u+r4),7325334u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7325338u);r4=p;}
r0=LD(u32,4,(28u+r4),7325339u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7325343u);r4=p;}
r0=LD(u32,4,(28u+r4),7325344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7325348u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r7,7325354u);
r7=LD(u32,4,(36u+r4),7325356u);
ST(u32,4,(4u+r0),r7,7325360u);
r7=LD(u32,4,(40u+r4),7325363u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7325367u);r4=p;}
ST(u32,4,(8u+r0),r7,7325368u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7325373u,7325371u);r4=p;pc=t;goto out;}
L6fc6bd:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7325375u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7325376u);r4+=24;goto out;}
L6fc6da:steps+=4;
r0=LD(u32,4,(0u+r6),7325402u);
r1=LD(u32,4,(4u+r6),7325404u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7325407u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc6e9;
L6fc6e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7325417u,7325412u);r4=p;pc=t;goto out;}
L6fc6e9:steps+=3;
r0=LD(u32,4,(4u+r6),7325417u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7325423u);r4+=4;goto out;}
L6fc6fa:steps+=6;
r0=LD(u32,4,(4u+r6),7325434u);
r0=LD(u32,4,(4u+r0),7325437u);
r1=LD(u32,4,(0u+r6),7325440u);
ST(u32,4,(4u+r6),r0,7325442u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),7325445u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc70f;
L6fc70a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7325455u,7325450u);r4=p;pc=t;goto out;}
L6fc70f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,7325457u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7325472u:goto L6fc720;
default:goto out_flags;}
L6fc720:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7325477u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7325488u:goto L6fc730;
case 7325512u:goto L6fc748;
case 7325516u:goto L6fc74c;
case 7325526u:goto L6fc756;
case 7325530u:goto L6fc75a;
case 7325534u:goto L6fc75e;
case 7325542u:goto L6fc766;
case 7325554u:goto L6fc772;
case 7325559u:goto L6fc777;
case 7325563u:goto L6fc77b;
case 7325567u:goto L6fc77f;
case 7325575u:goto L6fc787;
case 7325586u:goto L6fc792;
case 7325601u:goto L6fc7a1;
case 7325615u:goto L6fc7af;
case 7325621u:goto L6fc7b5;
case 7325625u:goto L6fc7b9;
case 7325629u:goto L6fc7bd;
case 7325637u:goto L6fc7c5;
case 7325644u:goto L6fc7cc;
case 7325648u:goto L6fc7d0;
case 7325652u:goto L6fc7d4;
case 7325660u:goto L6fc7dc;
case 7325669u:goto L6fc7e5;
case 7325673u:goto L6fc7e9;
case 7325680u:goto L6fc7f0;
case 7325691u:goto L6fc7fb;
case 7325698u:goto L6fc802;
case 7325704u:goto L6fc808;
case 7325730u:goto L6fc822;
case 7325739u:goto L6fc82b;
case 7325742u:goto L6fc82e;
case 7325756u:goto L6fc83c;
case 7325766u:goto L6fc846;
case 7325779u:goto L6fc853;
case 7325782u:goto L6fc856;
case 7325789u:goto L6fc85d;
case 7325793u:goto L6fc861;
case 7325801u:goto L6fc869;
case 7325805u:goto L6fc86d;
case 7325811u:goto L6fc873;
case 7325814u:goto L6fc876;
case 7325848u:goto L6fc898;
case 7325869u:goto L6fc8ad;
case 7325879u:goto L6fc8b7;
case 7325905u:goto L6fc8d1;
case 7325921u:goto L6fc8e1;
case 7325934u:goto L6fc8ee;
case 7325944u:goto L6fc8f8;
case 7325956u:goto L6fc904;
case 7325970u:goto L6fc912;
case 7325977u:goto L6fc919;
case 7325984u:goto L6fc920;
case 7325997u:goto L6fc92d;
default:goto out_flags;}
L6fc730:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),7325491u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7325493u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7325494u);r4=p;}
r5=LD(u32,4,(20u+r4),7325495u);
r0=LD(u32,4,(4u+r5),7325499u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7325504u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7325505u);r4=p;}
ST(u32,4,(16u+r4),r1,7325506u);
if(!zf)goto L6fc74c;
L6fc748:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6fc756;
L6fc74c:steps+=4;
r1=LD(u32,4,(12u+r5),7325516u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r1;
L6fc756:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc75e;
L6fc75a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6fc766;
L6fc75e:steps+=3;
r1=LD(u32,4,(8u+r5),7325534u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6fc766:steps+=4;
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fc777;
L6fc772:steps+=1;
{u32 t=7326016u,p=r4-4;ST(u32,4,p,7325559u,7325554u);r4=p;pc=t;goto out;}
L6fc777:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc77f;
L6fc77b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6fc787;
L6fc77f:steps+=3;
r1=LD(u32,4,(8u+r5),7325567u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6fc787:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fc898;
L6fc792:steps+=6;
r1=r2;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1073741823u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fc7af;
L6fc7a1:steps+=3;
ST(u32,4,(28u+r4),0u,7325601u);
r2=LD(u32,4,(28u+r4),7325609u);
goto L6fc7b5;
L6fc7af:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(28u+r4),r2,7325617u);
L6fc7b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc7bd;
L6fc7b9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6fc7c5;
L6fc7bd:steps+=3;
r1=LD(u32,4,(8u+r5),7325629u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6fc7c5:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fc7e5;
L6fc7cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc7d4;
L6fc7d0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6fc7dc;
L6fc7d4:steps+=3;
r1=LD(u32,4,(8u+r5),7325652u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L6fc7dc:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,7325663u);
r2=r1;
L6fc7e5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6fc7fb;
L6fc7e9:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7325673u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7325680u,7325675u);r4=p;pc=t;goto out;}
L6fc7f0:steps+=4;
r2=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r2,7325685u);
goto L6fc808;
L6fc7fb:steps+=2;
r1=r2;
{u32 t=7331504u,p=r4-4;ST(u32,4,p,7325698u,7325693u);r4=p;pc=t;goto out;}
L6fc802:steps+=2;
ST(u32,4,(20u+r4),r0,7325698u);
r2=r0;
L6fc808:steps+=8;
r3=LD(u32,4,(36u+r4),7325704u);
r1=LD(u32,4,(4u+r5),7325708u);
r0=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
r7=(0u+r0+(r2<<0));
if(zf)goto L6fc82e;
L6fc822:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7325730u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7325731u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7325732u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7325733u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7325739u,7325734u);r4=p;pc=t;goto out;}
L6fc82b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fc82e:steps+=3;
r2=(16u+r4);
r6=1u;
{u32 t=7321200u,p=r4-4;ST(u32,4,p,7325756u,7325751u);r4=p;pc=t;goto out;}
L6fc83c:steps+=4;
r1=LD(u32,4,(8u+r5),7325756u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L6fc856;
L6fc846:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7325770u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7325771u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7325772u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7325773u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7325779u,7325774u);r4=p;pc=t;goto out;}
L6fc853:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fc856:steps+=3;
r0=LD(u32,4,(4u+r5),7325782u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fc861;
L6fc85d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6fc869;
L6fc861:steps+=3;
r6=LD(u32,4,(8u+r5),7325793u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L6fc869:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fc876;
L6fc86d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7325805u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7325811u,7325806u);r4=p;pc=t;goto out;}
L6fc873:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fc876:steps+=13;
r0=LD(u32,4,(20u+r4),7325814u);
r2=LD(u32,4,(28u+r4),7325818u);
r1=(0u+r0+(r2<<2));
r2=(4u+r0+(r6<<2));
ST(u32,4,(12u+r5),r1,7325829u);
ST(u32,4,(8u+r5),r2,7325832u);
ST(u32,4,(4u+r5),r0,7325835u);
{u32 x=LD(u32,4,r4,7325838u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7325839u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7325840u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7325841u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7325845u);r4+=16;goto out;}
L6fc898:steps+=8;
r7=LD(u32,4,(8u+r5),7325848u);
r3=LD(u32,4,(36u+r4),7325851u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!cf)goto L6fc8f8;
L6fc8ad:steps+=3;
r1=(4u+r3);
r2=r3;
{u32 t=7331392u,p=r4-4;ST(u32,4,p,7325879u,7325874u);r4=p;pc=t;goto out;}
L6fc8b7:steps+=8;
r7=LD(u32,4,(8u+r5),7325879u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=1u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(16u+r4);
{u32 t=7321200u,p=r4-4;ST(u32,4,p,7325905u,7325900u);r4=p;pc=t;goto out;}
L6fc8d1:steps+=6;
{u32 x=LD(u32,4,(8u+r5),7325905u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7325905u);}
r5=LD(u32,4,(8u+r5),7325909u);
r1=(4294967292u+r5);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L6fc92d;
L6fc8e1:steps+=5;
r2=LD(u32,4,(16u+r4),7325921u);
ST(u32,4,(0u+r0),r2,7325925u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7325921u;goto out_flags;}goto L6fc8e1;}
L6fc8ee:steps+=6;
{u32 x=LD(u32,4,r4,7325934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7325935u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7325936u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7325937u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7325941u);r4+=16;goto out;}
L6fc8f8:steps+=4;
r6=(4294967292u+r7);
r1=r7;
r2=r6;
{u32 t=7331392u,p=r4-4;ST(u32,4,p,7325956u,7325951u);r4=p;pc=t;goto out;}
L6fc904:steps+=5;
ST(u32,4,(8u+r5),r0,7325956u);
r1=r7;
r0=r6;
r7=r3;
{u32 t=7331456u,p=r4-4;ST(u32,4,p,7325970u,7325965u);r4=p;pc=t;goto out;}
L6fc912:steps+=3;
r0=(4u+r3);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fc92d;
L6fc919:steps+=1;
r4=(0u+r4);
L6fc920:steps+=5;
r1=LD(u32,4,(16u+r4),7325984u);
ST(u32,4,(0u+r3),r1,7325988u);
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7325984u;goto out_flags;}goto L6fc920;}
L6fc92d:steps+=6;
{u32 x=LD(u32,4,r4,7325997u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7325998u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7325999u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7326000u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7326004u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fc940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7326016u:goto L6fc940;
case 7326088u:goto L6fc988;
case 7326110u:goto L6fc99e;
case 7326133u:goto L6fc9b5;
case 7326191u:goto L6fc9ef;
default:goto out_flags;}
L6fc940:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7326016u);r4=p;}
{u32 x=7813416u,p=r4-4;ST(u32,4,p,x,7326018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7326023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7326029u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7326033u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7326040u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,7326045u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7326051u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,7326053u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,7326062u);
ST(u32,4,(32u+r4),0u,7326070u);
ST(u8,1,(16u+r4),0u,7326078u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7326088u,7326083u);r4=p;pc=t;goto out;}
L6fc988:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7326092u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,7326097u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7326110u,7326105u);r4=p;pc=t;goto out;}
L6fc99e:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7326110u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7326119u);r4=p;}
ST(u32,4,(40u+r4),7964372u,7326120u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7326133u,7326128u);r4=p;pc=t;goto out;}
L6fc9b5:steps+=1;
X->fpc=7326133u;X->fault=2;goto fault;
L6fc9ef:steps+=1;
{pc=7331504u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fca00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7326208u:goto L6fca00;
default:goto out_flags;}
L6fca00:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7326211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fca10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7326224u:goto L6fca10;
default:goto out_flags;}
L6fca10:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,7326229u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fca20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7326240u:goto L6fca20;
case 7326259u:goto L6fca33;
case 7326263u:goto L6fca37;
case 7326268u:goto L6fca3c;
case 7326276u:goto L6fca44;
case 7326287u:goto L6fca4f;
case 7326291u:goto L6fca53;
case 7326296u:goto L6fca58;
case 7326302u:goto L6fca5e;
case 7326316u:goto L6fca6c;
case 7326368u:goto L6fcaa0;
case 7326372u:goto L6fcaa4;
case 7326378u:goto L6fcaaa;
case 7326383u:goto L6fcaaf;
case 7326389u:goto L6fcab5;
case 7326398u:goto L6fcabe;
case 7326411u:goto L6fcacb;
case 7326421u:goto L6fcad5;
case 7326512u:goto L6fcb30;
case 7326517u:goto L6fcb35;
case 7326522u:goto L6fcb3a;
case 7326526u:goto L6fcb3e;
case 7326532u:goto L6fcb44;
default:goto out_flags;}
L6fca20:steps+=9;
r0=LD(u32,4,(4u+r7),7326240u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7326246u);r4=p;}
r3=LD(u32,4,(24u+r4),7326247u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7326253u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7326254u);r4=p;}
r6=LD(u32,4,(0u+r0),7326255u);
if(zf)goto L6fca37;
L6fca33:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fca3c;
L6fca37:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7326268u,7326263u);r4=p;pc=t;goto out;}
L6fca3c:steps+=3;
r5=LD(u32,4,(36u+r4),7326268u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fcaa0;
L6fca44:steps+=4;
r0=LD(u32,4,(40u+r4),7326276u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7326282u);
if(zf)goto L6fca53;
L6fca4f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fca58;
L6fca53:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7326296u,7326291u);r4=p;pc=t;goto out;}
L6fca58:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7326296u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fcaa0;
L6fca5e:steps+=5;
r1=LD(u32,4,(4u+r7),7326302u);
r2=LD(u32,4,(4u+r1),7326305u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7326308u);r4=p;}
r1=r7;
{u32 t=7330720u,p=r4-4;ST(u32,4,p,7326316u,7326311u);r4=p;pc=t;goto out;}
L6fca6c:steps+=17;
r0=LD(u32,4,(4u+r7),7326316u);
ST(u32,4,(4u+r0),r0,7326319u);
r0=LD(u32,4,(4u+r7),7326322u);
ST(u32,4,(8u+r7),0u,7326325u);
ST(u32,4,(0u+r0),r0,7326332u);
r0=LD(u32,4,(4u+r7),7326334u);
ST(u32,4,(8u+r0),r0,7326337u);
r0=LD(u32,4,(4u+r7),7326340u);
r1=LD(u32,4,(0u+r0),7326343u);
r0=LD(u32,4,(28u+r4),7326345u);
ST(u32,4,(4u+r0),r1,7326349u);
ST(u32,4,(0u+r0),r7,7326352u);
{u32 x=LD(u32,4,r4,7326354u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7326355u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7326356u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7326360u);r4+=24;goto out;}
L6fcaa0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fcaaa;
L6fcaa4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7326372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fcaaf;
L6fcaaa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7326383u,7326378u);r4=p;pc=t;goto out;}
L6fcaaf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7326383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fcad5;
L6fcab5:steps+=2;
r6=(32u+r4);
{u32 t=7329824u,p=r4-4;ST(u32,4,p,7326398u,7326393u);r4=p;pc=t;goto out;}
L6fcabe:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7326398u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7326399u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7326404u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7326405u);r4=p;}
{u32 t=7316688u,p=r4-4;ST(u32,4,p,7326411u,7326406u);r4=p;pc=t;goto out;}
L6fcacb:steps+=3;
r5=LD(u32,4,(36u+r4),7326411u);
r3=LD(u32,4,(32u+r4),7326415u);
{if(steps>=X->end){pc=7326368u;goto out_flags;}goto L6fcaa0;}
L6fcad5:steps+=8;
r0=LD(u32,4,(28u+r4),7326421u);
{u32 x=LD(u32,4,r4,7326425u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7326426u);
{u32 x=LD(u32,4,r4,7326429u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7326430u);
{u32 x=LD(u32,4,r4,7326432u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7326436u);r4+=24;goto out;}
L6fcb30:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7326512u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6fcb3a;
L6fcb35:steps+=2;
r1=LD(u32,4,(8u+r1),7326517u);
goto L6fcb3e;
L6fcb3a:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),7326524u);
L6fcb3e:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7326526u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7326512u;goto out_flags;}goto L6fcb30;}
L6fcb44:steps+=1;
{pc=LD(u32,4,r4,7326532u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fcb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7326544u:goto L6fcb50;
case 7326554u:goto L6fcb5a;
case 7326560u:goto L6fcb60;
case 7326603u:goto L6fcb8b;
default:goto out_flags;}
L6fcb50:steps+=2;
r1=1u;
{u32 t=7331792u,p=r4-4;ST(u32,4,p,7326554u,7326549u);r4=p;pc=t;goto out;}
L6fcb5a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fcb8b;
L6fcb60:steps+=14;
r2=LD(u32,4,(4u+r4),7326560u);
ST(u32,4,(0u+r0),r2,7326564u);
r2=LD(u32,4,(8u+r4),7326566u);
ST(u32,4,(4u+r0),r2,7326570u);
r2=LD(u32,4,(12u+r4),7326573u);
ST(u32,4,(8u+r0),r2,7326577u);
r2=LD(u32,4,(0u+r6),7326580u);
ST(u32,4,(12u+r0),r2,7326582u);
r2=LD(u32,4,(4u+r6),7326585u);
ST(u32,4,(16u+r0),r2,7326588u);
r2=LD(u32,4,(8u+r6),7326591u);
ST(u32,4,(20u+r0),r2,7326594u);
ST(u8,1,(24u+r0),((r1>>0)&255u),7326597u);
ST(u8,1,(25u+r0),((r1>>0)&255u),7326600u);
L6fcb8b:steps+=1;
{pc=LD(u32,4,r4,7326603u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fcbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7326656u:goto L6fcbc0;
default:goto out_flags;}
L6fcbc0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7326659u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fcbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7326672u:goto L6fcbd0;
default:goto out_flags;}
L6fcbd0:steps+=4;
r2=LD(u32,4,(4u+r1),7326672u);
ST(u32,4,(4u+r0),r2,7326675u);
ST(u32,4,(0u+r0),r1,7326678u);
{pc=LD(u32,4,r4,7326680u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fcbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7326688u:goto L6fcbe0;
default:goto out_flags;}
L6fcbe0:steps+=2;
r0=71582788u;
{pc=LD(u32,4,r4,7326693u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fcbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7326704u:goto L6fcbf0;
case 7326723u:goto L6fcc03;
case 7326727u:goto L6fcc07;
case 7326732u:goto L6fcc0c;
case 7326740u:goto L6fcc14;
case 7326751u:goto L6fcc1f;
case 7326755u:goto L6fcc23;
case 7326760u:goto L6fcc28;
case 7326766u:goto L6fcc2e;
case 7326780u:goto L6fcc3c;
case 7326832u:goto L6fcc70;
case 7326836u:goto L6fcc74;
case 7326842u:goto L6fcc7a;
case 7326847u:goto L6fcc7f;
case 7326853u:goto L6fcc85;
case 7326862u:goto L6fcc8e;
case 7326875u:goto L6fcc9b;
case 7326885u:goto L6fcca5;
default:goto out_flags;}
L6fcbf0:steps+=9;
r0=LD(u32,4,(4u+r7),7326704u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7326710u);r4=p;}
r3=LD(u32,4,(24u+r4),7326711u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7326717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7326718u);r4=p;}
r6=LD(u32,4,(0u+r0),7326719u);
if(zf)goto L6fcc07;
L6fcc03:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fcc0c;
L6fcc07:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7326732u,7326727u);r4=p;pc=t;goto out;}
L6fcc0c:steps+=3;
r5=LD(u32,4,(36u+r4),7326732u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fcc70;
L6fcc14:steps+=4;
r0=LD(u32,4,(40u+r4),7326740u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7326746u);
if(zf)goto L6fcc23;
L6fcc1f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fcc28;
L6fcc23:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7326760u,7326755u);r4=p;pc=t;goto out;}
L6fcc28:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7326760u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fcc70;
L6fcc2e:steps+=5;
r1=LD(u32,4,(4u+r7),7326766u);
r2=LD(u32,4,(4u+r1),7326769u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7326772u);r4=p;}
r1=r7;
{u32 t=7330816u,p=r4-4;ST(u32,4,p,7326780u,7326775u);r4=p;pc=t;goto out;}
L6fcc3c:steps+=17;
r0=LD(u32,4,(4u+r7),7326780u);
ST(u32,4,(4u+r0),r0,7326783u);
r0=LD(u32,4,(4u+r7),7326786u);
ST(u32,4,(8u+r7),0u,7326789u);
ST(u32,4,(0u+r0),r0,7326796u);
r0=LD(u32,4,(4u+r7),7326798u);
ST(u32,4,(8u+r0),r0,7326801u);
r0=LD(u32,4,(4u+r7),7326804u);
r1=LD(u32,4,(0u+r0),7326807u);
r0=LD(u32,4,(28u+r4),7326809u);
ST(u32,4,(4u+r0),r1,7326813u);
ST(u32,4,(0u+r0),r7,7326816u);
{u32 x=LD(u32,4,r4,7326818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7326819u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7326820u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7326824u);r4+=24;goto out;}
L6fcc70:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fcc7a;
L6fcc74:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7326836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fcc7f;
L6fcc7a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7326847u,7326842u);r4=p;pc=t;goto out;}
L6fcc7f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7326847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fcca5;
L6fcc85:steps+=2;
r6=(32u+r4);
{u32 t=7330224u,p=r4-4;ST(u32,4,p,7326862u,7326857u);r4=p;pc=t;goto out;}
L6fcc8e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7326862u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7326863u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7326868u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7326869u);r4=p;}
{u32 t=7317872u,p=r4-4;ST(u32,4,p,7326875u,7326870u);r4=p;pc=t;goto out;}
L6fcc9b:steps+=3;
r5=LD(u32,4,(36u+r4),7326875u);
r3=LD(u32,4,(32u+r4),7326879u);
{if(steps>=X->end){pc=7326832u;goto out_flags;}goto L6fcc70;}
L6fcca5:steps+=8;
r0=LD(u32,4,(28u+r4),7326885u);
{u32 x=LD(u32,4,r4,7326889u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7326890u);
{u32 x=LD(u32,4,r4,7326893u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7326894u);
{u32 x=LD(u32,4,r4,7326896u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7326900u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fccf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7326960u:goto L6fccf0;
case 7327013u:goto L6fcd25;
case 7327037u:goto L6fcd3d;
case 7327067u:goto L6fcd5b;
case 7327073u:goto L6fcd61;
case 7327095u:goto L6fcd77;
case 7327104u:goto L6fcd80;
case 7327116u:goto L6fcd8c;
default:goto out_flags;}
L6fccf0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7326960u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7326963u);r4=p;}
{u32 x=7853265u,p=r4-4;ST(u32,4,p,x,7326965u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7326970u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7326976u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7326980u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7326981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7326982u);r4=p;}
r0=LD(u32,4,(8474856u),7326983u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7326990u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7326994u);
ST(u32,4,(4294967280u+r5),r4,7327000u);
r1=1u;
{u32 t=7331904u,p=r4-4;ST(u32,4,p,7327013u,7327008u);r4=p;pc=t;goto out;}
L6fcd25:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,7327017u);
ST(u32,4,(4294967276u+r5),r6,7327020u);
ST(u32,4,(4294967272u+r5),r6,7327023u);
ST(u32,4,(4294967268u+r5),r6,7327026u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7327031u);
if(zf)goto L6fcd61;
L6fcd3d:steps+=11;
r0=LD(u32,4,(8u+r5),7327037u);
r1=LD(u32,4,(12u+r5),7327040u);
r2=LD(u32,4,(16u+r5),7327043u);
ST(u32,4,(0u+r6),r0,7327046u);
r0=LD(u32,4,(20u+r5),7327048u);
ST(u32,4,(4u+r6),r1,7327051u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7327054u);r4=p;}
r1=(12u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7327058u);r4=p;}
ST(u32,4,(8u+r6),r2,7327059u);
{u32 t=7330576u,p=r4-4;ST(u32,4,p,7327067u,7327062u);r4=p;pc=t;goto out;}
L6fcd5b:steps+=2;
ST(u8,1,(72u+r6),((r3>>0)&255u),7327067u);
ST(u8,1,(73u+r6),((r3>>0)&255u),7327070u);
L6fcd61:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7327075u);
ST(u32,4,(0u+X->fs),r1,7327078u);
{u32 x=LD(u32,4,r4,7327085u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7327086u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7327087u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7327088u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7327091u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7327092u);r4+=20;goto out;}
L6fcd77:steps+=3;
r2=LD(u32,4,(4294967276u+r5),7327095u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7327098u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7327104u,7327099u);r4=p;pc=t;goto out;}
L6fcd80:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7327109u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7327110u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7327116u,7327111u);r4=p;pc=t;goto out;}
L6fcd8c:steps+=1;
X->fpc=7327116u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fcdd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7327184u:goto L6fcdd0;
default:goto out_flags;}
L6fcdd0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7327187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fcde0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7327200u:goto L6fcde0;
case 7327225u:goto L6fcdf9;
case 7327232u:goto L6fce00;
case 7327240u:goto L6fce08;
case 7327250u:goto L6fce12;
case 7327251u:goto L6fce13;
default:goto out_flags;}
L6fcde0:steps+=8;
r1=LD(u32,4,(4u+r6),7327200u);
r0=LD(u32,4,(0u+r1),7327203u);
ST(u32,4,(0u+r1),r1,7327205u);
r1=LD(u32,4,(4u+r6),7327207u);
ST(u32,4,(4u+r1),r1,7327210u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7327213u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,7327216u);
if(zf)goto L6fce13;
L6fcdf9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7327225u);r4=p;}
r3=(0u+r3);
L6fce00:steps+=3;
r7=LD(u32,4,(0u+r0),7327232u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7327234u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7327240u,7327235u);r4=p;pc=t;goto out;}
L6fce08:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),7327243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=7327232u;goto out_flags;}goto L6fce00;}
L6fce12:steps+=1;
{u32 x=LD(u32,4,r4,7327250u);r4+=4;r7=x;}
L6fce13:steps+=1;
{pc=LD(u32,4,r4,7327251u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fce20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7327264u:goto L6fce20;
case 7327274u:goto L6fce2a;
case 7327278u:goto L6fce2e;
case 7327284u:goto L6fce34;
case 7327291u:goto L6fce3b;
case 7327297u:goto L6fce41;
case 7327304u:goto L6fce48;
case 7327312u:goto L6fce50;
default:goto out_flags;}
L6fce20:steps+=2;
r1=1u;
{u32 t=7331632u,p=r4-4;ST(u32,4,p,7327274u,7327269u);r4=p;pc=t;goto out;}
L6fce2a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fce34;
L6fce2e:steps+=2;
r1=LD(u32,4,(4u+r4),7327278u);
ST(u32,4,(0u+r0),r1,7327282u);
L6fce34:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fce41;
L6fce3b:steps+=2;
r2=LD(u32,4,(8u+r4),7327291u);
ST(u32,4,(0u+r1),r2,7327295u);
L6fce41:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fce50;
L6fce48:steps+=3;
r2=LD(u32,4,(12u+r4),7327304u);
r2=LD(u32,4,(0u+r2),7327308u);
ST(u32,4,(0u+r1),r2,7327310u);
L6fce50:steps+=1;
{pc=LD(u32,4,r4,7327312u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fce60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7327328u:goto L6fce60;
case 7327378u:goto L6fce92;
case 7327415u:goto L6fceb7;
case 7327437u:goto L6fcecd;
case 7327460u:goto L6fcee4;
default:goto out_flags;}
L6fce60:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7327328u);r4=p;}
{u32 x=7813368u,p=r4-4;ST(u32,4,p,x,7327330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7327335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7327341u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7327345u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7327352u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,7327357u);
r0=LD(u32,4,(8u+r1),7327363u);
r2=1073741823u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fcee4;
L6fce92:steps+=7;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7327378u);r4=p;}
{u32 x=8044872u,p=r4-4;ST(u32,4,p,x,7327380u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,7327389u);
ST(u32,4,(32u+r4),0u,7327397u);
ST(u8,1,(16u+r4),0u,7327405u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7327415u,7327410u);r4=p;pc=t;goto out;}
L6fceb7:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7327419u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,7327424u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7327437u,7327432u);r4=p;pc=t;goto out;}
L6fcecd:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7327437u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7327446u);r4=p;}
ST(u32,4,(40u+r4),7964372u,7327447u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7327460u,7327455u);r4=p;pc=t;goto out;}
L6fcee4:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7327463u);
r1=LD(u32,4,(72u+r4),7327466u);
ST(u32,4,(0u+X->fs),r1,7327470u);
{u32 x=LD(u32,4,r4,7327477u);r4+=4;r1=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7327481u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fcf30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7327536u:goto L6fcf30;
case 7327576u:goto L6fcf58;
default:goto out_flags;}
L6fcf30:steps+=2;
r1=1u;
{pc=7331632u;goto out_flags;}
L6fcf58:steps+=1;
{pc=LD(u32,4,r4,7327576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fcf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7327600u:goto L6fcf70;
default:goto out_flags;}
L6fcf70:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7327603u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fcf80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7327616u:goto L6fcf80;
default:goto out_flags;}
L6fcf80:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,7327621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fcf90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7327632u:goto L6fcf90;
case 7327651u:goto L6fcfa3;
case 7327655u:goto L6fcfa7;
case 7327660u:goto L6fcfac;
case 7327668u:goto L6fcfb4;
case 7327679u:goto L6fcfbf;
case 7327683u:goto L6fcfc3;
case 7327688u:goto L6fcfc8;
case 7327694u:goto L6fcfce;
case 7327708u:goto L6fcfdc;
case 7327760u:goto L6fd010;
case 7327764u:goto L6fd014;
case 7327770u:goto L6fd01a;
case 7327775u:goto L6fd01f;
case 7327781u:goto L6fd025;
case 7327790u:goto L6fd02e;
case 7327803u:goto L6fd03b;
case 7327813u:goto L6fd045;
case 7327904u:goto L6fd0a0;
case 7327909u:goto L6fd0a5;
case 7327914u:goto L6fd0aa;
case 7327918u:goto L6fd0ae;
case 7327924u:goto L6fd0b4;
default:goto out_flags;}
L6fcf90:steps+=9;
r0=LD(u32,4,(4u+r7),7327632u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7327638u);r4=p;}
r3=LD(u32,4,(24u+r4),7327639u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7327645u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7327646u);r4=p;}
r6=LD(u32,4,(0u+r0),7327647u);
if(zf)goto L6fcfa7;
L6fcfa3:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fcfac;
L6fcfa7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7327660u,7327655u);r4=p;pc=t;goto out;}
L6fcfac:steps+=3;
r5=LD(u32,4,(36u+r4),7327660u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd010;
L6fcfb4:steps+=4;
r0=LD(u32,4,(40u+r4),7327668u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7327674u);
if(zf)goto L6fcfc3;
L6fcfbf:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fcfc8;
L6fcfc3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7327688u,7327683u);r4=p;pc=t;goto out;}
L6fcfc8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7327688u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd010;
L6fcfce:steps+=5;
r1=LD(u32,4,(4u+r7),7327694u);
r2=LD(u32,4,(4u+r1),7327697u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7327700u);r4=p;}
r1=r7;
{u32 t=7330992u,p=r4-4;ST(u32,4,p,7327708u,7327703u);r4=p;pc=t;goto out;}
L6fcfdc:steps+=17;
r0=LD(u32,4,(4u+r7),7327708u);
ST(u32,4,(4u+r0),r0,7327711u);
r0=LD(u32,4,(4u+r7),7327714u);
ST(u32,4,(8u+r7),0u,7327717u);
ST(u32,4,(0u+r0),r0,7327724u);
r0=LD(u32,4,(4u+r7),7327726u);
ST(u32,4,(8u+r0),r0,7327729u);
r0=LD(u32,4,(4u+r7),7327732u);
r1=LD(u32,4,(0u+r0),7327735u);
r0=LD(u32,4,(28u+r4),7327737u);
ST(u32,4,(4u+r0),r1,7327741u);
ST(u32,4,(0u+r0),r7,7327744u);
{u32 x=LD(u32,4,r4,7327746u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7327747u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7327748u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7327752u);r4+=24;goto out;}
L6fd010:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd01a;
L6fd014:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),7327764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd01f;
L6fd01a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7327775u,7327770u);r4=p;pc=t;goto out;}
L6fd01f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),7327775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd045;
L6fd025:steps+=2;
r6=(32u+r4);
{u32 t=7329552u,p=r4-4;ST(u32,4,p,7327790u,7327785u);r4=p;pc=t;goto out;}
L6fd02e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7327790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7327791u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7327796u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7327797u);r4=p;}
{u32 t=7319264u,p=r4-4;ST(u32,4,p,7327803u,7327798u);r4=p;pc=t;goto out;}
L6fd03b:steps+=3;
r5=LD(u32,4,(36u+r4),7327803u);
r3=LD(u32,4,(32u+r4),7327807u);
{if(steps>=X->end){pc=7327760u;goto out_flags;}goto L6fd010;}
L6fd045:steps+=8;
r0=LD(u32,4,(28u+r4),7327813u);
{u32 x=LD(u32,4,r4,7327817u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7327818u);
{u32 x=LD(u32,4,r4,7327821u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,7327822u);
{u32 x=LD(u32,4,r4,7327824u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7327828u);r4+=24;goto out;}
L6fd0a0:steps+=2;
{u32 x=LD(u32,4,(12u+r1),7327904u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fd0aa;
L6fd0a5:steps+=2;
r1=LD(u32,4,(8u+r1),7327909u);
goto L6fd0ae;
L6fd0aa:steps+=2;
r0=r1;
r1=LD(u32,4,(0u+r1),7327916u);
L6fd0ae:steps+=2;
{u32 x=LD(u8,1,(25u+r1),7327918u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7327904u;goto out_flags;}goto L6fd0a0;}
L6fd0b4:steps+=1;
{pc=LD(u32,4,r4,7327924u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7327936u:goto L6fd0c0;
case 7327946u:goto L6fd0ca;
case 7327952u:goto L6fd0d0;
case 7327995u:goto L6fd0fb;
case 7328066u:goto L6fd142;
case 7328090u:goto L6fd15a;
case 7328100u:goto L6fd164;
case 7328105u:goto L6fd169;
case 7328162u:goto L6fd1a2;
case 7328186u:goto L6fd1ba;
case 7328196u:goto L6fd1c4;
case 7328201u:goto L6fd1c9;
case 7328256u:goto L6fd200;
case 7328268u:goto L6fd20c;
case 7328273u:goto L6fd211;
case 7328278u:goto L6fd216;
case 7328314u:goto L6fd23a;
case 7328327u:goto L6fd247;
case 7328332u:goto L6fd24c;
case 7328337u:goto L6fd251;
case 7328362u:goto L6fd26a;
case 7328367u:goto L6fd26f;
case 7328404u:goto L6fd294;
case 7328409u:goto L6fd299;
case 7328442u:goto L6fd2ba;
case 7328452u:goto L6fd2c4;
case 7328457u:goto L6fd2c9;
case 7328482u:goto L6fd2e2;
case 7328506u:goto L6fd2fa;
case 7328516u:goto L6fd304;
case 7328521u:goto L6fd309;
case 7328578u:goto L6fd342;
case 7328611u:goto L6fd363;
case 7328621u:goto L6fd36d;
case 7328626u:goto L6fd372;
case 7328650u:goto L6fd38a;
case 7328660u:goto L6fd394;
case 7328665u:goto L6fd399;
case 7328682u:goto L6fd3aa;
case 7328698u:goto L6fd3ba;
case 7328703u:goto L6fd3bf;
default:goto out_flags;}
L6fd0c0:steps+=2;
r1=1u;
{u32 t=7332032u,p=r4-4;ST(u32,4,p,7327946u,7327941u);r4=p;pc=t;goto out;}
L6fd0ca:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd0fb;
L6fd0d0:steps+=14;
r2=LD(u32,4,(4u+r4),7327952u);
ST(u32,4,(0u+r0),r2,7327956u);
r2=LD(u32,4,(8u+r4),7327958u);
ST(u32,4,(4u+r0),r2,7327962u);
r2=LD(u32,4,(12u+r4),7327965u);
ST(u32,4,(8u+r0),r2,7327969u);
r2=LD(u32,4,(0u+r6),7327972u);
ST(u32,4,(12u+r0),r2,7327974u);
r2=LD(u32,4,(4u+r6),7327977u);
ST(u32,4,(16u+r0),r2,7327980u);
r2=LD(u32,4,(8u+r6),7327983u);
ST(u32,4,(20u+r0),r2,7327986u);
ST(u8,1,(24u+r0),((r1>>0)&255u),7327989u);
ST(u8,1,(25u+r0),((r1>>0)&255u),7327992u);
L6fd0fb:steps+=1;
{pc=LD(u32,4,r4,7327995u);r4+=16;goto out;}
L6fd142:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7328068u);
{pc=LD(u32,4,r4,7328070u);r4+=4;goto out;}
L6fd15a:steps+=4;
r0=LD(u32,4,(0u+r6),7328090u);
r1=LD(u32,4,(4u+r6),7328092u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7328095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd169;
L6fd164:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7328105u,7328100u);r4=p;pc=t;goto out;}
L6fd169:steps+=3;
r0=LD(u32,4,(4u+r6),7328105u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7328111u);r4+=4;goto out;}
L6fd1a2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7328164u);
{pc=LD(u32,4,r4,7328166u);r4+=4;goto out;}
L6fd1ba:steps+=4;
r0=LD(u32,4,(0u+r6),7328186u);
r1=LD(u32,4,(4u+r6),7328188u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7328191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd1c9;
L6fd1c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7328201u,7328196u);r4=p;pc=t;goto out;}
L6fd1c9:steps+=3;
r0=LD(u32,4,(4u+r6),7328201u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7328207u);r4+=4;goto out;}
L6fd200:steps+=4;
r0=LD(u32,4,(12u+r4),7328256u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),7328263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6fd211;
L6fd20c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7328268u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fd216;
L6fd211:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7328278u,7328273u);r4=p;pc=t;goto out;}
L6fd216:steps+=6;
ST(u32,4,(4u+r3),r7,7328278u);
{u32 x=LD(u32,4,r4,7328281u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,7328282u);
r0=r3;
{u32 x=LD(u32,4,r4,7328286u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7328287u);r4+=8;goto out;}
L6fd23a:steps+=5;
r0=LD(u32,4,(4u+r6),7328314u);
r1=LD(u32,4,(0u+r6),7328317u);
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7328322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6fd24c;
L6fd247:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7328327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fd251;
L6fd24c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7328337u,7328332u);r4=p;pc=t;goto out;}
L6fd251:steps+=3;
{u32 x=LD(u32,4,(4u+r6),7328337u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7328337u);}
r0=r6;
{pc=LD(u32,4,r4,7328343u);r4+=4;goto out;}
L6fd26a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7328367u,7328362u);r4=p;pc=t;goto out;}
L6fd26f:steps+=4;
r0=LD(u32,4,(4u+r7),7328367u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7328370u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7328376u);r4+=4;goto out;}
L6fd294:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7328409u,7328404u);r4=p;pc=t;goto out;}
L6fd299:steps+=4;
ST(u32,4,(0u+r7),r6,7328409u);
ST(u32,4,(4u+r7),r3,7328411u);
r0=r7;
{pc=LD(u32,4,r4,7328416u);r4+=4;goto out;}
L6fd2ba:steps+=4;
r0=LD(u32,4,(0u+r6),7328442u);
r1=LD(u32,4,(4u+r6),7328444u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7328447u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6fd2c9;
L6fd2c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7328457u,7328452u);r4=p;pc=t;goto out;}
L6fd2c9:steps+=3;
{u32 x=LD(u32,4,(4u+r6),7328457u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7328457u);}
r0=r6;
{pc=LD(u32,4,r4,7328463u);r4+=4;goto out;}
L6fd2e2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7328484u);
{pc=LD(u32,4,r4,7328486u);r4+=4;goto out;}
L6fd2fa:steps+=4;
r0=LD(u32,4,(0u+r6),7328506u);
r1=LD(u32,4,(4u+r6),7328508u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7328511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd309;
L6fd304:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7328521u,7328516u);r4=p;pc=t;goto out;}
L6fd309:steps+=3;
r0=LD(u32,4,(4u+r6),7328521u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7328527u);r4+=4;goto out;}
L6fd342:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7328580u);
{pc=LD(u32,4,r4,7328582u);r4+=4;goto out;}
L6fd363:steps+=4;
r2=LD(u32,4,(0u+r6),7328611u);
r0=LD(u32,4,(4u+r6),7328613u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),7328616u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd372;
L6fd36d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7328626u,7328621u);r4=p;pc=t;goto out;}
L6fd372:steps+=5;
r1=LD(u32,4,(4u+r6),7328626u);
r2=LD(u32,4,(0u+r1),7328629u);
ST(u32,4,(4u+r6),r2,7328631u);
r0=r7;
{pc=LD(u32,4,r4,7328636u);r4+=4;goto out;}
L6fd38a:steps+=4;
r0=LD(u32,4,(0u+r6),7328650u);
r1=LD(u32,4,(4u+r6),7328652u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7328655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd399;
L6fd394:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7328665u,7328660u);r4=p;pc=t;goto out;}
L6fd399:steps+=3;
r0=LD(u32,4,(4u+r6),7328665u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7328671u);r4+=4;goto out;}
L6fd3aa:steps+=6;
r0=LD(u32,4,(4u+r6),7328682u);
r0=LD(u32,4,(4u+r0),7328685u);
r1=LD(u32,4,(0u+r6),7328688u);
ST(u32,4,(4u+r6),r0,7328690u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),7328693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd3bf;
L6fd3ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7328703u,7328698u);r4=p;pc=t;goto out;}
L6fd3bf:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,7328705u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7328720u:goto L6fd3d0;
default:goto out_flags;}
L6fd3d0:steps+=2;
r0=LD(u32,4,(4u+r0),7328720u);
{pc=LD(u32,4,r4,7328723u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7328736u:goto L6fd3e0;
default:goto out_flags;}
L6fd3e0:steps+=2;
ST(u32,4,(0u+r0),0u,7328736u);
{pc=LD(u32,4,r4,7328742u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7328752u:goto L6fd3f0;
default:goto out_flags;}
L6fd3f0:steps+=2;
ST(u32,4,(0u+r0),0u,7328752u);
{pc=LD(u32,4,r4,7328758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7328768u:goto L6fd400;
default:goto out_flags;}
L6fd400:steps+=2;
ST(u32,4,(0u+r0),0u,7328768u);
{pc=LD(u32,4,r4,7328774u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7328784u:goto L6fd410;
default:goto out_flags;}
L6fd410:steps+=2;
ST(u32,4,(0u+r0),0u,7328784u);
{pc=LD(u32,4,r4,7328790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7328800u:goto L6fd420;
default:goto out_flags;}
L6fd420:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7328805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7328864u:goto L6fd460;
case 7328874u:goto L6fd46a;
case 7328878u:goto L6fd46e;
case 7328884u:goto L6fd474;
case 7328891u:goto L6fd47b;
case 7328897u:goto L6fd481;
case 7328904u:goto L6fd488;
case 7328910u:goto L6fd48e;
default:goto out_flags;}
L6fd460:steps+=2;
r1=1u;
{u32 t=7331792u,p=r4-4;ST(u32,4,p,7328874u,7328869u);r4=p;pc=t;goto out;}
L6fd46a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd474;
L6fd46e:steps+=1;
ST(u32,4,(0u+r0),0u,7328878u);
L6fd474:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd481;
L6fd47b:steps+=1;
ST(u32,4,(0u+r1),0u,7328891u);
L6fd481:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd48e;
L6fd488:steps+=1;
ST(u32,4,(0u+r1),0u,7328904u);
L6fd48e:steps+=3;
ST(u8,1,(24u+r0),1u,7328910u);
ST(u8,1,(25u+r0),0u,7328914u);
{pc=LD(u32,4,r4,7328918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7328944u:goto L6fd4b0;
default:goto out_flags;}
L6fd4b0:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,7328949u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7328960u:goto L6fd4c0;
default:goto out_flags;}
L6fd4c0:steps+=2;
r1=1u;
{pc=7331792u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7329024u:goto L6fd500;
case 7329034u:goto L6fd50a;
case 7329038u:goto L6fd50e;
case 7329044u:goto L6fd514;
case 7329051u:goto L6fd51b;
case 7329057u:goto L6fd521;
case 7329064u:goto L6fd528;
case 7329070u:goto L6fd52e;
default:goto out_flags;}
L6fd500:steps+=2;
r1=1u;
{u32 t=7331904u,p=r4-4;ST(u32,4,p,7329034u,7329029u);r4=p;pc=t;goto out;}
L6fd50a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd514;
L6fd50e:steps+=1;
ST(u32,4,(0u+r0),0u,7329038u);
L6fd514:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd521;
L6fd51b:steps+=1;
ST(u32,4,(0u+r1),0u,7329051u);
L6fd521:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd52e;
L6fd528:steps+=1;
ST(u32,4,(0u+r1),0u,7329064u);
L6fd52e:steps+=3;
ST(u8,1,(72u+r0),1u,7329070u);
ST(u8,1,(73u+r0),0u,7329074u);
{pc=LD(u32,4,r4,7329078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7329104u:goto L6fd550;
default:goto out_flags;}
L6fd550:steps+=2;
r0=71582788u;
{pc=LD(u32,4,r4,7329109u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7329120u:goto L6fd560;
default:goto out_flags;}
L6fd560:steps+=2;
r1=1u;
{pc=7331904u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7329136u:goto L6fd570;
default:goto out_flags;}
L6fd570:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7329139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7329152u:goto L6fd580;
case 7329192u:goto L6fd5a8;
default:goto out_flags;}
L6fd580:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7329157u);r4+=4;goto out;}
L6fd5a8:steps+=1;
{pc=LD(u32,4,r4,7329192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd5e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7329248u:goto L6fd5e0;
case 7329258u:goto L6fd5ea;
case 7329262u:goto L6fd5ee;
case 7329268u:goto L6fd5f4;
case 7329275u:goto L6fd5fb;
case 7329281u:goto L6fd601;
case 7329288u:goto L6fd608;
case 7329294u:goto L6fd60e;
default:goto out_flags;}
L6fd5e0:steps+=2;
r1=1u;
{u32 t=7332032u,p=r4-4;ST(u32,4,p,7329258u,7329253u);r4=p;pc=t;goto out;}
L6fd5ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd5f4;
L6fd5ee:steps+=1;
ST(u32,4,(0u+r0),0u,7329262u);
L6fd5f4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd601;
L6fd5fb:steps+=1;
ST(u32,4,(0u+r1),0u,7329275u);
L6fd601:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd60e;
L6fd608:steps+=1;
ST(u32,4,(0u+r1),0u,7329288u);
L6fd60e:steps+=3;
ST(u8,1,(24u+r0),1u,7329294u);
ST(u8,1,(25u+r0),0u,7329298u);
{pc=LD(u32,4,r4,7329302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7329328u:goto L6fd630;
default:goto out_flags;}
L6fd630:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,7329333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7329344u:goto L6fd640;
case 7329402u:goto L6fd67a;
case 7329407u:goto L6fd67f;
default:goto out_flags;}
L6fd640:steps+=2;
r1=1u;
{pc=7332032u;goto out_flags;}
L6fd67a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7329407u,7329402u);r4=p;pc=t;goto out;}
L6fd67f:steps+=6;
r0=LD(u32,4,(4u+r7),7329407u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7329412u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7329420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7329424u:goto L6fd690;
case 7329429u:goto L6fd695;
case 7329434u:goto L6fd69a;
case 7329443u:goto L6fd6a3;
case 7329455u:goto L6fd6af;
case 7329460u:goto L6fd6b4;
case 7329468u:goto L6fd6bc;
case 7329477u:goto L6fd6c5;
case 7329488u:goto L6fd6d0;
case 7329492u:goto L6fd6d4;
case 7329501u:goto L6fd6dd;
case 7329504u:goto L6fd6e0;
case 7329511u:goto L6fd6e7;
case 7329525u:goto L6fd6f5;
case 7329534u:goto L6fd6fe;
case 7329539u:goto L6fd703;
case 7329542u:goto L6fd706;
default:goto out_flags;}
L6fd690:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7329424u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd69a;
L6fd695:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7329434u,7329429u);r4=p;pc=t;goto out;}
L6fd69a:steps+=3;
r0=LD(u32,4,(4u+r6),7329434u);
{u32 x=LD(u8,1,(25u+r0),7329437u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd6b4;
L6fd6a3:steps+=4;
r0=LD(u32,4,(8u+r0),7329443u);
ST(u32,4,(4u+r6),r0,7329446u);
{u32 x=LD(u8,1,(25u+r0),7329449u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd706;
L6fd6af:steps+=1;
{pc=7556434u;goto out_flags;}
L6fd6b4:steps+=3;
r1=LD(u32,4,(0u+r0),7329460u);
{u32 x=LD(u8,1,(25u+r1),7329462u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd6d4;
L6fd6bc:steps+=3;
r0=LD(u32,4,(8u+r1),7329468u);
{u32 x=LD(u8,1,(25u+r0),7329471u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd6d0;
L6fd6c5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7329479u);
{u32 x=LD(u8,1,(25u+r0),7329482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7329477u;goto out_flags;}goto L6fd6c5;}
L6fd6d0:steps+=2;
ST(u32,4,(4u+r6),r1,7329488u);
{pc=LD(u32,4,r4,7329491u);r4+=4;goto out;}
L6fd6d4:steps+=3;
r0=LD(u32,4,(4u+r0),7329492u);
{u32 x=LD(u8,1,(25u+r0),7329495u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd6f5;
L6fd6dd:steps+=1;
r1=(0u+r1);
L6fd6e0:steps+=3;
r1=LD(u32,4,(4u+r6),7329504u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7329507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd6f5;
L6fd6e7:steps+=5;
ST(u32,4,(4u+r6),r0,7329511u);
r2=r0;
r0=LD(u32,4,(4u+r2),7329516u);
{u32 x=LD(u8,1,(25u+r0),7329519u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7329504u;goto out_flags;}goto L6fd6e0;}
L6fd6f5:steps+=3;
r1=LD(u32,4,(4u+r6),7329525u);
{u32 x=LD(u8,1,(25u+r1),7329528u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd703;
L6fd6fe:steps+=1;
{pc=7556434u;goto out_flags;}
L6fd703:steps+=1;
ST(u32,4,(4u+r6),r0,7329539u);
L6fd706:steps+=1;
{pc=LD(u32,4,r4,7329542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7329552u:goto L6fd710;
case 7329557u:goto L6fd715;
case 7329562u:goto L6fd71a;
case 7329571u:goto L6fd723;
case 7329576u:goto L6fd728;
case 7329585u:goto L6fd731;
case 7329593u:goto L6fd739;
case 7329600u:goto L6fd740;
case 7329610u:goto L6fd74a;
case 7329614u:goto L6fd74e;
case 7329623u:goto L6fd757;
case 7329631u:goto L6fd75f;
case 7329645u:goto L6fd76d;
default:goto out_flags;}
L6fd710:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7329552u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd71a;
L6fd715:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7329562u,7329557u);r4=p;pc=t;goto out;}
L6fd71a:steps+=3;
r0=LD(u32,4,(4u+r6),7329562u);
{u32 x=LD(u8,1,(25u+r0),7329565u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd728;
L6fd723:steps+=1;
{pc=7556434u;goto out_flags;}
L6fd728:steps+=3;
r1=LD(u32,4,(8u+r0),7329576u);
{u32 x=LD(u8,1,(25u+r1),7329579u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd74e;
L6fd731:steps+=3;
r0=LD(u32,4,(0u+r1),7329585u);
{u32 x=LD(u8,1,(25u+r0),7329587u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd74a;
L6fd739:steps+=1;
r4=(0u+r4);
L6fd740:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7329602u);
{u32 x=LD(u8,1,(25u+r0),7329604u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7329600u;goto out_flags;}goto L6fd740;}
L6fd74a:steps+=2;
ST(u32,4,(4u+r6),r1,7329610u);
{pc=LD(u32,4,r4,7329613u);r4+=4;goto out;}
L6fd74e:steps+=3;
r0=LD(u32,4,(4u+r0),7329614u);
{u32 x=LD(u8,1,(25u+r0),7329617u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd76d;
L6fd757:steps+=3;
r1=LD(u32,4,(4u+r6),7329623u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7329626u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd76d;
L6fd75f:steps+=5;
ST(u32,4,(4u+r6),r0,7329631u);
r2=r0;
r0=LD(u32,4,(4u+r2),7329636u);
{u32 x=LD(u8,1,(25u+r0),7329639u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7329623u;goto out_flags;}goto L6fd757;}
L6fd76d:steps+=2;
ST(u32,4,(4u+r6),r0,7329645u);
{pc=LD(u32,4,r4,7329648u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7329696u:goto L6fd7a0;
case 7329701u:goto L6fd7a5;
case 7329706u:goto L6fd7aa;
case 7329715u:goto L6fd7b3;
case 7329727u:goto L6fd7bf;
case 7329732u:goto L6fd7c4;
case 7329740u:goto L6fd7cc;
case 7329749u:goto L6fd7d5;
case 7329760u:goto L6fd7e0;
case 7329764u:goto L6fd7e4;
case 7329773u:goto L6fd7ed;
case 7329776u:goto L6fd7f0;
case 7329783u:goto L6fd7f7;
case 7329797u:goto L6fd805;
case 7329806u:goto L6fd80e;
case 7329811u:goto L6fd813;
case 7329814u:goto L6fd816;
default:goto out_flags;}
L6fd7a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7329696u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd7aa;
L6fd7a5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7329706u,7329701u);r4=p;pc=t;goto out;}
L6fd7aa:steps+=3;
r0=LD(u32,4,(4u+r6),7329706u);
{u32 x=LD(u8,1,(25u+r0),7329709u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd7c4;
L6fd7b3:steps+=4;
r0=LD(u32,4,(8u+r0),7329715u);
ST(u32,4,(4u+r6),r0,7329718u);
{u32 x=LD(u8,1,(25u+r0),7329721u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd816;
L6fd7bf:steps+=1;
{pc=7556434u;goto out_flags;}
L6fd7c4:steps+=3;
r1=LD(u32,4,(0u+r0),7329732u);
{u32 x=LD(u8,1,(25u+r1),7329734u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd7e4;
L6fd7cc:steps+=3;
r0=LD(u32,4,(8u+r1),7329740u);
{u32 x=LD(u8,1,(25u+r0),7329743u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd7e0;
L6fd7d5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7329751u);
{u32 x=LD(u8,1,(25u+r0),7329754u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7329749u;goto out_flags;}goto L6fd7d5;}
L6fd7e0:steps+=2;
ST(u32,4,(4u+r6),r1,7329760u);
{pc=LD(u32,4,r4,7329763u);r4+=4;goto out;}
L6fd7e4:steps+=3;
r0=LD(u32,4,(4u+r0),7329764u);
{u32 x=LD(u8,1,(25u+r0),7329767u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd805;
L6fd7ed:steps+=1;
r1=(0u+r1);
L6fd7f0:steps+=3;
r1=LD(u32,4,(4u+r6),7329776u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7329779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd805;
L6fd7f7:steps+=5;
ST(u32,4,(4u+r6),r0,7329783u);
r2=r0;
r0=LD(u32,4,(4u+r2),7329788u);
{u32 x=LD(u8,1,(25u+r0),7329791u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7329776u;goto out_flags;}goto L6fd7f0;}
L6fd805:steps+=3;
r1=LD(u32,4,(4u+r6),7329797u);
{u32 x=LD(u8,1,(25u+r1),7329800u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd813;
L6fd80e:steps+=1;
{pc=7556434u;goto out_flags;}
L6fd813:steps+=1;
ST(u32,4,(4u+r6),r0,7329811u);
L6fd816:steps+=1;
{pc=LD(u32,4,r4,7329814u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7329824u:goto L6fd820;
case 7329829u:goto L6fd825;
case 7329834u:goto L6fd82a;
case 7329843u:goto L6fd833;
case 7329848u:goto L6fd838;
case 7329857u:goto L6fd841;
case 7329865u:goto L6fd849;
case 7329872u:goto L6fd850;
case 7329882u:goto L6fd85a;
case 7329886u:goto L6fd85e;
case 7329895u:goto L6fd867;
case 7329903u:goto L6fd86f;
case 7329917u:goto L6fd87d;
case 7329946u:goto L6fd89a;
case 7329967u:goto L6fd8af;
case 7329972u:goto L6fd8b4;
case 7329977u:goto L6fd8b9;
case 7330010u:goto L6fd8da;
case 7330015u:goto L6fd8df;
case 7330074u:goto L6fd91a;
case 7330079u:goto L6fd91f;
default:goto out_flags;}
L6fd820:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7329824u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd82a;
L6fd825:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7329834u,7329829u);r4=p;pc=t;goto out;}
L6fd82a:steps+=3;
r0=LD(u32,4,(4u+r6),7329834u);
{u32 x=LD(u8,1,(25u+r0),7329837u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd838;
L6fd833:steps+=1;
{pc=7556434u;goto out_flags;}
L6fd838:steps+=3;
r1=LD(u32,4,(8u+r0),7329848u);
{u32 x=LD(u8,1,(25u+r1),7329851u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd85e;
L6fd841:steps+=3;
r0=LD(u32,4,(0u+r1),7329857u);
{u32 x=LD(u8,1,(25u+r0),7329859u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd85a;
L6fd849:steps+=1;
r4=(0u+r4);
L6fd850:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7329874u);
{u32 x=LD(u8,1,(25u+r0),7329876u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7329872u;goto out_flags;}goto L6fd850;}
L6fd85a:steps+=2;
ST(u32,4,(4u+r6),r1,7329882u);
{pc=LD(u32,4,r4,7329885u);r4+=4;goto out;}
L6fd85e:steps+=3;
r0=LD(u32,4,(4u+r0),7329886u);
{u32 x=LD(u8,1,(25u+r0),7329889u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd87d;
L6fd867:steps+=3;
r1=LD(u32,4,(4u+r6),7329895u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7329898u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd87d;
L6fd86f:steps+=5;
ST(u32,4,(4u+r6),r0,7329903u);
r2=r0;
r0=LD(u32,4,(4u+r2),7329908u);
{u32 x=LD(u8,1,(25u+r0),7329911u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7329895u;goto out_flags;}goto L6fd867;}
L6fd87d:steps+=2;
ST(u32,4,(4u+r6),r0,7329917u);
{pc=LD(u32,4,r4,7329920u);r4+=4;goto out;}
L6fd89a:steps+=9;
r0=LD(u32,4,(4u+r6),7329946u);
r1=LD(u32,4,(0u+r6),7329949u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7329951u);r4=p;}
r7=LD(u32,4,(8u+r4),7329952u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7329962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6fd8b4;
L6fd8af:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7329967u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fd8b9;
L6fd8b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7329977u,7329972u);r4=p;pc=t;goto out;}
L6fd8b9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7329977u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7329977u);}
r0=r6;
{u32 x=LD(u32,4,r4,7329982u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7329983u);r4+=8;goto out;}
L6fd8da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7330015u,7330010u);r4=p;pc=t;goto out;}
L6fd8df:steps+=4;
r0=LD(u32,4,(4u+r7),7330015u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7330018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7330024u);r4+=4;goto out;}
L6fd91a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7330079u,7330074u);r4=p;pc=t;goto out;}
L6fd91f:steps+=6;
r0=LD(u32,4,(4u+r7),7330079u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7330084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7330092u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7330096u:goto L6fd930;
case 7330101u:goto L6fd935;
case 7330106u:goto L6fd93a;
case 7330115u:goto L6fd943;
case 7330127u:goto L6fd94f;
case 7330132u:goto L6fd954;
case 7330140u:goto L6fd95c;
case 7330149u:goto L6fd965;
case 7330160u:goto L6fd970;
case 7330164u:goto L6fd974;
case 7330173u:goto L6fd97d;
case 7330176u:goto L6fd980;
case 7330183u:goto L6fd987;
case 7330197u:goto L6fd995;
case 7330206u:goto L6fd99e;
case 7330211u:goto L6fd9a3;
case 7330214u:goto L6fd9a6;
default:goto out_flags;}
L6fd930:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7330096u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd93a;
L6fd935:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7330106u,7330101u);r4=p;pc=t;goto out;}
L6fd93a:steps+=3;
r0=LD(u32,4,(4u+r6),7330106u);
{u32 x=LD(u8,1,(73u+r0),7330109u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd954;
L6fd943:steps+=4;
r0=LD(u32,4,(8u+r0),7330115u);
ST(u32,4,(4u+r6),r0,7330118u);
{u32 x=LD(u8,1,(73u+r0),7330121u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd9a6;
L6fd94f:steps+=1;
{pc=7556434u;goto out_flags;}
L6fd954:steps+=3;
r1=LD(u32,4,(0u+r0),7330132u);
{u32 x=LD(u8,1,(73u+r1),7330134u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd974;
L6fd95c:steps+=3;
r0=LD(u32,4,(8u+r1),7330140u);
{u32 x=LD(u8,1,(73u+r0),7330143u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd970;
L6fd965:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7330151u);
{u32 x=LD(u8,1,(73u+r0),7330154u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7330149u;goto out_flags;}goto L6fd965;}
L6fd970:steps+=2;
ST(u32,4,(4u+r6),r1,7330160u);
{pc=LD(u32,4,r4,7330163u);r4+=4;goto out;}
L6fd974:steps+=3;
r0=LD(u32,4,(4u+r0),7330164u);
{u32 x=LD(u8,1,(73u+r0),7330167u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd995;
L6fd97d:steps+=1;
r1=(0u+r1);
L6fd980:steps+=3;
r1=LD(u32,4,(4u+r6),7330176u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7330179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd995;
L6fd987:steps+=5;
ST(u32,4,(4u+r6),r0,7330183u);
r2=r0;
r0=LD(u32,4,(4u+r2),7330188u);
{u32 x=LD(u8,1,(73u+r0),7330191u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7330176u;goto out_flags;}goto L6fd980;}
L6fd995:steps+=3;
r1=LD(u32,4,(4u+r6),7330197u);
{u32 x=LD(u8,1,(73u+r1),7330200u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd9a3;
L6fd99e:steps+=1;
{pc=7556434u;goto out_flags;}
L6fd9a3:steps+=1;
ST(u32,4,(4u+r6),r0,7330211u);
L6fd9a6:steps+=1;
{pc=LD(u32,4,r4,7330214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fd9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7330224u:goto L6fd9b0;
case 7330229u:goto L6fd9b5;
case 7330234u:goto L6fd9ba;
case 7330243u:goto L6fd9c3;
case 7330248u:goto L6fd9c8;
case 7330257u:goto L6fd9d1;
case 7330265u:goto L6fd9d9;
case 7330272u:goto L6fd9e0;
case 7330282u:goto L6fd9ea;
case 7330286u:goto L6fd9ee;
case 7330295u:goto L6fd9f7;
case 7330303u:goto L6fd9ff;
case 7330317u:goto L6fda0d;
case 7330346u:goto L6fda2a;
case 7330356u:goto L6fda34;
case 7330361u:goto L6fda39;
case 7330402u:goto L6fda62;
default:goto out_flags;}
L6fd9b0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7330224u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd9ba;
L6fd9b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7330234u,7330229u);r4=p;pc=t;goto out;}
L6fd9ba:steps+=3;
r0=LD(u32,4,(4u+r6),7330234u);
{u32 x=LD(u8,1,(73u+r0),7330237u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fd9c8;
L6fd9c3:steps+=1;
{pc=7556434u;goto out_flags;}
L6fd9c8:steps+=3;
r1=LD(u32,4,(8u+r0),7330248u);
{u32 x=LD(u8,1,(73u+r1),7330251u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd9ee;
L6fd9d1:steps+=3;
r0=LD(u32,4,(0u+r1),7330257u);
{u32 x=LD(u8,1,(73u+r0),7330259u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fd9ea;
L6fd9d9:steps+=1;
r4=(0u+r4);
L6fd9e0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7330274u);
{u32 x=LD(u8,1,(73u+r0),7330276u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7330272u;goto out_flags;}goto L6fd9e0;}
L6fd9ea:steps+=2;
ST(u32,4,(4u+r6),r1,7330282u);
{pc=LD(u32,4,r4,7330285u);r4+=4;goto out;}
L6fd9ee:steps+=3;
r0=LD(u32,4,(4u+r0),7330286u);
{u32 x=LD(u8,1,(73u+r0),7330289u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fda0d;
L6fd9f7:steps+=3;
r1=LD(u32,4,(4u+r6),7330295u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7330298u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fda0d;
L6fd9ff:steps+=5;
ST(u32,4,(4u+r6),r0,7330303u);
r2=r0;
r0=LD(u32,4,(4u+r2),7330308u);
{u32 x=LD(u8,1,(73u+r0),7330311u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7330295u;goto out_flags;}goto L6fd9f7;}
L6fda0d:steps+=2;
ST(u32,4,(4u+r6),r0,7330317u);
{pc=LD(u32,4,r4,7330320u);r4+=4;goto out;}
L6fda2a:steps+=4;
r0=LD(u32,4,(0u+r6),7330346u);
r1=LD(u32,4,(4u+r6),7330348u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7330351u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fda39;
L6fda34:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7330361u,7330356u);r4=p;pc=t;goto out;}
L6fda39:steps+=5;
r2=LD(u32,4,(4u+r6),7330361u);
r0=LD(u32,4,(0u+r2),7330364u);
ST(u32,4,(4u+r6),r0,7330366u);
r0=r6;
{pc=LD(u32,4,r4,7330371u);r4+=4;goto out;}
L6fda62:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,7330404u);
{pc=LD(u32,4,r4,7330406u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fda70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7330416u:goto L6fda70;
default:goto out_flags;}
L6fda70:steps+=15;
ST(u32,4,(0u+r0),r2,7330416u);
r2=LD(u32,4,(4u+r4),7330418u);
ST(u32,4,(4u+r0),r2,7330422u);
r2=LD(u32,4,(8u+r4),7330425u);
ST(u32,4,(8u+r0),r2,7330429u);
r2=LD(u32,4,(0u+r1),7330432u);
ST(u32,4,(12u+r0),r2,7330434u);
r2=LD(u32,4,(4u+r1),7330437u);
ST(u32,4,(16u+r0),r2,7330440u);
r1=LD(u32,4,(8u+r1),7330443u);
ST(u32,4,(20u+r0),r1,7330446u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(24u+r0),((r1>>0)&255u),7330451u);
ST(u8,1,(25u+r0),((r1>>0)&255u),7330454u);
{pc=LD(u32,4,r4,7330457u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fdad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7330512u:goto L6fdad0;
default:goto out_flags;}
L6fdad0:steps+=15;
ST(u32,4,(0u+r0),r2,7330512u);
r2=LD(u32,4,(4u+r4),7330514u);
ST(u32,4,(4u+r0),r2,7330518u);
r2=LD(u32,4,(8u+r4),7330521u);
ST(u32,4,(8u+r0),r2,7330525u);
r2=LD(u32,4,(0u+r1),7330528u);
ST(u32,4,(12u+r0),r2,7330530u);
r2=LD(u32,4,(4u+r1),7330533u);
ST(u32,4,(16u+r0),r2,7330536u);
r1=LD(u32,4,(8u+r1),7330539u);
ST(u32,4,(20u+r0),r1,7330542u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(24u+r0),((r1>>0)&255u),7330547u);
ST(u8,1,(25u+r0),((r1>>0)&255u),7330550u);
{pc=LD(u32,4,r4,7330553u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fdb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7330560u:goto L6fdb00;
default:goto out_flags;}
L6fdb00:steps+=2;
ST(u32,4,(0u+r0),0u,7330560u);
{pc=LD(u32,4,r4,7330566u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fdb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7330576u:goto L6fdb10;
case 7330649u:goto L6fdb59;
case 7330675u:goto L6fdb73;
default:goto out_flags;}
L6fdb10:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7330576u);r4=p;}
{u32 x=7853208u,p=r4-4;ST(u32,4,p,x,7330578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7330583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7330589u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7330590u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7330591u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7330592u);r4=p;}
r0=LD(u32,4,(8474856u),7330593u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7330600u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,7330605u);
r5=LD(u32,4,(36u+r4),7330611u);
r6=LD(u32,4,(32u+r4),7330615u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7330619u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7330621u);r4=p;}
ST(u32,4,(24u+r6),15u,7330623u);
ST(u32,4,(20u+r6),0u,7330630u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7330637u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,7330640u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7330649u,7330644u);r4=p;pc=t;goto out;}
L6fdb59:steps+=5;
ST(u32,4,(24u+r4),0u,7330649u);
r0=(32u+r5);
r7=(32u+r6);
ST(u32,4,(28u+r6),8160884u,7330663u);
{u32 t=5779808u,p=r4-4;ST(u32,4,p,7330675u,7330670u);r4=p;pc=t;goto out;}
L6fdb73:steps+=15;
r0=LD(u32,4,(48u+r5),7330675u);
ST(u32,4,(48u+r6),r0,7330678u);
r1=LD(u32,4,(52u+r5),7330681u);
ST(u32,4,(52u+r6),r1,7330684u);
r2=LD(u32,4,(56u+r5),7330687u);
ST(u32,4,(56u+r6),r2,7330690u);
r0=r6;
r1=LD(u32,4,(16u+r4),7330695u);
ST(u32,4,(0u+X->fs),r1,7330699u);
{u32 x=LD(u32,4,r4,7330706u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7330707u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7330708u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7330709u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7330713u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fdba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7330720u:goto L6fdba0;
case 7330737u:goto L6fdbb1;
case 7330748u:goto L6fdbbc;
case 7330756u:goto L6fdbc4;
case 7330767u:goto L6fdbcf;
case 7330808u:goto L6fdbf8;
default:goto out_flags;}
L6fdba0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7330720u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7330721u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7330722u);r4=p;}
r7=LD(u32,4,(16u+r4),7330723u);
{u32 x=LD(u8,1,(25u+r7),7330727u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L6fdbcf;
L6fdbb1:steps+=4;
r0=LD(u32,4,(8u+r6),7330737u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7330740u);r4=p;}
r1=r3;
{u32 t=7330720u,p=r4-4;ST(u32,4,p,7330748u,7330743u);r4=p;pc=t;goto out;}
L6fdbbc:steps+=3;
r6=LD(u32,4,(0u+r6),7330748u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7330750u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7330756u,7330751u);r4=p;pc=t;goto out;}
L6fdbc4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(25u+r6),7330759u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=7330737u;goto out_flags;}goto L6fdbb1;}
L6fdbcf:steps+=4;
{u32 x=LD(u32,4,r4,7330767u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7330768u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7330769u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7330770u);r4+=8;goto out;}
L6fdbf8:steps+=1;
{pc=LD(u32,4,r4,7330808u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fdc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7330816u:goto L6fdc00;
case 7330835u:goto L6fdc13;
case 7330846u:goto L6fdc1e;
case 7330862u:goto L6fdc2e;
case 7330868u:goto L6fdc34;
case 7330871u:goto L6fdc37;
case 7330886u:goto L6fdc46;
case 7330895u:goto L6fdc4f;
case 7330898u:goto L6fdc52;
case 7330917u:goto L6fdc65;
case 7330927u:goto L6fdc6f;
case 7330968u:goto L6fdc98;
default:goto out_flags;}
L6fdc00:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7330816u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7330817u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7330818u);r4=p;}
r6=LD(u32,4,(16u+r4),7330819u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(73u+r6),7330825u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7330828u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L6fdc6f;
L6fdc13:steps+=4;
r0=LD(u32,4,(8u+r7),7330835u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7330838u);r4=p;}
r1=r5;
{u32 t=7330816u,p=r4-4;ST(u32,4,p,7330846u,7330841u);r4=p;pc=t;goto out;}
L6fdc1e:steps+=5;
r7=LD(u32,4,(0u+r7),7330846u);
ST(u32,4,(40u+r6),8160884u,7330848u);
r0=LD(u32,4,(48u+r6),7330855u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fdc37;
L6fdc2e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7330862u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7330868u,7330863u);r4=p;pc=t;goto out;}
L6fdc34:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fdc37:steps+=5;
ST(u32,4,(48u+r6),r3,7330871u);
ST(u32,4,(52u+r6),r3,7330874u);
ST(u32,4,(56u+r6),r3,7330877u);
{u32 x=LD(u32,4,(36u+r6),7330880u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6fdc52;
L6fdc46:steps+=3;
r1=LD(u32,4,(16u+r6),7330886u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7330889u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7330895u,7330890u);r4=p;pc=t;goto out;}
L6fdc4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fdc52:steps+=5;
ST(u32,4,(36u+r6),15u,7330898u);
ST(u32,4,(32u+r6),r3,7330905u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7330908u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),7330909u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7330917u,7330912u);r4=p;pc=t;goto out;}
L6fdc65:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(73u+r7),7330920u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=7330835u;goto out_flags;}goto L6fdc13;}
L6fdc6f:steps+=5;
{u32 x=LD(u32,4,r4,7330927u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7330928u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7330929u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7330930u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7330931u);r4+=8;goto out;}
L6fdc98:steps+=1;
{pc=LD(u32,4,r4,7330968u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fdca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7330976u:goto L6fdca0;
default:goto out_flags;}
L6fdca0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7330981u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fdcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7330992u:goto L6fdcb0;
case 7331009u:goto L6fdcc1;
case 7331020u:goto L6fdccc;
case 7331028u:goto L6fdcd4;
case 7331039u:goto L6fdcdf;
case 7331080u:goto L6fdd08;
case 7331098u:goto L6fdd1a;
case 7331119u:goto L6fdd2f;
case 7331124u:goto L6fdd34;
case 7331129u:goto L6fdd39;
case 7331162u:goto L6fdd5a;
case 7331172u:goto L6fdd64;
case 7331177u:goto L6fdd69;
case 7331280u:goto L6fddd0;
case 7331317u:goto L6fddf5;
case 7331331u:goto L6fde03;
case 7331332u:goto L6fde04;
default:goto out_flags;}
L6fdcb0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7330992u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7330993u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7330994u);r4=p;}
r7=LD(u32,4,(16u+r4),7330995u);
{u32 x=LD(u8,1,(25u+r7),7330999u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L6fdcdf;
L6fdcc1:steps+=4;
r0=LD(u32,4,(8u+r6),7331009u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7331012u);r4=p;}
r1=r3;
{u32 t=7330992u,p=r4-4;ST(u32,4,p,7331020u,7331015u);r4=p;pc=t;goto out;}
L6fdccc:steps+=3;
r6=LD(u32,4,(0u+r6),7331020u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7331022u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7331028u,7331023u);r4=p;pc=t;goto out;}
L6fdcd4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(25u+r6),7331031u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=7331009u;goto out_flags;}goto L6fdcc1;}
L6fdcdf:steps+=4;
{u32 x=LD(u32,4,r4,7331039u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7331040u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7331041u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7331042u);r4+=8;goto out;}
L6fdd08:steps+=1;
{pc=LD(u32,4,r4,7331080u);r4+=4;goto out;}
L6fdd1a:steps+=9;
r0=LD(u32,4,(4u+r6),7331098u);
r1=LD(u32,4,(0u+r6),7331101u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7331103u);r4=p;}
r7=LD(u32,4,(8u+r4),7331104u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7331114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6fdd34;
L6fdd2f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7331119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fdd39;
L6fdd34:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7331129u,7331124u);r4=p;pc=t;goto out;}
L6fdd39:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7331129u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7331129u);}
r0=r6;
{u32 x=LD(u32,4,r4,7331134u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7331135u);r4+=8;goto out;}
L6fdd5a:steps+=4;
r0=LD(u32,4,(0u+r6),7331162u);
r1=LD(u32,4,(4u+r6),7331164u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),7331167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fdd69;
L6fdd64:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7331177u,7331172u);r4=p;pc=t;goto out;}
L6fdd69:steps+=5;
r2=LD(u32,4,(4u+r6),7331177u);
r0=LD(u32,4,(0u+r2),7331180u);
ST(u32,4,(4u+r6),r0,7331182u);
r0=r6;
{pc=LD(u32,4,r4,7331187u);r4+=4;goto out;}
L6fddd0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7331282u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7331283u);r4+=4;goto out;}
L6fddf5:steps+=6;
r6=LD(u32,4,(0u+r2),7331317u);
ST(u32,4,(0u+r1),r6,7331319u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7331317u;goto out_flags;}goto L6fddf5;}
L6fde03:steps+=1;
{u32 x=LD(u32,4,r4,7331331u);r4+=4;r6=x;}
L6fde04:steps+=1;
{pc=LD(u32,4,r4,7331332u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fde40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7331392u:goto L6fde40;
case 7331410u:goto L6fde52;
case 7331419u:goto L6fde5b;
case 7331422u:goto L6fde5e;
case 7331446u:goto L6fde76;
case 7331455u:goto L6fde7f;
default:goto out_flags;}
L6fde40:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7331404u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L6fde5e;
L6fde52:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7331410u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7331411u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7331412u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7331413u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7331419u,7331414u);r4=p;pc=t;goto out;}
L6fde5b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fde5e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7331424u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7331425u);r4+=4;goto out;}
L6fde76:steps+=4;
ST(u32,4,(0u+r0),r2,7331446u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7331446u;goto out_flags;}goto L6fde76;}
L6fde7f:steps+=1;
{pc=LD(u32,4,r4,7331455u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fde80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7331456u:goto L6fde80;
case 7331477u:goto L6fde95;
case 7331486u:goto L6fde9e;
case 7331489u:goto L6fdea1;
default:goto out_flags;}
L6fde80:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7331472u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L6fdea1;
L6fde95:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7331477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7331478u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7331479u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7331480u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7331486u,7331481u);r4=p;pc=t;goto out;}
L6fde9e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fdea1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7331491u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7331492u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fdeb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7331504u:goto L6fdeb0;
case 7331519u:goto L6fdebf;
case 7331540u:goto L6fded4;
case 7331563u:goto L6fdeeb;
case 7331576u:goto L6fdef8;
default:goto out_flags;}
L6fdeb0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7331509u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7331509u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fdeeb;
L6fdebf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7331522u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7331527u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7331540u,7331535u);r4=p;pc=t;goto out;}
L6fded4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7331540u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7331549u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7331550u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7331563u,7331558u);r4=p;pc=t;goto out;}
L6fdeeb:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7331570u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7331576u,7331571u);r4=p;pc=t;goto out;}
L6fdef8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7331582u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fdf30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7331632u:goto L6fdf30;
case 7331647u:goto L6fdf3f;
case 7331668u:goto L6fdf54;
case 7331691u:goto L6fdf6b;
case 7331704u:goto L6fdf78;
case 7331736u:goto L6fdf98;
default:goto out_flags;}
L6fdf30:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7331637u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7331637u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fdf6b;
L6fdf3f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7331650u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7331655u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7331668u,7331663u);r4=p;pc=t;goto out;}
L6fdf54:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7331668u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7331677u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7331678u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7331691u,7331686u);r4=p;pc=t;goto out;}
L6fdf6b:steps+=5;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7331698u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7331704u,7331699u);r4=p;pc=t;goto out;}
L6fdf78:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7331710u);r4+=4;goto out;}
L6fdf98:steps+=1;
{pc=LD(u32,4,r4,7331736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fdfd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7331792u:goto L6fdfd0;
case 7331807u:goto L6fdfdf;
case 7331828u:goto L6fdff4;
case 7331851u:goto L6fe00b;
case 7331870u:goto L6fe01e;
default:goto out_flags;}
L6fdfd0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7331797u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7331797u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fe00b;
L6fdfdf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7331810u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7331815u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7331828u,7331823u);r4=p;pc=t;goto out;}
L6fdff4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7331828u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7331837u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7331838u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7331851u,7331846u);r4=p;pc=t;goto out;}
L6fe00b:steps+=6;
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7331864u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7331870u,7331865u);r4=p;pc=t;goto out;}
L6fe01e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7331876u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fe040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7331904u:goto L6fe040;
case 7331919u:goto L6fe04f;
case 7331940u:goto L6fe064;
case 7331963u:goto L6fe07b;
case 7331972u:goto L6fe084;
case 7332008u:goto L6fe0a8;
default:goto out_flags;}
L6fe040:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7331909u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7331909u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fe07b;
L6fe04f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7331922u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7331927u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7331940u,7331935u);r4=p;pc=t;goto out;}
L6fe064:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7331940u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7331949u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7331950u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7331963u,7331958u);r4=p;pc=t;goto out;}
L6fe07b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(76u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7331966u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7331972u,7331967u);r4=p;pc=t;goto out;}
L6fe084:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7331978u);r4+=4;goto out;}
L6fe0a8:steps+=1;
{pc=LD(u32,4,r4,7332008u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fe0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7332032u:goto L6fe0c0;
case 7332047u:goto L6fe0cf;
case 7332068u:goto L6fe0e4;
case 7332091u:goto L6fe0fb;
case 7332110u:goto L6fe10e;
case 7332152u:goto L6fe138;
case 7332184u:goto L6fe158;
case 7332216u:goto L6fe178;
default:goto out_flags;}
L6fe0c0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7332037u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7332037u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fe0fb;
L6fe0cf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7332050u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7332055u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7332068u,7332063u);r4=p;pc=t;goto out;}
L6fe0e4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7332068u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7332077u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7332078u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7332091u,7332086u);r4=p;pc=t;goto out;}
L6fe0fb:steps+=6;
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7332104u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7332110u,7332105u);r4=p;pc=t;goto out;}
L6fe10e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7332116u);r4+=4;goto out;}
L6fe138:steps+=1;
{pc=LD(u32,4,r4,7332152u);r4+=4;goto out;}
L6fe158:steps+=1;
{pc=LD(u32,4,r4,7332184u);r4+=4;goto out;}
L6fe178:steps+=1;
{pc=LD(u32,4,r4,7332216u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fe1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7332256u:goto L6fe1a0;
default:goto out_flags;}
L6fe1a0:steps+=2;
r0=LD(u32,4,(0u+r0),7332256u);
{pc=LD(u32,4,r4,7332258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fe1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7332288u:goto L6fe1c0;
case 7332357u:goto L6fe205;
case 7332371u:goto L6fe213;
case 7332372u:goto L6fe214;
case 7332414u:goto L6fe23e;
case 7332438u:goto L6fe256;
case 7332447u:goto L6fe25f;
default:goto out_flags;}
L6fe1c0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7332288u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7332289u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7332293u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7332294u);r4+=4;goto out;}
L6fe205:steps+=6;
r6=LD(u32,4,(0u+r2),7332357u);
ST(u32,4,(0u+r1),r6,7332359u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7332357u;goto out_flags;}goto L6fe205;}
L6fe213:steps+=1;
{u32 x=LD(u32,4,r4,7332371u);r4+=4;r6=x;}
L6fe214:steps+=1;
{pc=LD(u32,4,r4,7332372u);r4+=4;goto out;}
L6fe23e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7332416u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7332417u);r4+=4;goto out;}
L6fe256:steps+=4;
ST(u32,4,(0u+r0),r1,7332438u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7332438u;goto out_flags;}goto L6fe256;}
L6fe25f:steps+=1;
{pc=LD(u32,4,r4,7332447u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fe260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7332448u:goto L6fe260;
case 7332497u:goto L6fe291;
default:goto out_flags;}
L6fe260:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7332448u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7332449u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7332453u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7332454u);r4+=4;goto out;}
L6fe291:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7332499u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7332500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fe2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7332512u:goto L6fe2a0;
case 7332533u:goto L6fe2b5;
case 7332547u:goto L6fe2c3;
case 7332548u:goto L6fe2c4;
case 7332590u:goto L6fe2ee;
case 7332661u:goto L6fe335;
case 7332675u:goto L6fe343;
case 7332676u:goto L6fe344;
case 7332718u:goto L6fe36e;
case 7332741u:goto L6fe385;
case 7332755u:goto L6fe393;
case 7332756u:goto L6fe394;
default:goto out_flags;}
L6fe2a0:steps+=2;
r0=LD(u32,4,(0u+r0),7332512u);
{pc=LD(u32,4,r4,7332514u);r4+=4;goto out;}
L6fe2b5:steps+=6;
r6=LD(u32,4,(0u+r2),7332533u);
ST(u32,4,(0u+r1),r6,7332535u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7332533u;goto out_flags;}goto L6fe2b5;}
L6fe2c3:steps+=1;
{u32 x=LD(u32,4,r4,7332547u);r4+=4;r6=x;}
L6fe2c4:steps+=1;
{pc=LD(u32,4,r4,7332548u);r4+=4;goto out;}
L6fe2ee:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7332592u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7332593u);r4+=4;goto out;}
L6fe335:steps+=6;
r6=LD(u32,4,(0u+r2),7332661u);
ST(u32,4,(0u+r1),r6,7332663u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7332661u;goto out_flags;}goto L6fe335;}
L6fe343:steps+=1;
{u32 x=LD(u32,4,r4,7332675u);r4+=4;r6=x;}
L6fe344:steps+=1;
{pc=LD(u32,4,r4,7332676u);r4+=4;goto out;}
L6fe36e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7332720u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7332721u);r4+=4;goto out;}
L6fe385:steps+=6;
r6=LD(u32,4,(0u+r2),7332741u);
ST(u32,4,(0u+r1),r6,7332743u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7332741u;goto out_flags;}goto L6fe385;}
L6fe393:steps+=1;
{u32 x=LD(u32,4,r4,7332755u);r4+=4;r6=x;}
L6fe394:steps+=1;
{pc=LD(u32,4,r4,7332756u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fe3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7332816u:goto L6fe3d0;
case 7332831u:goto L6fe3df;
case 7332842u:goto L6fe3ea;
case 7332872u:goto L6fe408;
case 7332923u:goto L6fe43b;
default:goto out_flags;}
L6fe3d0:steps+=5;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7332819u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7332824u);r4=p;}
{u32 t=LD(u32,4,(7963036u),7332825u),p=r4-4;ST(u32,4,p,7332831u,7332825u);r4=p;pc=t;goto out;}
L6fe3df:steps+=3;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7332835u);r4=p;}
{u32 t=LD(u32,4,(7963056u),7332836u),p=r4-4;ST(u32,4,p,7332842u,7332836u);r4=p;pc=t;goto out;}
L6fe3ea:steps+=10;
r2=LD(u32,4,(8u+r4),7332842u);
{u32 x=r2,y=(LD(u32,4,(0u+r6),7332846u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(12u+r4),7332848u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7332852u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(8u+r6),7332855u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7332858u);r4=p;}
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,7332860u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7332865u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7332866u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,7332872u,7332867u);r4=p;pc=t;goto out;}
L6fe408:steps+=10;
ST(u32,4,(16u+r4),r0,7332872u);
ST(u32,4,(20u+r4),r2,7332876u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7332880u;if(X->exec(X->cpu,17,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7332880u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7332884u;if(X->exec(X->cpu,17,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7332884u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7332888u;if(X->exec(X->cpu,61,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7332888u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7332890u;if(X->exec(X->cpu,18,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7332890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7332892u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7332892u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7332894u);r4+=4;r7=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7332898u);r4+=4;goto out;}
L6fe43b:steps+=1;
{pc=LD(u32,4,r4,7332923u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fe440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7332928u:goto L6fe440;
case 7332953u:goto L6fe459;
case 7332960u:goto L6fe460;
case 7332967u:goto L6fe467;
case 7332982u:goto L6fe476;
case 7332990u:goto L6fe47e;
case 7333010u:goto L6fe492;
case 7333012u:goto L6fe494;
case 7333020u:goto L6fe49c;
case 7333029u:goto L6fe4a5;
case 7333040u:goto L6fe4b0;
case 7333043u:goto L6fe4b3;
case 7333051u:goto L6fe4bb;
case 7333057u:goto L6fe4c1;
case 7333072u:goto L6fe4d0;
case 7333087u:goto L6fe4df;
case 7333102u:goto L6fe4ee;
case 7333115u:goto L6fe4fb;
default:goto out_flags;}
L6fe440:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7332928u);r4=p;}
r6=LD(u32,4,(12u+r4),7332929u);
r0=LD(u8,1,(4u+r6),7332933u);
{u32 x=LD(u8,1,(5u+r6),7332937u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7332937u);}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6fe4fb;
L6fe459:steps+=1;
r4=(0u+r4);
L6fe460:steps+=1;
{pc=LD(u32,4,(7333120u+(r0<<2)),7332960u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6fe467:steps+=4;
r0=LD(u32,4,(8u+r6),7332967u);
{u32 x=LD(u8,1,(5u+r6),7332970u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7332970u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe4fb;
L6fe476:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r0),7332982u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe4fb;
L6fe47e:steps+=7;
{u32 x=((r1>>0)&255u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
r6=r0;
ST(u8,1,(5u+r0),((r1>>0)&255u),7332995u);
r0=LD(u8,1,(4u+r0),7332998u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7332960u;goto out_flags;}goto L6fe460;}
L6fe492:steps+=2;
{u32 x=LD(u32,4,r4,7333010u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7333011u);r4+=4;goto out;}
L6fe494:steps+=3;
r0=LD(u32,4,(8u+r6),7333012u);
{u32 x=LD(u32,4,(0u+r0),7333015u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6fe4b3;
L6fe49c:steps+=3;
r0=LD(u32,4,(8u+r0),7333020u);
{u32 x=LD(u8,1,(5u+r0),7333023u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe4b3;
L6fe4a5:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7333029u);r4=p;}
r0=LD(u32,4,(12u+r4),7333030u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7333034u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7333040u,7333035u);r4=p;pc=t;goto out;}
L6fe4b0:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fe4b3:steps+=3;
r1=(16u+r6);
{u32 x=LD(u32,4,(8u+r6),7333046u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fe4fb;
L6fe4bb:steps+=3;
{u32 x=LD(u8,1,(5u+r6),7333051u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7333051u);}
{u32 x=LD(u32,4,r4,7333055u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7333056u);r4+=4;goto out;}
L6fe4c1:steps+=6;
r0=LD(u32,4,(8u+r4),7333057u);
r2=LD(u32,4,(32u+r0),7333061u);
ST(u32,4,(8u+r6),r2,7333064u);
ST(u32,4,(32u+r0),r6,7333067u);
{u32 x=LD(u32,4,r4,7333070u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7333071u);r4+=4;goto out;}
L6fe4d0:steps+=6;
r0=LD(u32,4,(8u+r4),7333072u);
r1=LD(u32,4,(32u+r0),7333076u);
ST(u32,4,(28u+r6),r1,7333079u);
ST(u32,4,(32u+r0),r6,7333082u);
{u32 x=LD(u32,4,r4,7333085u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7333086u);r4+=4;goto out;}
L6fe4df:steps+=6;
r0=LD(u32,4,(8u+r4),7333087u);
r2=LD(u32,4,(32u+r0),7333091u);
ST(u32,4,(84u+r6),r2,7333094u);
ST(u32,4,(32u+r0),r6,7333097u);
{u32 x=LD(u32,4,r4,7333100u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7333101u);r4+=4;goto out;}
L6fe4ee:steps+=4;
r0=LD(u32,4,(8u+r4),7333102u);
r1=LD(u32,4,(32u+r0),7333106u);
ST(u32,4,(72u+r6),r1,7333109u);
ST(u32,4,(32u+r0),r6,7333112u);
L6fe4fb:steps+=2;
{u32 x=LD(u32,4,r4,7333115u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7333116u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fe520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7333152u:goto L6fe520;
case 7333160u:goto L6fe528;
case 7333185u:goto L6fe541;
case 7333193u:goto L6fe549;
default:goto out_flags;}
L6fe520:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7333152u);r4=p;}
r6=LD(u32,4,(44u+r7),7333153u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe549;
L6fe528:steps+=10;
r6=LD(u32,4,(0u+r6),7333160u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),7333162u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r7),7333165u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7333175u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7333176u);r4=p;}
ST(u8,1,(5u+r6),((r0>>0)&255u),7333177u);
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7333185u,7333180u);r4=p;pc=t;goto out;}
L6fe541:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(44u+r7),7333188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7333160u;goto out_flags;}goto L6fe528;}
L6fe549:steps+=2;
{u32 x=LD(u32,4,r4,7333193u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7333194u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fe550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7333200u:goto L6fe550;
case 7333230u:goto L6fe56e;
case 7333232u:goto L6fe570;
case 7333239u:goto L6fe577;
case 7333246u:goto L6fe57e;
case 7333250u:goto L6fe582;
case 7333254u:goto L6fe586;
case 7333261u:goto L6fe58d;
case 7333267u:goto L6fe593;
case 7333286u:goto L6fe5a6;
case 7333294u:goto L6fe5ae;
case 7333298u:goto L6fe5b2;
case 7333306u:goto L6fe5ba;
case 7333336u:goto L6fe5d8;
case 7333340u:goto L6fe5dc;
case 7333349u:goto L6fe5e5;
case 7333352u:goto L6fe5e8;
case 7333358u:goto L6fe5ee;
case 7333363u:goto L6fe5f3;
default:goto out_flags;}
L6fe550:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7333200u);r4=p;}
r0=LD(u32,4,(8u+r4),7333201u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7333205u);r4=p;}
r5=LD(u32,4,(16u+r0),7333206u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7333209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7333210u);r4=p;}
r7=LD(u32,4,(104u+r5),7333211u);
r6=LD(u32,4,(0u+r7),7333214u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7333220u);
if(zf)goto L6fe5f3;
L6fe56e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7333230u);r4=p;}

L6fe570:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),7333232u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fe57e;
L6fe577:steps+=2;
{u32 x=LD(u32,4,(28u+r4),7333239u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe582;
L6fe57e:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe586;
L6fe582:steps+=2;
r7=r6;
goto L6fe5e8;
L6fe586:steps+=3;
r3=LD(u32,4,(8u+r6),7333254u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe5b2;
L6fe58d:steps+=2;
{u32 x=LD(u8,1,(6u+r3),7333261u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fe5b2;
L6fe593:steps+=5;
r1=LD(u32,4,(24u+r4),7333267u);
r2=LD(u32,4,(16u+r1),7333271u);
r0=LD(u32,4,(188u+r2),7333274u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7333280u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7333286u,7333281u);r4=p;pc=t;goto out;}
L6fe5a6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7333289u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fe5ba;
L6fe5ae:steps+=1;
{u32 x=LD(u8,1,(6u+r3),7333294u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,7333294u);}
L6fe5b2:steps+=3;
{u32 x=LD(u8,1,(5u+r6),7333298u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7333298u);}
r7=r6;
goto L6fe5e8;
L6fe5ba:steps+=10;
r0=LD(u32,4,(12u+r6),7333306u);
r1=LD(u32,4,(16u+r4),7333309u);
{u32 x=LD(u8,1,(5u+r6),7333313u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7333313u);}
r2=(16u+r1+(r0<<0));
r0=LD(u32,4,(0u+r6),7333321u);
ST(u32,4,(0u+r7),r0,7333323u);
r0=LD(u32,4,(44u+r5),7333325u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,7333330u);
if(!zf)goto L6fe5dc;
L6fe5d8:steps+=2;
ST(u32,4,(0u+r6),r6,7333336u);
goto L6fe5e5;
L6fe5dc:steps+=4;
r1=LD(u32,4,(0u+r0),7333340u);
ST(u32,4,(0u+r6),r1,7333342u);
r2=LD(u32,4,(44u+r5),7333344u);
ST(u32,4,(0u+r2),r6,7333347u);
L6fe5e5:steps+=1;
ST(u32,4,(44u+r5),r6,7333349u);
L6fe5e8:steps+=3;
r6=LD(u32,4,(0u+r7),7333352u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7333232u;goto out_flags;}goto L6fe570;}
L6fe5ee:steps+=2;
r0=LD(u32,4,(16u+r4),7333358u);
{u32 x=LD(u32,4,r4,7333362u);r4+=4;r3=x;}
L6fe5f3:steps+=5;
{u32 x=LD(u32,4,r4,7333363u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7333364u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7333365u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7333366u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7333367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fe600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7333376u:goto L6fe600;
case 7333402u:goto L6fe61a;
case 7333408u:goto L6fe620;
case 7333419u:goto L6fe62b;
case 7333422u:goto L6fe62e;
case 7333433u:goto L6fe639;
case 7333439u:goto L6fe63f;
case 7333455u:goto L6fe64f;
case 7333462u:goto L6fe656;
case 7333468u:goto L6fe65c;
case 7333470u:goto L6fe65e;
case 7333474u:goto L6fe662;
case 7333479u:goto L6fe667;
case 7333493u:goto L6fe675;
case 7333519u:goto L6fe68f;
case 7333536u:goto L6fe6a0;
case 7333540u:goto L6fe6a4;
case 7333576u:goto L6fe6c8;
case 7333580u:goto L6fe6cc;
case 7333584u:goto L6fe6d0;
case 7333595u:goto L6fe6db;
case 7333599u:goto L6fe6df;
case 7333606u:goto L6fe6e6;
case 7333616u:goto L6fe6f0;
case 7333632u:goto L6fe700;
case 7333641u:goto L6fe709;
case 7333652u:goto L6fe714;
case 7333655u:goto L6fe717;
case 7333659u:goto L6fe71b;
case 7333673u:goto L6fe729;
case 7333682u:goto L6fe732;
case 7333699u:goto L6fe743;
case 7333705u:goto L6fe749;
case 7333710u:goto L6fe74e;
case 7333718u:goto L6fe756;
case 7333725u:goto L6fe75d;
case 7333730u:goto L6fe762;
case 7333739u:goto L6fe76b;
case 7333750u:goto L6fe776;
case 7333753u:goto L6fe779;
case 7333760u:goto L6fe780;
case 7333766u:goto L6fe786;
case 7333775u:goto L6fe78f;
case 7333786u:goto L6fe79a;
case 7333789u:goto L6fe79d;
case 7333793u:goto L6fe7a1;
case 7333804u:goto L6fe7ac;
case 7333815u:goto L6fe7b7;
default:goto out_flags;}
L6fe600:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7333376u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7333377u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7333378u);r4=p;}
r5=LD(u32,4,(20u+r4),7333379u);
r0=LD(u32,4,(12u+r5),7333383u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7333386u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7333391u);r4=p;}
ST(u32,4,(28u+r4),r6,7333392u);
ST(u32,4,(16u+r4),r6,7333396u);
if(zf)goto L6fe62e;
L6fe61a:steps+=2;
{u32 x=LD(u8,1,(5u+r0),7333402u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe62e;
L6fe620:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7333408u);r4=p;}
r0=LD(u32,4,(28u+r4),7333409u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7333413u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7333419u,7333414u);r4=p;pc=t;goto out;}
L6fe62b:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fe62e:steps+=3;
r3=LD(u32,4,(12u+r5),7333422u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe6df;
L6fe639:steps+=2;
{u32 x=LD(u8,1,(6u+r3),7333433u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fe65e;
L6fe63f:steps+=4;
r1=LD(u32,4,(24u+r4),7333439u);
r0=LD(u32,4,(192u+r1),7333443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7333449u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7333455u,7333450u);r4=p;pc=t;goto out;}
L6fe64f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7333458u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fe65c;
L6fe656:steps+=2;
{u32 x=LD(u8,1,(6u+r3),7333462u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,7333462u);}
goto L6fe65e;
L6fe65c:steps+=1;
r6=r0;
L6fe65e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe6df;
L6fe662:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7333474u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fe6df;
L6fe667:steps+=5;
r2=LD(u32,4,(8u+r6),7333479u);
{u32 x=r2,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=107u,p=r4-4;ST(u32,4,p,x,7333485u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7333487u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7333493u,7333488u);r4=p;pc=t;goto out;}
L6fe675:steps+=10;
r3=r0;
r0=LD(u32,4,(8u+r6),7333495u);
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=118u,p=r4-4;ST(u32,4,p,x,7333505u);r4=p;}
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7333509u);r4=p;}
ST(u32,4,(44u+r4),r3,7333510u);
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7333519u,7333514u);r4=p;pc=t;goto out;}
L6fe68f:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7333530u);
if(!zf)goto L6fe6a4;
L6fe6a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe6c8;
L6fe6a4:steps+=14;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5u+r5),7333540u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(231u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r5),((r1>>0)&255u),7333560u);
r1=LD(u32,4,(24u+r4),7333563u);
r2=LD(u32,4,(40u+r1),7333567u);
ST(u32,4,(28u+r5),r2,7333570u);
ST(u32,4,(40u+r1),r5,7333573u);
L6fe6c8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe6db;
L6fe6cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe6df;
L6fe6d0:steps+=7;
{u32 x=LD(u32,4,r4,7333584u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7333585u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7333586u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7333592u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7333593u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7333594u);r4+=4;goto out;}
L6fe6db:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fe71b;
L6fe6df:steps+=3;
r7=LD(u32,4,(32u+r5),7333599u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe71b;
L6fe6e6:steps+=3;
r6=r7;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
goto L6fe6f0;
L6fe6f0:steps+=6;
r0=LD(u32,4,(16u+r5),7333616u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r0),7333627u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6fe717;
L6fe700:steps+=3;
r0=LD(u32,4,(8u+r0),7333632u);
{u32 x=LD(u8,1,(5u+r0),7333635u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe717;
L6fe709:steps+=4;
r1=LD(u32,4,(24u+r4),7333641u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7333645u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7333646u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7333652u,7333647u);r4=p;pc=t;goto out;}
L6fe714:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fe717:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7333616u;goto out_flags;}goto L6fe6f0;}
L6fe71b:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r5),7333659u)))<<0)&255u);
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe7a1;
L6fe729:steps+=4;
r3=(0u+r7+(r7<<2));
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6fe732:steps+=6;
r6=LD(u32,4,(20u+r5),7333682u);
{u32 x=r3,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r6),7333693u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fe756;
L6fe743:steps+=2;
{u32 x=LD(u8,1,(32u+r6),7333699u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fe756;
L6fe749:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7333705u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6fe79d;
L6fe74e:steps+=2;
ST(u32,4,(0u+r6),12u,7333710u);
goto L6fe79d;
L6fe756:steps+=2;
{u32 x=LD(u32,4,(28u+r4),7333718u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fe779;
L6fe75d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7333725u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6fe779;
L6fe762:steps+=3;
r0=LD(u32,4,(8u+r6),7333730u);
{u32 x=LD(u8,1,(5u+r0),7333733u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe779;
L6fe76b:steps+=4;
r2=LD(u32,4,(24u+r4),7333739u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7333743u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7333744u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7333750u,7333745u);r4=p;pc=t;goto out;}
L6fe776:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fe779:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7333753u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fe79d;
L6fe780:steps+=2;
{u32 x=LD(u32,4,(16u+r6),7333760u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6fe79d;
L6fe786:steps+=3;
r6=LD(u32,4,(24u+r6),7333766u);
{u32 x=LD(u8,1,(5u+r6),7333769u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe79d;
L6fe78f:steps+=4;
r0=LD(u32,4,(24u+r4),7333775u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7333779u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7333780u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7333786u,7333781u);r4=p;pc=t;goto out;}
L6fe79a:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fe79d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7333682u;goto out_flags;}goto L6fe732;}
L6fe7a1:steps+=2;
{u32 x=LD(u32,4,(28u+r4),7333793u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7333584u;goto out_flags;}goto L6fe6d0;}
L6fe7ac:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7333804u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7333584u;goto out_flags;}goto L6fe6d0;}
L6fe7b7:steps+=7;
{u32 x=LD(u32,4,r4,7333815u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7333816u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7333817u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7333820u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7333821u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7333822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fe7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7333824u:goto L6fe7c0;
case 7333830u:goto L6fe7c6;
case 7333837u:goto L6fe7cd;
case 7333848u:goto L6fe7d8;
case 7333856u:goto L6fe7e0;
case 7333866u:goto L6fe7ea;
case 7333874u:goto L6fe7f2;
case 7333885u:goto L6fe7fd;
case 7333888u:goto L6fe800;
case 7333899u:goto L6fe80b;
case 7333900u:goto L6fe80c;
case 7333907u:goto L6fe813;
case 7333916u:goto L6fe81c;
case 7333925u:goto L6fe825;
case 7333933u:goto L6fe82d;
case 7333940u:goto L6fe834;
case 7333952u:goto L6fe840;
case 7333959u:goto L6fe847;
case 7333970u:goto L6fe852;
case 7333973u:goto L6fe855;
case 7333981u:goto L6fe85d;
case 7333988u:goto L6fe864;
case 7333990u:goto L6fe866;
case 7333999u:goto L6fe86f;
case 7334017u:goto L6fe881;
case 7334028u:goto L6fe88c;
default:goto out_flags;}
L6fe7c0:steps+=2;
{u32 x=LD(u32,4,(32u+r6),7333824u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe7cd;
L6fe7c6:steps+=2;
r0=LD(u32,4,(32u+r6),7333830u);
{u32 x=LD(u8,1,(5u+r0),7333833u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7333833u);}
L6fe7cd:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7333837u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7333838u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(44u+r6),7333841u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(3u))<<0)&255u);
if(((sf^of)|zf))goto L6fe80c;
L6fe7d8:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7333848u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L6fe7e0;
L6fe7e0:steps+=4;
r0=LD(u32,4,(8u+r6),7333856u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),7333861u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6fe800;
L6fe7ea:steps+=3;
r0=LD(u32,4,(8u+r0),7333866u);
{u32 x=LD(u8,1,(5u+r0),7333869u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe800;
L6fe7f2:steps+=4;
r1=LD(u32,4,(16u+r4),7333874u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7333878u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7333879u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7333885u,7333880u);r4=p;pc=t;goto out;}
L6fe7fd:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fe800:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(LD(u32,4,(44u+r6),7333894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7333856u;goto out_flags;}goto L6fe7e0;}
L6fe80b:steps+=1;
{u32 x=LD(u32,4,r4,7333899u);r4+=4;r5=x;}
L6fe80c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r6),7333902u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6fe82d;
L6fe813:steps+=3;
r2=LD(u32,4,(28u+r6),7333907u);
{u32 x=LD(u32,4,(0u+r2+(r0<<2)),7333910u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe825;
L6fe81c:steps+=3;
r1=r2;
r1=LD(u32,4,(0u+r1+(r0<<2)),7333918u);
{u32 x=LD(u8,1,(5u+r1),7333921u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r1),z,7333921u);}
L6fe825:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r6),7333928u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7333907u;goto out_flags;}goto L6fe813;}
L6fe82d:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(56u+r6),7333935u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6fe85d;
L6fe834:steps+=4;
r2=LD(u32,4,(16u+r6),7333940u);
{u32 x=LD(u32,4,(0u+r2+(r7<<2)),7333943u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r7<<2));
if(zf)goto L6fe855;
L6fe840:steps+=3;
r0=LD(u32,4,(0u+r0),7333952u);
{u32 x=LD(u8,1,(5u+r0),7333954u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe855;
L6fe847:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7333959u);r4=p;}
r0=LD(u32,4,(16u+r4),7333960u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7333964u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7333970u,7333965u);r4=p;pc=t;goto out;}
L6fe852:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fe855:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(56u+r6),7333976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7333940u;goto out_flags;}goto L6fe834;}
L6fe85d:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(60u+r6),7333983u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6fe88c;
L6fe864:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6fe866:steps+=3;
r1=LD(u32,4,(24u+r6),7333990u);
{u32 x=LD(u32,4,(0u+r0+(r1<<0)),7333993u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe881;
L6fe86f:steps+=7;
r2=r1;
r1=(0u+r2+(r0<<0));
r2=LD(u32,4,(0u+r1),7334004u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5u+r2),7334006u)))<<0)&255u);
r1=LD(u32,4,(0u+r1),7334009u);
{u32 x=((r2>>0)&255u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r1),((r2>>0)&255u),7334014u);
L6fe881:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r6),7334023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7333990u;goto out_flags;}goto L6fe866;}
L6fe88c:steps+=3;
{u32 x=LD(u32,4,r4,7334028u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7334029u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7334030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fe890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7334032u:goto L6fe890;
case 7334041u:goto L6fe899;
case 7334053u:goto L6fe8a5;
case 7334064u:goto L6fe8b0;
case 7334069u:goto L6fe8b5;
case 7334077u:goto L6fe8bd;
case 7334088u:goto L6fe8c8;
case 7334091u:goto L6fe8cb;
case 7334105u:goto L6fe8d9;
case 7334109u:goto L6fe8dd;
case 7334122u:goto L6fe8ea;
case 7334129u:goto L6fe8f1;
case 7334132u:goto L6fe8f4;
case 7334140u:goto L6fe8fc;
case 7334144u:goto L6fe900;
case 7334153u:goto L6fe909;
case 7334160u:goto L6fe910;
case 7334163u:goto L6fe913;
case 7334177u:goto L6fe921;
default:goto out_flags;}
L6fe890:steps+=5;
{u32 x=LD(u8,1,(6u+r6),7334032u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7334036u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7334037u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7334038u);r4=p;}
if(zf)goto L6fe8dd;
L6fe899:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(7u+r6),7334043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6fe921;
L6fe8a5:steps+=3;
r7=(24u+r6);
r3=5u;
r1=(0u+r1);
L6fe8b0:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r7),7334064u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6fe8cb;
L6fe8b5:steps+=3;
r0=LD(u32,4,(0u+r7),7334069u);
{u32 x=LD(u8,1,(5u+r0),7334071u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe8cb;
L6fe8bd:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7334077u);r4=p;}
r0=LD(u32,4,(20u+r4),7334078u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7334082u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7334088u,7334083u);r4=p;pc=t;goto out;}
L6fe8c8:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fe8cb:steps+=5;
r1=LD(u8,1,(7u+r6),7334091u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7334064u;goto out_flags;}goto L6fe8b0;}
L6fe8d9:steps+=4;
{u32 x=LD(u32,4,r4,7334105u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7334106u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7334107u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7334108u);r4+=4;goto out;}
L6fe8dd:steps+=4;
r0=LD(u32,4,(12u+r6),7334109u);
{u32 x=LD(u8,1,(5u+r0),7334112u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(16u+r4),7334116u);
if(zf)goto L6fe8f4;
L6fe8ea:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7334122u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7334123u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7334129u,7334124u);r4=p;pc=t;goto out;}
L6fe8f1:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fe8f4:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(7u+r6),7334134u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6fe921;
L6fe8fc:steps+=2;
r5=(32u+r6);

L6fe900:steps+=3;
r0=LD(u32,4,(0u+r5),7334144u);
{u32 x=LD(u8,1,(5u+r0),7334147u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe913;
L6fe909:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7334153u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7334154u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7334160u,7334155u);r4=p;pc=t;goto out;}
L6fe910:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fe913:steps+=5;
r2=LD(u8,1,(7u+r6),7334163u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7334144u;goto out_flags;}goto L6fe900;}
L6fe921:steps+=4;
{u32 x=LD(u32,4,r4,7334177u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7334178u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7334179u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7334180u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fe930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7334192u:goto L6fe930;
case 7334216u:goto L6fe948;
case 7334253u:goto L6fe96d;
case 7334259u:goto L6fe973;
case 7334266u:goto L6fe97a;
case 7334281u:goto L6fe989;
case 7334286u:goto L6fe98e;
case 7334296u:goto L6fe998;
default:goto out_flags;}
L6fe930:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7334192u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7334193u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7334194u);r4=p;}
r6=r1;
{u32 x=r0,y=(LD(u32,4,(28u+r6),7334197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u16,2,(44u+r6),7334200u);
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=((r3>>0)&65535u),y=(4096u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!(cf|zf))goto L6fe998;
L6fe948:steps+=15;
r1=LD(u32,4,(20u+r6),7334216u);
{u32 x=r1,y=(LD(u32,4,(40u+r6),7334219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7334227u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7334227u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7334241u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=((r3>>0)&65535u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6fe97a;
L6fe96d:steps+=2;
{u32 x=((r3>>0)&65535u),y=(16u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6fe97a;
L6fe973:steps+=2;
{u32 k=(1u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=7379040u,p=r4-4;ST(u32,4,p,7334266u,7334261u);r4=p;pc=t;goto out;}
L6fe97a:steps+=5;
r0=LD(u32,4,(32u+r6),7334266u);
r1=(0u+(r5<<2));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7334278u);r4+=4;r7=x;}
if(!(sf^of))goto L6fe998;
L6fe989:steps+=2;
{u32 x=r0,y=(90u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6fe998;
L6fe98e:steps+=4;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=7378976u,p=r4-4;ST(u32,4,p,7334296u,7334291u);r4=p;pc=t;goto out;}
L6fe998:steps+=4;
{u32 x=LD(u32,4,r4,7334296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7334297u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7334298u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7334299u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fe9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7334304u:goto L6fe9a0;
case 7334310u:goto L6fe9a6;
case 7334319u:goto L6fe9af;
case 7334330u:goto L6fe9ba;
case 7334333u:goto L6fe9bd;
case 7334351u:goto L6fe9cf;
case 7334352u:goto L6fe9d0;
case 7334359u:goto L6fe9d7;
case 7334361u:goto L6fe9d9;
case 7334368u:goto L6fe9e0;
case 7334375u:goto L6fe9e7;
case 7334380u:goto L6fe9ec;
case 7334389u:goto L6fe9f5;
case 7334400u:goto L6fea00;
case 7334403u:goto L6fea03;
case 7334411u:goto L6fea0b;
case 7334415u:goto L6fea0f;
case 7334416u:goto L6fea10;
case 7334429u:goto L6fea1d;
default:goto out_flags;}
L6fe9a0:steps+=2;
{u32 x=LD(u32,4,(64u+r7),7334304u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6fe9bd;
L6fe9a6:steps+=3;
r0=LD(u32,4,(72u+r7),7334310u);
{u32 x=LD(u8,1,(5u+r0),7334313u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fe9bd;
L6fe9af:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7334319u);r4=p;}
r0=LD(u32,4,(8u+r4),7334320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7334324u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7334330u,7334325u);r4=p;pc=t;goto out;}
L6fe9ba:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fe9bd:steps+=9;
r0=LD(u32,4,(40u+r7),7334333u);
r2=LD(u32,4,(20u+r7),7334336u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7334341u);r4=p;}
r3=LD(u32,4,(8u+r7),7334342u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7334345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7334346u);r4=p;}
r5=r3;
if(!(cf|zf))goto L6fe9e0;
L6fe9cf:steps+=1;

L6fe9d0:steps+=3;
r1=LD(u32,4,(4u+r0),7334352u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fe9d9;
L6fe9d7:steps+=1;
r5=r1;
L6fe9d9:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7334352u;goto out_flags;}goto L6fe9d0;}
L6fe9e0:steps+=3;
r6=LD(u32,4,(28u+r7),7334368u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6fea0b;
L6fe9e7:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7334375u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6fea03;
L6fe9ec:steps+=3;
r0=LD(u32,4,(8u+r6),7334380u);
{u32 x=LD(u8,1,(5u+r0),7334383u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fea03;
L6fe9f5:steps+=4;
r1=LD(u32,4,(16u+r4),7334389u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7334393u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7334394u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7334400u,7334395u);r4=p;pc=t;goto out;}
L6fea00:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fea03:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),7334406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7334375u;goto out_flags;}goto L6fe9e7;}
L6fea0b:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6fea1d;
L6fea0f:steps+=1;

L6fea10:steps+=4;
ST(u32,4,(0u+r6),0u,7334416u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7334416u;goto out_flags;}goto L6fea10;}
L6fea1d:steps+=6;
{u32 x=LD(u32,4,r4,7334429u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7334432u);r4+=4;r5=x;}
r1=r7;
{u32 x=LD(u32,4,r4,7334435u);r4+=4;r3=x;}
{pc=7334192u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fea30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7334448u:goto L6fea30;
case 7334472u:goto L6fea48;
case 7334479u:goto L6fea4f;
case 7334492u:goto L6fea5c;
case 7334499u:goto L6fea63;
case 7334503u:goto L6fea67;
case 7334530u:goto L6fea82;
case 7334542u:goto L6fea8e;
case 7334555u:goto L6fea9b;
case 7334563u:goto L6feaa3;
case 7334572u:goto L6feaac;
case 7334600u:goto L6feac8;
case 7334629u:goto L6feae5;
case 7334641u:goto L6feaf1;
case 7334677u:goto L6feb15;
case 7334710u:goto L6feb36;
case 7334717u:goto L6feb3d;
case 7334723u:goto L6feb43;
case 7334752u:goto L6feb60;
case 7334755u:goto L6feb63;
case 7334763u:goto L6feb6b;
case 7334768u:goto L6feb70;
case 7334775u:goto L6feb77;
case 7334779u:goto L6feb7b;
default:goto out_flags;}
L6fea30:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7334448u);r4=p;}
r6=LD(u32,4,(32u+r0),7334449u);
r1=LD(u8,1,(4u+r6),7334452u);
{u32 x=LD(u8,1,(5u+r6),7334456u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7334456u);}
{u32 x=r1,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6feb15;
L6fea48:steps+=1;
{pc=LD(u32,4,(7334684u+(r1<<2)),7334472u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6fea4f:steps+=5;
r1=LD(u32,4,(28u+r6),7334479u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7334482u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7334483u);r4=p;}
ST(u32,4,(32u+r0),r1,7334484u);
{u32 t=7333376u,p=r4-4;ST(u32,4,p,7334492u,7334487u);r4=p;pc=t;goto out;}
L6fea5c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fea67;
L6fea63:steps+=1;
{u32 x=LD(u8,1,(5u+r6),7334499u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7334499u);}
L6fea67:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),7334503u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r0<<2));
r0=LD(u32,4,(32u+r6),7334519u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+r0+(r2<<3));
{u32 x=LD(u32,4,r4,7334528u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7334529u);r4+=4;goto out;}
L6fea82:steps+=4;
r1=LD(u32,4,(8u+r6),7334530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7334533u);r4=p;}
ST(u32,4,(32u+r0),r1,7334534u);
{u32 t=7334032u,p=r4-4;ST(u32,4,p,7334542u,7334537u);r4=p;pc=t;goto out;}
L6fea8e:steps+=4;
r0=LD(u8,1,(7u+r6),7334542u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(6u+r6),7334549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6feaa3;
L6fea9b:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,7334561u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7334562u);r4+=4;goto out;}
L6feaa3:steps+=3;
r0=(36u+(r0<<2));
{u32 x=LD(u32,4,r4,7334570u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7334571u);r4+=4;goto out;}
L6feaac:steps+=10;
r2=LD(u32,4,(84u+r6),7334572u);
r1=LD(u32,4,(36u+r0),7334575u);
ST(u32,4,(32u+r0),r2,7334578u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7334581u);r4=p;}
ST(u32,4,(84u+r6),r1,7334582u);
ST(u32,4,(36u+r0),r6,7334585u);
{u32 x=LD(u8,1,(5u+r6),7334588u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,7334588u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7334592u);r4=p;}
r7=r6;
{u32 t=7334304u,p=r4-4;ST(u32,4,p,7334600u,7334595u);r4=p;pc=t;goto out;}
L6feac8:steps+=10;
r0=LD(u16,2,(44u+r6),7334600u);
r2=(0u+(r0<<3));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r6),7334613u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,7334622u);r4+=4;r7=x;}
r0=(104u+r0+(r2<<2));
{u32 x=LD(u32,4,r4,7334627u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7334628u);r4+=4;goto out;}
L6feae5:steps+=4;
r1=LD(u32,4,(72u+r6),7334629u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7334632u);r4=p;}
ST(u32,4,(32u+r0),r1,7334633u);
{u32 t=7333824u,p=r4-4;ST(u32,4,p,7334641u,7334636u);r4=p;pc=t;goto out;}
L6feaf1:steps+=12;
r0=LD(u32,4,(60u+r6),7334641u);
r2=(0u+r0+(r0<<1));
r0=LD(u32,4,(44u+r6),7334647u);
r0=(0u+r2+(r0<<2));
{u32 x=r0,y=(LD(u32,4,(56u+r6),7334653u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r6),7334659u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r6),7334662u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r6),7334665u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7334668u);r4+=4;r6=x;}
r0=(100u+(r0<<2));
{pc=LD(u32,4,r4,7334676u);r4+=4;goto out;}
L6feb15:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7334679u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7334680u);r4+=4;goto out;}
L6feb36:steps+=2;
r0=r6;
{u32 t=7334448u,p=r4-4;ST(u32,4,p,7334717u,7334712u);r4=p;pc=t;goto out;}
L6feb3d:steps+=2;
{u32 x=LD(u32,4,(32u+r6),7334717u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7334710u;goto out_flags;}goto L6feb36;}
L6feb43:steps+=1;
{pc=LD(u32,4,r4,7334723u);r4+=4;goto out;}
L6feb60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7334754u);r4+=4;goto out;}
L6feb63:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r1),7334755u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6feb7b;
L6feb6b:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7334752u;goto out_flags;}goto L6feb60;}
L6feb70:steps+=2;
{u32 x=LD(u32,4,(4u+r4),7334768u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7334752u;goto out_flags;}goto L6feb60;}
L6feb77:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7334752u;goto out_flags;}goto L6feb60;}
L6feb7b:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7334784u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6feb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7334800u:goto L6feb90;
case 7334816u:goto L6feba0;
case 7334818u:goto L6feba2;
case 7334827u:goto L6febab;
case 7334831u:goto L6febaf;
case 7334836u:goto L6febb4;
case 7334855u:goto L6febc7;
case 7334857u:goto L6febc9;
case 7334866u:goto L6febd2;
case 7334877u:goto L6febdd;
case 7334882u:goto L6febe2;
case 7334886u:goto L6febe6;
case 7334888u:goto L6febe8;
case 7334892u:goto L6febec;
case 7334906u:goto L6febfa;
case 7334915u:goto L6fec03;
case 7334931u:goto L6fec13;
case 7334938u:goto L6fec1a;
case 7334943u:goto L6fec1f;
case 7334949u:goto L6fec25;
case 7334955u:goto L6fec2b;
case 7334963u:goto L6fec33;
case 7334965u:goto L6fec35;
case 7334974u:goto L6fec3e;
case 7334985u:goto L6fec49;
case 7334990u:goto L6fec4e;
case 7334994u:goto L6fec52;
case 7335002u:goto L6fec5a;
case 7335008u:goto L6fec60;
case 7335012u:goto L6fec64;
case 7335023u:goto L6fec6f;
case 7335025u:goto L6fec71;
default:goto out_flags;}
L6feb90:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7334800u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7334801u);r4=p;}
r5=LD(u32,4,(12u+r4),7334802u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fec71;
L6feba0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7334816u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7334817u);r4=p;}
L6feba2:steps+=3;
{u32 x=LD(u8,1,(5u+r5),7334818u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r5),7334822u);
if(zf)goto L6febec;
L6febab:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6febec;
L6febaf:steps+=2;
r6=r7;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L6febb4:steps+=7;
r0=LD(u32,4,(16u+r5),7334836u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(0u+r0+(r6<<0)),7334842u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6febe8;
L6febc7:steps+=1;
if(!zf)goto L6febd2;
L6febc9:steps+=3;
r0=LD(u32,4,(8u+r0),7334857u);
{u32 x=LD(u8,1,(5u+r0),7334860u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7334860u);}
goto L6febe8;
L6febd2:steps+=4;
r2=LD(u32,4,(8u+r0),7334866u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5u+r2),7334869u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6febe6;
L6febdd:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6febe8;
L6febe2:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6febe8;
L6febe6:steps+=1;
ST(u32,4,(0u+r0),r3,7334886u);
L6febe8:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7334836u;goto out_flags;}goto L6febb4;}
L6febec:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r5),7334892u)))<<0)&255u);
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fec64;
L6febfa:steps+=4;
r7=(0u+r6+(r6<<2));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6fec03:steps+=6;
r0=LD(u32,4,(20u+r5),7334915u);
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r0),7334926u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fec60;
L6fec13:steps+=3;
r1=LD(u32,4,(0u+r0),7334931u);
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6fec2b;
L6fec1a:steps+=2;
r1=LD(u32,4,(8u+r0),7334938u);
if(!zf)goto L6fec25;
L6fec1f:steps+=2;
{u32 x=LD(u8,1,(5u+r1),7334943u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r1),z,7334943u);}
goto L6fec2b;
L6fec25:steps+=2;
{u32 x=LD(u8,1,(5u+r1),7334949u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fec52;
L6fec2b:steps+=3;
r1=LD(u32,4,(16u+r0),7334955u);
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6fec60;
L6fec33:steps+=1;
if(!zf)goto L6fec3e;
L6fec35:steps+=3;
r0=LD(u32,4,(24u+r0),7334965u);
{u32 x=LD(u8,1,(5u+r0),7334968u),y=(252u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7334968u);}
goto L6fec60;
L6fec3e:steps+=4;
r2=LD(u32,4,(24u+r0),7334974u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5u+r2),7334977u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fec52;
L6fec49:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fec60;
L6fec4e:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fec60;
L6fec52:steps+=3;
{u32 x=LD(u32,4,(0u+r0),7334994u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r0),r3,7334997u);
if((sf^of))goto L6fec60;
L6fec5a:steps+=1;
ST(u32,4,(0u+r0),12u,7335002u);
L6fec60:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7334915u;goto out_flags;}goto L6fec03;}
L6fec64:steps+=3;
r5=LD(u32,4,(28u+r5),7335012u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7334818u;goto out_flags;}goto L6feba2;}
L6fec6f:steps+=2;
{u32 x=LD(u32,4,r4,7335023u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7335024u);r4+=4;r6=x;}
L6fec71:steps+=3;
{u32 x=LD(u32,4,r4,7335025u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7335026u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7335027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fec80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7335040u:goto L6fec80;
case 7335059u:goto L6fec93;
case 7335067u:goto L6fec9b;
case 7335075u:goto L6feca3;
case 7335081u:goto L6feca9;
case 7335090u:goto L6fecb2;
case 7335093u:goto L6fecb5;
case 7335100u:goto L6fecbc;
case 7335103u:goto L6fecbf;
case 7335111u:goto L6fecc7;
case 7335117u:goto L6feccd;
case 7335126u:goto L6fecd6;
case 7335129u:goto L6fecd9;
case 7335136u:goto L6fece0;
case 7335143u:goto L6fece7;
case 7335164u:goto L6fecfc;
case 7335170u:goto L6fed02;
case 7335184u:goto L6fed10;
case 7335188u:goto L6fed14;
default:goto out_flags;}
L6fec80:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7335040u);r4=p;}
r7=r0;
r0=LD(u8,1,(4u+r1),7335043u);
{u32 x=r0,y=(4294967291u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6fed14;
L6fec93:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7335059u);r4=p;}
{pc=LD(u32,4,(7335192u+(r0<<2)),7335060u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6fec9b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7335067u);r4=p;}
r3=r1;
{u32 t=7447264u,p=r4-4;ST(u32,4,p,7335075u,7335070u);r4=p;pc=t;goto out;}
L6feca3:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7335078u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7335079u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7335080u);r4+=4;goto out;}
L6feca9:steps+=3;
r0=r1;
r3=r7;
{u32 t=7447824u,p=r4-4;ST(u32,4,p,7335090u,7335085u);r4=p;pc=t;goto out;}
L6fecb2:steps+=3;
{u32 x=LD(u32,4,r4,7335090u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7335091u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7335092u);r4+=4;goto out;}
L6fecb5:steps+=2;
r0=r1;
{u32 t=7446720u,p=r4-4;ST(u32,4,p,7335100u,7335095u);r4=p;pc=t;goto out;}
L6fecbc:steps+=3;
{u32 x=LD(u32,4,r4,7335100u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7335101u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7335102u);r4+=4;goto out;}
L6fecbf:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7335103u);r4=p;}
r3=r1;
{u32 t=7355232u,p=r4-4;ST(u32,4,p,7335111u,7335106u);r4=p;pc=t;goto out;}
L6fecc7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7335114u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7335115u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7335116u);r4+=4;goto out;}
L6feccd:steps+=3;
r0=r1;
r3=r7;
{u32 t=7378160u,p=r4-4;ST(u32,4,p,7335126u,7335121u);r4=p;pc=t;goto out;}
L6fecd6:steps+=3;
{u32 x=LD(u32,4,r4,7335126u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7335127u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7335128u);r4+=4;goto out;}
L6fecd9:steps+=3;
r0=LD(u32,4,(16u+r1),7335129u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fece7;
L6fece0:steps+=1;
ST(u32,4,(16u+r0),0u,7335136u);
L6fece7:steps+=7;
r0=LD(u32,4,(16u+r7),7335143u);
{u32 x=LD(u32,4,(4u+r0),7335146u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,7335146u);}
r3=LD(u32,4,(12u+r1),7335150u);
{u32 x=r3,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7335156u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7335164u,7335159u);r4=p;pc=t;goto out;}
L6fecfc:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7335167u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7335168u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7335169u);r4+=4;goto out;}
L6fed02:steps+=5;
r3=LD(u32,4,(12u+r1),7335170u);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7335176u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7335184u,7335179u);r4=p;pc=t;goto out;}
L6fed10:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7335187u);r4+=4;r3=x;}
L6fed14:steps+=2;
{u32 x=LD(u32,4,r4,7335188u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7335189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fed40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7335232u:goto L6fed40;
case 7335260u:goto L6fed5c;
case 7335264u:goto L6fed60;
case 7335281u:goto L6fed71;
case 7335287u:goto L6fed77;
case 7335303u:goto L6fed87;
case 7335306u:goto L6fed8a;
case 7335319u:goto L6fed97;
case 7335336u:goto L6feda8;
case 7335345u:goto L6fedb1;
case 7335350u:goto L6fedb6;
case 7335361u:goto L6fedc1;
case 7335367u:goto L6fedc7;
default:goto out_flags;}
L6fed40:steps+=12;
r0=LD(u32,4,(4u+r4),7335232u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7335236u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7335237u);r4=p;}
r5=LD(u32,4,(16u+r0),7335238u);
r3=LD(u8,1,(16u+r5),7335241u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7335245u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7335246u);r4=p;}
r7=LD(u32,4,(24u+r4),7335247u);
r6=LD(u32,4,(0u+r7),7335251u);
{u32 x=r3,y=(3u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fedc7;
L6fed5c:steps+=1;
r4=(0u+r4);
L6fed60:steps+=6;
r0=LD(u32,4,(28u+r4),7335264u);
r1=r0;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,7335275u);
if((cf|zf))goto L6fedc7;
L6fed71:steps+=2;
{u32 x=LD(u8,1,(4u+r6),7335281u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fed8a;
L6fed77:steps+=6;
r0=LD(u32,4,(20u+r4),7335287u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7335291u);r4=p;}
r2=(80u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7335296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7335297u);r4=p;}
{u32 t=7335232u,p=r4-4;ST(u32,4,p,7335303u,7335298u);r4=p;pc=t;goto out;}
L6fed87:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fed8a:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),7335306u)))<<0)&255u);
r1=((r0>>0)&255u);
{u32 x=r1,y=(3u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6feda8;
L6fed97:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r5),7335319u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r0>>0)&255u),7335329u);
r7=r6;
goto L6fedc1;
L6feda8:steps+=4;
r0=LD(u32,4,(0u+r6),7335336u);
ST(u32,4,(0u+r7),r0,7335338u);
{u32 x=r6,y=(LD(u32,4,(20u+r5),7335340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fedb6;
L6fedb1:steps+=2;
r1=LD(u32,4,(0u+r6),7335345u);
ST(u32,4,(20u+r5),r1,7335347u);
L6fedb6:steps+=3;
r0=LD(u32,4,(20u+r4),7335350u);
r1=r6;
{u32 t=7335040u,p=r4-4;ST(u32,4,p,7335361u,7335356u);r4=p;pc=t;goto out;}
L6fedc1:steps+=3;
r6=LD(u32,4,(0u+r7),7335361u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7335264u;goto out_flags;}goto L6fed60;}
L6fedc7:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,7335369u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7335370u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7335371u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7335372u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7335373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fedd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7335376u:goto L6fedd0;
case 7335405u:goto L6feded;
case 7335410u:goto L6fedf2;
case 7335424u:goto L6fee00;
case 7335427u:goto L6fee03;
case 7335435u:goto L6fee0b;
case 7335451u:goto L6fee1b;
case 7335461u:goto L6fee25;
default:goto out_flags;}
L6fedd0:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7335376u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7335377u);r4=p;}
r5=LD(u32,4,(12u+r4),7335378u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7335382u);r4=p;}
r6=LD(u32,4,(16u+r5),7335383u);
r1=LD(u32,4,(8u+r6),7335386u);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(4u+r6),7335400u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6fee03;
L6feded:steps+=2;
{u32 x=r1,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6fee03;
L6fedf2:steps+=7;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7335417u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7335418u);r4=p;}
{u32 t=7448704u,p=r4-4;ST(u32,4,p,7335424u,7335419u);r4=p;pc=t;goto out;}
L6fee00:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fee03:steps+=3;
r3=LD(u32,4,(52u+r6),7335427u);
{u32 x=r3,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6fee25;
L6fee0b:steps+=7;
r1=LD(u32,4,(48u+r6),7335435u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7335438u);r4=p;}
r7=r3;
{u32 k=(1u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7335443u);r4=p;}
r0=r7;
{u32 t=7451536u,p=r4-4;ST(u32,4,p,7335451u,7335446u);r4=p;pc=t;goto out;}
L6fee1b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r6),r7,7335454u);
ST(u32,4,(48u+r6),r0,7335457u);
{u32 x=LD(u32,4,r4,7335460u);r4+=4;r7=x;}
L6fee25:steps+=4;
{u32 x=LD(u32,4,r4,7335461u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7335462u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7335463u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7335464u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fee30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7335472u:goto L6fee30;
case 7335487u:goto L6fee3f;
case 7335496u:goto L6fee48;
case 7335501u:goto L6fee4d;
case 7335538u:goto L6fee72;
case 7335550u:goto L6fee7e;
case 7335556u:goto L6fee84;
case 7335560u:goto L6fee88;
case 7335575u:goto L6fee97;
case 7335583u:goto L6fee9f;
case 7335591u:goto L6feea7;
case 7335593u:goto L6feea9;
case 7335597u:goto L6feead;
case 7335672u:goto L6feef8;
case 7335685u:goto L6fef05;
case 7335686u:goto L6fef06;
case 7335712u:goto L6fef20;
case 7335717u:goto L6fef25;
case 7335726u:goto L6fef2e;
default:goto out_flags;}
L6fee30:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7335472u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7335473u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7335474u);r4=p;}
r7=LD(u32,4,(16u+r6),7335475u);
r0=LD(u32,4,(44u+r7),7335478u);
r5=LD(u32,4,(0u+r0),7335481u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6fee48;
L6fee3f:steps+=2;
ST(u32,4,(44u+r7),0u,7335487u);
goto L6fee4d;
L6fee48:steps+=2;
r1=LD(u32,4,(0u+r5),7335496u);
ST(u32,4,(0u+r0),r1,7335499u);
L6fee4d:steps+=13;
r2=LD(u32,4,(104u+r7),7335501u);
r0=LD(u32,4,(0u+r2),7335504u);
ST(u32,4,(0u+r5),r0,7335506u);
r1=LD(u32,4,(104u+r7),7335509u);
ST(u32,4,(0u+r1),r5,7335512u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r7),7335514u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5u+r5),7335517u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(5u+r5),((r0>>0)&255u),7335529u);
if(zf)goto L6fef06;
L6fee72:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7335538u);r4=p;}
r3=LD(u32,4,(8u+r5),7335539u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fef05;
L6fee7e:steps+=2;
{u32 x=LD(u8,1,(6u+r3),7335550u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fee88;
L6fee84:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6feea9;
L6fee88:steps+=4;
r0=LD(u32,4,(16u+r6),7335560u);
r0=LD(u32,4,(188u+r0),7335563u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7335569u);r4=p;}
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7335575u,7335570u);r4=p;pc=t;goto out;}
L6fee97:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7335578u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6feea7;
L6fee9f:steps+=3;
{u32 x=LD(u8,1,(6u+r3),7335583u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(6u+r3),z,7335583u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6feea9;
L6feea7:steps+=1;
r1=r0;
L6feea9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fef05;
L6feead:steps+=25;
r2=LD(u32,4,(56u+r7),7335597u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(49u+r6),7335600u)))<<0)&255u);
ST(u8,1,(49u+r6),0u,7335603u);
r0=LD(u32,4,(60u+r7),7335607u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r7),r0,7335612u);
r0=LD(u32,4,(8u+r6),7335615u);
ST(u32,4,(12u+r4),r2,7335618u);
r2=LD(u32,4,(0u+r1),7335622u);
ST(u32,4,(0u+r0),r2,7335624u);
r2=LD(u32,4,(8u+r1),7335626u);
ST(u32,4,(8u+r0),r2,7335629u);
r1=LD(u32,4,(12u+r1),7335632u);
ST(u32,4,(12u+r0),r1,7335635u);
r0=LD(u32,4,(8u+r6),7335638u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),8u,7335644u);
ST(u32,4,(8u+r0),r5,7335650u);
{u32 x=LD(u32,4,(8u+r6),7335653u),y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7335653u);}
r0=LD(u32,4,(8u+r6),7335657u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7335660u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7335665u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7335666u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7335672u,7335667u);r4=p;pc=t;goto out;}
L6feef8:steps+=4;
r2=LD(u32,4,(24u+r4),7335672u);
ST(u8,1,(49u+r6),((r3>>0)&255u),7335676u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r7),r2,7335682u);
L6fef05:steps+=1;
{u32 x=LD(u32,4,r4,7335685u);r4+=4;r3=x;}
L6fef06:steps+=4;
{u32 x=LD(u32,4,r4,7335686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7335687u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7335688u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7335689u);r4+=4;goto out;}
L6fef20:steps+=1;
{u32 t=7335472u,p=r4-4;ST(u32,4,p,7335717u,7335712u);r4=p;pc=t;goto out;}
L6fef25:steps+=3;
r1=LD(u32,4,(16u+r6),7335717u);
{u32 x=LD(u32,4,(44u+r1),7335720u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7335712u;goto out_flags;}goto L6fef20;}
L6fef2e:steps+=2;
{u32 x=LD(u32,4,r4,7335726u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7335727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fef30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7335728u:goto L6fef30;
case 7335749u:goto L6fef45;
case 7335759u:goto L6fef4f;
case 7335760u:goto L6fef50;
case 7335774u:goto L6fef5e;
case 7335785u:goto L6fef69;
default:goto out_flags;}
L6fef30:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7335728u);r4=p;}
r6=LD(u32,4,(16u+r3),7335729u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7335732u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7335733u);r4=p;}
r0=(20u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7335738u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7335739u);r4=p;}
ST(u8,1,(16u+r6),67u,7335740u);
{u32 t=7335232u,p=r4-4;ST(u32,4,p,7335749u,7335744u);r4=p;pc=t;goto out;}
L6fef45:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),7335754u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6fef69;
L6fef4f:steps+=1;

L6fef50:steps+=6;
r1=LD(u32,4,(0u+r6),7335760u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7335762u);r4=p;}
r2=(0u+r1+(r7<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7335767u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7335768u);r4=p;}
{u32 t=7335232u,p=r4-4;ST(u32,4,p,7335774u,7335769u);r4=p;pc=t;goto out;}
L6fef5e:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),7335780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7335760u;goto out_flags;}goto L6fef50;}
L6fef69:steps+=3;
{u32 x=LD(u32,4,r4,7335785u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7335786u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7335787u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fef70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7335792u:goto L6fef70;
case 7335810u:goto L6fef82;
case 7335816u:goto L6fef88;
case 7335822u:goto L6fef8e;
case 7335829u:goto L6fef95;
case 7335832u:goto L6fef98;
case 7335840u:goto L6fefa0;
default:goto out_flags;}
L6fef70:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7335792u);r4=p;}
r5=LD(u32,4,(8u+r4),7335793u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7335797u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7335798u);r4=p;}
r6=(144u+r5);
r7=9u;
L6fef82:steps+=3;
r0=LD(u32,4,(0u+r6),7335810u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fef98;
L6fef88:steps+=2;
{u32 x=LD(u8,1,(5u+r0),7335816u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fef98;
L6fef8e:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7335822u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7335823u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7335829u,7335824u);r4=p;pc=t;goto out;}
L6fef95:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fef98:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7335810u;goto out_flags;}goto L6fef82;}
L6fefa0:steps+=4;
{u32 x=LD(u32,4,r4,7335840u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7335841u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7335842u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7335843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6fefb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7335856u:goto L6fefb0;
case 7335880u:goto L6fefc8;
case 7335887u:goto L6fefcf;
case 7335890u:goto L6fefd2;
case 7335899u:goto L6fefdb;
case 7335908u:goto L6fefe4;
case 7335915u:goto L6fefeb;
case 7335918u:goto L6fefee;
case 7335927u:goto L6feff7;
case 7335936u:goto L6ff000;
case 7335943u:goto L6ff007;
case 7335946u:goto L6ff00a;
case 7335952u:goto L6ff010;
default:goto out_flags;}
L6fefb0:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7335858u);r4=p;}
r6=LD(u32,4,(16u+r7),7335859u);
ST(u32,4,(32u+r6),r0,7335862u);
ST(u32,4,(36u+r6),r0,7335865u);
ST(u32,4,(40u+r6),r0,7335868u);
r0=LD(u32,4,(104u+r6),7335871u);
{u32 x=LD(u8,1,(5u+r0),7335874u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fefd2;
L6fefc8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7335880u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7335881u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7335887u,7335882u);r4=p;pc=t;goto out;}
L6fefcf:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fefd2:steps+=3;
r0=LD(u32,4,(104u+r6),7335890u);
{u32 x=LD(u32,4,(64u+r0),7335893u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6fefee;
L6fefdb:steps+=3;
r0=LD(u32,4,(72u+r0),7335899u);
{u32 x=LD(u8,1,(5u+r0),7335902u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6fefee;
L6fefe4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7335908u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7335909u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7335915u,7335910u);r4=p;pc=t;goto out;}
L6fefeb:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6fefee:steps+=3;
r0=LD(u32,4,(16u+r7),7335918u);
{u32 x=LD(u32,4,(88u+r0),7335921u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6ff00a;
L6feff7:steps+=3;
r0=LD(u32,4,(96u+r0),7335927u);
{u32 x=LD(u8,1,(5u+r0),7335930u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff00a;
L6ff000:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7335936u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7335937u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7335943u,7335938u);r4=p;pc=t;goto out;}
L6ff007:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ff00a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7335946u);r4=p;}
{u32 t=7335792u,p=r4-4;ST(u32,4,p,7335952u,7335947u);r4=p;pc=t;goto out;}
L6ff010:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(17u+r6),1u,7335955u);
{u32 x=LD(u32,4,r4,7335959u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7335960u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ff020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7335968u:goto L6ff020;
case 7335983u:goto L6ff02f;
case 7335984u:goto L6ff030;
case 7335990u:goto L6ff036;
case 7335998u:goto L6ff03e;
case 7336007u:goto L6ff047;
case 7336014u:goto L6ff04e;
case 7336017u:goto L6ff051;
case 7336024u:goto L6ff058;
default:goto out_flags;}
L6ff020:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7335968u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7335969u);r4=p;}
r6=LD(u32,4,(132u+r7),7335970u);
r5=(112u+r7);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff058;
L6ff02f:steps+=1;

L6ff030:steps+=2;
{u32 x=LD(u8,1,(5u+r6),7335984u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff051;
L6ff036:steps+=3;
r0=LD(u32,4,(8u+r6),7335990u);
{u32 x=LD(u32,4,(0u+r0),7335993u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6ff051;
L6ff03e:steps+=3;
r0=LD(u32,4,(8u+r0),7335998u);
{u32 x=LD(u8,1,(5u+r0),7336001u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff051;
L6ff047:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7336007u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7336008u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7336014u,7336009u);r4=p;pc=t;goto out;}
L6ff04e:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ff051:steps+=3;
r6=LD(u32,4,(20u+r6),7336017u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7335984u;goto out_flags;}goto L6ff030;}
L6ff058:steps+=3;
{u32 x=LD(u32,4,r4,7336024u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7336025u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7336026u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ff060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7336032u:goto L6ff060;
case 7336045u:goto L6ff06d;
case 7336048u:goto L6ff070;
case 7336055u:goto L6ff077;
case 7336061u:goto L6ff07d;
case 7336066u:goto L6ff082;
case 7336085u:goto L6ff095;
case 7336092u:goto L6ff09c;
case 7336095u:goto L6ff09f;
case 7336101u:goto L6ff0a5;
case 7336110u:goto L6ff0ae;
case 7336112u:goto L6ff0b0;
case 7336119u:goto L6ff0b7;
case 7336125u:goto L6ff0bd;
case 7336142u:goto L6ff0ce;
case 7336144u:goto L6ff0d0;
case 7336151u:goto L6ff0d7;
case 7336157u:goto L6ff0dd;
case 7336165u:goto L6ff0e5;
case 7336175u:goto L6ff0ef;
case 7336181u:goto L6ff0f5;
case 7336188u:goto L6ff0fc;
case 7336194u:goto L6ff102;
case 7336203u:goto L6ff10b;
default:goto out_flags;}
L6ff060:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7336032u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7336035u);r4=p;}
r7=LD(u32,4,(16u+r6),7336036u);
{u32 x=LD(u32,4,(32u+r7),7336039u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff07d;
L6ff06d:steps+=1;
r1=(0u+r1);
L6ff070:steps+=2;
r0=r7;
{u32 t=7334448u,p=r4-4;ST(u32,4,p,7336055u,7336050u);r4=p;pc=t;goto out;}
L6ff077:steps+=2;
{u32 x=LD(u32,4,(32u+r7),7336055u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7336048u;goto out_flags;}goto L6ff070;}
L6ff07d:steps+=1;
{u32 t=7335968u,p=r4-4;ST(u32,4,p,7336066u,7336061u);r4=p;pc=t;goto out;}
L6ff082:steps+=5;
r0=LD(u32,4,(40u+r7),7336066u);
ST(u32,4,(32u+r7),r0,7336069u);
ST(u32,4,(40u+r7),0u,7336072u);
{u32 x=LD(u8,1,(5u+r6),7336079u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff09f;
L6ff095:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7336085u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7336086u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7336092u,7336087u);r4=p;pc=t;goto out;}
L6ff09c:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ff09f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7336095u);r4=p;}
{u32 t=7335792u,p=r4-4;ST(u32,4,p,7336101u,7336096u);r4=p;pc=t;goto out;}
L6ff0a5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r7),7336104u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff0bd;
L6ff0ae:steps+=1;
r7=r7;
L6ff0b0:steps+=2;
r0=r7;
{u32 t=7334448u,p=r4-4;ST(u32,4,p,7336119u,7336114u);r4=p;pc=t;goto out;}
L6ff0b7:steps+=2;
{u32 x=LD(u32,4,(32u+r7),7336119u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7336112u;goto out_flags;}goto L6ff0b0;}
L6ff0bd:steps+=5;
r1=LD(u32,4,(36u+r7),7336125u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r7),r1,7336130u);
ST(u32,4,(36u+r7),0u,7336133u);
if(zf)goto L6ff0dd;
L6ff0ce:steps+=1;
r7=r7;
L6ff0d0:steps+=2;
r0=r7;
{u32 t=7334448u,p=r4-4;ST(u32,4,p,7336151u,7336146u);r4=p;pc=t;goto out;}
L6ff0d7:steps+=2;
{u32 x=LD(u32,4,(32u+r7),7336151u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7336144u;goto out_flags;}goto L6ff0d0;}
L6ff0dd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7336157u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7336159u);r4=p;}
{u32 t=7333200u,p=r4-4;ST(u32,4,p,7336165u,7336160u);r4=p;pc=t;goto out;}
L6ff0e5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 t=7333152u,p=r4-4;ST(u32,4,p,7336175u,7336170u);r4=p;pc=t;goto out;}
L6ff0ef:steps+=2;
{u32 x=LD(u32,4,(32u+r7),7336175u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff102;
L6ff0f5:steps+=2;
r0=r7;
{u32 t=7334448u,p=r4-4;ST(u32,4,p,7336188u,7336183u);r4=p;pc=t;goto out;}
L6ff0fc:steps+=2;
{u32 x=LD(u32,4,(32u+r7),7336188u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7336181u;goto out_flags;}goto L6ff0f5;}
L6ff102:steps+=3;
r2=LD(u32,4,(40u+r7),7336194u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7336197u);r4=p;}
{u32 t=7334800u,p=r4-4;ST(u32,4,p,7336203u,7336198u);r4=p;pc=t;goto out;}
L6ff10b:steps+=12;
r1=LD(u32,4,(60u+r7),7336203u);
{u32 x=LD(u8,1,(16u+r7),7336206u),y=(3u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(16u+r7),z,7336206u);}
r0=(20u+r7);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r7),0u,7336218u);
ST(u32,4,(24u+r7),r0,7336225u);
ST(u8,1,(17u+r7),2u,7336228u);
ST(u32,4,(64u+r7),r1,7336232u);
{u32 x=LD(u32,4,r4,7336235u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7336236u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7336237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ff130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7336240u:goto L6ff130;
case 7336261u:goto L6ff145;
case 7336268u:goto L6ff14c;
case 7336275u:goto L6ff153;
case 7336281u:goto L6ff159;
case 7336287u:goto L6ff15f;
case 7336297u:goto L6ff169;
case 7336304u:goto L6ff170;
case 7336310u:goto L6ff176;
case 7336336u:goto L6ff190;
case 7336347u:goto L6ff19b;
case 7336351u:goto L6ff19f;
case 7336368u:goto L6ff1b0;
case 7336383u:goto L6ff1bf;
case 7336394u:goto L6ff1ca;
case 7336400u:goto L6ff1d0;
case 7336407u:goto L6ff1d7;
case 7336424u:goto L6ff1e8;
case 7336431u:goto L6ff1ef;
case 7336436u:goto L6ff1f4;
case 7336445u:goto L6ff1fd;
case 7336451u:goto L6ff203;
default:goto out_flags;}
L6ff130:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7336240u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7336241u);r4=p;}
r6=r0;
r3=LD(u32,4,(16u+r6),7336244u);
r0=LD(u8,1,(17u+r3),7336247u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7336254u);r4=p;}
if(!(cf|zf))goto L6ff203;
L6ff145:steps+=1;
{pc=LD(u32,4,(7336460u+(r0<<2)),7336261u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6ff14c:steps+=2;
r7=r6;
{u32 t=7335856u,p=r4-4;ST(u32,4,p,7336275u,7336270u);r4=p;pc=t;goto out;}
L6ff153:steps+=5;
{u32 x=LD(u32,4,r4,7336275u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7336276u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7336279u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7336280u);r4+=4;goto out;}
L6ff159:steps+=2;
{u32 x=LD(u32,4,(32u+r3),7336281u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff169;
L6ff15f:steps+=5;
{u32 x=LD(u32,4,r4,7336287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7336288u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7336291u);r4+=4;r3=x;}
{pc=7334448u;goto out_flags;}
L6ff169:steps+=2;
r0=r6;
{u32 t=7336032u,p=r4-4;ST(u32,4,p,7336304u,7336299u);r4=p;pc=t;goto out;}
L6ff170:steps+=5;
{u32 x=LD(u32,4,r4,7336304u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7336305u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7336308u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7336309u);r4+=4;goto out;}
L6ff176:steps+=10;
r0=LD(u32,4,(28u+r3),7336310u);
r1=LD(u32,4,(0u+r3),7336313u);
r7=LD(u32,4,(60u+r3),7336315u);
r1=(0u+r1+(r0<<2));
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7336321u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7336323u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7336327u);r4=p;}
ST(u32,4,(28u+r3),r0,7336328u);
{u32 t=7335232u,p=r4-4;ST(u32,4,p,7336336u,7336331u);r4=p;pc=t;goto out;}
L6ff190:steps+=4;
r2=LD(u32,4,(28u+r3),7336336u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(8u+r3),7336342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6ff19f;
L6ff19b:steps+=1;
ST(u8,1,(17u+r3),3u,7336347u);
L6ff19f:steps+=8;
r0=LD(u32,4,(60u+r3),7336351u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r3),7336356u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r3),z,7336356u);}
{u32 x=LD(u32,4,r4,7336359u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7336360u);r4+=4;r6=x;}
r0=10u;
{u32 x=LD(u32,4,r4,7336366u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7336367u);r4+=4;goto out;}
L6ff1b0:steps+=6;
r1=LD(u32,4,(24u+r3),7336368u);
r7=LD(u32,4,(60u+r3),7336371u);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,7336374u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7336376u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7336377u);r4=p;}
{u32 t=7335232u,p=r4-4;ST(u32,4,p,7336383u,7336378u);r4=p;pc=t;goto out;}
L6ff1bf:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r3),r0,7336386u);
{u32 x=LD(u32,4,(0u+r0),7336389u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff1d7;
L6ff1ca:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7336394u);r4=p;}
{u32 t=7335376u,p=r4-4;ST(u32,4,p,7336400u,7336395u);r4=p;pc=t;goto out;}
L6ff1d0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(17u+r3),4u,7336403u);
L6ff1d7:steps+=8;
r2=LD(u32,4,(60u+r3),7336407u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(64u+r3),7336412u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r3),z,7336412u);}
{u32 x=LD(u32,4,r4,7336415u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7336416u);r4+=4;r6=x;}
r0=400u;
{u32 x=LD(u32,4,r4,7336422u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7336423u);r4+=4;goto out;}
L6ff1e8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r3),7336426u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff1fd;
L6ff1ef:steps+=1;
{u32 t=7335472u,p=r4-4;ST(u32,4,p,7336436u,7336431u);r4=p;pc=t;goto out;}
L6ff1f4:steps+=5;
{u32 x=LD(u32,4,r4,7336436u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7336437u);r4+=4;r6=x;}
r0=100u;
{u32 x=LD(u32,4,r4,7336443u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7336444u);r4+=4;goto out;}
L6ff1fd:steps+=2;
ST(u8,1,(17u+r3),((r0>>0)&255u),7336445u);
ST(u32,4,(68u+r3),r0,7336448u);
L6ff203:steps+=5;
{u32 x=LD(u32,4,r4,7336451u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7336452u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7336455u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7336456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ff220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7336480u:goto L6ff220;
case 7336495u:goto L6ff22f;
case 7336500u:goto L6ff234;
case 7336512u:goto L6ff240;
case 7336519u:goto L6ff247;
case 7336527u:goto L6ff24f;
case 7336531u:goto L6ff253;
case 7336537u:goto L6ff259;
case 7336547u:goto L6ff263;
case 7336562u:goto L6ff272;
case 7336579u:goto L6ff283;
default:goto out_flags;}
L6ff220:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7336480u);r4=p;}
r6=LD(u32,4,(16u+r3),7336481u);
r0=LD(u32,4,(76u+r6),7336484u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7336487u);r4=p;}
r7=(0u+r0+(r0<<2));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L6ff234;
L6ff22f:steps+=1;
r7=2147483647u;
L6ff234:steps+=4;
r0=LD(u32,4,(60u+r6),7336500u);
{u32 x=r0,y=(LD(u32,4,(56u+r6),7336503u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r6),7336506u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6),z,7336506u);}
r1=(0u+r1);
L6ff240:steps+=2;
r0=r3;
{u32 t=7336240u,p=r4-4;ST(u32,4,p,7336519u,7336514u);r4=p;pc=t;goto out;}
L6ff247:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(17u+r6),7336521u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff283;
L6ff24f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7336512u;goto out_flags;}goto L6ff240;}
L6ff253:steps+=2;
{u32 x=LD(u8,1,(17u+r6),7336531u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff283;
L6ff259:steps+=3;
r0=LD(u32,4,(68u+r6),7336537u);
{u32 x=r0,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ff272;
L6ff263:steps+=6;
r1=LD(u32,4,(60u+r6),7336547u);
{u32 x=r1,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7336556u);r4+=4;r7=x;}
ST(u32,4,(56u+r6),r1,7336557u);
{u32 x=LD(u32,4,r4,7336560u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7336561u);r4+=4;goto out;}
L6ff272:steps+=7;
r2=LD(u32,4,(60u+r6),7336562u);
{u32 x=r0,y=(4294966272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7336570u);r4+=4;r7=x;}
ST(u32,4,(68u+r6),r0,7336571u);
ST(u32,4,(56u+r6),r2,7336574u);
{u32 x=LD(u32,4,r4,7336577u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7336578u);r4+=4;goto out;}
L6ff283:steps+=8;
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7336584u;if(X->exec(X->cpu,0,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7336584u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(72u+r6),7336590u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,r4,7336594u);r4+=4;r7=x;}
ST(u32,4,(56u+r6),r2,7336595u);
{u32 x=LD(u32,4,r4,7336598u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7336599u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ff2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7336608u:goto L6ff2a0;
case 7336621u:goto L6ff2ad;
case 7336645u:goto L6ff2c5;
case 7336651u:goto L6ff2cb;
case 7336656u:goto L6ff2d0;
case 7336663u:goto L6ff2d7;
case 7336669u:goto L6ff2dd;
case 7336674u:goto L6ff2e2;
case 7336680u:goto L6ff2e8;
case 7336687u:goto L6ff2ef;
case 7336693u:goto L6ff2f5;
default:goto out_flags;}
L6ff2a0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7336608u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7336609u);r4=p;}
r7=r0;
r6=LD(u32,4,(16u+r7),7336612u);
{u32 x=LD(u8,1,(17u+r6),7336615u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ff2c5;
L6ff2ad:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(20u+r6);
ST(u32,4,(28u+r6),r0,7336626u);
ST(u32,4,(24u+r6),r1,7336629u);
ST(u32,4,(32u+r6),r0,7336632u);
ST(u32,4,(36u+r6),r0,7336635u);
ST(u32,4,(40u+r6),r0,7336638u);
ST(u8,1,(17u+r6),2u,7336641u);
L6ff2c5:steps+=2;
{u32 x=LD(u8,1,(17u+r6),7336645u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff2dd;
L6ff2cb:steps+=1;
goto L6ff2d0;
L6ff2d0:steps+=2;
r0=r7;
{u32 t=7336240u,p=r4-4;ST(u32,4,p,7336663u,7336658u);r4=p;pc=t;goto out;}
L6ff2d7:steps+=2;
{u32 x=LD(u8,1,(17u+r6),7336663u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7336656u;goto out_flags;}goto L6ff2d0;}
L6ff2dd:steps+=1;
{u32 t=7335856u,p=r4-4;ST(u32,4,p,7336674u,7336669u);r4=p;pc=t;goto out;}
L6ff2e2:steps+=2;
{u32 x=LD(u8,1,(17u+r6),7336674u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff2f5;
L6ff2e8:steps+=2;
r0=r7;
{u32 t=7336240u,p=r4-4;ST(u32,4,p,7336687u,7336682u);r4=p;pc=t;goto out;}
L6ff2ef:steps+=2;
{u32 x=LD(u8,1,(17u+r6),7336687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7336680u;goto out_flags;}goto L6ff2e8;}
L6ff2f5:steps+=8;
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7336698u;if(X->exec(X->cpu,0,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7336698u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(72u+r6),7336704u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,r4,7336708u);r4+=4;r7=x;}
ST(u32,4,(56u+r6),r2,7336709u);
{u32 x=LD(u32,4,r4,7336712u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7336713u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ff310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7336720u:goto L6ff310;
case 7336729u:goto L6ff319;
case 7336740u:goto L6ff324;
case 7336744u:goto L6ff328;
default:goto out_flags;}
L6ff310:steps+=3;
r0=LD(u32,4,(16u+r0),7336720u);
{u32 x=LD(u8,1,(17u+r0),7336723u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff328;
L6ff319:steps+=4;
r1=LD(u32,4,(4u+r4),7336729u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7336733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7336734u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7336740u,7336735u);r4=p;pc=t;goto out;}
L6ff324:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7336743u);r4+=4;goto out;}
L6ff328:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r0),7336744u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r1),7336747u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r1),((r2>>0)&255u),7336757u);
{pc=LD(u32,4,r4,7336760u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ff340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7336768u:goto L6ff340;
default:goto out_flags;}
L6ff340:steps+=6;
r1=LD(u32,4,(16u+r1),7336768u);
{u32 x=LD(u8,1,(5u+r0),7336771u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7336771u);}
r2=LD(u32,4,(36u+r1),7336775u);
ST(u32,4,(28u+r0),r2,7336778u);
ST(u32,4,(36u+r1),r0,7336781u);
{pc=LD(u32,4,r4,7336784u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ff360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7336800u:goto L6ff360;
case 7336809u:goto L6ff369;
case 7336815u:goto L6ff36f;
case 7336822u:goto L6ff376;
case 7336826u:goto L6ff37a;
case 7336832u:goto L6ff380;
case 7336840u:goto L6ff388;
case 7336846u:goto L6ff38e;
case 7336863u:goto L6ff39f;
default:goto out_flags;}
L6ff360:steps+=3;
r2=LD(u32,4,(16u+r1),7336800u);
{u32 x=LD(u8,1,(17u+r2),7336803u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff37a;
L6ff369:steps+=2;
{u32 x=LD(u8,1,(5u+r0),7336809u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff39f;
L6ff36f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7336815u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7336816u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7336822u,7336817u);r4=p;pc=t;goto out;}
L6ff376:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7336825u);r4+=4;goto out;}
L6ff37a:steps+=2;
{u32 x=LD(u8,1,(4u+r0),7336826u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff38e;
L6ff380:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r0),7336832u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff38e;
L6ff388:steps+=2;
{u32 x=((r1>>0)&255u),y=(247u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r1>>0)&255u),7336843u);
L6ff38e:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r2),7336846u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r0),7336849u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r2>>0)&255u),7336860u);
L6ff39f:steps+=1;
{pc=LD(u32,4,r4,7336863u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ff3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7336864u:goto L6ff3a0;
case 7336961u:goto L6ff401;
case 7336974u:goto L6ff40e;
default:goto out_flags;}
L6ff3a0:steps+=10;
r1=LD(u32,4,(16u+r1),7336864u);
r2=LD(u32,4,(20u+r1),7336867u);
ST(u32,4,(0u+r0),r2,7336870u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4u+r4),7336872u)))<<0)&255u);
ST(u32,4,(20u+r1),r0,7336876u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r1),7336879u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r1>>0)&255u),7336885u);
ST(u8,1,(4u+r0),((r2>>0)&255u),7336888u);
{pc=LD(u32,4,r4,7336891u);r4+=4;goto out;}
L6ff401:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r6),7336961u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r1),((r0>>0)&255u),7336971u);
L6ff40e:steps+=2;
{u32 x=LD(u32,4,r4,7336974u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7336975u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ff410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7336976u:goto L6ff410;
case 7337010u:goto L6ff432;
case 7337042u:goto L6ff452;
case 7337080u:goto L6ff478;
case 7337111u:goto L6ff497;
case 7337125u:goto L6ff4a5;
case 7337133u:goto L6ff4ad;
case 7337142u:goto L6ff4b6;
case 7337150u:goto L6ff4be;
case 7337158u:goto L6ff4c6;
case 7337182u:goto L6ff4de;
case 7337189u:goto L6ff4e5;
case 7337193u:goto L6ff4e9;
case 7337201u:goto L6ff4f1;
case 7337204u:goto L6ff4f4;
case 7337239u:goto L6ff517;
case 7337254u:goto L6ff526;
case 7337259u:goto L6ff52b;
case 7337267u:goto L6ff533;
case 7337272u:goto L6ff538;
case 7337276u:goto L6ff53c;
case 7337284u:goto L6ff544;
case 7337286u:goto L6ff546;
case 7337297u:goto L6ff551;
case 7337304u:goto L6ff558;
case 7337308u:goto L6ff55c;
case 7337312u:goto L6ff560;
case 7337317u:goto L6ff565;
case 7337322u:goto L6ff56a;
case 7337336u:goto L6ff578;
case 7337339u:goto L6ff57b;
case 7337344u:goto L6ff580;
case 7337354u:goto L6ff58a;
case 7337372u:goto L6ff59c;
case 7337377u:goto L6ff5a1;
case 7337391u:goto L6ff5af;
case 7337402u:goto L6ff5ba;
case 7337414u:goto L6ff5c6;
default:goto out_flags;}
L6ff410:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7336976u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7336977u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7336978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7336979u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7336980u);r4=p;}
r7=LD(u32,4,(24u+r4),7336981u);
r3=LD(u32,4,(8u+r7),7336985u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),7336988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8156684u,p=r4-4;ST(u32,4,p,x,7336991u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r7;
ST(u32,4,(20u+r4),r3,7337001u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7337010u,7337005u);r4=p;pc=t;goto out;}
L6ff432:steps+=11;
r2=LD(u32,4,(8u+r7),7337010u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7337017u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7337018u);r4=p;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7337023u);r4=p;}
r0=(64u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7337027u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7337028u);r4=p;}
ST(u32,4,(48u+r4),0u,7337029u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7337042u,7337037u);r4=p;pc=t;goto out;}
L6ff452:steps+=12;
r1=LD(u32,4,(8u+r7),7337042u);
r2=LD(u32,4,(0u+r0),7337045u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7337050u);
r2=LD(u32,4,(8u+r0),7337052u);
ST(u32,4,(8u+r1),r2,7337055u);
r0=LD(u32,4,(12u+r0),7337058u);
r5=1u;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r1),r0,7337071u);
if((sf^of))goto L6ff59c;
L6ff478:steps+=11;
r0=LD(u32,4,(8u+r7),7337080u);
r1=LD(u32,4,(4294967280u+r0),7337083u);
ST(u32,4,(0u+r0),r1,7337086u);
r2=LD(u32,4,(4294967288u+r0),7337088u);
ST(u32,4,(8u+r0),r2,7337091u);
r1=LD(u32,4,(4294967292u+r0),7337094u);
ST(u32,4,(12u+r0),r1,7337097u);
{u32 x=LD(u32,4,(8u+r7),7337100u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7337100u);}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r7),7337106u);
if(((sf^of)|zf))goto L6ff4a5;
L6ff497:steps+=5;
r1=LD(u32,4,(12u+r7),7337111u);
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r1<<0));
goto L6ff4f4;
L6ff4a5:steps+=2;
{u32 x=r5,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ff4b6;
L6ff4ad:steps+=4;
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ff4f4;
L6ff4b6:steps+=2;
{u32 x=r5,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff4f1;
L6ff4be:steps+=2;
{u32 x=r5,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff4e9;
L6ff4c6:steps+=8;
r1=LD(u32,4,(12u+r7),7337158u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7337164u);
r6=LD(u8,1,(7u+r1),7337167u);
r0=4294957294u;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6ff4e5;
L6ff4de:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ff4f4;
L6ff4e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ff4f4;
L6ff4e9:steps+=3;
r0=LD(u32,4,(16u+r7),7337193u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ff4f4;
L6ff4f1:steps+=1;
r0=(64u+r7);
L6ff4f4:steps+=13;
r1=LD(u32,4,(0u+r0),7337204u);
ST(u32,4,(0u+r2),r1,7337206u);
r1=LD(u32,4,(8u+r0),7337208u);
ST(u32,4,(8u+r2),r1,7337211u);
r0=LD(u32,4,(12u+r0),7337214u);
ST(u32,4,(12u+r2),r0,7337217u);
{u32 x=LD(u32,4,(8u+r7),7337220u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7337220u);}
r0=LD(u32,4,(8u+r7),7337224u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7337227u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7337232u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7337233u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7337239u,7337234u);r4=p;pc=t;goto out;}
L6ff517:steps+=4;
r6=LD(u32,4,(8u+r7),7337239u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6ff5ba;
L6ff526:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7337254u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff533;
L6ff52b:steps+=3;
r6=LD(u32,4,(8u+r6),7337259u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6ff55c;
L6ff533:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7337272u,7337267u);r4=p;pc=t;goto out;}
L6ff538:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff544;
L6ff53c:steps+=3;
r6=LD(u32,4,(8u+r6),7337276u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6ff546;
L6ff544:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6ff546:steps+=4;
r0=LD(u32,4,(16u+r7),7337286u);
r1=LD(u32,4,(60u+r0),7337289u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7337292u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ff55c;
L6ff551:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7337304u,7337299u);r4=p;pc=t;goto out;}
L6ff558:steps+=1;
r3=LD(u32,4,(16u+r4),7337304u);
L6ff55c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff5ba;
L6ff560:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ff57b;
L6ff565:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7337322u,7337317u);r4=p;pc=t;goto out;}
L6ff56a:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7337325u);r4=p;}
{u32 x=8156968u,p=r4-4;ST(u32,4,p,x,7337326u);r4=p;}
{u32 t=7583306u,p=r4-4;ST(u32,4,p,7337336u,7337331u);r4=p;pc=t;goto out;}
L6ff578:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ff57b:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7337344u,7337339u);r4=p;pc=t;goto out;}
L6ff580:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7337347u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7337348u);r4=p;}
{u32 t=7583306u,p=r4-4;ST(u32,4,p,7337354u,7337349u);r4=p;pc=t;goto out;}
L6ff58a:steps+=5;
{u32 x=LD(u32,4,(8u+r7),7337354u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7337354u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7337080u;goto out_flags;}goto L6ff478;}
L6ff59c:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7337377u,7337372u);r4=p;pc=t;goto out;}
L6ff5a1:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7337380u);r4=p;}
{u32 x=8047720u,p=r4-4;ST(u32,4,p,x,7337381u);r4=p;}
{u32 t=7583306u,p=r4-4;ST(u32,4,p,7337391u,7337386u);r4=p;pc=t;goto out;}
L6ff5af:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7337394u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7337395u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7337396u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7337399u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7337400u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7337401u);r4+=4;goto out;}
L6ff5ba:steps+=3;
{u32 x=8156924u,p=r4-4;ST(u32,4,p,x,7337402u);r4=p;}
r0=r7;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7337414u,7337409u);r4=p;pc=t;goto out;}
L6ff5c6:steps+=1;
X->fpc=7337414u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ff5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7337424u:goto L6ff5d0;
case 7337452u:goto L6ff5ec;
case 7337456u:goto L6ff5f0;
case 7337461u:goto L6ff5f5;
case 7337465u:goto L6ff5f9;
case 7337469u:goto L6ff5fd;
case 7337474u:goto L6ff602;
case 7337483u:goto L6ff60b;
case 7337487u:goto L6ff60f;
case 7337498u:goto L6ff61a;
case 7337509u:goto L6ff625;
case 7337513u:goto L6ff629;
case 7337518u:goto L6ff62e;
case 7337527u:goto L6ff637;
case 7337531u:goto L6ff63b;
case 7337545u:goto L6ff649;
case 7337559u:goto L6ff657;
case 7337563u:goto L6ff65b;
case 7337572u:goto L6ff664;
case 7337582u:goto L6ff66e;
case 7337586u:goto L6ff672;
case 7337591u:goto L6ff677;
case 7337605u:goto L6ff685;
case 7337613u:goto L6ff68d;
case 7337621u:goto L6ff695;
case 7337626u:goto L6ff69a;
case 7337635u:goto L6ff6a3;
case 7337643u:goto L6ff6ab;
case 7337651u:goto L6ff6b3;
case 7337655u:goto L6ff6b7;
case 7337660u:goto L6ff6bc;
case 7337669u:goto L6ff6c5;
case 7337673u:goto L6ff6c9;
case 7337678u:goto L6ff6ce;
case 7337680u:goto L6ff6d0;
case 7337689u:goto L6ff6d9;
case 7337708u:goto L6ff6ec;
case 7337716u:goto L6ff6f4;
case 7337720u:goto L6ff6f8;
case 7337725u:goto L6ff6fd;
case 7337733u:goto L6ff705;
case 7337740u:goto L6ff70c;
case 7337744u:goto L6ff710;
case 7337752u:goto L6ff718;
case 7337754u:goto L6ff71a;
case 7337765u:goto L6ff725;
case 7337770u:goto L6ff72a;
case 7337776u:goto L6ff730;
case 7337780u:goto L6ff734;
case 7337795u:goto L6ff743;
case 7337804u:goto L6ff74c;
case 7337813u:goto L6ff755;
case 7337825u:goto L6ff761;
case 7337838u:goto L6ff76e;
case 7337847u:goto L6ff777;
case 7337854u:goto L6ff77e;
case 7337856u:goto L6ff780;
case 7337876u:goto L6ff794;
case 7337883u:goto L6ff79b;
case 7337892u:goto L6ff7a4;
case 7337917u:goto L6ff7bd;
case 7337942u:goto L6ff7d6;
case 7337967u:goto L6ff7ef;
case 7337981u:goto L6ff7fd;
default:goto out_flags;}
L6ff5d0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7337424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7337433u);r4=p;}
r3=LD(u32,4,(8u+r5),7337434u);
r0=LD(u32,4,(12u+r3),7337437u);
r1=LD(u32,4,(8u+r3),7337440u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7337448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7337449u);r4=p;}
if(!cf)goto L6ff664;
L6ff5ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff664;
L6ff5f0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7337456u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ff664;
L6ff5f5:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ff649;
L6ff5f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff649;
L6ff5fd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7337469u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff60f;
L6ff602:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7337483u,7337478u);r4=p;pc=t;goto out;}
L6ff60b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff649;
L6ff60f:steps+=4;
r1=LD(u32,4,(8u+r0),7337487u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,7337492u);
if(!zf)goto L6ff65b;
L6ff61a:steps+=4;
r0=LD(u32,4,(12u+r3),7337498u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7337504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ff63b;
L6ff625:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff63b;
L6ff629:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7337513u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff65b;
L6ff62e:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7337527u,7337522u);r4=p;pc=t;goto out;}
L6ff637:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff657;
L6ff63b:steps+=5;
r0=LD(u32,4,(7980672u),7337531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7337536u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7337537u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7337539u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7337545u,7337540u);r4=p;pc=t;goto out;}
L6ff649:steps+=3;
ST(u32,4,(16u+r4),0u,7337545u);
r1=LD(u32,4,(16u+r4),7337553u);
{if(steps>=X->end){pc=7337498u;goto out_flags;}goto L6ff61a;}
L6ff657:steps+=1;
r1=LD(u32,4,(16u+r4),7337559u);
L6ff65b:steps+=2;
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff6ec;
L6ff664:steps+=4;
r0=LD(u32,4,(12u+r3),7337572u);
r1=LD(u32,4,(8u+r3),7337575u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ff677;
L6ff66e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff677;
L6ff672:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7337586u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff685;
L6ff677:steps+=4;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7337591u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7337596u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7337605u,7337600u);r4=p;pc=t;goto out;}
L6ff685:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ff7d6;
L6ff68d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff7d6;
L6ff695:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7337621u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff6ab;
L6ff69a:steps+=2;
r7=(40u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7337635u,7337630u);r4=p;pc=t;goto out;}
L6ff6a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff7d6;
L6ff6ab:steps+=3;
r0=LD(u32,4,(12u+r3),7337643u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7337646u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ff6ce;
L6ff6b3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff6ce;
L6ff6b7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7337655u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff6c9;
L6ff6bc:steps+=2;
r7=(40u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7337669u,7337664u);r4=p;pc=t;goto out;}
L6ff6c5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff6ce;
L6ff6c9:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7337673u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7337673u;}LOAD_REGS;LOAD_FLAGS;
goto L6ff6d0;
L6ff6ce:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7337678u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7337678u;}LOAD_REGS;LOAD_FLAGS;
L6ff6d0:steps+=2;
r0=LD(u32,4,(8u+r3),7337680u);
ST(u32,4,(0u+r0),3u,7337683u);
L6ff6d9:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=7337689u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7337689u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),7337692u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7337692u);}
r0=1u;
{u32 x=LD(u32,4,r4,7337701u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7337702u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7337703u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7337706u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7337707u);r4+=4;goto out;}
L6ff6ec:steps+=3;
r6=LD(u32,4,(12u+r3),7337708u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7337711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ff734;
L6ff6f4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff734;
L6ff6f8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7337720u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff705;
L6ff6fd:steps+=3;
r7=LD(u32,4,(8u+r6),7337725u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6ff730;
L6ff705:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7337740u,7337735u);r4=p;pc=t;goto out;}
L6ff70c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff718;
L6ff710:steps+=3;
r6=LD(u32,4,(8u+r6),7337744u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6ff71a;
L6ff718:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6ff71a:steps+=4;
r0=LD(u32,4,(16u+r3),7337754u);
r1=LD(u32,4,(60u+r0),7337757u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7337760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ff72a;
L6ff725:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7337770u,7337765u);r4=p;pc=t;goto out;}
L6ff72a:steps+=2;
r1=LD(u32,4,(16u+r4),7337770u);
r7=r6;
L6ff730:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff743;
L6ff734:steps+=5;
r2=LD(u32,4,(7980676u),7337780u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7337786u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7337787u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7337789u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7337795u,7337790u);r4=p;pc=t;goto out;}
L6ff743:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6ff7ef;
L6ff74c:steps+=2;
{u32 x=r1,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6ff7ef;
L6ff755:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7337813u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7337818u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7337819u);r4=p;}
{u32 t=7587540u,p=r4-4;ST(u32,4,p,7337825u,7337820u);r4=p;pc=t;goto out;}
L6ff761:steps+=5;
r6=r0;
r0=LD(u32,4,(32u+r4),7337827u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff7d6;
L6ff76e:steps+=3;
r1=LD(u8,1,(0u+r0),7337838u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7337841u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7337847u,7337842u);r4=p;pc=t;goto out;}
L6ff777:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ff79b;
L6ff77e:steps+=1;
r7=r7;
L6ff780:steps+=6;
r0=LD(u32,4,(20u+r4),7337856u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,7337863u);
r2=LD(u8,1,(0u+r0),7337867u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7337870u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,7337876u,7337871u);r4=p;pc=t;goto out;}
L6ff794:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7337856u;goto out_flags;}goto L6ff780;}
L6ff79b:steps+=3;
r0=LD(u32,4,(20u+r4),7337883u);
{u32 x=LD(u8,1,(0u+r0),7337887u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ff7d6;
L6ff7a4:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r3),7337894u);
ST(u32,4,(16u+r4),r6,7337897u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7337901u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7337901u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,7337905u);
if(!(sf^of)){if(steps>=X->end){pc=7337689u;goto out_flags;}goto L6ff6d9;}
L6ff7bd:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=7337917u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7337917u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7337923u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7337923u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),7337926u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7337926u);}
r0=1u;
{u32 x=LD(u32,4,r4,7337935u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7337936u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7337937u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7337940u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7337941u);r4+=4;goto out;}
L6ff7d6:steps+=10;
r1=LD(u32,4,(8u+r3),7337942u);
{u32 x=LD(u32,4,r4,7337945u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),0u,7337946u);
{u32 x=LD(u32,4,(8u+r3),7337952u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7337952u);}
{u32 x=LD(u32,4,r4,7337956u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7337962u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7337965u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7337966u);r4+=4;goto out;}
L6ff7ef:steps+=4;
{u32 x=8162928u,p=r4-4;ST(u32,4,p,x,7337967u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7337972u);r4=p;}
r1=r3;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7337981u,7337976u);r4=p;pc=t;goto out;}
L6ff7fd:steps+=1;
X->fpc=7337981u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
