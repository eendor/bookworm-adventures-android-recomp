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
u32 a1_f558090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603472u:goto L558090;
case 5603520u:goto L5580c0;
case 5603529u:goto L5580c9;
case 5603540u:goto L5580d4;
default:goto out_flags;}
L558090:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5603472u);r4=p;}
r1=LD(u32,4,(20u+r1),5603473u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5603476u);r4=p;}
r6=LD(u32,4,(12u+r4),5603477u);
r0=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5603483u);r4=p;}
ST(u32,4,(24u+r6),15u,5603484u);
ST(u32,4,(20u+r6),0u,5603491u);
ST(u32,4,(8u+r4),0u,5603498u);
ST(u8,1,(4u+r6),0u,5603506u);
r7=(1u+r0);
r4=(0u+r4);
L5580c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5603520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5603520u;goto out_flags;}goto L5580c0;}
L5580c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5603532u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5603540u,5603535u);r4=p;pc=t;goto out;}
L5580d4:steps+=5;
{u32 x=LD(u32,4,r4,5603540u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5603543u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5603544u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5603545u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5580e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603552u:goto L5580e0;
default:goto out_flags;}
L5580e0:steps+=2;
ST(u32,4,(0u+r0),0u,5603552u);
{pc=LD(u32,4,r4,5603558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5580f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603568u:goto L5580f0;
default:goto out_flags;}
L5580f0:steps+=2;
ST(u32,4,(0u+r0),0u,5603568u);
{pc=LD(u32,4,r4,5603574u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603584u:goto L558100;
default:goto out_flags;}
L558100:steps+=2;
ST(u32,4,(0u+r0),0u,5603584u);
{pc=LD(u32,4,r4,5603590u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603600u:goto L558110;
default:goto out_flags;}
L558110:steps+=2;
ST(u32,4,(0u+r0),0u,5603600u);
{pc=LD(u32,4,r4,5603606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603616u:goto L558120;
default:goto out_flags;}
L558120:steps+=2;
ST(u32,4,(0u+r0),0u,5603616u);
{pc=LD(u32,4,r4,5603622u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603632u:goto L558130;
default:goto out_flags;}
L558130:steps+=2;
ST(u32,4,(0u+r0),0u,5603632u);
{pc=LD(u32,4,r4,5603638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603648u:goto L558140;
default:goto out_flags;}
L558140:steps+=2;
ST(u32,4,(0u+r0),0u,5603648u);
{pc=LD(u32,4,r4,5603654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603664u:goto L558150;
default:goto out_flags;}
L558150:steps+=2;
ST(u32,4,(0u+r0),0u,5603664u);
{pc=LD(u32,4,r4,5603670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603680u:goto L558160;
default:goto out_flags;}
L558160:steps+=2;
ST(u32,4,(0u+r0),0u,5603680u);
{pc=LD(u32,4,r4,5603686u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603696u:goto L558170;
default:goto out_flags;}
L558170:steps+=2;
ST(u32,4,(0u+r0),0u,5603696u);
{pc=LD(u32,4,r4,5603702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603712u:goto L558180;
default:goto out_flags;}
L558180:steps+=2;
ST(u32,4,(0u+r0),0u,5603712u);
{pc=LD(u32,4,r4,5603718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603728u:goto L558190;
default:goto out_flags;}
L558190:steps+=2;
ST(u32,4,(0u+r0),0u,5603728u);
{pc=LD(u32,4,r4,5603734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5581a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603744u:goto L5581a0;
default:goto out_flags;}
L5581a0:steps+=2;
ST(u32,4,(0u+r0),0u,5603744u);
{pc=LD(u32,4,r4,5603750u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5581b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603760u:goto L5581b0;
case 5603778u:goto L5581c2;
case 5603787u:goto L5581cb;
case 5603796u:goto L5581d4;
case 5603812u:goto L5581e4;
case 5603818u:goto L5581ea;
case 5603821u:goto L5581ed;
default:goto out_flags;}
L5581b0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5603760u);r4=p;}
r6=r1;
r0=LD(u32,4,(8u+r6),5603763u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5603766u);r4=p;}
ST(u32,4,(0u+r6),7965016u,5603767u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5603778u,5603773u);r4=p;pc=t;goto out;}
L5581c2:steps+=3;
r1=LD(u32,4,(16u+r6),5603778u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5603781u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5603787u,5603782u);r4=p;pc=t;goto out;}
L5581cb:steps+=3;
r2=LD(u32,4,(20u+r6),5603787u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5603790u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5603796u,5603791u);r4=p;pc=t;goto out;}
L5581d4:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r4),5603799u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),7964460u,5603804u);
if(zf)goto L5581ed;
L5581e4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5603812u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5603818u,5603813u);r4=p;pc=t;goto out;}
L5581ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5581ed:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5603823u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5603824u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5603840u:goto L558200;
case 5603854u:goto L55820e;
case 5603859u:goto L558213;
case 5603873u:goto L558221;
case 5603878u:goto L558226;
case 5603886u:goto L55822e;
case 5603897u:goto L558239;
case 5603902u:goto L55823e;
case 5603909u:goto L558245;
case 5603921u:goto L558251;
case 5603923u:goto L558253;
case 5603929u:goto L558259;
case 5603937u:goto L558261;
case 5603946u:goto L55826a;
case 5603950u:goto L55826e;
case 5603958u:goto L558276;
case 5603972u:goto L558284;
case 5603987u:goto L558293;
case 5603994u:goto L55829a;
case 5603999u:goto L55829f;
case 5604004u:goto L5582a4;
case 5604007u:goto L5582a7;
case 5604035u:goto L5582c3;
case 5604052u:goto L5582d4;
case 5604061u:goto L5582dd;
case 5604077u:goto L5582ed;
case 5604084u:goto L5582f4;
case 5604085u:goto L5582f5;
case 5604113u:goto L558311;
case 5604115u:goto L558313;
case 5604123u:goto L55831b;
case 5604128u:goto L558320;
case 5604130u:goto L558322;
case 5604140u:goto L55832c;
case 5604147u:goto L558333;
default:goto out_flags;}
L558200:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5603840u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5603841u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5603842u);r4=p;}
r7=LD(u32,4,(16u+r4),5603843u);
r6=r1;
{u32 x=LD(u32,4,(20u+r6),5603849u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L558213;
L55820e:steps+=1;
{u32 t=7470338u,p=r4-4;ST(u32,4,p,5603859u,5603854u);r4=p;pc=t;goto out;}
L558213:steps+=5;
r5=LD(u32,4,(20u+r4),5603859u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),5603866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L558226;
L558221:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5603878u,5603873u);r4=p;pc=t;goto out;}
L558226:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5582f5;
L55822e:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5603886u);r4=p;}
r3=LD(u32,4,(20u+r6),5603887u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55823e;
L558239:steps+=1;
{u32 t=7470275u,p=r4-4;ST(u32,4,p,5603902u,5603897u);r4=p;pc=t;goto out;}
L55823e:steps+=3;
r0=LD(u32,4,(24u+r6),5603902u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55826a;
L558245:steps+=5;
r1=LD(u32,4,(20u+r6),5603909u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5603912u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5603913u);r4=p;}
r1=r6;
{u32 t=4202416u,p=r4-4;ST(u32,4,p,5603921u,5603916u);r4=p;pc=t;goto out;}
L558251:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L558253:steps+=1;
if((cf|zf))goto L5582f4;
L558259:steps+=3;
r0=LD(u32,4,(24u+r6),5603929u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558293;
L558261:steps+=3;
r2=LD(u32,4,(4u+r6),5603937u);
ST(u32,4,(20u+r4),r2,5603940u);
goto L55829a;
L55826a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5603923u;goto out_flags;}goto L558253;}
L55826e:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r3,5603953u);
if(cf)goto L558284;
L558276:steps+=8;
r0=LD(u32,4,(4u+r6),5603958u);
ST(u8,1,(0u+r0),((r3>>0)&255u),5603961u);
{u32 x=LD(u32,4,r4,5603963u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5603964u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5603967u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5603968u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5603969u);r4+=16;goto out;}
L558284:steps+=8;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,5603975u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5603976u);r4+=4;r7=x;}
ST(u8,1,(0u+r0),0u,5603977u);
r0=r6;
{u32 x=LD(u32,4,r4,5603982u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5603983u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5603984u);r4+=16;goto out;}
L558293:steps+=2;
r1=(4u+r6);
ST(u32,4,(20u+r4),r1,5603990u);
L55829a:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5582a4;
L55829f:steps+=2;
r1=LD(u32,4,(4u+r6),5603999u);
goto L5582a7;
L5582a4:steps+=1;
r1=(4u+r6);
L5582a7:steps+=13;
r2=LD(u32,4,(20u+r6),5604007u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5604012u);r4=p;}
r2=LD(u32,4,(24u+r4),5604013u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5604021u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604026u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5604029u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5604035u,5604030u);r4=p;pc=t;goto out;}
L5582c3:steps+=7;
r0=LD(u32,4,(44u+r4),5604035u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604042u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5604043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5604044u);r4=p;}
r1=r6;
{u32 t=4332256u,p=r4-4;ST(u32,4,p,5604052u,5604047u);r4=p;pc=t;goto out;}
L5582d4:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5604052u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r3,5604056u);
if(cf)goto L5582ed;
L5582dd:steps+=8;
r0=LD(u32,4,(4u+r6),5604061u);
ST(u8,1,(0u+r0+(r3<<0)),0u,5604064u);
{u32 x=LD(u32,4,r4,5604068u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5604069u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5604072u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5604073u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5604074u);r4+=16;goto out;}
L5582ed:steps+=2;
r0=(4u+r6);
ST(u8,1,(0u+r0+(r3<<0)),0u,5604080u);
L5582f4:steps+=1;
{u32 x=LD(u32,4,r4,5604084u);r4+=4;r3=x;}
L5582f5:steps+=5;
{u32 x=LD(u32,4,r4,5604085u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5604088u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5604089u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5604090u);r4+=16;goto out;}
L558311:steps+=1;
r2=r0;
L558313:steps+=3;
r7=LD(u32,4,(12u+r4),5604115u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558333;
L55831b:steps+=2;
{u32 x=r6,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558322;
L558320:steps+=1;
r0=LD(u32,4,(0u+r0),5604128u);
L558322:steps+=4;
r1=LD(u32,4,(20u+r1),5604130u);
r2=(0u+r0+(r1<<1));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L558333;
L55832c:steps+=4;
{u32 x=LD(u32,4,r4,5604140u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5604143u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5604144u);r4+=8;goto out;}
L558333:steps+=4;
{u32 x=LD(u32,4,r4,5604147u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5604150u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5604151u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604160u:goto L558340;
case 5604170u:goto L55834a;
case 5604174u:goto L55834e;
case 5604180u:goto L558354;
case 5604187u:goto L55835b;
case 5604193u:goto L558361;
case 5604200u:goto L558368;
case 5604206u:goto L55836e;
default:goto out_flags;}
L558340:steps+=2;
r1=1u;
{u32 t=5622016u,p=r4-4;ST(u32,4,p,5604170u,5604165u);r4=p;pc=t;goto out;}
L55834a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558354;
L55834e:steps+=1;
ST(u32,4,(0u+r0),0u,5604174u);
L558354:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558361;
L55835b:steps+=1;
ST(u32,4,(0u+r1),0u,5604187u);
L558361:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55836e;
L558368:steps+=1;
ST(u32,4,(0u+r1),0u,5604200u);
L55836e:steps+=3;
ST(u8,1,(20u+r0),1u,5604206u);
ST(u8,1,(21u+r0),0u,5604210u);
{pc=LD(u32,4,r4,5604214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604240u:goto L558390;
default:goto out_flags;}
L558390:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5604245u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5583a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604256u:goto L5583a0;
default:goto out_flags;}
L5583a0:steps+=2;
r1=1u;
{pc=5622016u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5583b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604272u:goto L5583b0;
default:goto out_flags;}
L5583b0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5604275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5583c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604288u:goto L5583c0;
case 5604328u:goto L5583e8;
default:goto out_flags;}
L5583c0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5604293u);r4+=4;goto out;}
L5583e8:steps+=1;
{pc=LD(u32,4,r4,5604328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5583f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604336u:goto L5583f0;
case 5604386u:goto L558422;
default:goto out_flags;}
L5583f0:steps+=2;
r0=153391689u;
{pc=LD(u32,4,r4,5604341u);r4+=4;goto out;}
L558422:steps+=2;
{u32 x=LD(u32,4,r4,5604386u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5604387u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604448u:goto L558460;
case 5604458u:goto L55846a;
case 5604462u:goto L55846e;
case 5604468u:goto L558474;
case 5604475u:goto L55847b;
case 5604481u:goto L558481;
case 5604488u:goto L558488;
case 5604494u:goto L55848e;
default:goto out_flags;}
L558460:steps+=2;
r1=1u;
{u32 t=5622208u,p=r4-4;ST(u32,4,p,5604458u,5604453u);r4=p;pc=t;goto out;}
L55846a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558474;
L55846e:steps+=1;
ST(u32,4,(0u+r0),0u,5604462u);
L558474:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558481;
L55847b:steps+=1;
ST(u32,4,(0u+r1),0u,5604475u);
L558481:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55848e;
L558488:steps+=1;
ST(u32,4,(0u+r1),0u,5604488u);
L55848e:steps+=3;
ST(u8,1,(76u+r0),1u,5604494u);
ST(u8,1,(77u+r0),0u,5604498u);
{pc=LD(u32,4,r4,5604502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5584b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604528u:goto L5584b0;
default:goto out_flags;}
L5584b0:steps+=2;
r0=67108863u;
{pc=LD(u32,4,r4,5604533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5584c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604544u:goto L5584c0;
default:goto out_flags;}
L5584c0:steps+=2;
r1=1u;
{pc=5622208u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5584d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604560u:goto L5584d0;
case 5604606u:goto L5584fe;
default:goto out_flags;}
L5584d0:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5604565u);r4+=4;goto out;}
L5584fe:steps+=1;
{pc=LD(u32,4,r4,5604606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604656u:goto L558530;
case 5604666u:goto L55853a;
case 5604670u:goto L55853e;
case 5604676u:goto L558544;
case 5604683u:goto L55854b;
case 5604689u:goto L558551;
case 5604696u:goto L558558;
case 5604702u:goto L55855e;
default:goto out_flags;}
L558530:steps+=2;
r1=1u;
{u32 t=5622336u,p=r4-4;ST(u32,4,p,5604666u,5604661u);r4=p;pc=t;goto out;}
L55853a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558544;
L55853e:steps+=1;
ST(u32,4,(0u+r0),0u,5604670u);
L558544:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558551;
L55854b:steps+=1;
ST(u32,4,(0u+r1),0u,5604683u);
L558551:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55855e;
L558558:steps+=1;
ST(u32,4,(0u+r1),0u,5604696u);
L55855e:steps+=3;
ST(u8,1,(20u+r0),1u,5604702u);
ST(u8,1,(21u+r0),0u,5604706u);
{pc=LD(u32,4,r4,5604710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604736u:goto L558580;
default:goto out_flags;}
L558580:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5604741u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604752u:goto L558590;
default:goto out_flags;}
L558590:steps+=2;
r1=1u;
{pc=5622336u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5585a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604768u:goto L5585a0;
default:goto out_flags;}
L5585a0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5604771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5585b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604784u:goto L5585b0;
default:goto out_flags;}
L5585b0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,5604789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5585d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604816u:goto L5585d0;
case 5604850u:goto L5585f2;
default:goto out_flags;}
L5585d0:steps+=1;
{pc=5622448u;goto out_flags;}
L5585f2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),15u,5604852u);
ST(u32,4,(28u+r6),r0,5604859u);
ST(u8,1,(12u+r6),((r0>>0)&255u),5604862u);
{pc=LD(u32,4,r4,5604865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5604880u:goto L558610;
case 5604929u:goto L558641;
case 5604964u:goto L558664;
case 5604982u:goto L558676;
case 5605005u:goto L55868d;
case 5605014u:goto L558696;
case 5605023u:goto L55869f;
case 5605028u:goto L5586a4;
case 5605037u:goto L5586ad;
case 5605041u:goto L5586b1;
case 5605052u:goto L5586bc;
case 5605061u:goto L5586c5;
case 5605064u:goto L5586c8;
case 5605076u:goto L5586d4;
case 5605081u:goto L5586d9;
case 5605085u:goto L5586dd;
case 5605089u:goto L5586e1;
case 5605092u:goto L5586e4;
case 5605099u:goto L5586eb;
case 5605105u:goto L5586f1;
case 5605109u:goto L5586f5;
case 5605116u:goto L5586fc;
case 5605120u:goto L558700;
case 5605122u:goto L558702;
case 5605130u:goto L55870a;
case 5605136u:goto L558710;
case 5605143u:goto L558717;
case 5605150u:goto L55871e;
case 5605159u:goto L558727;
case 5605172u:goto L558734;
case 5605176u:goto L558738;
case 5605185u:goto L558741;
case 5605188u:goto L558744;
case 5605202u:goto L558752;
case 5605214u:goto L55875e;
case 5605219u:goto L558763;
case 5605226u:goto L55876a;
case 5605230u:goto L55876e;
case 5605233u:goto L558771;
case 5605255u:goto L558787;
case 5605266u:goto L558792;
case 5605278u:goto L55879e;
case 5605280u:goto L5587a0;
case 5605289u:goto L5587a9;
case 5605295u:goto L5587af;
case 5605304u:goto L5587b8;
case 5605319u:goto L5587c7;
case 5605326u:goto L5587ce;
case 5605332u:goto L5587d4;
case 5605339u:goto L5587db;
case 5605347u:goto L5587e3;
case 5605355u:goto L5587eb;
case 5605370u:goto L5587fa;
case 5605377u:goto L558801;
case 5605400u:goto L558818;
case 5605402u:goto L55881a;
case 5605408u:goto L558820;
case 5605423u:goto L55882f;
case 5605429u:goto L558835;
case 5605435u:goto L55883b;
case 5605443u:goto L558843;
case 5605450u:goto L55884a;
case 5605454u:goto L55884e;
case 5605471u:goto L55885f;
case 5605473u:goto L558861;
case 5605480u:goto L558868;
case 5605496u:goto L558878;
case 5605502u:goto L55887e;
case 5605524u:goto L558894;
case 5605527u:goto L558897;
case 5605533u:goto L55889d;
case 5605542u:goto L5588a6;
case 5605545u:goto L5588a9;
case 5605567u:goto L5588bf;
case 5605576u:goto L5588c8;
case 5605579u:goto L5588cb;
case 5605599u:goto L5588df;
case 5605613u:goto L5588ed;
case 5605619u:goto L5588f3;
default:goto out_flags;}
L558610:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5604880u);r4=p;}
{u32 x=7823640u,p=r4-4;ST(u32,4,p,x,5604882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5604887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604893u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5604897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5604898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5604899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5604900u);r4=p;}
r0=LD(u32,4,(8474856u),5604901u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604908u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5604913u);
r5=LD(u32,4,(116u+r4),5604919u);
{u32 x=LD(u8,1,(69u+r5),5604923u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55868d;
L558641:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5604929u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5604933u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5604942u);
ST(u32,4,(48u+r4),r6,5604950u);
ST(u8,1,(32u+r4),0u,5604954u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5604964u,5604959u);r4=p;pc=t;goto out;}
L558664:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5604968u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5604973u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5604982u,5604977u);r4=p;pc=t;goto out;}
L558676:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5604982u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5604991u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5604992u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5605005u,5605000u);r4=p;pc=t;goto out;}
L55868d:steps+=2;
r6=(112u+r4);
{u32 t=5619376u,p=r4-4;ST(u32,4,p,5605014u,5605009u);r4=p;pc=t;goto out;}
L558696:steps+=3;
r0=LD(u32,4,(0u+r5),5605014u);
{u32 x=LD(u8,1,(69u+r0),5605017u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5586a4;
L55869f:steps+=2;
r7=LD(u32,4,(8u+r5),5605023u);
goto L5586bc;
L5586a4:steps+=3;
r2=LD(u32,4,(8u+r5),5605028u);
{u32 x=LD(u8,1,(69u+r2),5605031u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5586b1;
L5586ad:steps+=2;
r7=r0;
goto L5586bc;
L5586b1:steps+=4;
r1=LD(u32,4,(116u+r4),5605041u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5605047u);
if(!zf)goto L558727;
L5586bc:steps+=3;
{u32 x=LD(u8,1,(69u+r7),5605052u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5605056u);
if(!zf)goto L5586c8;
L5586c5:steps+=1;
ST(u32,4,(4u+r7),r6,5605061u);
L5586c8:steps+=4;
r2=LD(u32,4,(104u+r4),5605064u);
r0=LD(u32,4,(4u+r2),5605068u);
{u32 x=LD(u32,4,(4u+r0),5605071u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5586d9;
L5586d4:steps+=2;
ST(u32,4,(4u+r0),r7,5605076u);
goto L5586e4;
L5586d9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5605081u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5586e1;
L5586dd:steps+=2;
ST(u32,4,(0u+r6),r7,5605085u);
goto L5586e4;
L5586e1:steps+=1;
ST(u32,4,(8u+r6),r7,5605089u);
L5586e4:steps+=3;
r3=LD(u32,4,(4u+r2),5605092u);
{u32 x=LD(u32,4,(0u+r3),5605095u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558702;
L5586eb:steps+=2;
{u32 x=LD(u8,1,(69u+r7),5605099u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5586f5;
L5586f1:steps+=2;
r0=r6;
goto L558700;
L5586f5:steps+=2;
r0=r7;
{u32 t=5616272u,p=r4-4;ST(u32,4,p,5605116u,5605111u);r4=p;pc=t;goto out;}
L5586fc:steps+=1;
r2=LD(u32,4,(104u+r4),5605116u);
L558700:steps+=1;
ST(u32,4,(0u+r3),r0,5605120u);
L558702:steps+=3;
r3=LD(u32,4,(4u+r2),5605122u);
{u32 x=LD(u32,4,(8u+r3),5605125u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558787;
L55870a:steps+=2;
{u32 x=LD(u8,1,(69u+r7),5605130u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558717;
L558710:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5605138u);
goto L558787;
L558717:steps+=2;
r0=r7;
{u32 t=5616240u,p=r4-4;ST(u32,4,p,5605150u,5605145u);r4=p;pc=t;goto out;}
L55871e:steps+=3;
r2=LD(u32,4,(104u+r4),5605150u);
ST(u32,4,(8u+r3),r0,5605154u);
goto L558787;
L558727:steps+=5;
ST(u32,4,(4u+r0),r1,5605159u);
r0=LD(u32,4,(0u+r5),5605162u);
ST(u32,4,(0u+r1),r0,5605165u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5605167u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558738;
L558734:steps+=2;
r6=r1;
goto L558752;
L558738:steps+=3;
{u32 x=LD(u8,1,(69u+r7),5605176u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5605180u);
if(!zf)goto L558744;
L558741:steps+=1;
ST(u32,4,(4u+r7),r6,5605185u);
L558744:steps+=5;
ST(u32,4,(0u+r6),r7,5605188u);
r2=LD(u32,4,(8u+r5),5605190u);
ST(u32,4,(8u+r1),r2,5605193u);
r0=LD(u32,4,(8u+r5),5605196u);
ST(u32,4,(4u+r0),r1,5605199u);
L558752:steps+=4;
r2=LD(u32,4,(104u+r4),5605202u);
r0=LD(u32,4,(4u+r2),5605206u);
{u32 x=LD(u32,4,(4u+r0),5605209u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558763;
L55875e:steps+=2;
ST(u32,4,(4u+r0),r1,5605214u);
goto L558771;
L558763:steps+=3;
r0=LD(u32,4,(4u+r5),5605219u);
{u32 x=LD(u32,4,(0u+r0),5605222u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55876e;
L55876a:steps+=2;
ST(u32,4,(0u+r0),r1,5605226u);
goto L558771;
L55876e:steps+=1;
ST(u32,4,(8u+r0),r1,5605230u);
L558771:steps+=7;
r0=LD(u32,4,(4u+r5),5605233u);
ST(u32,4,(4u+r1),r0,5605236u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(68u+r5),5605239u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r1),5605242u)))<<0)&255u);
ST(u8,1,(68u+r1),((r2>>0)&255u),5605245u);
r2=LD(u32,4,(104u+r4),5605248u);
ST(u8,1,(68u+r5),((r0>>0)&255u),5605252u);
L558787:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(68u+r5),5605257u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558897;
L558792:steps+=3;
r0=LD(u32,4,(4u+r2),5605266u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5605269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558894;
L55879e:steps+=1;
r7=r7;
L5587a0:steps+=2;
{u32 x=LD(u8,1,(68u+r7),5605280u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558894;
L5587a9:steps+=3;
r1=LD(u32,4,(0u+r6),5605289u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55881a;
L5587af:steps+=3;
r1=LD(u32,4,(8u+r6),5605295u);
{u32 x=LD(u8,1,(68u+r1),5605298u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5587ce;
L5587b8:steps+=5;
ST(u8,1,(68u+r1),((r3>>0)&255u),5605304u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5605307u);r4=p;}
r1=r6;
ST(u8,1,(68u+r6),0u,5605310u);
{u32 t=5592064u,p=r4-4;ST(u32,4,p,5605319u,5605314u);r4=p;pc=t;goto out;}
L5587c7:steps+=2;
r1=LD(u32,4,(8u+r6),5605319u);
r2=LD(u32,4,(104u+r4),5605322u);
L5587ce:steps+=2;
{u32 x=LD(u8,1,(69u+r1),5605326u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55884e;
L5587d4:steps+=3;
r0=LD(u32,4,(0u+r1),5605332u);
{u32 x=LD(u8,1,(68u+r0),5605334u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5587e3;
L5587db:steps+=3;
r0=LD(u32,4,(8u+r1),5605339u);
{u32 x=LD(u8,1,(68u+r0),5605342u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55884a;
L5587e3:steps+=3;
r0=LD(u32,4,(8u+r1),5605347u);
{u32 x=LD(u8,1,(68u+r0),5605350u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558801;
L5587eb:steps+=5;
r0=LD(u32,4,(0u+r1),5605355u);
ST(u8,1,(68u+r0),((r3>>0)&255u),5605357u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5605360u);r4=p;}
ST(u8,1,(68u+r1),0u,5605361u);
{u32 t=5592160u,p=r4-4;ST(u32,4,p,5605370u,5605365u);r4=p;pc=t;goto out;}
L5587fa:steps+=2;
r1=LD(u32,4,(8u+r6),5605370u);
r2=LD(u32,4,(104u+r4),5605373u);
L558801:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r6),5605377u)))<<0)&255u);
ST(u8,1,(68u+r1),((r0>>0)&255u),5605380u);
ST(u8,1,(68u+r6),((r3>>0)&255u),5605383u);
r1=LD(u32,4,(8u+r1),5605386u);
ST(u8,1,(68u+r1),((r3>>0)&255u),5605389u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5605392u);r4=p;}
r1=r6;
{u32 t=5592064u,p=r4-4;ST(u32,4,p,5605400u,5605395u);r4=p;pc=t;goto out;}
L558818:steps+=1;
goto L558894;
L55881a:steps+=2;
{u32 x=LD(u8,1,(68u+r1),5605402u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558835;
L558820:steps+=5;
ST(u8,1,(68u+r1),((r3>>0)&255u),5605408u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5605411u);r4=p;}
r1=r6;
ST(u8,1,(68u+r6),0u,5605414u);
{u32 t=5592160u,p=r4-4;ST(u32,4,p,5605423u,5605418u);r4=p;pc=t;goto out;}
L55882f:steps+=2;
r1=LD(u32,4,(0u+r6),5605423u);
r2=LD(u32,4,(104u+r4),5605425u);
L558835:steps+=2;
{u32 x=LD(u8,1,(69u+r1),5605429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55884e;
L55883b:steps+=3;
r0=LD(u32,4,(8u+r1),5605435u);
{u32 x=LD(u8,1,(68u+r0),5605438u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558861;
L558843:steps+=3;
r0=LD(u32,4,(0u+r1),5605443u);
{u32 x=LD(u8,1,(68u+r0),5605445u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558861;
L55884a:steps+=1;
ST(u8,1,(68u+r1),0u,5605450u);
L55884e:steps+=5;
r1=LD(u32,4,(4u+r2),5605454u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5605459u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5605462u);
if(!zf){if(steps>=X->end){pc=5605280u;goto out_flags;}goto L5587a0;}
L55885f:steps+=1;
goto L558894;
L558861:steps+=3;
r0=LD(u32,4,(0u+r1),5605473u);
{u32 x=LD(u8,1,(68u+r0),5605475u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55887e;
L558868:steps+=5;
r0=LD(u32,4,(8u+r1),5605480u);
ST(u8,1,(68u+r0),((r3>>0)&255u),5605483u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5605486u);r4=p;}
ST(u8,1,(68u+r1),0u,5605487u);
{u32 t=5592064u,p=r4-4;ST(u32,4,p,5605496u,5605491u);r4=p;pc=t;goto out;}
L558878:steps+=2;
r1=LD(u32,4,(0u+r6),5605496u);
r2=LD(u32,4,(104u+r4),5605498u);
L55887e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r6),5605502u)))<<0)&255u);
ST(u8,1,(68u+r1),((r0>>0)&255u),5605505u);
ST(u8,1,(68u+r6),((r3>>0)&255u),5605508u);
r1=LD(u32,4,(0u+r1),5605511u);
ST(u8,1,(68u+r1),((r3>>0)&255u),5605513u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5605516u);r4=p;}
r1=r6;
{u32 t=5592160u,p=r4-4;ST(u32,4,p,5605524u,5605519u);r4=p;pc=t;goto out;}
L558894:steps+=1;
ST(u8,1,(68u+r7),((r3>>0)&255u),5605524u);
L558897:steps+=2;
{u32 x=LD(u32,4,(64u+r5),5605527u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5588a9;
L55889d:steps+=3;
r2=LD(u32,4,(44u+r5),5605533u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5605536u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5605542u,5605537u);r4=p;pc=t;goto out;}
L5588a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5588a9:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(64u+r5),7u,5605547u);
ST(u32,4,(60u+r5),r6,5605554u);
ST(u16,2,(44u+r5),((r6>>0)&65535u),5605557u);
{u32 x=LD(u32,4,(36u+r5),5605561u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5588cb;
L5588bf:steps+=3;
r0=LD(u32,4,(16u+r5),5605567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605570u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5605576u,5605571u);r4=p;pc=t;goto out;}
L5588c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5588cb:steps+=5;
ST(u32,4,(36u+r5),15u,5605579u);
ST(u32,4,(32u+r5),r6,5605586u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5605589u);r4=p;}
ST(u8,1,(16u+r5),0u,5605590u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5605599u,5605594u);r4=p;pc=t;goto out;}
L5588df:steps+=5;
r1=LD(u32,4,(108u+r4),5605599u);
r0=LD(u32,4,(8u+r1),5605603u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5588f3;
L5588ed:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5605616u);
L5588f3:steps+=14;
r0=LD(u32,4,(108u+r4),5605619u);
r1=LD(u32,4,(112u+r4),5605623u);
r2=LD(u32,4,(116u+r4),5605627u);
ST(u32,4,(0u+r0),r1,5605631u);
ST(u32,4,(4u+r0),r2,5605633u);
r1=LD(u32,4,(88u+r4),5605636u);
ST(u32,4,(0u+X->fs),r1,5605640u);
{u32 x=LD(u32,4,r4,5605647u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5605648u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5605649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5605650u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5605651u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5605655u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5605712u:goto L558950;
case 5605722u:goto L55895a;
case 5605726u:goto L55895e;
case 5605732u:goto L558964;
case 5605739u:goto L55896b;
case 5605745u:goto L558971;
case 5605752u:goto L558978;
case 5605758u:goto L55897e;
default:goto out_flags;}
L558950:steps+=2;
r1=1u;
{u32 t=5622624u,p=r4-4;ST(u32,4,p,5605722u,5605717u);r4=p;pc=t;goto out;}
L55895a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558964;
L55895e:steps+=1;
ST(u32,4,(0u+r0),0u,5605726u);
L558964:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558971;
L55896b:steps+=1;
ST(u32,4,(0u+r1),0u,5605739u);
L558971:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55897e;
L558978:steps+=1;
ST(u32,4,(0u+r1),0u,5605752u);
L55897e:steps+=3;
ST(u8,1,(68u+r0),1u,5605758u);
ST(u8,1,(69u+r0),0u,5605762u);
{pc=LD(u32,4,r4,5605766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5589a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5605792u:goto L5589a0;
default:goto out_flags;}
L5589a0:steps+=2;
r0=76695844u;
{pc=LD(u32,4,r4,5605797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5589b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5605808u:goto L5589b0;
default:goto out_flags;}
L5589b0:steps+=2;
r1=1u;
{pc=5622624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5589c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5605824u:goto L5589c0;
case 5605873u:goto L5589f1;
case 5605908u:goto L558a14;
case 5605926u:goto L558a26;
case 5605949u:goto L558a3d;
case 5605960u:goto L558a48;
case 5605969u:goto L558a51;
case 5605974u:goto L558a56;
case 5605983u:goto L558a5f;
case 5605987u:goto L558a63;
case 5605998u:goto L558a6e;
case 5606007u:goto L558a77;
case 5606010u:goto L558a7a;
case 5606022u:goto L558a86;
case 5606027u:goto L558a8b;
case 5606031u:goto L558a8f;
case 5606035u:goto L558a93;
case 5606038u:goto L558a96;
case 5606045u:goto L558a9d;
case 5606051u:goto L558aa3;
case 5606055u:goto L558aa7;
case 5606062u:goto L558aae;
case 5606066u:goto L558ab2;
case 5606068u:goto L558ab4;
case 5606076u:goto L558abc;
case 5606082u:goto L558ac2;
case 5606089u:goto L558ac9;
case 5606096u:goto L558ad0;
case 5606105u:goto L558ad9;
case 5606118u:goto L558ae6;
case 5606122u:goto L558aea;
case 5606131u:goto L558af3;
case 5606134u:goto L558af6;
case 5606148u:goto L558b04;
case 5606160u:goto L558b10;
case 5606165u:goto L558b15;
case 5606172u:goto L558b1c;
case 5606176u:goto L558b20;
case 5606179u:goto L558b23;
case 5606201u:goto L558b39;
case 5606212u:goto L558b44;
case 5606224u:goto L558b50;
case 5606233u:goto L558b59;
case 5606239u:goto L558b5f;
case 5606248u:goto L558b68;
case 5606263u:goto L558b77;
case 5606270u:goto L558b7e;
case 5606276u:goto L558b84;
case 5606283u:goto L558b8b;
case 5606291u:goto L558b93;
case 5606299u:goto L558b9b;
case 5606314u:goto L558baa;
case 5606321u:goto L558bb1;
case 5606344u:goto L558bc8;
case 5606346u:goto L558bca;
case 5606352u:goto L558bd0;
case 5606367u:goto L558bdf;
case 5606373u:goto L558be5;
case 5606379u:goto L558beb;
case 5606387u:goto L558bf3;
case 5606394u:goto L558bfa;
case 5606398u:goto L558bfe;
case 5606415u:goto L558c0f;
case 5606417u:goto L558c11;
case 5606424u:goto L558c18;
case 5606440u:goto L558c28;
case 5606446u:goto L558c2e;
case 5606468u:goto L558c44;
case 5606471u:goto L558c47;
case 5606477u:goto L558c4d;
case 5606486u:goto L558c56;
case 5606489u:goto L558c59;
case 5606513u:goto L558c71;
case 5606527u:goto L558c7f;
case 5606533u:goto L558c85;
default:goto out_flags;}
L5589c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5605824u);r4=p;}
{u32 x=7823592u,p=r4-4;ST(u32,4,p,x,5605826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5605831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605837u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5605841u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5605842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5605843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5605844u);r4=p;}
r0=LD(u32,4,(8474856u),5605845u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605852u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5605857u);
r0=LD(u32,4,(116u+r4),5605863u);
{u32 x=LD(u8,1,(45u+r0),5605867u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558a3d;
L5589f1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5605873u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5605877u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5605886u);
ST(u32,4,(48u+r4),r6,5605894u);
ST(u8,1,(32u+r4),0u,5605898u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5605908u,5605903u);r4=p;pc=t;goto out;}
L558a14:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5605912u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5605917u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5605926u,5605921u);r4=p;pc=t;goto out;}
L558a26:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5605926u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5605935u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5605936u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5605949u,5605944u);r4=p;pc=t;goto out;}
L558a3d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5619152u,p=r4-4;ST(u32,4,p,5605960u,5605955u);r4=p;pc=t;goto out;}
L558a48:steps+=3;
r0=LD(u32,4,(0u+r5),5605960u);
{u32 x=LD(u8,1,(45u+r0),5605963u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558a56;
L558a51:steps+=2;
r7=LD(u32,4,(8u+r5),5605969u);
goto L558a6e;
L558a56:steps+=3;
r2=LD(u32,4,(8u+r5),5605974u);
{u32 x=LD(u8,1,(45u+r2),5605977u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558a63;
L558a5f:steps+=2;
r7=r0;
goto L558a6e;
L558a63:steps+=4;
r1=LD(u32,4,(116u+r4),5605987u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5605993u);
if(!zf)goto L558ad9;
L558a6e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5605998u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5606002u);
if(!zf)goto L558a7a;
L558a77:steps+=1;
ST(u32,4,(4u+r7),r6,5606007u);
L558a7a:steps+=4;
r2=LD(u32,4,(104u+r4),5606010u);
r0=LD(u32,4,(4u+r2),5606014u);
{u32 x=LD(u32,4,(4u+r0),5606017u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558a8b;
L558a86:steps+=2;
ST(u32,4,(4u+r0),r7,5606022u);
goto L558a96;
L558a8b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5606027u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558a93;
L558a8f:steps+=2;
ST(u32,4,(0u+r6),r7,5606031u);
goto L558a96;
L558a93:steps+=1;
ST(u32,4,(8u+r6),r7,5606035u);
L558a96:steps+=3;
r3=LD(u32,4,(4u+r2),5606038u);
{u32 x=LD(u32,4,(0u+r3),5606041u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558ab4;
L558a9d:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5606045u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558aa7;
L558aa3:steps+=2;
r0=r6;
goto L558ab2;
L558aa7:steps+=2;
r0=r7;
{u32 t=5616480u,p=r4-4;ST(u32,4,p,5606062u,5606057u);r4=p;pc=t;goto out;}
L558aae:steps+=1;
r2=LD(u32,4,(104u+r4),5606062u);
L558ab2:steps+=1;
ST(u32,4,(0u+r3),r0,5606066u);
L558ab4:steps+=3;
r3=LD(u32,4,(4u+r2),5606068u);
{u32 x=LD(u32,4,(8u+r3),5606071u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558b39;
L558abc:steps+=2;
{u32 x=LD(u8,1,(45u+r7),5606076u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558ac9;
L558ac2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5606084u);
goto L558b39;
L558ac9:steps+=2;
r0=r7;
{u32 t=5616448u,p=r4-4;ST(u32,4,p,5606096u,5606091u);r4=p;pc=t;goto out;}
L558ad0:steps+=3;
r2=LD(u32,4,(104u+r4),5606096u);
ST(u32,4,(8u+r3),r0,5606100u);
goto L558b39;
L558ad9:steps+=5;
ST(u32,4,(4u+r0),r1,5606105u);
r0=LD(u32,4,(0u+r5),5606108u);
ST(u32,4,(0u+r1),r0,5606111u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5606113u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558aea;
L558ae6:steps+=2;
r6=r1;
goto L558b04;
L558aea:steps+=3;
{u32 x=LD(u8,1,(45u+r7),5606122u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5606126u);
if(!zf)goto L558af6;
L558af3:steps+=1;
ST(u32,4,(4u+r7),r6,5606131u);
L558af6:steps+=5;
ST(u32,4,(0u+r6),r7,5606134u);
r2=LD(u32,4,(8u+r5),5606136u);
ST(u32,4,(8u+r1),r2,5606139u);
r0=LD(u32,4,(8u+r5),5606142u);
ST(u32,4,(4u+r0),r1,5606145u);
L558b04:steps+=4;
r2=LD(u32,4,(104u+r4),5606148u);
r0=LD(u32,4,(4u+r2),5606152u);
{u32 x=LD(u32,4,(4u+r0),5606155u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558b15;
L558b10:steps+=2;
ST(u32,4,(4u+r0),r1,5606160u);
goto L558b23;
L558b15:steps+=3;
r0=LD(u32,4,(4u+r5),5606165u);
{u32 x=LD(u32,4,(0u+r0),5606168u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558b20;
L558b1c:steps+=2;
ST(u32,4,(0u+r0),r1,5606172u);
goto L558b23;
L558b20:steps+=1;
ST(u32,4,(8u+r0),r1,5606176u);
L558b23:steps+=7;
r0=LD(u32,4,(4u+r5),5606179u);
ST(u32,4,(4u+r1),r0,5606182u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),5606185u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),5606188u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),5606191u);
r2=LD(u32,4,(104u+r4),5606194u);
ST(u8,1,(44u+r5),((r0>>0)&255u),5606198u);
L558b39:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),5606203u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558c47;
L558b44:steps+=3;
r0=LD(u32,4,(4u+r2),5606212u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5606215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558c44;
L558b50:steps+=2;
{u32 x=LD(u8,1,(44u+r7),5606224u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558c44;
L558b59:steps+=3;
r1=LD(u32,4,(0u+r6),5606233u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558bca;
L558b5f:steps+=3;
r1=LD(u32,4,(8u+r6),5606239u);
{u32 x=LD(u8,1,(44u+r1),5606242u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558b7e;
L558b68:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),5606248u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5606251u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5606254u);
{u32 t=5592880u,p=r4-4;ST(u32,4,p,5606263u,5606258u);r4=p;pc=t;goto out;}
L558b77:steps+=2;
r1=LD(u32,4,(8u+r6),5606263u);
r2=LD(u32,4,(104u+r4),5606266u);
L558b7e:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5606270u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558bfe;
L558b84:steps+=3;
r0=LD(u32,4,(0u+r1),5606276u);
{u32 x=LD(u8,1,(44u+r0),5606278u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558b93;
L558b8b:steps+=3;
r0=LD(u32,4,(8u+r1),5606283u);
{u32 x=LD(u8,1,(44u+r0),5606286u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558bfa;
L558b93:steps+=3;
r0=LD(u32,4,(8u+r1),5606291u);
{u32 x=LD(u8,1,(44u+r0),5606294u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558bb1;
L558b9b:steps+=5;
r0=LD(u32,4,(0u+r1),5606299u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5606301u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5606304u);r4=p;}
ST(u8,1,(44u+r1),0u,5606305u);
{u32 t=5592976u,p=r4-4;ST(u32,4,p,5606314u,5606309u);r4=p;pc=t;goto out;}
L558baa:steps+=2;
r1=LD(u32,4,(8u+r6),5606314u);
r2=LD(u32,4,(104u+r4),5606317u);
L558bb1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5606321u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),5606324u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5606327u);
r1=LD(u32,4,(8u+r1),5606330u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5606333u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5606336u);r4=p;}
r1=r6;
{u32 t=5592880u,p=r4-4;ST(u32,4,p,5606344u,5606339u);r4=p;pc=t;goto out;}
L558bc8:steps+=1;
goto L558c44;
L558bca:steps+=2;
{u32 x=LD(u8,1,(44u+r1),5606346u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558be5;
L558bd0:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),5606352u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5606355u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,5606358u);
{u32 t=5592976u,p=r4-4;ST(u32,4,p,5606367u,5606362u);r4=p;pc=t;goto out;}
L558bdf:steps+=2;
r1=LD(u32,4,(0u+r6),5606367u);
r2=LD(u32,4,(104u+r4),5606369u);
L558be5:steps+=2;
{u32 x=LD(u8,1,(45u+r1),5606373u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558bfe;
L558beb:steps+=3;
r0=LD(u32,4,(8u+r1),5606379u);
{u32 x=LD(u8,1,(44u+r0),5606382u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558c11;
L558bf3:steps+=3;
r0=LD(u32,4,(0u+r1),5606387u);
{u32 x=LD(u8,1,(44u+r0),5606389u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558c11;
L558bfa:steps+=1;
ST(u8,1,(44u+r1),0u,5606394u);
L558bfe:steps+=5;
r1=LD(u32,4,(4u+r2),5606398u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5606403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5606406u);
if(!zf){if(steps>=X->end){pc=5606224u;goto out_flags;}goto L558b50;}
L558c0f:steps+=1;
goto L558c44;
L558c11:steps+=3;
r0=LD(u32,4,(0u+r1),5606417u);
{u32 x=LD(u8,1,(44u+r0),5606419u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558c2e;
L558c18:steps+=5;
r0=LD(u32,4,(8u+r1),5606424u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5606427u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5606430u);r4=p;}
ST(u8,1,(44u+r1),0u,5606431u);
{u32 t=5592880u,p=r4-4;ST(u32,4,p,5606440u,5606435u);r4=p;pc=t;goto out;}
L558c28:steps+=2;
r1=LD(u32,4,(0u+r6),5606440u);
r2=LD(u32,4,(104u+r4),5606442u);
L558c2e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),5606446u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),5606449u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5606452u);
r1=LD(u32,4,(0u+r1),5606455u);
ST(u8,1,(44u+r1),((r3>>0)&255u),5606457u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5606460u);r4=p;}
r1=r6;
{u32 t=5592976u,p=r4-4;ST(u32,4,p,5606468u,5606463u);r4=p;pc=t;goto out;}
L558c44:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),5606468u);
L558c47:steps+=2;
{u32 x=LD(u32,4,(36u+r5),5606471u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558c59;
L558c4d:steps+=3;
r2=LD(u32,4,(16u+r5),5606477u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5606480u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5606486u,5606481u);r4=p;pc=t;goto out;}
L558c56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558c59:steps+=5;
ST(u32,4,(36u+r5),15u,5606489u);
ST(u32,4,(32u+r5),0u,5606496u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5606503u);r4=p;}
ST(u8,1,(16u+r5),0u,5606504u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5606513u,5606508u);r4=p;pc=t;goto out;}
L558c71:steps+=5;
r1=LD(u32,4,(108u+r4),5606513u);
r0=LD(u32,4,(8u+r1),5606517u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L558c85;
L558c7f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5606530u);
L558c85:steps+=14;
r0=LD(u32,4,(108u+r4),5606533u);
r1=LD(u32,4,(112u+r4),5606537u);
r2=LD(u32,4,(116u+r4),5606541u);
ST(u32,4,(0u+r0),r1,5606545u);
ST(u32,4,(4u+r0),r2,5606547u);
r1=LD(u32,4,(88u+r4),5606550u);
ST(u32,4,(0u+X->fs),r1,5606554u);
{u32 x=LD(u32,4,r4,5606561u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5606562u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5606563u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5606564u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5606565u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5606569u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5606624u:goto L558ce0;
case 5606634u:goto L558cea;
case 5606638u:goto L558cee;
case 5606644u:goto L558cf4;
case 5606651u:goto L558cfb;
case 5606657u:goto L558d01;
case 5606664u:goto L558d08;
case 5606670u:goto L558d0e;
default:goto out_flags;}
L558ce0:steps+=2;
r1=1u;
{u32 t=5622736u,p=r4-4;ST(u32,4,p,5606634u,5606629u);r4=p;pc=t;goto out;}
L558cea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558cf4;
L558cee:steps+=1;
ST(u32,4,(0u+r0),0u,5606638u);
L558cf4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558d01;
L558cfb:steps+=1;
ST(u32,4,(0u+r1),0u,5606651u);
L558d01:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558d0e;
L558d08:steps+=1;
ST(u32,4,(0u+r1),0u,5606664u);
L558d0e:steps+=3;
ST(u8,1,(44u+r0),1u,5606670u);
ST(u8,1,(45u+r0),0u,5606674u);
{pc=LD(u32,4,r4,5606678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5606704u:goto L558d30;
default:goto out_flags;}
L558d30:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,5606709u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5606720u:goto L558d40;
default:goto out_flags;}
L558d40:steps+=2;
r1=1u;
{pc=5622736u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f558d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5606736u:goto L558d50;
case 5606785u:goto L558d81;
case 5606820u:goto L558da4;
case 5606838u:goto L558db6;
case 5606861u:goto L558dcd;
case 5606872u:goto L558dd8;
case 5606881u:goto L558de1;
case 5606886u:goto L558de6;
case 5606895u:goto L558def;
case 5606899u:goto L558df3;
case 5606910u:goto L558dfe;
case 5606919u:goto L558e07;
case 5606922u:goto L558e0a;
case 5606934u:goto L558e16;
case 5606939u:goto L558e1b;
case 5606943u:goto L558e1f;
case 5606947u:goto L558e23;
case 5606950u:goto L558e26;
case 5606957u:goto L558e2d;
case 5606963u:goto L558e33;
case 5606967u:goto L558e37;
case 5606974u:goto L558e3e;
case 5606978u:goto L558e42;
case 5606980u:goto L558e44;
case 5606988u:goto L558e4c;
case 5606994u:goto L558e52;
case 5607001u:goto L558e59;
case 5607008u:goto L558e60;
case 5607017u:goto L558e69;
case 5607030u:goto L558e76;
case 5607034u:goto L558e7a;
case 5607043u:goto L558e83;
case 5607046u:goto L558e86;
case 5607060u:goto L558e94;
case 5607072u:goto L558ea0;
case 5607077u:goto L558ea5;
case 5607084u:goto L558eac;
case 5607088u:goto L558eb0;
case 5607091u:goto L558eb3;
case 5607113u:goto L558ec9;
case 5607124u:goto L558ed4;
case 5607136u:goto L558ee0;
case 5607145u:goto L558ee9;
case 5607151u:goto L558eef;
case 5607160u:goto L558ef8;
case 5607175u:goto L558f07;
case 5607182u:goto L558f0e;
case 5607188u:goto L558f14;
case 5607195u:goto L558f1b;
case 5607203u:goto L558f23;
case 5607211u:goto L558f2b;
case 5607226u:goto L558f3a;
case 5607233u:goto L558f41;
case 5607256u:goto L558f58;
case 5607258u:goto L558f5a;
case 5607264u:goto L558f60;
case 5607279u:goto L558f6f;
case 5607285u:goto L558f75;
case 5607291u:goto L558f7b;
case 5607299u:goto L558f83;
case 5607306u:goto L558f8a;
case 5607310u:goto L558f8e;
case 5607327u:goto L558f9f;
case 5607329u:goto L558fa1;
case 5607336u:goto L558fa8;
case 5607352u:goto L558fb8;
case 5607358u:goto L558fbe;
case 5607380u:goto L558fd4;
case 5607383u:goto L558fd7;
case 5607389u:goto L558fdd;
case 5607398u:goto L558fe6;
case 5607401u:goto L558fe9;
case 5607425u:goto L559001;
case 5607439u:goto L55900f;
case 5607445u:goto L559015;
default:goto out_flags;}
L558d50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5606736u);r4=p;}
{u32 x=7823544u,p=r4-4;ST(u32,4,p,x,5606738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5606743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606749u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5606753u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5606754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5606755u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5606756u);r4=p;}
r0=LD(u32,4,(8474856u),5606757u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606764u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5606769u);
r0=LD(u32,4,(116u+r4),5606775u);
{u32 x=LD(u8,1,(57u+r0),5606779u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558dcd;
L558d81:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5606785u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5606789u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5606798u);
ST(u32,4,(48u+r4),r6,5606806u);
ST(u8,1,(32u+r4),0u,5606810u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5606820u,5606815u);r4=p;pc=t;goto out;}
L558da4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5606824u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5606829u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5606838u,5606833u);r4=p;pc=t;goto out;}
L558db6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5606838u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5606847u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5606848u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5606861u,5606856u);r4=p;pc=t;goto out;}
L558dcd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5619264u,p=r4-4;ST(u32,4,p,5606872u,5606867u);r4=p;pc=t;goto out;}
L558dd8:steps+=3;
r0=LD(u32,4,(0u+r5),5606872u);
{u32 x=LD(u8,1,(57u+r0),5606875u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558de6;
L558de1:steps+=2;
r7=LD(u32,4,(8u+r5),5606881u);
goto L558dfe;
L558de6:steps+=3;
r2=LD(u32,4,(8u+r5),5606886u);
{u32 x=LD(u8,1,(57u+r2),5606889u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558df3;
L558def:steps+=2;
r7=r0;
goto L558dfe;
L558df3:steps+=4;
r1=LD(u32,4,(116u+r4),5606899u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5606905u);
if(!zf)goto L558e69;
L558dfe:steps+=3;
{u32 x=LD(u8,1,(57u+r7),5606910u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5606914u);
if(!zf)goto L558e0a;
L558e07:steps+=1;
ST(u32,4,(4u+r7),r6,5606919u);
L558e0a:steps+=4;
r2=LD(u32,4,(104u+r4),5606922u);
r0=LD(u32,4,(4u+r2),5606926u);
{u32 x=LD(u32,4,(4u+r0),5606929u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558e1b;
L558e16:steps+=2;
ST(u32,4,(4u+r0),r7,5606934u);
goto L558e26;
L558e1b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5606939u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558e23;
L558e1f:steps+=2;
ST(u32,4,(0u+r6),r7,5606943u);
goto L558e26;
L558e23:steps+=1;
ST(u32,4,(8u+r6),r7,5606947u);
L558e26:steps+=3;
r3=LD(u32,4,(4u+r2),5606950u);
{u32 x=LD(u32,4,(0u+r3),5606953u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558e44;
L558e2d:steps+=2;
{u32 x=LD(u8,1,(57u+r7),5606957u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558e37;
L558e33:steps+=2;
r0=r6;
goto L558e42;
L558e37:steps+=2;
r0=r7;
{u32 t=5616720u,p=r4-4;ST(u32,4,p,5606974u,5606969u);r4=p;pc=t;goto out;}
L558e3e:steps+=1;
r2=LD(u32,4,(104u+r4),5606974u);
L558e42:steps+=1;
ST(u32,4,(0u+r3),r0,5606978u);
L558e44:steps+=3;
r3=LD(u32,4,(4u+r2),5606980u);
{u32 x=LD(u32,4,(8u+r3),5606983u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558ec9;
L558e4c:steps+=2;
{u32 x=LD(u8,1,(57u+r7),5606988u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558e59;
L558e52:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5606996u);
goto L558ec9;
L558e59:steps+=2;
r0=r7;
{u32 t=5616688u,p=r4-4;ST(u32,4,p,5607008u,5607003u);r4=p;pc=t;goto out;}
L558e60:steps+=3;
r2=LD(u32,4,(104u+r4),5607008u);
ST(u32,4,(8u+r3),r0,5607012u);
goto L558ec9;
L558e69:steps+=5;
ST(u32,4,(4u+r0),r1,5607017u);
r0=LD(u32,4,(0u+r5),5607020u);
ST(u32,4,(0u+r1),r0,5607023u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5607025u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558e7a;
L558e76:steps+=2;
r6=r1;
goto L558e94;
L558e7a:steps+=3;
{u32 x=LD(u8,1,(57u+r7),5607034u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5607038u);
if(!zf)goto L558e86;
L558e83:steps+=1;
ST(u32,4,(4u+r7),r6,5607043u);
L558e86:steps+=5;
ST(u32,4,(0u+r6),r7,5607046u);
r2=LD(u32,4,(8u+r5),5607048u);
ST(u32,4,(8u+r1),r2,5607051u);
r0=LD(u32,4,(8u+r5),5607054u);
ST(u32,4,(4u+r0),r1,5607057u);
L558e94:steps+=4;
r2=LD(u32,4,(104u+r4),5607060u);
r0=LD(u32,4,(4u+r2),5607064u);
{u32 x=LD(u32,4,(4u+r0),5607067u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558ea5;
L558ea0:steps+=2;
ST(u32,4,(4u+r0),r1,5607072u);
goto L558eb3;
L558ea5:steps+=3;
r0=LD(u32,4,(4u+r5),5607077u);
{u32 x=LD(u32,4,(0u+r0),5607080u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558eb0;
L558eac:steps+=2;
ST(u32,4,(0u+r0),r1,5607084u);
goto L558eb3;
L558eb0:steps+=1;
ST(u32,4,(8u+r0),r1,5607088u);
L558eb3:steps+=7;
r0=LD(u32,4,(4u+r5),5607091u);
ST(u32,4,(4u+r1),r0,5607094u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(56u+r5),5607097u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r1),5607100u)))<<0)&255u);
ST(u8,1,(56u+r1),((r2>>0)&255u),5607103u);
r2=LD(u32,4,(104u+r4),5607106u);
ST(u8,1,(56u+r5),((r0>>0)&255u),5607110u);
L558ec9:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(56u+r5),5607115u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558fd7;
L558ed4:steps+=3;
r0=LD(u32,4,(4u+r2),5607124u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5607127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558fd4;
L558ee0:steps+=2;
{u32 x=LD(u8,1,(56u+r7),5607136u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558fd4;
L558ee9:steps+=3;
r1=LD(u32,4,(0u+r6),5607145u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558f5a;
L558eef:steps+=3;
r1=LD(u32,4,(8u+r6),5607151u);
{u32 x=LD(u8,1,(56u+r1),5607154u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558f0e;
L558ef8:steps+=5;
ST(u8,1,(56u+r1),((r3>>0)&255u),5607160u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5607163u);r4=p;}
r1=r6;
ST(u8,1,(56u+r6),0u,5607166u);
{u32 t=5593728u,p=r4-4;ST(u32,4,p,5607175u,5607170u);r4=p;pc=t;goto out;}
L558f07:steps+=2;
r1=LD(u32,4,(8u+r6),5607175u);
r2=LD(u32,4,(104u+r4),5607178u);
L558f0e:steps+=2;
{u32 x=LD(u8,1,(57u+r1),5607182u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558f8e;
L558f14:steps+=3;
r0=LD(u32,4,(0u+r1),5607188u);
{u32 x=LD(u8,1,(56u+r0),5607190u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558f23;
L558f1b:steps+=3;
r0=LD(u32,4,(8u+r1),5607195u);
{u32 x=LD(u8,1,(56u+r0),5607198u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L558f8a;
L558f23:steps+=3;
r0=LD(u32,4,(8u+r1),5607203u);
{u32 x=LD(u8,1,(56u+r0),5607206u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558f41;
L558f2b:steps+=5;
r0=LD(u32,4,(0u+r1),5607211u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5607213u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5607216u);r4=p;}
ST(u8,1,(56u+r1),0u,5607217u);
{u32 t=5593824u,p=r4-4;ST(u32,4,p,5607226u,5607221u);r4=p;pc=t;goto out;}
L558f3a:steps+=2;
r1=LD(u32,4,(8u+r6),5607226u);
r2=LD(u32,4,(104u+r4),5607229u);
L558f41:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r6),5607233u)))<<0)&255u);
ST(u8,1,(56u+r1),((r0>>0)&255u),5607236u);
ST(u8,1,(56u+r6),((r3>>0)&255u),5607239u);
r1=LD(u32,4,(8u+r1),5607242u);
ST(u8,1,(56u+r1),((r3>>0)&255u),5607245u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5607248u);r4=p;}
r1=r6;
{u32 t=5593728u,p=r4-4;ST(u32,4,p,5607256u,5607251u);r4=p;pc=t;goto out;}
L558f58:steps+=1;
goto L558fd4;
L558f5a:steps+=2;
{u32 x=LD(u8,1,(56u+r1),5607258u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558f75;
L558f60:steps+=5;
ST(u8,1,(56u+r1),((r3>>0)&255u),5607264u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5607267u);r4=p;}
r1=r6;
ST(u8,1,(56u+r6),0u,5607270u);
{u32 t=5593824u,p=r4-4;ST(u32,4,p,5607279u,5607274u);r4=p;pc=t;goto out;}
L558f6f:steps+=2;
r1=LD(u32,4,(0u+r6),5607279u);
r2=LD(u32,4,(104u+r4),5607281u);
L558f75:steps+=2;
{u32 x=LD(u8,1,(57u+r1),5607285u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558f8e;
L558f7b:steps+=3;
r0=LD(u32,4,(8u+r1),5607291u);
{u32 x=LD(u8,1,(56u+r0),5607294u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558fa1;
L558f83:steps+=3;
r0=LD(u32,4,(0u+r1),5607299u);
{u32 x=LD(u8,1,(56u+r0),5607301u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558fa1;
L558f8a:steps+=1;
ST(u8,1,(56u+r1),0u,5607306u);
L558f8e:steps+=5;
r1=LD(u32,4,(4u+r2),5607310u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5607315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5607318u);
if(!zf){if(steps>=X->end){pc=5607136u;goto out_flags;}goto L558ee0;}
L558f9f:steps+=1;
goto L558fd4;
L558fa1:steps+=3;
r0=LD(u32,4,(0u+r1),5607329u);
{u32 x=LD(u8,1,(56u+r0),5607331u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L558fbe;
L558fa8:steps+=5;
r0=LD(u32,4,(8u+r1),5607336u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5607339u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5607342u);r4=p;}
ST(u8,1,(56u+r1),0u,5607343u);
{u32 t=5593728u,p=r4-4;ST(u32,4,p,5607352u,5607347u);r4=p;pc=t;goto out;}
L558fb8:steps+=2;
r1=LD(u32,4,(0u+r6),5607352u);
r2=LD(u32,4,(104u+r4),5607354u);
L558fbe:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r6),5607358u)))<<0)&255u);
ST(u8,1,(56u+r1),((r0>>0)&255u),5607361u);
ST(u8,1,(56u+r6),((r3>>0)&255u),5607364u);
r1=LD(u32,4,(0u+r1),5607367u);
ST(u8,1,(56u+r1),((r3>>0)&255u),5607369u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5607372u);r4=p;}
r1=r6;
{u32 t=5593824u,p=r4-4;ST(u32,4,p,5607380u,5607375u);r4=p;pc=t;goto out;}
L558fd4:steps+=1;
ST(u8,1,(56u+r7),((r3>>0)&255u),5607380u);
L558fd7:steps+=2;
{u32 x=LD(u32,4,(40u+r5),5607383u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L558fe9;
L558fdd:steps+=3;
r2=LD(u32,4,(20u+r5),5607389u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5607392u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5607398u,5607393u);r4=p;pc=t;goto out;}
L558fe6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L558fe9:steps+=5;
ST(u32,4,(40u+r5),15u,5607401u);
ST(u32,4,(36u+r5),0u,5607408u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5607415u);r4=p;}
ST(u8,1,(20u+r5),0u,5607416u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5607425u,5607420u);r4=p;pc=t;goto out;}
L559001:steps+=5;
r1=LD(u32,4,(108u+r4),5607425u);
r0=LD(u32,4,(8u+r1),5607429u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L559015;
L55900f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5607442u);
L559015:steps+=14;
r0=LD(u32,4,(108u+r4),5607445u);
r1=LD(u32,4,(112u+r4),5607449u);
r2=LD(u32,4,(116u+r4),5607453u);
ST(u32,4,(0u+r0),r1,5607457u);
ST(u32,4,(4u+r0),r2,5607459u);
r1=LD(u32,4,(88u+r4),5607462u);
ST(u32,4,(0u+X->fs),r1,5607466u);
{u32 x=LD(u32,4,r4,5607473u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5607474u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5607475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5607476u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5607477u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5607481u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5607536u:goto L559070;
case 5607546u:goto L55907a;
case 5607550u:goto L55907e;
case 5607556u:goto L559084;
case 5607563u:goto L55908b;
case 5607569u:goto L559091;
case 5607576u:goto L559098;
case 5607582u:goto L55909e;
default:goto out_flags;}
L559070:steps+=2;
r1=1u;
{u32 t=5622832u,p=r4-4;ST(u32,4,p,5607546u,5607541u);r4=p;pc=t;goto out;}
L55907a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559084;
L55907e:steps+=1;
ST(u32,4,(0u+r0),0u,5607550u);
L559084:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559091;
L55908b:steps+=1;
ST(u32,4,(0u+r1),0u,5607563u);
L559091:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55909e;
L559098:steps+=1;
ST(u32,4,(0u+r1),0u,5607576u);
L55909e:steps+=3;
ST(u8,1,(56u+r0),1u,5607582u);
ST(u8,1,(57u+r0),0u,5607586u);
{pc=LD(u32,4,r4,5607590u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5590c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5607616u:goto L5590c0;
default:goto out_flags;}
L5590c0:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,5607621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5590d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5607632u:goto L5590d0;
default:goto out_flags;}
L5590d0:steps+=2;
r1=1u;
{pc=5622832u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5590e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5607648u:goto L5590e0;
default:goto out_flags;}
L5590e0:steps+=2;
{u32 x=r0,y=(57u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5607651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5590f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5607664u:goto L5590f0;
case 5607713u:goto L559121;
case 5607748u:goto L559144;
case 5607766u:goto L559156;
case 5607789u:goto L55916d;
case 5607798u:goto L559176;
case 5607807u:goto L55917f;
case 5607812u:goto L559184;
case 5607821u:goto L55918d;
case 5607825u:goto L559191;
case 5607836u:goto L55919c;
case 5607845u:goto L5591a5;
case 5607848u:goto L5591a8;
case 5607860u:goto L5591b4;
case 5607865u:goto L5591b9;
case 5607869u:goto L5591bd;
case 5607873u:goto L5591c1;
case 5607876u:goto L5591c4;
case 5607883u:goto L5591cb;
case 5607889u:goto L5591d1;
case 5607893u:goto L5591d5;
case 5607900u:goto L5591dc;
case 5607904u:goto L5591e0;
case 5607906u:goto L5591e2;
case 5607914u:goto L5591ea;
case 5607920u:goto L5591f0;
case 5607927u:goto L5591f7;
case 5607934u:goto L5591fe;
case 5607943u:goto L559207;
case 5607956u:goto L559214;
case 5607960u:goto L559218;
case 5607969u:goto L559221;
case 5607972u:goto L559224;
case 5607986u:goto L559232;
case 5607998u:goto L55923e;
case 5608003u:goto L559243;
case 5608010u:goto L55924a;
case 5608014u:goto L55924e;
case 5608017u:goto L559251;
case 5608039u:goto L559267;
case 5608050u:goto L559272;
case 5608062u:goto L55927e;
case 5608064u:goto L559280;
case 5608073u:goto L559289;
case 5608079u:goto L55928f;
case 5608088u:goto L559298;
case 5608103u:goto L5592a7;
case 5608110u:goto L5592ae;
case 5608116u:goto L5592b4;
case 5608123u:goto L5592bb;
case 5608131u:goto L5592c3;
case 5608139u:goto L5592cb;
case 5608154u:goto L5592da;
case 5608161u:goto L5592e1;
case 5608184u:goto L5592f8;
case 5608186u:goto L5592fa;
case 5608192u:goto L559300;
case 5608207u:goto L55930f;
case 5608213u:goto L559315;
case 5608219u:goto L55931b;
case 5608227u:goto L559323;
case 5608234u:goto L55932a;
case 5608238u:goto L55932e;
case 5608255u:goto L55933f;
case 5608257u:goto L559341;
case 5608264u:goto L559348;
case 5608280u:goto L559358;
case 5608286u:goto L55935e;
case 5608308u:goto L559374;
case 5608311u:goto L559377;
case 5608320u:goto L559380;
case 5608333u:goto L55938d;
case 5608342u:goto L559396;
case 5608345u:goto L559399;
case 5608360u:goto L5593a8;
case 5608369u:goto L5593b1;
case 5608372u:goto L5593b4;
case 5608392u:goto L5593c8;
case 5608406u:goto L5593d6;
case 5608412u:goto L5593dc;
default:goto out_flags;}
L5590f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5607664u);r4=p;}
{u32 x=7823496u,p=r4-4;ST(u32,4,p,x,5607666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5607671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607677u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5607681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5607682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5607683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5607684u);r4=p;}
r0=LD(u32,4,(8474856u),5607685u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607692u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5607697u);
r5=LD(u32,4,(116u+r4),5607703u);
{u32 x=LD(u8,1,(57u+r5),5607707u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55916d;
L559121:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5607713u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5607717u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5607726u);
ST(u32,4,(48u+r4),r6,5607734u);
ST(u8,1,(32u+r4),0u,5607738u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5607748u,5607743u);r4=p;pc=t;goto out;}
L559144:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5607752u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5607757u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5607766u,5607761u);r4=p;pc=t;goto out;}
L559156:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5607766u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5607775u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5607776u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5607789u,5607784u);r4=p;pc=t;goto out;}
L55916d:steps+=2;
r6=(112u+r4);
{u32 t=5619488u,p=r4-4;ST(u32,4,p,5607798u,5607793u);r4=p;pc=t;goto out;}
L559176:steps+=3;
r0=LD(u32,4,(0u+r5),5607798u);
{u32 x=LD(u8,1,(57u+r0),5607801u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559184;
L55917f:steps+=2;
r7=LD(u32,4,(8u+r5),5607807u);
goto L55919c;
L559184:steps+=3;
r2=LD(u32,4,(8u+r5),5607812u);
{u32 x=LD(u8,1,(57u+r2),5607815u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559191;
L55918d:steps+=2;
r7=r0;
goto L55919c;
L559191:steps+=4;
r1=LD(u32,4,(116u+r4),5607825u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5607831u);
if(!zf)goto L559207;
L55919c:steps+=3;
{u32 x=LD(u8,1,(57u+r7),5607836u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5607840u);
if(!zf)goto L5591a8;
L5591a5:steps+=1;
ST(u32,4,(4u+r7),r6,5607845u);
L5591a8:steps+=4;
r2=LD(u32,4,(104u+r4),5607848u);
r0=LD(u32,4,(4u+r2),5607852u);
{u32 x=LD(u32,4,(4u+r0),5607855u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5591b9;
L5591b4:steps+=2;
ST(u32,4,(4u+r0),r7,5607860u);
goto L5591c4;
L5591b9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5607865u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5591c1;
L5591bd:steps+=2;
ST(u32,4,(0u+r6),r7,5607869u);
goto L5591c4;
L5591c1:steps+=1;
ST(u32,4,(8u+r6),r7,5607873u);
L5591c4:steps+=3;
r3=LD(u32,4,(4u+r2),5607876u);
{u32 x=LD(u32,4,(0u+r3),5607879u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5591e2;
L5591cb:steps+=2;
{u32 x=LD(u8,1,(57u+r7),5607883u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5591d5;
L5591d1:steps+=2;
r0=r6;
goto L5591e0;
L5591d5:steps+=2;
r0=r7;
{u32 t=5617104u,p=r4-4;ST(u32,4,p,5607900u,5607895u);r4=p;pc=t;goto out;}
L5591dc:steps+=1;
r2=LD(u32,4,(104u+r4),5607900u);
L5591e0:steps+=1;
ST(u32,4,(0u+r3),r0,5607904u);
L5591e2:steps+=3;
r3=LD(u32,4,(4u+r2),5607906u);
{u32 x=LD(u32,4,(8u+r3),5607909u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559267;
L5591ea:steps+=2;
{u32 x=LD(u8,1,(57u+r7),5607914u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5591f7;
L5591f0:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5607922u);
goto L559267;
L5591f7:steps+=2;
r0=r7;
{u32 t=5617072u,p=r4-4;ST(u32,4,p,5607934u,5607929u);r4=p;pc=t;goto out;}
L5591fe:steps+=3;
r2=LD(u32,4,(104u+r4),5607934u);
ST(u32,4,(8u+r3),r0,5607938u);
goto L559267;
L559207:steps+=5;
ST(u32,4,(4u+r0),r1,5607943u);
r0=LD(u32,4,(0u+r5),5607946u);
ST(u32,4,(0u+r1),r0,5607949u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5607951u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559218;
L559214:steps+=2;
r6=r1;
goto L559232;
L559218:steps+=3;
{u32 x=LD(u8,1,(57u+r7),5607960u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5607964u);
if(!zf)goto L559224;
L559221:steps+=1;
ST(u32,4,(4u+r7),r6,5607969u);
L559224:steps+=5;
ST(u32,4,(0u+r6),r7,5607972u);
r2=LD(u32,4,(8u+r5),5607974u);
ST(u32,4,(8u+r1),r2,5607977u);
r0=LD(u32,4,(8u+r5),5607980u);
ST(u32,4,(4u+r0),r1,5607983u);
L559232:steps+=4;
r2=LD(u32,4,(104u+r4),5607986u);
r0=LD(u32,4,(4u+r2),5607990u);
{u32 x=LD(u32,4,(4u+r0),5607993u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559243;
L55923e:steps+=2;
ST(u32,4,(4u+r0),r1,5607998u);
goto L559251;
L559243:steps+=3;
r0=LD(u32,4,(4u+r5),5608003u);
{u32 x=LD(u32,4,(0u+r0),5608006u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55924e;
L55924a:steps+=2;
ST(u32,4,(0u+r0),r1,5608010u);
goto L559251;
L55924e:steps+=1;
ST(u32,4,(8u+r0),r1,5608014u);
L559251:steps+=7;
r0=LD(u32,4,(4u+r5),5608017u);
ST(u32,4,(4u+r1),r0,5608020u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(56u+r5),5608023u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r1),5608026u)))<<0)&255u);
ST(u8,1,(56u+r1),((r2>>0)&255u),5608029u);
r2=LD(u32,4,(104u+r4),5608032u);
ST(u8,1,(56u+r5),((r0>>0)&255u),5608036u);
L559267:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(56u+r5),5608041u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559377;
L559272:steps+=3;
r0=LD(u32,4,(4u+r2),5608050u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5608053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559374;
L55927e:steps+=1;
r7=r7;
L559280:steps+=2;
{u32 x=LD(u8,1,(56u+r7),5608064u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559374;
L559289:steps+=3;
r1=LD(u32,4,(0u+r6),5608073u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5592fa;
L55928f:steps+=3;
r1=LD(u32,4,(8u+r6),5608079u);
{u32 x=LD(u8,1,(56u+r1),5608082u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5592ae;
L559298:steps+=5;
ST(u8,1,(56u+r1),((r3>>0)&255u),5608088u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5608091u);r4=p;}
r1=r6;
ST(u8,1,(56u+r6),0u,5608094u);
{u32 t=5616992u,p=r4-4;ST(u32,4,p,5608103u,5608098u);r4=p;pc=t;goto out;}
L5592a7:steps+=2;
r1=LD(u32,4,(8u+r6),5608103u);
r2=LD(u32,4,(104u+r4),5608106u);
L5592ae:steps+=2;
{u32 x=LD(u8,1,(57u+r1),5608110u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55932e;
L5592b4:steps+=3;
r0=LD(u32,4,(0u+r1),5608116u);
{u32 x=LD(u8,1,(56u+r0),5608118u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5592c3;
L5592bb:steps+=3;
r0=LD(u32,4,(8u+r1),5608123u);
{u32 x=LD(u8,1,(56u+r0),5608126u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55932a;
L5592c3:steps+=3;
r0=LD(u32,4,(8u+r1),5608131u);
{u32 x=LD(u8,1,(56u+r0),5608134u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5592e1;
L5592cb:steps+=5;
r0=LD(u32,4,(0u+r1),5608139u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5608141u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5608144u);r4=p;}
ST(u8,1,(56u+r1),0u,5608145u);
{u32 t=5617136u,p=r4-4;ST(u32,4,p,5608154u,5608149u);r4=p;pc=t;goto out;}
L5592da:steps+=2;
r1=LD(u32,4,(8u+r6),5608154u);
r2=LD(u32,4,(104u+r4),5608157u);
L5592e1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r6),5608161u)))<<0)&255u);
ST(u8,1,(56u+r1),((r0>>0)&255u),5608164u);
ST(u8,1,(56u+r6),((r3>>0)&255u),5608167u);
r1=LD(u32,4,(8u+r1),5608170u);
ST(u8,1,(56u+r1),((r3>>0)&255u),5608173u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5608176u);r4=p;}
r1=r6;
{u32 t=5616992u,p=r4-4;ST(u32,4,p,5608184u,5608179u);r4=p;pc=t;goto out;}
L5592f8:steps+=1;
goto L559374;
L5592fa:steps+=2;
{u32 x=LD(u8,1,(56u+r1),5608186u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559315;
L559300:steps+=5;
ST(u8,1,(56u+r1),((r3>>0)&255u),5608192u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5608195u);r4=p;}
r1=r6;
ST(u8,1,(56u+r6),0u,5608198u);
{u32 t=5617136u,p=r4-4;ST(u32,4,p,5608207u,5608202u);r4=p;pc=t;goto out;}
L55930f:steps+=2;
r1=LD(u32,4,(0u+r6),5608207u);
r2=LD(u32,4,(104u+r4),5608209u);
L559315:steps+=2;
{u32 x=LD(u8,1,(57u+r1),5608213u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55932e;
L55931b:steps+=3;
r0=LD(u32,4,(8u+r1),5608219u);
{u32 x=LD(u8,1,(56u+r0),5608222u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559341;
L559323:steps+=3;
r0=LD(u32,4,(0u+r1),5608227u);
{u32 x=LD(u8,1,(56u+r0),5608229u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559341;
L55932a:steps+=1;
ST(u8,1,(56u+r1),0u,5608234u);
L55932e:steps+=5;
r1=LD(u32,4,(4u+r2),5608238u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5608243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5608246u);
if(!zf){if(steps>=X->end){pc=5608064u;goto out_flags;}goto L559280;}
L55933f:steps+=1;
goto L559374;
L559341:steps+=3;
r0=LD(u32,4,(0u+r1),5608257u);
{u32 x=LD(u8,1,(56u+r0),5608259u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55935e;
L559348:steps+=5;
r0=LD(u32,4,(8u+r1),5608264u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5608267u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5608270u);r4=p;}
ST(u8,1,(56u+r1),0u,5608271u);
{u32 t=5616992u,p=r4-4;ST(u32,4,p,5608280u,5608275u);r4=p;pc=t;goto out;}
L559358:steps+=2;
r1=LD(u32,4,(0u+r6),5608280u);
r2=LD(u32,4,(104u+r4),5608282u);
L55935e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r6),5608286u)))<<0)&255u);
ST(u8,1,(56u+r1),((r0>>0)&255u),5608289u);
ST(u8,1,(56u+r6),((r3>>0)&255u),5608292u);
r1=LD(u32,4,(0u+r1),5608295u);
ST(u8,1,(56u+r1),((r3>>0)&255u),5608297u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5608300u);r4=p;}
r1=r6;
{u32 t=5617136u,p=r4-4;ST(u32,4,p,5608308u,5608303u);r4=p;pc=t;goto out;}
L559374:steps+=1;
ST(u8,1,(56u+r7),((r3>>0)&255u),5608308u);
L559377:steps+=4;
r0=LD(u32,4,(44u+r5),5608311u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559399;
L559380:steps+=4;
r2=LD(u32,4,(104u+r4),5608320u);
r7=LD(u32,4,(48u+r5),5608324u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5608327u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5608333u,5608328u);r4=p;pc=t;goto out;}
L55938d:steps+=3;
r0=LD(u32,4,(44u+r5),5608333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608336u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5608342u,5608337u);r4=p;pc=t;goto out;}
L559396:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L559399:steps+=5;
ST(u32,4,(44u+r5),r6,5608345u);
ST(u32,4,(48u+r5),r6,5608348u);
ST(u32,4,(52u+r5),r6,5608351u);
{u32 x=LD(u32,4,(36u+r5),5608354u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5593b4;
L5593a8:steps+=3;
r1=LD(u32,4,(16u+r5),5608360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5608363u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5608369u,5608364u);r4=p;pc=t;goto out;}
L5593b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5593b4:steps+=5;
ST(u32,4,(36u+r5),15u,5608372u);
ST(u32,4,(32u+r5),r6,5608379u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5608382u);r4=p;}
ST(u8,1,(16u+r5),0u,5608383u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5608392u,5608387u);r4=p;pc=t;goto out;}
L5593c8:steps+=5;
r1=LD(u32,4,(108u+r4),5608392u);
r0=LD(u32,4,(8u+r1),5608396u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5593dc;
L5593d6:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5608409u);
L5593dc:steps+=14;
r0=LD(u32,4,(108u+r4),5608412u);
r2=LD(u32,4,(112u+r4),5608416u);
r1=LD(u32,4,(116u+r4),5608420u);
ST(u32,4,(0u+r0),r2,5608424u);
ST(u32,4,(4u+r0),r1,5608426u);
r1=LD(u32,4,(88u+r4),5608429u);
ST(u32,4,(0u+X->fs),r1,5608433u);
{u32 x=LD(u32,4,r4,5608440u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5608441u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5608442u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5608443u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5608444u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5608448u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5608512u:goto L559440;
default:goto out_flags;}
L559440:steps+=2;
r0=LD(u32,4,(4u+r0),5608512u);
{pc=LD(u32,4,r4,5608515u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5608528u:goto L559450;
default:goto out_flags;}
L559450:steps+=3;
r0=LD(u32,4,(4u+r0),5608528u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5608534u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5608544u:goto L559460;
default:goto out_flags;}
L559460:steps+=3;
r0=LD(u32,4,(4u+r0),5608544u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5608550u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5608560u:goto L559470;
case 5608570u:goto L55947a;
case 5608574u:goto L55947e;
case 5608580u:goto L559484;
case 5608587u:goto L55948b;
case 5608593u:goto L559491;
case 5608600u:goto L559498;
case 5608606u:goto L55949e;
default:goto out_flags;}
L559470:steps+=2;
r1=1u;
{u32 t=5623392u,p=r4-4;ST(u32,4,p,5608570u,5608565u);r4=p;pc=t;goto out;}
L55947a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559484;
L55947e:steps+=1;
ST(u32,4,(0u+r0),0u,5608574u);
L559484:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559491;
L55948b:steps+=1;
ST(u32,4,(0u+r1),0u,5608587u);
L559491:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55949e;
L559498:steps+=1;
ST(u32,4,(0u+r1),0u,5608600u);
L55949e:steps+=3;
ST(u8,1,(56u+r0),1u,5608606u);
ST(u8,1,(57u+r0),0u,5608610u);
{pc=LD(u32,4,r4,5608614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5594e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5608672u:goto L5594e0;
case 5608677u:goto L5594e5;
case 5608682u:goto L5594ea;
case 5608691u:goto L5594f3;
case 5608703u:goto L5594ff;
case 5608708u:goto L559504;
case 5608716u:goto L55950c;
case 5608725u:goto L559515;
case 5608736u:goto L559520;
case 5608740u:goto L559524;
case 5608749u:goto L55952d;
case 5608752u:goto L559530;
case 5608759u:goto L559537;
case 5608773u:goto L559545;
case 5608782u:goto L55954e;
case 5608787u:goto L559553;
case 5608790u:goto L559556;
default:goto out_flags;}
L5594e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5608672u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5594ea;
L5594e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5608682u,5608677u);r4=p;pc=t;goto out;}
L5594ea:steps+=3;
r0=LD(u32,4,(4u+r6),5608682u);
{u32 x=LD(u8,1,(21u+r0),5608685u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559504;
L5594f3:steps+=4;
r0=LD(u32,4,(8u+r0),5608691u);
ST(u32,4,(4u+r6),r0,5608694u);
{u32 x=LD(u8,1,(21u+r0),5608697u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559556;
L5594ff:steps+=1;
{pc=7556434u;goto out_flags;}
L559504:steps+=3;
r1=LD(u32,4,(0u+r0),5608708u);
{u32 x=LD(u8,1,(21u+r1),5608710u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559524;
L55950c:steps+=3;
r0=LD(u32,4,(8u+r1),5608716u);
{u32 x=LD(u8,1,(21u+r0),5608719u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559520;
L559515:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5608727u);
{u32 x=LD(u8,1,(21u+r0),5608730u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5608725u;goto out_flags;}goto L559515;}
L559520:steps+=2;
ST(u32,4,(4u+r6),r1,5608736u);
{pc=LD(u32,4,r4,5608739u);r4+=4;goto out;}
L559524:steps+=3;
r0=LD(u32,4,(4u+r0),5608740u);
{u32 x=LD(u8,1,(21u+r0),5608743u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559545;
L55952d:steps+=1;
r1=(0u+r1);
L559530:steps+=3;
r1=LD(u32,4,(4u+r6),5608752u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5608755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559545;
L559537:steps+=5;
ST(u32,4,(4u+r6),r0,5608759u);
r2=r0;
r0=LD(u32,4,(4u+r2),5608764u);
{u32 x=LD(u8,1,(21u+r0),5608767u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5608752u;goto out_flags;}goto L559530;}
L559545:steps+=3;
r1=LD(u32,4,(4u+r6),5608773u);
{u32 x=LD(u8,1,(21u+r1),5608776u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559553;
L55954e:steps+=1;
{pc=7556434u;goto out_flags;}
L559553:steps+=1;
ST(u32,4,(4u+r6),r0,5608787u);
L559556:steps+=1;
{pc=LD(u32,4,r4,5608790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5608800u:goto L559560;
case 5608805u:goto L559565;
case 5608810u:goto L55956a;
case 5608819u:goto L559573;
case 5608831u:goto L55957f;
case 5608836u:goto L559584;
case 5608844u:goto L55958c;
case 5608853u:goto L559595;
case 5608864u:goto L5595a0;
case 5608868u:goto L5595a4;
case 5608877u:goto L5595ad;
case 5608880u:goto L5595b0;
case 5608887u:goto L5595b7;
case 5608901u:goto L5595c5;
case 5608910u:goto L5595ce;
case 5608915u:goto L5595d3;
case 5608918u:goto L5595d6;
default:goto out_flags;}
L559560:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5608800u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55956a;
L559565:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5608810u,5608805u);r4=p;pc=t;goto out;}
L55956a:steps+=3;
r0=LD(u32,4,(4u+r6),5608810u);
{u32 x=LD(u8,1,(77u+r0),5608813u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559584;
L559573:steps+=4;
r0=LD(u32,4,(8u+r0),5608819u);
ST(u32,4,(4u+r6),r0,5608822u);
{u32 x=LD(u8,1,(77u+r0),5608825u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5595d6;
L55957f:steps+=1;
{pc=7556434u;goto out_flags;}
L559584:steps+=3;
r1=LD(u32,4,(0u+r0),5608836u);
{u32 x=LD(u8,1,(77u+r1),5608838u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5595a4;
L55958c:steps+=3;
r0=LD(u32,4,(8u+r1),5608844u);
{u32 x=LD(u8,1,(77u+r0),5608847u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5595a0;
L559595:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5608855u);
{u32 x=LD(u8,1,(77u+r0),5608858u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5608853u;goto out_flags;}goto L559595;}
L5595a0:steps+=2;
ST(u32,4,(4u+r6),r1,5608864u);
{pc=LD(u32,4,r4,5608867u);r4+=4;goto out;}
L5595a4:steps+=3;
r0=LD(u32,4,(4u+r0),5608868u);
{u32 x=LD(u8,1,(77u+r0),5608871u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5595c5;
L5595ad:steps+=1;
r1=(0u+r1);
L5595b0:steps+=3;
r1=LD(u32,4,(4u+r6),5608880u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5608883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5595c5;
L5595b7:steps+=5;
ST(u32,4,(4u+r6),r0,5608887u);
r2=r0;
r0=LD(u32,4,(4u+r2),5608892u);
{u32 x=LD(u8,1,(77u+r0),5608895u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5608880u;goto out_flags;}goto L5595b0;}
L5595c5:steps+=3;
r1=LD(u32,4,(4u+r6),5608901u);
{u32 x=LD(u8,1,(77u+r1),5608904u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5595d3;
L5595ce:steps+=1;
{pc=7556434u;goto out_flags;}
L5595d3:steps+=1;
ST(u32,4,(4u+r6),r0,5608915u);
L5595d6:steps+=1;
{pc=LD(u32,4,r4,5608918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5595e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5608928u:goto L5595e0;
default:goto out_flags;}
L5595e0:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5608931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5595f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5608944u:goto L5595f0;
default:goto out_flags;}
L5595f0:steps+=2;
r0=214748364u;
{pc=LD(u32,4,r4,5608949u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5608960u:goto L559600;
case 5609009u:goto L559631;
case 5609044u:goto L559654;
case 5609062u:goto L559666;
case 5609085u:goto L55967d;
case 5609096u:goto L559688;
case 5609105u:goto L559691;
case 5609110u:goto L559696;
case 5609119u:goto L55969f;
case 5609123u:goto L5596a3;
case 5609134u:goto L5596ae;
case 5609143u:goto L5596b7;
case 5609146u:goto L5596ba;
case 5609156u:goto L5596c4;
case 5609161u:goto L5596c9;
case 5609165u:goto L5596cd;
case 5609169u:goto L5596d1;
case 5609172u:goto L5596d4;
case 5609181u:goto L5596dd;
case 5609187u:goto L5596e3;
case 5609191u:goto L5596e7;
case 5609198u:goto L5596ee;
case 5609206u:goto L5596f6;
case 5609217u:goto L559701;
case 5609223u:goto L559707;
case 5609232u:goto L559710;
case 5609239u:goto L559717;
case 5609250u:goto L559722;
case 5609263u:goto L55972f;
case 5609267u:goto L559733;
case 5609276u:goto L55973c;
case 5609279u:goto L55973f;
case 5609293u:goto L55974d;
case 5609303u:goto L559757;
case 5609308u:goto L55975c;
case 5609315u:goto L559763;
case 5609319u:goto L559767;
case 5609322u:goto L55976a;
case 5609340u:goto L55977c;
case 5609354u:goto L55978a;
case 5609368u:goto L559798;
case 5609376u:goto L5597a0;
case 5609385u:goto L5597a9;
case 5609391u:goto L5597af;
case 5609400u:goto L5597b8;
case 5609414u:goto L5597c6;
case 5609417u:goto L5597c9;
case 5609423u:goto L5597cf;
case 5609430u:goto L5597d6;
case 5609438u:goto L5597de;
case 5609446u:goto L5597e6;
case 5609460u:goto L5597f4;
case 5609463u:goto L5597f7;
case 5609485u:goto L55980d;
case 5609487u:goto L55980f;
case 5609493u:goto L559815;
case 5609507u:goto L559823;
case 5609509u:goto L559825;
case 5609515u:goto L55982b;
case 5609523u:goto L559833;
case 5609530u:goto L55983a;
case 5609534u:goto L55983e;
case 5609554u:goto L559852;
case 5609556u:goto L559854;
case 5609563u:goto L55985b;
case 5609578u:goto L55986a;
case 5609580u:goto L55986c;
case 5609601u:goto L559881;
case 5609604u:goto L559884;
case 5609610u:goto L55988a;
case 5609622u:goto L559896;
case 5609628u:goto L55989c;
default:goto out_flags;}
L559600:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5608960u);r4=p;}
{u32 x=7823448u,p=r4-4;ST(u32,4,p,x,5608962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5608967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608973u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5608977u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5608978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5608979u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5608980u);r4=p;}
r0=LD(u32,4,(8474856u),5608981u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5608988u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5608993u);
r0=LD(u32,4,(116u+r4),5608999u);
{u32 x=LD(u8,1,(33u+r0),5609003u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55967d;
L559631:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5609009u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5609013u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5609022u);
ST(u32,4,(48u+r4),r6,5609030u);
ST(u8,1,(32u+r4),0u,5609034u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5609044u,5609039u);r4=p;pc=t;goto out;}
L559654:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5609048u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5609053u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5609062u,5609057u);r4=p;pc=t;goto out;}
L559666:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5609062u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5609071u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5609072u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5609085u,5609080u);r4=p;pc=t;goto out;}
L55967d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5617616u,p=r4-4;ST(u32,4,p,5609096u,5609091u);r4=p;pc=t;goto out;}
L559688:steps+=3;
r0=LD(u32,4,(0u+r5),5609096u);
{u32 x=LD(u8,1,(33u+r0),5609099u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559696;
L559691:steps+=2;
r7=LD(u32,4,(8u+r5),5609105u);
goto L5596ae;
L559696:steps+=3;
r2=LD(u32,4,(8u+r5),5609110u);
{u32 x=LD(u8,1,(33u+r2),5609113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5596a3;
L55969f:steps+=2;
r7=r0;
goto L5596ae;
L5596a3:steps+=4;
r1=LD(u32,4,(116u+r4),5609123u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5609129u);
if(!zf)goto L559722;
L5596ae:steps+=3;
{u32 x=LD(u8,1,(33u+r7),5609134u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5609138u);
if(!zf)goto L5596ba;
L5596b7:steps+=1;
ST(u32,4,(4u+r7),r6,5609143u);
L5596ba:steps+=3;
r0=LD(u32,4,(8765648u),5609146u);
{u32 x=LD(u32,4,(4u+r0),5609151u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5596c9;
L5596c4:steps+=2;
ST(u32,4,(4u+r0),r7,5609156u);
goto L5596d4;
L5596c9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5609161u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5596d1;
L5596cd:steps+=2;
ST(u32,4,(0u+r6),r7,5609165u);
goto L5596d4;
L5596d1:steps+=1;
ST(u32,4,(8u+r6),r7,5609169u);
L5596d4:steps+=3;
r0=LD(u32,4,(8765648u),5609172u);
{u32 x=LD(u32,4,(0u+r0),5609177u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5596f6;
L5596dd:steps+=2;
{u32 x=LD(u8,1,(33u+r7),5609181u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5596e7;
L5596e3:steps+=2;
r0=r6;
goto L5596ee;
L5596e7:steps+=2;
r0=r7;
{u32 t=5617376u,p=r4-4;ST(u32,4,p,5609198u,5609193u);r4=p;pc=t;goto out;}
L5596ee:steps+=2;
r1=LD(u32,4,(8765648u),5609198u);
ST(u32,4,(0u+r1),r0,5609204u);
L5596f6:steps+=3;
r2=LD(u32,4,(8765648u),5609206u);
{u32 x=LD(u32,4,(8u+r2),5609212u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55977c;
L559701:steps+=2;
{u32 x=LD(u8,1,(33u+r7),5609217u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559710;
L559707:steps+=4;
r0=r6;
r1=r2;
ST(u32,4,(8u+r1),r0,5609227u);
goto L55977c;
L559710:steps+=2;
r0=r7;
{u32 t=5617344u,p=r4-4;ST(u32,4,p,5609239u,5609234u);r4=p;pc=t;goto out;}
L559717:steps+=3;
r1=LD(u32,4,(8765648u),5609239u);
ST(u32,4,(8u+r1),r0,5609245u);
goto L55977c;
L559722:steps+=5;
ST(u32,4,(4u+r0),r1,5609250u);
r2=LD(u32,4,(0u+r5),5609253u);
ST(u32,4,(0u+r1),r2,5609256u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5609258u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559733;
L55972f:steps+=2;
r6=r1;
goto L55974d;
L559733:steps+=3;
{u32 x=LD(u8,1,(33u+r7),5609267u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5609271u);
if(!zf)goto L55973f;
L55973c:steps+=1;
ST(u32,4,(4u+r7),r6,5609276u);
L55973f:steps+=5;
ST(u32,4,(0u+r6),r7,5609279u);
r0=LD(u32,4,(8u+r5),5609281u);
ST(u32,4,(8u+r1),r0,5609284u);
r2=LD(u32,4,(8u+r5),5609287u);
ST(u32,4,(4u+r2),r1,5609290u);
L55974d:steps+=3;
r0=LD(u32,4,(8765648u),5609293u);
{u32 x=LD(u32,4,(4u+r0),5609298u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55975c;
L559757:steps+=2;
ST(u32,4,(4u+r0),r1,5609303u);
goto L55976a;
L55975c:steps+=3;
r0=LD(u32,4,(4u+r5),5609308u);
{u32 x=LD(u32,4,(0u+r0),5609311u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559767;
L559763:steps+=2;
ST(u32,4,(0u+r0),r1,5609315u);
goto L55976a;
L559767:steps+=1;
ST(u32,4,(8u+r0),r1,5609319u);
L55976a:steps+=6;
r0=LD(u32,4,(4u+r5),5609322u);
ST(u32,4,(4u+r1),r0,5609325u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r5),5609328u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(32u+r1),5609331u)))<<0)&255u);
ST(u8,1,(32u+r1),((r2>>0)&255u),5609334u);
ST(u8,1,(32u+r5),((r0>>0)&255u),5609337u);
L55977c:steps+=3;
r3=1u;
{u32 x=LD(u8,1,(32u+r5),5609345u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559884;
L55978a:steps+=3;
r0=LD(u32,4,(8765648u),5609354u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5609359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559881;
L559798:steps+=1;
goto L5597a0;
L5597a0:steps+=2;
{u32 x=LD(u8,1,(32u+r7),5609376u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559881;
L5597a9:steps+=3;
r1=LD(u32,4,(0u+r6),5609385u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55980f;
L5597af:steps+=3;
r1=LD(u32,4,(8u+r6),5609391u);
{u32 x=LD(u8,1,(32u+r1),5609394u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5597c9;
L5597b8:steps+=4;
ST(u8,1,(32u+r1),((r3>>0)&255u),5609400u);
r1=r6;
ST(u8,1,(32u+r6),0u,5609405u);
{u32 t=5609760u,p=r4-4;ST(u32,4,p,5609414u,5609409u);r4=p;pc=t;goto out;}
L5597c6:steps+=1;
r1=LD(u32,4,(8u+r6),5609414u);
L5597c9:steps+=2;
{u32 x=LD(u8,1,(33u+r1),5609417u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55983e;
L5597cf:steps+=3;
r2=LD(u32,4,(0u+r1),5609423u);
{u32 x=LD(u8,1,(32u+r2),5609425u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5597de;
L5597d6:steps+=3;
r0=LD(u32,4,(8u+r1),5609430u);
{u32 x=LD(u8,1,(32u+r0),5609433u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55983a;
L5597de:steps+=3;
r2=LD(u32,4,(8u+r1),5609438u);
{u32 x=LD(u8,1,(32u+r2),5609441u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5597f7;
L5597e6:steps+=4;
r0=LD(u32,4,(0u+r1),5609446u);
ST(u8,1,(32u+r0),((r3>>0)&255u),5609448u);
ST(u8,1,(32u+r1),0u,5609451u);
{u32 t=5609856u,p=r4-4;ST(u32,4,p,5609460u,5609455u);r4=p;pc=t;goto out;}
L5597f4:steps+=1;
r1=LD(u32,4,(8u+r6),5609460u);
L5597f7:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r6),5609463u)))<<0)&255u);
ST(u8,1,(32u+r1),((r2>>0)&255u),5609466u);
ST(u8,1,(32u+r6),((r3>>0)&255u),5609469u);
r0=LD(u32,4,(8u+r1),5609472u);
r1=r6;
ST(u8,1,(32u+r0),((r3>>0)&255u),5609477u);
{u32 t=5609760u,p=r4-4;ST(u32,4,p,5609485u,5609480u);r4=p;pc=t;goto out;}
L55980d:steps+=1;
goto L559881;
L55980f:steps+=2;
{u32 x=LD(u8,1,(32u+r1),5609487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559825;
L559815:steps+=4;
ST(u8,1,(32u+r1),((r3>>0)&255u),5609493u);
r1=r6;
ST(u8,1,(32u+r6),0u,5609498u);
{u32 t=5609856u,p=r4-4;ST(u32,4,p,5609507u,5609502u);r4=p;pc=t;goto out;}
L559823:steps+=1;
r1=LD(u32,4,(0u+r6),5609507u);
L559825:steps+=2;
{u32 x=LD(u8,1,(33u+r1),5609509u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55983e;
L55982b:steps+=3;
r2=LD(u32,4,(8u+r1),5609515u);
{u32 x=LD(u8,1,(32u+r2),5609518u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559854;
L559833:steps+=3;
r0=LD(u32,4,(0u+r1),5609523u);
{u32 x=LD(u8,1,(32u+r0),5609525u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559854;
L55983a:steps+=1;
ST(u8,1,(32u+r1),0u,5609530u);
L55983e:steps+=5;
r1=LD(u32,4,(8765648u),5609534u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5609542u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5609545u);
if(!zf){if(steps>=X->end){pc=5609376u;goto out_flags;}goto L5597a0;}
L559852:steps+=1;
goto L559881;
L559854:steps+=3;
r2=LD(u32,4,(0u+r1),5609556u);
{u32 x=LD(u8,1,(32u+r2),5609558u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55986c;
L55985b:steps+=4;
r0=LD(u32,4,(8u+r1),5609563u);
ST(u8,1,(32u+r0),((r3>>0)&255u),5609566u);
ST(u8,1,(32u+r1),0u,5609569u);
{u32 t=5609760u,p=r4-4;ST(u32,4,p,5609578u,5609573u);r4=p;pc=t;goto out;}
L55986a:steps+=1;
r1=LD(u32,4,(0u+r6),5609578u);
L55986c:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r6),5609580u)))<<0)&255u);
ST(u8,1,(32u+r1),((r2>>0)&255u),5609583u);
ST(u8,1,(32u+r6),((r3>>0)&255u),5609586u);
r0=LD(u32,4,(0u+r1),5609589u);
r1=r6;
ST(u8,1,(32u+r0),((r3>>0)&255u),5609593u);
{u32 t=5609856u,p=r4-4;ST(u32,4,p,5609601u,5609596u);r4=p;pc=t;goto out;}
L559881:steps+=1;
ST(u8,1,(32u+r7),((r3>>0)&255u),5609601u);
L559884:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5609604u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5609610u,5609605u);r4=p;pc=t;goto out;}
L55988a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8765652u),5609613u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55989c;
L559896:steps+=1;
{u32 x=LD(u32,4,(8765652u),5609622u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8765652u),z,5609622u);}
L55989c:steps+=14;
r0=LD(u32,4,(108u+r4),5609628u);
r1=LD(u32,4,(112u+r4),5609632u);
r2=LD(u32,4,(116u+r4),5609636u);
ST(u32,4,(0u+r0),r1,5609640u);
ST(u32,4,(4u+r0),r2,5609642u);
r1=LD(u32,4,(92u+r4),5609645u);
ST(u32,4,(0u+X->fs),r1,5609649u);
{u32 x=LD(u32,4,r4,5609656u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5609657u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5609658u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5609659u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5609660u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5609664u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5598d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5609680u:goto L5598d0;
case 5609699u:goto L5598e3;
default:goto out_flags;}
L5598d0:steps+=5;
r0=LD(u32,4,(8765648u),5609680u);
r1=LD(u32,4,(4u+r0),5609685u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5609688u);r4=p;}
r1=8765644u;
{u32 t=5617280u,p=r4-4;ST(u32,4,p,5609699u,5609694u);r4=p;pc=t;goto out;}
L5598e3:steps+=8;
r0=LD(u32,4,(8765648u),5609699u);
ST(u32,4,(4u+r0),r0,5609704u);
r0=LD(u32,4,(8765648u),5609707u);
ST(u32,4,(8765652u),0u,5609712u);
ST(u32,4,(0u+r0),r0,5609722u);
r0=LD(u32,4,(8765648u),5609724u);
ST(u32,4,(8u+r0),r0,5609729u);
{pc=LD(u32,4,r4,5609732u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5609744u:goto L559910;
default:goto out_flags;}
L559910:steps+=2;
r0=LD(u32,4,(8765648u),5609744u);
{pc=LD(u32,4,r4,5609749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5609760u:goto L559920;
case 5609776u:goto L559930;
case 5609779u:goto L559933;
case 5609796u:goto L559944;
case 5609805u:goto L55994d;
case 5609812u:goto L559954;
case 5609820u:goto L55995c;
default:goto out_flags;}
L559920:steps+=6;
r0=LD(u32,4,(8u+r1),5609760u);
r2=LD(u32,4,(0u+r0),5609763u);
ST(u32,4,(8u+r1),r2,5609765u);
r2=LD(u32,4,(0u+r0),5609768u);
{u32 x=LD(u8,1,(33u+r2),5609770u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559933;
L559930:steps+=1;
ST(u32,4,(4u+r2),r1,5609776u);
L559933:steps+=5;
r2=LD(u32,4,(4u+r1),5609779u);
ST(u32,4,(4u+r0),r2,5609782u);
r2=LD(u32,4,(8765648u),5609785u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5609791u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55994d;
L559944:steps+=4;
ST(u32,4,(4u+r2),r0,5609796u);
ST(u32,4,(0u+r0),r1,5609799u);
ST(u32,4,(4u+r1),r0,5609801u);
{pc=LD(u32,4,r4,5609804u);r4+=4;goto out;}
L55994d:steps+=3;
r2=LD(u32,4,(4u+r1),5609805u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5609808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55995c;
L559954:steps+=4;
ST(u32,4,(0u+r2),r0,5609812u);
ST(u32,4,(0u+r0),r1,5609814u);
ST(u32,4,(4u+r1),r0,5609816u);
{pc=LD(u32,4,r4,5609819u);r4+=4;goto out;}
L55995c:steps+=4;
ST(u32,4,(8u+r2),r0,5609820u);
ST(u32,4,(0u+r0),r1,5609823u);
ST(u32,4,(4u+r1),r0,5609825u);
{pc=LD(u32,4,r4,5609828u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5609840u:goto L559970;
default:goto out_flags;}
L559970:steps+=3;
r0=LD(u32,4,(8765648u),5609840u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5609848u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5609856u:goto L559980;
case 5609872u:goto L559990;
case 5609875u:goto L559993;
case 5609892u:goto L5599a4;
case 5609902u:goto L5599ae;
case 5609910u:goto L5599b6;
case 5609920u:goto L5599c0;
default:goto out_flags;}
L559980:steps+=6;
r0=LD(u32,4,(0u+r1),5609856u);
r2=LD(u32,4,(8u+r0),5609858u);
ST(u32,4,(0u+r1),r2,5609861u);
r2=LD(u32,4,(8u+r0),5609863u);
{u32 x=LD(u8,1,(33u+r2),5609866u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559993;
L559990:steps+=1;
ST(u32,4,(4u+r2),r1,5609872u);
L559993:steps+=5;
r2=LD(u32,4,(4u+r1),5609875u);
ST(u32,4,(4u+r0),r2,5609878u);
r2=LD(u32,4,(8765648u),5609881u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5609887u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5599ae;
L5599a4:steps+=4;
ST(u32,4,(4u+r2),r0,5609892u);
ST(u32,4,(8u+r0),r1,5609895u);
ST(u32,4,(4u+r1),r0,5609898u);
{pc=LD(u32,4,r4,5609901u);r4+=4;goto out;}
L5599ae:steps+=3;
r2=LD(u32,4,(4u+r1),5609902u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5609905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5599c0;
L5599b6:steps+=4;
ST(u32,4,(8u+r2),r0,5609910u);
ST(u32,4,(8u+r0),r1,5609913u);
ST(u32,4,(4u+r1),r0,5609916u);
{pc=LD(u32,4,r4,5609919u);r4+=4;goto out;}
L5599c0:steps+=4;
ST(u32,4,(0u+r2),r0,5609920u);
ST(u32,4,(8u+r0),r1,5609922u);
ST(u32,4,(4u+r1),r0,5609925u);
{pc=LD(u32,4,r4,5609928u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5599d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5609936u:goto L5599d0;
case 5609946u:goto L5599da;
case 5609950u:goto L5599de;
case 5609956u:goto L5599e4;
case 5609963u:goto L5599eb;
case 5609969u:goto L5599f1;
case 5609976u:goto L5599f8;
case 5609982u:goto L5599fe;
default:goto out_flags;}
L5599d0:steps+=2;
r1=1u;
{u32 t=5623536u,p=r4-4;ST(u32,4,p,5609946u,5609941u);r4=p;pc=t;goto out;}
L5599da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5599e4;
L5599de:steps+=1;
ST(u32,4,(0u+r0),0u,5609950u);
L5599e4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5599f1;
L5599eb:steps+=1;
ST(u32,4,(0u+r1),0u,5609963u);
L5599f1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5599fe;
L5599f8:steps+=1;
ST(u32,4,(0u+r1),0u,5609976u);
L5599fe:steps+=3;
ST(u8,1,(32u+r0),1u,5609982u);
ST(u8,1,(33u+r0),0u,5609986u);
{pc=LD(u32,4,r4,5609990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5610000u:goto L559a10;
case 5610010u:goto L559a1a;
case 5610016u:goto L559a20;
case 5610071u:goto L559a57;
default:goto out_flags;}
L559a10:steps+=2;
r1=1u;
{u32 t=5623536u,p=r4-4;ST(u32,4,p,5610010u,5610005u);r4=p;pc=t;goto out;}
L559a1a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559a57;
L559a20:steps+=18;
r2=LD(u32,4,(4u+r4),5610016u);
ST(u32,4,(0u+r0),r2,5610020u);
r2=LD(u32,4,(8u+r4),5610022u);
ST(u32,4,(4u+r0),r2,5610026u);
r2=LD(u32,4,(12u+r4),5610029u);
ST(u32,4,(8u+r0),r2,5610033u);
r2=LD(u32,4,(0u+r6),5610036u);
ST(u32,4,(12u+r0),r2,5610038u);
r2=LD(u32,4,(4u+r6),5610041u);
ST(u32,4,(16u+r0),r2,5610044u);
r2=LD(u32,4,(8u+r6),5610047u);
ST(u32,4,(20u+r0),r2,5610050u);
r2=LD(u32,4,(12u+r6),5610053u);
ST(u32,4,(24u+r0),r2,5610056u);
r2=LD(u32,4,(16u+r6),5610059u);
ST(u32,4,(28u+r0),r2,5610062u);
ST(u8,1,(32u+r0),((r1>>0)&255u),5610065u);
ST(u8,1,(33u+r0),((r1>>0)&255u),5610068u);
L559a57:steps+=1;
{pc=LD(u32,4,r4,5610071u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5610080u:goto L559a60;
default:goto out_flags;}
L559a60:steps+=2;
r0=8765644u;
{pc=LD(u32,4,r4,5610085u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5610128u:goto L559a90;
case 5610218u:goto L559aea;
case 5610223u:goto L559aef;
default:goto out_flags;}
L559a90:steps+=3;
ST(u32,4,(0u+r0),0u,5610128u);
ST(u32,4,(4u+r0),0u,5610134u);
{pc=LD(u32,4,r4,5610141u);r4+=4;goto out;}
L559aea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5610223u,5610218u);r4=p;pc=t;goto out;}
L559aef:steps+=6;
r0=LD(u32,4,(4u+r7),5610223u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5610228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5610236u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5610240u:goto L559b00;
case 5610245u:goto L559b05;
case 5610250u:goto L559b0a;
case 5610259u:goto L559b13;
case 5610271u:goto L559b1f;
case 5610276u:goto L559b24;
case 5610284u:goto L559b2c;
case 5610293u:goto L559b35;
case 5610304u:goto L559b40;
case 5610308u:goto L559b44;
case 5610317u:goto L559b4d;
case 5610320u:goto L559b50;
case 5610327u:goto L559b57;
case 5610341u:goto L559b65;
case 5610350u:goto L559b6e;
case 5610355u:goto L559b73;
case 5610358u:goto L559b76;
default:goto out_flags;}
L559b00:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5610240u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559b0a;
L559b05:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5610250u,5610245u);r4=p;pc=t;goto out;}
L559b0a:steps+=3;
r0=LD(u32,4,(4u+r6),5610250u);
{u32 x=LD(u8,1,(21u+r0),5610253u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559b24;
L559b13:steps+=4;
r0=LD(u32,4,(8u+r0),5610259u);
ST(u32,4,(4u+r6),r0,5610262u);
{u32 x=LD(u8,1,(21u+r0),5610265u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559b76;
L559b1f:steps+=1;
{pc=7556434u;goto out_flags;}
L559b24:steps+=3;
r1=LD(u32,4,(0u+r0),5610276u);
{u32 x=LD(u8,1,(21u+r1),5610278u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559b44;
L559b2c:steps+=3;
r0=LD(u32,4,(8u+r1),5610284u);
{u32 x=LD(u8,1,(21u+r0),5610287u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559b40;
L559b35:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5610295u);
{u32 x=LD(u8,1,(21u+r0),5610298u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5610293u;goto out_flags;}goto L559b35;}
L559b40:steps+=2;
ST(u32,4,(4u+r6),r1,5610304u);
{pc=LD(u32,4,r4,5610307u);r4+=4;goto out;}
L559b44:steps+=3;
r0=LD(u32,4,(4u+r0),5610308u);
{u32 x=LD(u8,1,(21u+r0),5610311u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559b65;
L559b4d:steps+=1;
r1=(0u+r1);
L559b50:steps+=3;
r1=LD(u32,4,(4u+r6),5610320u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5610323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559b65;
L559b57:steps+=5;
ST(u32,4,(4u+r6),r0,5610327u);
r2=r0;
r0=LD(u32,4,(4u+r2),5610332u);
{u32 x=LD(u8,1,(21u+r0),5610335u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5610320u;goto out_flags;}goto L559b50;}
L559b65:steps+=3;
r1=LD(u32,4,(4u+r6),5610341u);
{u32 x=LD(u8,1,(21u+r1),5610344u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559b73;
L559b6e:steps+=1;
{pc=7556434u;goto out_flags;}
L559b73:steps+=1;
ST(u32,4,(4u+r6),r0,5610355u);
L559b76:steps+=1;
{pc=LD(u32,4,r4,5610358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5610368u:goto L559b80;
case 5610373u:goto L559b85;
case 5610378u:goto L559b8a;
case 5610387u:goto L559b93;
case 5610392u:goto L559b98;
case 5610401u:goto L559ba1;
case 5610409u:goto L559ba9;
case 5610416u:goto L559bb0;
case 5610426u:goto L559bba;
case 5610430u:goto L559bbe;
case 5610439u:goto L559bc7;
case 5610447u:goto L559bcf;
case 5610461u:goto L559bdd;
case 5610490u:goto L559bfa;
case 5610500u:goto L559c04;
case 5610505u:goto L559c09;
default:goto out_flags;}
L559b80:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5610368u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559b8a;
L559b85:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5610378u,5610373u);r4=p;pc=t;goto out;}
L559b8a:steps+=3;
r0=LD(u32,4,(4u+r6),5610378u);
{u32 x=LD(u8,1,(21u+r0),5610381u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559b98;
L559b93:steps+=1;
{pc=7556434u;goto out_flags;}
L559b98:steps+=3;
r1=LD(u32,4,(8u+r0),5610392u);
{u32 x=LD(u8,1,(21u+r1),5610395u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559bbe;
L559ba1:steps+=3;
r0=LD(u32,4,(0u+r1),5610401u);
{u32 x=LD(u8,1,(21u+r0),5610403u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559bba;
L559ba9:steps+=1;
r4=(0u+r4);
L559bb0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5610418u);
{u32 x=LD(u8,1,(21u+r0),5610420u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5610416u;goto out_flags;}goto L559bb0;}
L559bba:steps+=2;
ST(u32,4,(4u+r6),r1,5610426u);
{pc=LD(u32,4,r4,5610429u);r4+=4;goto out;}
L559bbe:steps+=3;
r0=LD(u32,4,(4u+r0),5610430u);
{u32 x=LD(u8,1,(21u+r0),5610433u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559bdd;
L559bc7:steps+=3;
r1=LD(u32,4,(4u+r6),5610439u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5610442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559bdd;
L559bcf:steps+=5;
ST(u32,4,(4u+r6),r0,5610447u);
r2=r0;
r0=LD(u32,4,(4u+r2),5610452u);
{u32 x=LD(u8,1,(21u+r0),5610455u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5610439u;goto out_flags;}goto L559bc7;}
L559bdd:steps+=2;
ST(u32,4,(4u+r6),r0,5610461u);
{pc=LD(u32,4,r4,5610464u);r4+=4;goto out;}
L559bfa:steps+=4;
r0=LD(u32,4,(0u+r6),5610490u);
r1=LD(u32,4,(4u+r6),5610492u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5610495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559c09;
L559c04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5610505u,5610500u);r4=p;pc=t;goto out;}
L559c09:steps+=5;
r2=LD(u32,4,(4u+r6),5610505u);
r0=LD(u32,4,(0u+r2),5610508u);
ST(u32,4,(4u+r6),r0,5610510u);
r0=r6;
{pc=LD(u32,4,r4,5610515u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5610528u:goto L559c20;
default:goto out_flags;}
L559c20:steps+=2;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5610531u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5610544u:goto L559c30;
default:goto out_flags;}
L559c30:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5610547u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5610560u:goto L559c40;
default:goto out_flags;}
L559c40:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5610565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5610576u:goto L559c50;
case 5610629u:goto L559c85;
case 5610664u:goto L559ca8;
case 5610682u:goto L559cba;
case 5610705u:goto L559cd1;
case 5610720u:goto L559ce0;
case 5610728u:goto L559ce8;
case 5610733u:goto L559ced;
case 5610742u:goto L559cf6;
case 5610746u:goto L559cfa;
case 5610757u:goto L559d05;
case 5610766u:goto L559d0e;
case 5610769u:goto L559d11;
case 5610777u:goto L559d19;
case 5610782u:goto L559d1e;
case 5610786u:goto L559d22;
case 5610790u:goto L559d26;
case 5610793u:goto L559d29;
case 5610804u:goto L559d34;
case 5610810u:goto L559d3a;
case 5610814u:goto L559d3e;
case 5610821u:goto L559d45;
case 5610823u:goto L559d47;
case 5610835u:goto L559d53;
case 5610841u:goto L559d59;
case 5610848u:goto L559d60;
case 5610855u:goto L559d67;
case 5610860u:goto L559d6c;
case 5610872u:goto L559d78;
case 5610876u:goto L559d7c;
case 5610885u:goto L559d85;
case 5610888u:goto L559d88;
case 5610902u:goto L559d96;
case 5610910u:goto L559d9e;
case 5610915u:goto L559da3;
case 5610922u:goto L559daa;
case 5610926u:goto L559dae;
case 5610929u:goto L559db1;
case 5610947u:goto L559dc3;
case 5610962u:goto L559dd2;
case 5610974u:goto L559dde;
case 5610976u:goto L559de0;
case 5610985u:goto L559de9;
case 5610991u:goto L559def;
case 5611000u:goto L559df8;
case 5611015u:goto L559e07;
case 5611018u:goto L559e0a;
case 5611024u:goto L559e10;
case 5611031u:goto L559e17;
case 5611039u:goto L559e1f;
case 5611047u:goto L559e27;
case 5611062u:goto L559e36;
case 5611065u:goto L559e39;
case 5611088u:goto L559e50;
case 5611090u:goto L559e52;
case 5611096u:goto L559e58;
case 5611111u:goto L559e67;
case 5611113u:goto L559e69;
case 5611119u:goto L559e6f;
case 5611127u:goto L559e77;
case 5611134u:goto L559e7e;
case 5611138u:goto L559e82;
case 5611155u:goto L559e93;
case 5611157u:goto L559e95;
case 5611164u:goto L559e9c;
case 5611180u:goto L559eac;
case 5611182u:goto L559eae;
case 5611204u:goto L559ec4;
case 5611207u:goto L559ec7;
case 5611217u:goto L559ed1;
case 5611227u:goto L559edb;
case 5611233u:goto L559ee1;
default:goto out_flags;}
L559c50:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5610576u);r4=p;}
{u32 x=7823400u,p=r4-4;ST(u32,4,p,x,5610578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5610583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5610589u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5610593u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5610594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5610595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5610596u);r4=p;}
r0=LD(u32,4,(8474856u),5610597u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5610604u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5610609u);
r5=LD(u32,4,(104u+r4),5610615u);
r0=LD(u32,4,(116u+r4),5610619u);
{u32 x=LD(u8,1,(21u+r0),5610623u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559cd1;
L559c85:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5610629u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5610633u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5610642u);
ST(u32,4,(48u+r4),r6,5610650u);
ST(u8,1,(32u+r4),0u,5610654u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5610664u,5610659u);r4=p;pc=t;goto out;}
L559ca8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5610668u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5610673u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5610682u,5610677u);r4=p;pc=t;goto out;}
L559cba:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5610682u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5610691u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5610692u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5610705u,5610700u);r4=p;pc=t;goto out;}
L559cd1:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5610711u);
{u32 t=5611664u,p=r4-4;ST(u32,4,p,5610720u,5610715u);r4=p;pc=t;goto out;}
L559ce0:steps+=3;
r0=LD(u32,4,(0u+r3),5610720u);
{u32 x=LD(u8,1,(21u+r0),5610722u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559ced;
L559ce8:steps+=2;
r7=LD(u32,4,(8u+r3),5610728u);
goto L559d05;
L559ced:steps+=3;
r2=LD(u32,4,(8u+r3),5610733u);
{u32 x=LD(u8,1,(21u+r2),5610736u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559cfa;
L559cf6:steps+=2;
r7=r0;
goto L559d05;
L559cfa:steps+=4;
r1=LD(u32,4,(116u+r4),5610746u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5610752u);
if(!zf)goto L559d6c;
L559d05:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5610757u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5610761u);
if(!zf)goto L559d11;
L559d0e:steps+=1;
ST(u32,4,(4u+r7),r6,5610766u);
L559d11:steps+=3;
r0=LD(u32,4,(4u+r5),5610769u);
{u32 x=LD(u32,4,(4u+r0),5610772u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559d1e;
L559d19:steps+=2;
ST(u32,4,(4u+r0),r7,5610777u);
goto L559d29;
L559d1e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5610782u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559d26;
L559d22:steps+=2;
ST(u32,4,(0u+r6),r7,5610786u);
goto L559d29;
L559d26:steps+=1;
ST(u32,4,(8u+r6),r7,5610790u);
L559d29:steps+=4;
r3=LD(u32,4,(4u+r5),5610793u);
r0=LD(u32,4,(0u+r3),5610796u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5610798u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559d47;
L559d34:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5610804u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559d3e;
L559d3a:steps+=2;
r0=r6;
goto L559d45;
L559d3e:steps+=2;
r0=r7;
{u32 t=5617824u,p=r4-4;ST(u32,4,p,5610821u,5610816u);r4=p;pc=t;goto out;}
L559d45:steps+=1;
ST(u32,4,(0u+r3),r0,5610821u);
L559d47:steps+=4;
r3=LD(u32,4,(4u+r5),5610823u);
r1=LD(u32,4,(104u+r4),5610826u);
{u32 x=LD(u32,4,(8u+r3),5610830u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559dc3;
L559d53:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5610835u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559d60;
L559d59:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5610843u);
goto L559dc3;
L559d60:steps+=2;
r0=r7;
{u32 t=5617792u,p=r4-4;ST(u32,4,p,5610855u,5610850u);r4=p;pc=t;goto out;}
L559d67:steps+=2;
ST(u32,4,(8u+r3),r0,5610855u);
goto L559dc3;
L559d6c:steps+=5;
ST(u32,4,(4u+r0),r1,5610860u);
r2=LD(u32,4,(0u+r3),5610863u);
ST(u32,4,(0u+r1),r2,5610865u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5610867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559d7c;
L559d78:steps+=2;
r6=r1;
goto L559d96;
L559d7c:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5610876u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5610880u);
if(!zf)goto L559d88;
L559d85:steps+=1;
ST(u32,4,(4u+r7),r6,5610885u);
L559d88:steps+=5;
ST(u32,4,(0u+r6),r7,5610888u);
r0=LD(u32,4,(8u+r3),5610890u);
ST(u32,4,(8u+r1),r0,5610893u);
r2=LD(u32,4,(8u+r3),5610896u);
ST(u32,4,(4u+r2),r1,5610899u);
L559d96:steps+=3;
r0=LD(u32,4,(4u+r5),5610902u);
{u32 x=LD(u32,4,(4u+r0),5610905u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559da3;
L559d9e:steps+=2;
ST(u32,4,(4u+r0),r1,5610910u);
goto L559db1;
L559da3:steps+=3;
r0=LD(u32,4,(4u+r3),5610915u);
{u32 x=LD(u32,4,(0u+r0),5610918u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559dae;
L559daa:steps+=2;
ST(u32,4,(0u+r0),r1,5610922u);
goto L559db1;
L559dae:steps+=1;
ST(u32,4,(8u+r0),r1,5610926u);
L559db1:steps+=6;
r0=LD(u32,4,(4u+r3),5610929u);
ST(u32,4,(4u+r1),r0,5610932u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),5610935u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),5610938u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5610941u);
ST(u8,1,(20u+r3),((r0>>0)&255u),5610944u);
L559dc3:steps+=4;
r0=LD(u32,4,(104u+r4),5610947u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),5610953u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559ec7;
L559dd2:steps+=3;
r1=LD(u32,4,(4u+r5),5610962u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5610965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559ec4;
L559dde:steps+=1;
r7=r7;
L559de0:steps+=2;
{u32 x=LD(u8,1,(20u+r7),5610976u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559ec4;
L559de9:steps+=3;
r1=LD(u32,4,(0u+r6),5610985u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559e52;
L559def:steps+=3;
r1=LD(u32,4,(8u+r6),5610991u);
{u32 x=LD(u8,1,(20u+r1),5610994u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559e0a;
L559df8:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5611000u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5611003u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5611006u);
{u32 t=5611328u,p=r4-4;ST(u32,4,p,5611015u,5611010u);r4=p;pc=t;goto out;}
L559e07:steps+=1;
r1=LD(u32,4,(8u+r6),5611015u);
L559e0a:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5611018u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559e82;
L559e10:steps+=3;
r2=LD(u32,4,(0u+r1),5611024u);
{u32 x=LD(u8,1,(20u+r2),5611026u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559e1f;
L559e17:steps+=3;
r0=LD(u32,4,(8u+r1),5611031u);
{u32 x=LD(u8,1,(20u+r0),5611034u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L559e7e;
L559e1f:steps+=3;
r2=LD(u32,4,(8u+r1),5611039u);
{u32 x=LD(u8,1,(20u+r2),5611042u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559e39;
L559e27:steps+=5;
r0=LD(u32,4,(0u+r1),5611047u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5611049u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5611052u);r4=p;}
ST(u8,1,(20u+r1),0u,5611053u);
{u32 t=5611424u,p=r4-4;ST(u32,4,p,5611062u,5611057u);r4=p;pc=t;goto out;}
L559e36:steps+=1;
r1=LD(u32,4,(8u+r6),5611062u);
L559e39:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5611065u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5611068u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5611071u);
r0=LD(u32,4,(8u+r1),5611074u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5611077u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5611080u);
{u32 t=5611328u,p=r4-4;ST(u32,4,p,5611088u,5611083u);r4=p;pc=t;goto out;}
L559e50:steps+=1;
goto L559ec4;
L559e52:steps+=2;
{u32 x=LD(u8,1,(20u+r1),5611090u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559e69;
L559e58:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5611096u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5611099u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5611102u);
{u32 t=5611424u,p=r4-4;ST(u32,4,p,5611111u,5611106u);r4=p;pc=t;goto out;}
L559e67:steps+=1;
r1=LD(u32,4,(0u+r6),5611111u);
L559e69:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5611113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559e82;
L559e6f:steps+=3;
r2=LD(u32,4,(8u+r1),5611119u);
{u32 x=LD(u8,1,(20u+r2),5611122u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559e95;
L559e77:steps+=3;
r0=LD(u32,4,(0u+r1),5611127u);
{u32 x=LD(u8,1,(20u+r0),5611129u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559e95;
L559e7e:steps+=1;
ST(u8,1,(20u+r1),0u,5611134u);
L559e82:steps+=5;
r1=LD(u32,4,(4u+r5),5611138u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5611143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5611146u);
if(!zf){if(steps>=X->end){pc=5610976u;goto out_flags;}goto L559de0;}
L559e93:steps+=1;
goto L559ec4;
L559e95:steps+=3;
r2=LD(u32,4,(0u+r1),5611157u);
{u32 x=LD(u8,1,(20u+r2),5611159u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559eae;
L559e9c:steps+=5;
r0=LD(u32,4,(8u+r1),5611164u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5611167u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5611170u);r4=p;}
ST(u8,1,(20u+r1),0u,5611171u);
{u32 t=5611328u,p=r4-4;ST(u32,4,p,5611180u,5611175u);r4=p;pc=t;goto out;}
L559eac:steps+=1;
r1=LD(u32,4,(0u+r6),5611180u);
L559eae:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5611182u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5611185u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5611188u);
r0=LD(u32,4,(0u+r1),5611191u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5611193u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5611196u);
{u32 t=5611424u,p=r4-4;ST(u32,4,p,5611204u,5611199u);r4=p;pc=t;goto out;}
L559ec4:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),5611204u);
L559ec7:steps+=3;
r1=LD(u32,4,(104u+r4),5611207u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5611211u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5611217u,5611212u);r4=p;pc=t;goto out;}
L559ed1:steps+=4;
r0=LD(u32,4,(8u+r5),5611217u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L559ee1;
L559edb:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5611230u);
L559ee1:steps+=14;
r0=LD(u32,4,(108u+r4),5611233u);
r2=LD(u32,4,(112u+r4),5611237u);
r1=LD(u32,4,(116u+r4),5611241u);
ST(u32,4,(0u+r0),r2,5611245u);
ST(u32,4,(4u+r0),r1,5611247u);
r1=LD(u32,4,(88u+r4),5611250u);
ST(u32,4,(0u+X->fs),r1,5611254u);
{u32 x=LD(u32,4,r4,5611261u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5611262u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5611263u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5611264u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5611265u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5611269u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5611328u:goto L559f40;
case 5611344u:goto L559f50;
case 5611347u:goto L559f53;
case 5611365u:goto L559f65;
case 5611376u:goto L559f70;
case 5611383u:goto L559f77;
case 5611393u:goto L559f81;
default:goto out_flags;}
L559f40:steps+=6;
r0=LD(u32,4,(8u+r1),5611328u);
r2=LD(u32,4,(0u+r0),5611331u);
ST(u32,4,(8u+r1),r2,5611333u);
r2=LD(u32,4,(0u+r0),5611336u);
{u32 x=LD(u8,1,(21u+r2),5611338u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559f53;
L559f50:steps+=1;
ST(u32,4,(4u+r2),r1,5611344u);
L559f53:steps+=6;
r2=LD(u32,4,(4u+r1),5611347u);
ST(u32,4,(4u+r0),r2,5611350u);
r2=LD(u32,4,(4u+r4),5611353u);
r2=LD(u32,4,(4u+r2),5611357u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5611360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559f70;
L559f65:steps+=4;
ST(u32,4,(4u+r2),r0,5611365u);
ST(u32,4,(0u+r0),r1,5611368u);
ST(u32,4,(4u+r1),r0,5611370u);
{pc=LD(u32,4,r4,5611373u);r4+=8;goto out;}
L559f70:steps+=3;
r2=LD(u32,4,(4u+r1),5611376u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5611379u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559f81;
L559f77:steps+=4;
ST(u32,4,(0u+r2),r0,5611383u);
ST(u32,4,(0u+r0),r1,5611385u);
ST(u32,4,(4u+r1),r0,5611387u);
{pc=LD(u32,4,r4,5611390u);r4+=8;goto out;}
L559f81:steps+=4;
ST(u32,4,(8u+r2),r0,5611393u);
ST(u32,4,(0u+r0),r1,5611396u);
ST(u32,4,(4u+r1),r0,5611398u);
{pc=LD(u32,4,r4,5611401u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5611408u:goto L559f90;
default:goto out_flags;}
L559f90:steps+=3;
r0=LD(u32,4,(4u+r0),5611408u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5611414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5611424u:goto L559fa0;
case 5611440u:goto L559fb0;
case 5611443u:goto L559fb3;
case 5611461u:goto L559fc5;
case 5611473u:goto L559fd1;
case 5611481u:goto L559fd9;
case 5611493u:goto L559fe5;
default:goto out_flags;}
L559fa0:steps+=6;
r0=LD(u32,4,(0u+r1),5611424u);
r2=LD(u32,4,(8u+r0),5611426u);
ST(u32,4,(0u+r1),r2,5611429u);
r2=LD(u32,4,(8u+r0),5611431u);
{u32 x=LD(u8,1,(21u+r2),5611434u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559fb3;
L559fb0:steps+=1;
ST(u32,4,(4u+r2),r1,5611440u);
L559fb3:steps+=6;
r2=LD(u32,4,(4u+r1),5611443u);
ST(u32,4,(4u+r0),r2,5611446u);
r2=LD(u32,4,(4u+r4),5611449u);
r2=LD(u32,4,(4u+r2),5611453u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5611456u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559fd1;
L559fc5:steps+=4;
ST(u32,4,(4u+r2),r0,5611461u);
ST(u32,4,(8u+r0),r1,5611464u);
ST(u32,4,(4u+r1),r0,5611467u);
{pc=LD(u32,4,r4,5611470u);r4+=8;goto out;}
L559fd1:steps+=3;
r2=LD(u32,4,(4u+r1),5611473u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5611476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L559fe5;
L559fd9:steps+=4;
ST(u32,4,(8u+r2),r0,5611481u);
ST(u32,4,(8u+r0),r1,5611484u);
ST(u32,4,(4u+r1),r0,5611487u);
{pc=LD(u32,4,r4,5611490u);r4+=8;goto out;}
L559fe5:steps+=4;
ST(u32,4,(0u+r2),r0,5611493u);
ST(u32,4,(8u+r0),r1,5611495u);
ST(u32,4,(4u+r1),r0,5611498u);
{pc=LD(u32,4,r4,5611501u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f559ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5611504u:goto L559ff0;
case 5611514u:goto L559ffa;
case 5611518u:goto L559ffe;
case 5611524u:goto L55a004;
case 5611531u:goto L55a00b;
case 5611537u:goto L55a011;
case 5611544u:goto L55a018;
case 5611550u:goto L55a01e;
default:goto out_flags;}
L559ff0:steps+=2;
r1=1u;
{u32 t=5623664u,p=r4-4;ST(u32,4,p,5611514u,5611509u);r4=p;pc=t;goto out;}
L559ffa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a004;
L559ffe:steps+=1;
ST(u32,4,(0u+r0),0u,5611518u);
L55a004:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a011;
L55a00b:steps+=1;
ST(u32,4,(0u+r1),0u,5611531u);
L55a011:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a01e;
L55a018:steps+=1;
ST(u32,4,(0u+r1),0u,5611544u);
L55a01e:steps+=3;
ST(u8,1,(20u+r0),1u,5611550u);
ST(u8,1,(21u+r0),0u,5611554u);
{pc=LD(u32,4,r4,5611558u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55a030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5611568u:goto L55a030;
case 5611578u:goto L55a03a;
case 5611584u:goto L55a040;
case 5611621u:goto L55a065;
default:goto out_flags;}
L55a030:steps+=2;
r1=1u;
{u32 t=5623664u,p=r4-4;ST(u32,4,p,5611578u,5611573u);r4=p;pc=t;goto out;}
L55a03a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a065;
L55a040:steps+=12;
r2=LD(u32,4,(4u+r4),5611584u);
ST(u32,4,(0u+r0),r2,5611588u);
r2=LD(u32,4,(8u+r4),5611590u);
ST(u32,4,(4u+r0),r2,5611594u);
r2=LD(u32,4,(12u+r4),5611597u);
ST(u32,4,(8u+r0),r2,5611601u);
r2=LD(u32,4,(0u+r6),5611604u);
ST(u32,4,(12u+r0),r2,5611606u);
r2=LD(u32,4,(4u+r6),5611609u);
ST(u32,4,(16u+r0),r2,5611612u);
ST(u8,1,(20u+r0),((r1>>0)&255u),5611615u);
ST(u8,1,(21u+r0),((r1>>0)&255u),5611618u);
L55a065:steps+=1;
{pc=LD(u32,4,r4,5611621u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55a090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5611664u:goto L55a090;
case 5611669u:goto L55a095;
case 5611674u:goto L55a09a;
case 5611683u:goto L55a0a3;
case 5611688u:goto L55a0a8;
case 5611697u:goto L55a0b1;
case 5611705u:goto L55a0b9;
case 5611712u:goto L55a0c0;
case 5611722u:goto L55a0ca;
case 5611726u:goto L55a0ce;
case 5611735u:goto L55a0d7;
case 5611743u:goto L55a0df;
case 5611757u:goto L55a0ed;
default:goto out_flags;}
L55a090:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5611664u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a09a;
L55a095:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5611674u,5611669u);r4=p;pc=t;goto out;}
L55a09a:steps+=3;
r0=LD(u32,4,(4u+r6),5611674u);
{u32 x=LD(u8,1,(21u+r0),5611677u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a0a8;
L55a0a3:steps+=1;
{pc=7556434u;goto out_flags;}
L55a0a8:steps+=3;
r1=LD(u32,4,(8u+r0),5611688u);
{u32 x=LD(u8,1,(21u+r1),5611691u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a0ce;
L55a0b1:steps+=3;
r0=LD(u32,4,(0u+r1),5611697u);
{u32 x=LD(u8,1,(21u+r0),5611699u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a0ca;
L55a0b9:steps+=1;
r4=(0u+r4);
L55a0c0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5611714u);
{u32 x=LD(u8,1,(21u+r0),5611716u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5611712u;goto out_flags;}goto L55a0c0;}
L55a0ca:steps+=2;
ST(u32,4,(4u+r6),r1,5611722u);
{pc=LD(u32,4,r4,5611725u);r4+=4;goto out;}
L55a0ce:steps+=3;
r0=LD(u32,4,(4u+r0),5611726u);
{u32 x=LD(u8,1,(21u+r0),5611729u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a0ed;
L55a0d7:steps+=3;
r1=LD(u32,4,(4u+r6),5611735u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5611738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a0ed;
L55a0df:steps+=5;
ST(u32,4,(4u+r6),r0,5611743u);
r2=r0;
r0=LD(u32,4,(4u+r2),5611748u);
{u32 x=LD(u8,1,(21u+r0),5611751u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5611735u;goto out_flags;}goto L55a0d7;}
L55a0ed:steps+=2;
ST(u32,4,(4u+r6),r0,5611757u);
{pc=LD(u32,4,r4,5611760u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55a100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5611776u:goto L55a100;
default:goto out_flags;}
L55a100:steps+=2;
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5611779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55a110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5611792u:goto L55a110;
default:goto out_flags;}
L55a110:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,5611797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55a120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5611808u:goto L55a120;
case 5611861u:goto L55a155;
case 5611896u:goto L55a178;
case 5611914u:goto L55a18a;
case 5611937u:goto L55a1a1;
case 5611952u:goto L55a1b0;
case 5611960u:goto L55a1b8;
case 5611965u:goto L55a1bd;
case 5611974u:goto L55a1c6;
case 5611978u:goto L55a1ca;
case 5611989u:goto L55a1d5;
case 5611998u:goto L55a1de;
case 5612001u:goto L55a1e1;
case 5612009u:goto L55a1e9;
case 5612014u:goto L55a1ee;
case 5612018u:goto L55a1f2;
case 5612022u:goto L55a1f6;
case 5612025u:goto L55a1f9;
case 5612036u:goto L55a204;
case 5612042u:goto L55a20a;
case 5612046u:goto L55a20e;
case 5612053u:goto L55a215;
case 5612055u:goto L55a217;
case 5612067u:goto L55a223;
case 5612073u:goto L55a229;
case 5612080u:goto L55a230;
case 5612087u:goto L55a237;
case 5612092u:goto L55a23c;
case 5612104u:goto L55a248;
case 5612108u:goto L55a24c;
case 5612117u:goto L55a255;
case 5612120u:goto L55a258;
case 5612134u:goto L55a266;
case 5612142u:goto L55a26e;
case 5612147u:goto L55a273;
case 5612154u:goto L55a27a;
case 5612158u:goto L55a27e;
case 5612161u:goto L55a281;
case 5612179u:goto L55a293;
case 5612194u:goto L55a2a2;
case 5612206u:goto L55a2ae;
case 5612208u:goto L55a2b0;
case 5612217u:goto L55a2b9;
case 5612223u:goto L55a2bf;
case 5612232u:goto L55a2c8;
case 5612247u:goto L55a2d7;
case 5612250u:goto L55a2da;
case 5612256u:goto L55a2e0;
case 5612263u:goto L55a2e7;
case 5612271u:goto L55a2ef;
case 5612279u:goto L55a2f7;
case 5612294u:goto L55a306;
case 5612297u:goto L55a309;
case 5612320u:goto L55a320;
case 5612322u:goto L55a322;
case 5612328u:goto L55a328;
case 5612343u:goto L55a337;
case 5612345u:goto L55a339;
case 5612351u:goto L55a33f;
case 5612359u:goto L55a347;
case 5612366u:goto L55a34e;
case 5612370u:goto L55a352;
case 5612387u:goto L55a363;
case 5612389u:goto L55a365;
case 5612396u:goto L55a36c;
case 5612412u:goto L55a37c;
case 5612414u:goto L55a37e;
case 5612436u:goto L55a394;
case 5612439u:goto L55a397;
case 5612449u:goto L55a3a1;
case 5612459u:goto L55a3ab;
case 5612465u:goto L55a3b1;
default:goto out_flags;}
L55a120:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5611808u);r4=p;}
{u32 x=7823352u,p=r4-4;ST(u32,4,p,x,5611810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5611815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611821u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5611825u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5611826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5611827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5611828u);r4=p;}
r0=LD(u32,4,(8474856u),5611829u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611836u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5611841u);
r5=LD(u32,4,(104u+r4),5611847u);
r0=LD(u32,4,(116u+r4),5611851u);
{u32 x=LD(u8,1,(25u+r0),5611855u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a1a1;
L55a155:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5611861u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5611865u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5611874u);
ST(u32,4,(48u+r4),r6,5611882u);
ST(u8,1,(32u+r4),0u,5611886u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5611896u,5611891u);r4=p;pc=t;goto out;}
L55a178:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5611900u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5611905u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5611914u,5611909u);r4=p;pc=t;goto out;}
L55a18a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5611914u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5611923u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5611924u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5611937u,5611932u);r4=p;pc=t;goto out;}
L55a1a1:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5611943u);
{u32 t=5618624u,p=r4-4;ST(u32,4,p,5611952u,5611947u);r4=p;pc=t;goto out;}
L55a1b0:steps+=3;
r0=LD(u32,4,(0u+r3),5611952u);
{u32 x=LD(u8,1,(25u+r0),5611954u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a1bd;
L55a1b8:steps+=2;
r7=LD(u32,4,(8u+r3),5611960u);
goto L55a1d5;
L55a1bd:steps+=3;
r2=LD(u32,4,(8u+r3),5611965u);
{u32 x=LD(u8,1,(25u+r2),5611968u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a1ca;
L55a1c6:steps+=2;
r7=r0;
goto L55a1d5;
L55a1ca:steps+=4;
r1=LD(u32,4,(116u+r4),5611978u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5611984u);
if(!zf)goto L55a23c;
L55a1d5:steps+=3;
{u32 x=LD(u8,1,(25u+r7),5611989u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5611993u);
if(!zf)goto L55a1e1;
L55a1de:steps+=1;
ST(u32,4,(4u+r7),r6,5611998u);
L55a1e1:steps+=3;
r0=LD(u32,4,(4u+r5),5612001u);
{u32 x=LD(u32,4,(4u+r0),5612004u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a1ee;
L55a1e9:steps+=2;
ST(u32,4,(4u+r0),r7,5612009u);
goto L55a1f9;
L55a1ee:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5612014u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a1f6;
L55a1f2:steps+=2;
ST(u32,4,(0u+r6),r7,5612018u);
goto L55a1f9;
L55a1f6:steps+=1;
ST(u32,4,(8u+r6),r7,5612022u);
L55a1f9:steps+=4;
r3=LD(u32,4,(4u+r5),5612025u);
r0=LD(u32,4,(0u+r3),5612028u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5612030u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a217;
L55a204:steps+=2;
{u32 x=LD(u8,1,(25u+r7),5612036u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a20e;
L55a20a:steps+=2;
r0=r6;
goto L55a215;
L55a20e:steps+=2;
r0=r7;
{u32 t=5618160u,p=r4-4;ST(u32,4,p,5612053u,5612048u);r4=p;pc=t;goto out;}
L55a215:steps+=1;
ST(u32,4,(0u+r3),r0,5612053u);
L55a217:steps+=4;
r3=LD(u32,4,(4u+r5),5612055u);
r1=LD(u32,4,(104u+r4),5612058u);
{u32 x=LD(u32,4,(8u+r3),5612062u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a293;
L55a223:steps+=2;
{u32 x=LD(u8,1,(25u+r7),5612067u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a230;
L55a229:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5612075u);
goto L55a293;
L55a230:steps+=2;
r0=r7;
{u32 t=5618128u,p=r4-4;ST(u32,4,p,5612087u,5612082u);r4=p;pc=t;goto out;}
L55a237:steps+=2;
ST(u32,4,(8u+r3),r0,5612087u);
goto L55a293;
L55a23c:steps+=5;
ST(u32,4,(4u+r0),r1,5612092u);
r2=LD(u32,4,(0u+r3),5612095u);
ST(u32,4,(0u+r1),r2,5612097u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5612099u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a24c;
L55a248:steps+=2;
r6=r1;
goto L55a266;
L55a24c:steps+=3;
{u32 x=LD(u8,1,(25u+r7),5612108u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5612112u);
if(!zf)goto L55a258;
L55a255:steps+=1;
ST(u32,4,(4u+r7),r6,5612117u);
L55a258:steps+=5;
ST(u32,4,(0u+r6),r7,5612120u);
r0=LD(u32,4,(8u+r3),5612122u);
ST(u32,4,(8u+r1),r0,5612125u);
r2=LD(u32,4,(8u+r3),5612128u);
ST(u32,4,(4u+r2),r1,5612131u);
L55a266:steps+=3;
r0=LD(u32,4,(4u+r5),5612134u);
{u32 x=LD(u32,4,(4u+r0),5612137u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a273;
L55a26e:steps+=2;
ST(u32,4,(4u+r0),r1,5612142u);
goto L55a281;
L55a273:steps+=3;
r0=LD(u32,4,(4u+r3),5612147u);
{u32 x=LD(u32,4,(0u+r0),5612150u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a27e;
L55a27a:steps+=2;
ST(u32,4,(0u+r0),r1,5612154u);
goto L55a281;
L55a27e:steps+=1;
ST(u32,4,(8u+r0),r1,5612158u);
L55a281:steps+=6;
r0=LD(u32,4,(4u+r3),5612161u);
ST(u32,4,(4u+r1),r0,5612164u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r3),5612167u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(24u+r1),5612170u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),5612173u);
ST(u8,1,(24u+r3),((r0>>0)&255u),5612176u);
L55a293:steps+=4;
r0=LD(u32,4,(104u+r4),5612179u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(24u+r0),5612185u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a397;
L55a2a2:steps+=3;
r1=LD(u32,4,(4u+r5),5612194u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5612197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a394;
L55a2ae:steps+=1;
r7=r7;
L55a2b0:steps+=2;
{u32 x=LD(u8,1,(24u+r7),5612208u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a394;
L55a2b9:steps+=3;
r1=LD(u32,4,(0u+r6),5612217u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a322;
L55a2bf:steps+=3;
r1=LD(u32,4,(8u+r6),5612223u);
{u32 x=LD(u8,1,(24u+r1),5612226u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a2da;
L55a2c8:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),5612232u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5612235u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,5612238u);
{u32 t=5612576u,p=r4-4;ST(u32,4,p,5612247u,5612242u);r4=p;pc=t;goto out;}
L55a2d7:steps+=1;
r1=LD(u32,4,(8u+r6),5612247u);
L55a2da:steps+=2;
{u32 x=LD(u8,1,(25u+r1),5612250u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a352;
L55a2e0:steps+=3;
r2=LD(u32,4,(0u+r1),5612256u);
{u32 x=LD(u8,1,(24u+r2),5612258u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a2ef;
L55a2e7:steps+=3;
r0=LD(u32,4,(8u+r1),5612263u);
{u32 x=LD(u8,1,(24u+r0),5612266u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a34e;
L55a2ef:steps+=3;
r2=LD(u32,4,(8u+r1),5612271u);
{u32 x=LD(u8,1,(24u+r2),5612274u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a309;
L55a2f7:steps+=5;
r0=LD(u32,4,(0u+r1),5612279u);
ST(u8,1,(24u+r0),((r3>>0)&255u),5612281u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5612284u);r4=p;}
ST(u8,1,(24u+r1),0u,5612285u);
{u32 t=5612672u,p=r4-4;ST(u32,4,p,5612294u,5612289u);r4=p;pc=t;goto out;}
L55a306:steps+=1;
r1=LD(u32,4,(8u+r6),5612294u);
L55a309:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r6),5612297u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),5612300u);
ST(u8,1,(24u+r6),((r3>>0)&255u),5612303u);
r0=LD(u32,4,(8u+r1),5612306u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5612309u);r4=p;}
r1=r6;
ST(u8,1,(24u+r0),((r3>>0)&255u),5612312u);
{u32 t=5612576u,p=r4-4;ST(u32,4,p,5612320u,5612315u);r4=p;pc=t;goto out;}
L55a320:steps+=1;
goto L55a394;
L55a322:steps+=2;
{u32 x=LD(u8,1,(24u+r1),5612322u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a339;
L55a328:steps+=5;
ST(u8,1,(24u+r1),((r3>>0)&255u),5612328u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5612331u);r4=p;}
r1=r6;
ST(u8,1,(24u+r6),0u,5612334u);
{u32 t=5612672u,p=r4-4;ST(u32,4,p,5612343u,5612338u);r4=p;pc=t;goto out;}
L55a337:steps+=1;
r1=LD(u32,4,(0u+r6),5612343u);
L55a339:steps+=2;
{u32 x=LD(u8,1,(25u+r1),5612345u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a352;
L55a33f:steps+=3;
r2=LD(u32,4,(8u+r1),5612351u);
{u32 x=LD(u8,1,(24u+r2),5612354u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a365;
L55a347:steps+=3;
r0=LD(u32,4,(0u+r1),5612359u);
{u32 x=LD(u8,1,(24u+r0),5612361u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a365;
L55a34e:steps+=1;
ST(u8,1,(24u+r1),0u,5612366u);
L55a352:steps+=5;
r1=LD(u32,4,(4u+r5),5612370u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5612375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5612378u);
if(!zf){if(steps>=X->end){pc=5612208u;goto out_flags;}goto L55a2b0;}
L55a363:steps+=1;
goto L55a394;
L55a365:steps+=3;
r2=LD(u32,4,(0u+r1),5612389u);
{u32 x=LD(u8,1,(24u+r2),5612391u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a37e;
L55a36c:steps+=5;
r0=LD(u32,4,(8u+r1),5612396u);
ST(u8,1,(24u+r0),((r3>>0)&255u),5612399u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5612402u);r4=p;}
ST(u8,1,(24u+r1),0u,5612403u);
{u32 t=5612576u,p=r4-4;ST(u32,4,p,5612412u,5612407u);r4=p;pc=t;goto out;}
L55a37c:steps+=1;
r1=LD(u32,4,(0u+r6),5612412u);
L55a37e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r6),5612414u)))<<0)&255u);
ST(u8,1,(24u+r1),((r2>>0)&255u),5612417u);
ST(u8,1,(24u+r6),((r3>>0)&255u),5612420u);
r0=LD(u32,4,(0u+r1),5612423u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5612425u);r4=p;}
r1=r6;
ST(u8,1,(24u+r0),((r3>>0)&255u),5612428u);
{u32 t=5612672u,p=r4-4;ST(u32,4,p,5612436u,5612431u);r4=p;pc=t;goto out;}
L55a394:steps+=1;
ST(u8,1,(24u+r7),((r3>>0)&255u),5612436u);
L55a397:steps+=3;
r1=LD(u32,4,(104u+r4),5612439u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5612443u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5612449u,5612444u);r4=p;pc=t;goto out;}
L55a3a1:steps+=4;
r0=LD(u32,4,(8u+r5),5612449u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55a3b1;
L55a3ab:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5612462u);
L55a3b1:steps+=14;
r0=LD(u32,4,(108u+r4),5612465u);
r2=LD(u32,4,(112u+r4),5612469u);
r1=LD(u32,4,(116u+r4),5612473u);
ST(u32,4,(0u+r0),r2,5612477u);
ST(u32,4,(4u+r0),r1,5612479u);
r1=LD(u32,4,(88u+r4),5612482u);
ST(u32,4,(0u+X->fs),r1,5612486u);
{u32 x=LD(u32,4,r4,5612493u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5612494u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5612495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5612496u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5612497u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5612501u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55a410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5612560u:goto L55a410;
default:goto out_flags;}
L55a410:steps+=2;
r0=LD(u32,4,(4u+r0),5612560u);
{pc=LD(u32,4,r4,5612563u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55a420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5612576u:goto L55a420;
case 5612592u:goto L55a430;
case 5612595u:goto L55a433;
case 5612613u:goto L55a445;
case 5612624u:goto L55a450;
case 5612631u:goto L55a457;
case 5612641u:goto L55a461;
default:goto out_flags;}
L55a420:steps+=6;
r0=LD(u32,4,(8u+r1),5612576u);
r2=LD(u32,4,(0u+r0),5612579u);
ST(u32,4,(8u+r1),r2,5612581u);
r2=LD(u32,4,(0u+r0),5612584u);
{u32 x=LD(u8,1,(25u+r2),5612586u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a433;
L55a430:steps+=1;
ST(u32,4,(4u+r2),r1,5612592u);
L55a433:steps+=6;
r2=LD(u32,4,(4u+r1),5612595u);
ST(u32,4,(4u+r0),r2,5612598u);
r2=LD(u32,4,(4u+r4),5612601u);
r2=LD(u32,4,(4u+r2),5612605u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5612608u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a450;
L55a445:steps+=4;
ST(u32,4,(4u+r2),r0,5612613u);
ST(u32,4,(0u+r0),r1,5612616u);
ST(u32,4,(4u+r1),r0,5612618u);
{pc=LD(u32,4,r4,5612621u);r4+=8;goto out;}
L55a450:steps+=3;
r2=LD(u32,4,(4u+r1),5612624u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5612627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a461;
L55a457:steps+=4;
ST(u32,4,(0u+r2),r0,5612631u);
ST(u32,4,(0u+r0),r1,5612633u);
ST(u32,4,(4u+r1),r0,5612635u);
{pc=LD(u32,4,r4,5612638u);r4+=8;goto out;}
L55a461:steps+=4;
ST(u32,4,(8u+r2),r0,5612641u);
ST(u32,4,(0u+r0),r1,5612644u);
ST(u32,4,(4u+r1),r0,5612646u);
{pc=LD(u32,4,r4,5612649u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55a470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5612656u:goto L55a470;
default:goto out_flags;}
L55a470:steps+=3;
r0=LD(u32,4,(4u+r0),5612656u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5612662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55a480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5612672u:goto L55a480;
case 5612688u:goto L55a490;
case 5612691u:goto L55a493;
case 5612709u:goto L55a4a5;
case 5612721u:goto L55a4b1;
case 5612729u:goto L55a4b9;
case 5612741u:goto L55a4c5;
default:goto out_flags;}
L55a480:steps+=6;
r0=LD(u32,4,(0u+r1),5612672u);
r2=LD(u32,4,(8u+r0),5612674u);
ST(u32,4,(0u+r1),r2,5612677u);
r2=LD(u32,4,(8u+r0),5612679u);
{u32 x=LD(u8,1,(25u+r2),5612682u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a493;
L55a490:steps+=1;
ST(u32,4,(4u+r2),r1,5612688u);
L55a493:steps+=6;
r2=LD(u32,4,(4u+r1),5612691u);
ST(u32,4,(4u+r0),r2,5612694u);
r2=LD(u32,4,(4u+r4),5612697u);
r2=LD(u32,4,(4u+r2),5612701u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5612704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a4b1;
L55a4a5:steps+=4;
ST(u32,4,(4u+r2),r0,5612709u);
ST(u32,4,(8u+r0),r1,5612712u);
ST(u32,4,(4u+r1),r0,5612715u);
{pc=LD(u32,4,r4,5612718u);r4+=8;goto out;}
L55a4b1:steps+=3;
r2=LD(u32,4,(4u+r1),5612721u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5612724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a4c5;
L55a4b9:steps+=4;
ST(u32,4,(8u+r2),r0,5612729u);
ST(u32,4,(8u+r0),r1,5612732u);
ST(u32,4,(4u+r1),r0,5612735u);
{pc=LD(u32,4,r4,5612738u);r4+=8;goto out;}
L55a4c5:steps+=4;
ST(u32,4,(0u+r2),r0,5612741u);
ST(u32,4,(8u+r0),r1,5612743u);
ST(u32,4,(4u+r1),r0,5612746u);
{pc=LD(u32,4,r4,5612749u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55a4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5612752u:goto L55a4d0;
case 5612762u:goto L55a4da;
case 5612766u:goto L55a4de;
case 5612772u:goto L55a4e4;
case 5612779u:goto L55a4eb;
case 5612785u:goto L55a4f1;
case 5612792u:goto L55a4f8;
case 5612798u:goto L55a4fe;
default:goto out_flags;}
L55a4d0:steps+=2;
r1=1u;
{u32 t=5623808u,p=r4-4;ST(u32,4,p,5612762u,5612757u);r4=p;pc=t;goto out;}
L55a4da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a4e4;
L55a4de:steps+=1;
ST(u32,4,(0u+r0),0u,5612766u);
L55a4e4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a4f1;
L55a4eb:steps+=1;
ST(u32,4,(0u+r1),0u,5612779u);
L55a4f1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a4fe;
L55a4f8:steps+=1;
ST(u32,4,(0u+r1),0u,5612792u);
L55a4fe:steps+=3;
ST(u8,1,(24u+r0),1u,5612798u);
ST(u8,1,(25u+r0),0u,5612802u);
{pc=LD(u32,4,r4,5612806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55a510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5612816u:goto L55a510;
case 5612826u:goto L55a51a;
case 5612832u:goto L55a520;
case 5612875u:goto L55a54b;
default:goto out_flags;}
L55a510:steps+=2;
r1=1u;
{u32 t=5623808u,p=r4-4;ST(u32,4,p,5612826u,5612821u);r4=p;pc=t;goto out;}
L55a51a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a54b;
L55a520:steps+=14;
r2=LD(u32,4,(4u+r4),5612832u);
ST(u32,4,(0u+r0),r2,5612836u);
r2=LD(u32,4,(8u+r4),5612838u);
ST(u32,4,(4u+r0),r2,5612842u);
r2=LD(u32,4,(12u+r4),5612845u);
ST(u32,4,(8u+r0),r2,5612849u);
r2=LD(u32,4,(0u+r6),5612852u);
ST(u32,4,(12u+r0),r2,5612854u);
r2=LD(u32,4,(4u+r6),5612857u);
ST(u32,4,(16u+r0),r2,5612860u);
r2=LD(u32,4,(8u+r6),5612863u);
ST(u32,4,(20u+r0),r2,5612866u);
ST(u8,1,(24u+r0),((r1>>0)&255u),5612869u);
ST(u8,1,(25u+r0),((r1>>0)&255u),5612872u);
L55a54b:steps+=1;
{pc=LD(u32,4,r4,5612875u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55a580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5612928u:goto L55a580;
case 5612933u:goto L55a585;
case 5612938u:goto L55a58a;
case 5612947u:goto L55a593;
case 5612959u:goto L55a59f;
case 5612964u:goto L55a5a4;
case 5612972u:goto L55a5ac;
case 5612981u:goto L55a5b5;
case 5612992u:goto L55a5c0;
case 5612996u:goto L55a5c4;
case 5613005u:goto L55a5cd;
case 5613008u:goto L55a5d0;
case 5613015u:goto L55a5d7;
case 5613029u:goto L55a5e5;
case 5613038u:goto L55a5ee;
case 5613043u:goto L55a5f3;
case 5613046u:goto L55a5f6;
default:goto out_flags;}
L55a580:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5612928u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a58a;
L55a585:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5612938u,5612933u);r4=p;pc=t;goto out;}
L55a58a:steps+=3;
r0=LD(u32,4,(4u+r6),5612938u);
{u32 x=LD(u8,1,(45u+r0),5612941u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a5a4;
L55a593:steps+=4;
r0=LD(u32,4,(8u+r0),5612947u);
ST(u32,4,(4u+r6),r0,5612950u);
{u32 x=LD(u8,1,(45u+r0),5612953u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a5f6;
L55a59f:steps+=1;
{pc=7556434u;goto out_flags;}
L55a5a4:steps+=3;
r1=LD(u32,4,(0u+r0),5612964u);
{u32 x=LD(u8,1,(45u+r1),5612966u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a5c4;
L55a5ac:steps+=3;
r0=LD(u32,4,(8u+r1),5612972u);
{u32 x=LD(u8,1,(45u+r0),5612975u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a5c0;
L55a5b5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5612983u);
{u32 x=LD(u8,1,(45u+r0),5612986u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5612981u;goto out_flags;}goto L55a5b5;}
L55a5c0:steps+=2;
ST(u32,4,(4u+r6),r1,5612992u);
{pc=LD(u32,4,r4,5612995u);r4+=4;goto out;}
L55a5c4:steps+=3;
r0=LD(u32,4,(4u+r0),5612996u);
{u32 x=LD(u8,1,(45u+r0),5612999u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a5e5;
L55a5cd:steps+=1;
r1=(0u+r1);
L55a5d0:steps+=3;
r1=LD(u32,4,(4u+r6),5613008u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5613011u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a5e5;
L55a5d7:steps+=5;
ST(u32,4,(4u+r6),r0,5613015u);
r2=r0;
r0=LD(u32,4,(4u+r2),5613020u);
{u32 x=LD(u8,1,(45u+r0),5613023u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5613008u;goto out_flags;}goto L55a5d0;}
L55a5e5:steps+=3;
r1=LD(u32,4,(4u+r6),5613029u);
{u32 x=LD(u8,1,(45u+r1),5613032u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a5f3;
L55a5ee:steps+=1;
{pc=7556434u;goto out_flags;}
L55a5f3:steps+=1;
ST(u32,4,(4u+r6),r0,5613043u);
L55a5f6:steps+=1;
{pc=LD(u32,4,r4,5613046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55a620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5613088u:goto L55a620;
case 5613093u:goto L55a625;
case 5613098u:goto L55a62a;
case 5613107u:goto L55a633;
case 5613119u:goto L55a63f;
case 5613124u:goto L55a644;
case 5613132u:goto L55a64c;
case 5613141u:goto L55a655;
case 5613152u:goto L55a660;
case 5613156u:goto L55a664;
case 5613165u:goto L55a66d;
case 5613168u:goto L55a670;
case 5613175u:goto L55a677;
case 5613189u:goto L55a685;
case 5613198u:goto L55a68e;
case 5613203u:goto L55a693;
case 5613206u:goto L55a696;
default:goto out_flags;}
L55a620:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5613088u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a62a;
L55a625:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5613098u,5613093u);r4=p;pc=t;goto out;}
L55a62a:steps+=3;
r0=LD(u32,4,(4u+r6),5613098u);
{u32 x=LD(u8,1,(57u+r0),5613101u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a644;
L55a633:steps+=4;
r0=LD(u32,4,(8u+r0),5613107u);
ST(u32,4,(4u+r6),r0,5613110u);
{u32 x=LD(u8,1,(57u+r0),5613113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a696;
L55a63f:steps+=1;
{pc=7556434u;goto out_flags;}
L55a644:steps+=3;
r1=LD(u32,4,(0u+r0),5613124u);
{u32 x=LD(u8,1,(57u+r1),5613126u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a664;
L55a64c:steps+=3;
r0=LD(u32,4,(8u+r1),5613132u);
{u32 x=LD(u8,1,(57u+r0),5613135u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a660;
L55a655:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5613143u);
{u32 x=LD(u8,1,(57u+r0),5613146u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5613141u;goto out_flags;}goto L55a655;}
L55a660:steps+=2;
ST(u32,4,(4u+r6),r1,5613152u);
{pc=LD(u32,4,r4,5613155u);r4+=4;goto out;}
L55a664:steps+=3;
r0=LD(u32,4,(4u+r0),5613156u);
{u32 x=LD(u8,1,(57u+r0),5613159u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a685;
L55a66d:steps+=1;
r1=(0u+r1);
L55a670:steps+=3;
r1=LD(u32,4,(4u+r6),5613168u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5613171u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a685;
L55a677:steps+=5;
ST(u32,4,(4u+r6),r0,5613175u);
r2=r0;
r0=LD(u32,4,(4u+r2),5613180u);
{u32 x=LD(u8,1,(57u+r0),5613183u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5613168u;goto out_flags;}goto L55a670;}
L55a685:steps+=3;
r1=LD(u32,4,(4u+r6),5613189u);
{u32 x=LD(u8,1,(57u+r1),5613192u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a693;
L55a68e:steps+=1;
{pc=7556434u;goto out_flags;}
L55a693:steps+=1;
ST(u32,4,(4u+r6),r0,5613203u);
L55a696:steps+=1;
{pc=LD(u32,4,r4,5613206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55a6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5613248u:goto L55a6c0;
case 5613253u:goto L55a6c5;
case 5613258u:goto L55a6ca;
case 5613267u:goto L55a6d3;
case 5613279u:goto L55a6df;
case 5613284u:goto L55a6e4;
case 5613292u:goto L55a6ec;
case 5613301u:goto L55a6f5;
case 5613312u:goto L55a700;
case 5613316u:goto L55a704;
case 5613325u:goto L55a70d;
case 5613328u:goto L55a710;
case 5613335u:goto L55a717;
case 5613349u:goto L55a725;
case 5613358u:goto L55a72e;
case 5613363u:goto L55a733;
case 5613366u:goto L55a736;
default:goto out_flags;}
L55a6c0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5613248u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a6ca;
L55a6c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5613258u,5613253u);r4=p;pc=t;goto out;}
L55a6ca:steps+=3;
r0=LD(u32,4,(4u+r6),5613258u);
{u32 x=LD(u8,1,(69u+r0),5613261u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a6e4;
L55a6d3:steps+=4;
r0=LD(u32,4,(8u+r0),5613267u);
ST(u32,4,(4u+r6),r0,5613270u);
{u32 x=LD(u8,1,(69u+r0),5613273u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a736;
L55a6df:steps+=1;
{pc=7556434u;goto out_flags;}
L55a6e4:steps+=3;
r1=LD(u32,4,(0u+r0),5613284u);
{u32 x=LD(u8,1,(69u+r1),5613286u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a704;
L55a6ec:steps+=3;
r0=LD(u32,4,(8u+r1),5613292u);
{u32 x=LD(u8,1,(69u+r0),5613295u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a700;
L55a6f5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5613303u);
{u32 x=LD(u8,1,(69u+r0),5613306u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5613301u;goto out_flags;}goto L55a6f5;}
L55a700:steps+=2;
ST(u32,4,(4u+r6),r1,5613312u);
{pc=LD(u32,4,r4,5613315u);r4+=4;goto out;}
L55a704:steps+=3;
r0=LD(u32,4,(4u+r0),5613316u);
{u32 x=LD(u8,1,(69u+r0),5613319u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a725;
L55a70d:steps+=1;
r1=(0u+r1);
L55a710:steps+=3;
r1=LD(u32,4,(4u+r6),5613328u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5613331u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a725;
L55a717:steps+=5;
ST(u32,4,(4u+r6),r0,5613335u);
r2=r0;
r0=LD(u32,4,(4u+r2),5613340u);
{u32 x=LD(u8,1,(69u+r0),5613343u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5613328u;goto out_flags;}goto L55a710;}
L55a725:steps+=3;
r1=LD(u32,4,(4u+r6),5613349u);
{u32 x=LD(u8,1,(69u+r1),5613352u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a733;
L55a72e:steps+=1;
{pc=7556434u;goto out_flags;}
L55a733:steps+=1;
ST(u32,4,(4u+r6),r0,5613363u);
L55a736:steps+=1;
{pc=LD(u32,4,r4,5613366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55a760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5613408u:goto L55a760;
case 5613461u:goto L55a795;
case 5613496u:goto L55a7b8;
case 5613514u:goto L55a7ca;
case 5613537u:goto L55a7e1;
case 5613552u:goto L55a7f0;
case 5613560u:goto L55a7f8;
case 5613565u:goto L55a7fd;
case 5613574u:goto L55a806;
case 5613578u:goto L55a80a;
case 5613589u:goto L55a815;
case 5613598u:goto L55a81e;
case 5613601u:goto L55a821;
case 5613609u:goto L55a829;
case 5613614u:goto L55a82e;
case 5613618u:goto L55a832;
case 5613622u:goto L55a836;
case 5613625u:goto L55a839;
case 5613636u:goto L55a844;
case 5613642u:goto L55a84a;
case 5613646u:goto L55a84e;
case 5613653u:goto L55a855;
case 5613655u:goto L55a857;
case 5613667u:goto L55a863;
case 5613673u:goto L55a869;
case 5613680u:goto L55a870;
case 5613687u:goto L55a877;
case 5613692u:goto L55a87c;
case 5613704u:goto L55a888;
case 5613708u:goto L55a88c;
case 5613717u:goto L55a895;
case 5613720u:goto L55a898;
case 5613734u:goto L55a8a6;
case 5613742u:goto L55a8ae;
case 5613747u:goto L55a8b3;
case 5613754u:goto L55a8ba;
case 5613758u:goto L55a8be;
case 5613761u:goto L55a8c1;
case 5613779u:goto L55a8d3;
case 5613794u:goto L55a8e2;
case 5613806u:goto L55a8ee;
case 5613808u:goto L55a8f0;
case 5613817u:goto L55a8f9;
case 5613823u:goto L55a8ff;
case 5613832u:goto L55a908;
case 5613847u:goto L55a917;
case 5613850u:goto L55a91a;
case 5613856u:goto L55a920;
case 5613863u:goto L55a927;
case 5613871u:goto L55a92f;
case 5613879u:goto L55a937;
case 5613894u:goto L55a946;
case 5613897u:goto L55a949;
case 5613920u:goto L55a960;
case 5613922u:goto L55a962;
case 5613928u:goto L55a968;
case 5613943u:goto L55a977;
case 5613945u:goto L55a979;
case 5613951u:goto L55a97f;
case 5613959u:goto L55a987;
case 5613966u:goto L55a98e;
case 5613970u:goto L55a992;
case 5613987u:goto L55a9a3;
case 5613989u:goto L55a9a5;
case 5613996u:goto L55a9ac;
case 5614012u:goto L55a9bc;
case 5614014u:goto L55a9be;
case 5614036u:goto L55a9d4;
case 5614039u:goto L55a9d7;
case 5614049u:goto L55a9e1;
case 5614059u:goto L55a9eb;
case 5614065u:goto L55a9f1;
default:goto out_flags;}
L55a760:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5613408u);r4=p;}
{u32 x=7823304u,p=r4-4;ST(u32,4,p,x,5613410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5613415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5613421u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5613425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5613426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5613427u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5613428u);r4=p;}
r0=LD(u32,4,(8474856u),5613429u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5613436u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5613441u);
r5=LD(u32,4,(104u+r4),5613447u);
r0=LD(u32,4,(116u+r4),5613451u);
{u32 x=LD(u8,1,(17u+r0),5613455u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a7e1;
L55a795:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5613461u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5613465u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5613474u);
ST(u32,4,(48u+r4),r6,5613482u);
ST(u8,1,(32u+r4),0u,5613486u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5613496u,5613491u);r4=p;pc=t;goto out;}
L55a7b8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5613500u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5613505u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5613514u,5613509u);r4=p;pc=t;goto out;}
L55a7ca:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5613514u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5613523u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5613524u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5613537u,5613532u);r4=p;pc=t;goto out;}
L55a7e1:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5613543u);
{u32 t=5619600u,p=r4-4;ST(u32,4,p,5613552u,5613547u);r4=p;pc=t;goto out;}
L55a7f0:steps+=3;
r0=LD(u32,4,(0u+r3),5613552u);
{u32 x=LD(u8,1,(17u+r0),5613554u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a7fd;
L55a7f8:steps+=2;
r7=LD(u32,4,(8u+r3),5613560u);
goto L55a815;
L55a7fd:steps+=3;
r2=LD(u32,4,(8u+r3),5613565u);
{u32 x=LD(u8,1,(17u+r2),5613568u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a80a;
L55a806:steps+=2;
r7=r0;
goto L55a815;
L55a80a:steps+=4;
r1=LD(u32,4,(116u+r4),5613578u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5613584u);
if(!zf)goto L55a87c;
L55a815:steps+=3;
{u32 x=LD(u8,1,(17u+r7),5613589u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5613593u);
if(!zf)goto L55a821;
L55a81e:steps+=1;
ST(u32,4,(4u+r7),r6,5613598u);
L55a821:steps+=3;
r0=LD(u32,4,(4u+r5),5613601u);
{u32 x=LD(u32,4,(4u+r0),5613604u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a82e;
L55a829:steps+=2;
ST(u32,4,(4u+r0),r7,5613609u);
goto L55a839;
L55a82e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5613614u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a836;
L55a832:steps+=2;
ST(u32,4,(0u+r6),r7,5613618u);
goto L55a839;
L55a836:steps+=1;
ST(u32,4,(8u+r6),r7,5613622u);
L55a839:steps+=4;
r3=LD(u32,4,(4u+r5),5613625u);
r0=LD(u32,4,(0u+r3),5613628u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5613630u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a857;
L55a844:steps+=2;
{u32 x=LD(u8,1,(17u+r7),5613636u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a84e;
L55a84a:steps+=2;
r0=r6;
goto L55a855;
L55a84e:steps+=2;
r0=r7;
{u32 t=5618400u,p=r4-4;ST(u32,4,p,5613653u,5613648u);r4=p;pc=t;goto out;}
L55a855:steps+=1;
ST(u32,4,(0u+r3),r0,5613653u);
L55a857:steps+=4;
r3=LD(u32,4,(4u+r5),5613655u);
r1=LD(u32,4,(104u+r4),5613658u);
{u32 x=LD(u32,4,(8u+r3),5613662u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a8d3;
L55a863:steps+=2;
{u32 x=LD(u8,1,(17u+r7),5613667u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a870;
L55a869:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5613675u);
goto L55a8d3;
L55a870:steps+=2;
r0=r7;
{u32 t=5614160u,p=r4-4;ST(u32,4,p,5613687u,5613682u);r4=p;pc=t;goto out;}
L55a877:steps+=2;
ST(u32,4,(8u+r3),r0,5613687u);
goto L55a8d3;
L55a87c:steps+=5;
ST(u32,4,(4u+r0),r1,5613692u);
r2=LD(u32,4,(0u+r3),5613695u);
ST(u32,4,(0u+r1),r2,5613697u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5613699u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a88c;
L55a888:steps+=2;
r6=r1;
goto L55a8a6;
L55a88c:steps+=3;
{u32 x=LD(u8,1,(17u+r7),5613708u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5613712u);
if(!zf)goto L55a898;
L55a895:steps+=1;
ST(u32,4,(4u+r7),r6,5613717u);
L55a898:steps+=5;
ST(u32,4,(0u+r6),r7,5613720u);
r0=LD(u32,4,(8u+r3),5613722u);
ST(u32,4,(8u+r1),r0,5613725u);
r2=LD(u32,4,(8u+r3),5613728u);
ST(u32,4,(4u+r2),r1,5613731u);
L55a8a6:steps+=3;
r0=LD(u32,4,(4u+r5),5613734u);
{u32 x=LD(u32,4,(4u+r0),5613737u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a8b3;
L55a8ae:steps+=2;
ST(u32,4,(4u+r0),r1,5613742u);
goto L55a8c1;
L55a8b3:steps+=3;
r0=LD(u32,4,(4u+r3),5613747u);
{u32 x=LD(u32,4,(0u+r0),5613750u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a8be;
L55a8ba:steps+=2;
ST(u32,4,(0u+r0),r1,5613754u);
goto L55a8c1;
L55a8be:steps+=1;
ST(u32,4,(8u+r0),r1,5613758u);
L55a8c1:steps+=6;
r0=LD(u32,4,(4u+r3),5613761u);
ST(u32,4,(4u+r1),r0,5613764u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r3),5613767u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),5613770u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5613773u);
ST(u8,1,(16u+r3),((r0>>0)&255u),5613776u);
L55a8d3:steps+=4;
r0=LD(u32,4,(104u+r4),5613779u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(16u+r0),5613785u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a9d7;
L55a8e2:steps+=3;
r1=LD(u32,4,(4u+r5),5613794u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5613797u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a9d4;
L55a8ee:steps+=1;
r7=r7;
L55a8f0:steps+=2;
{u32 x=LD(u8,1,(16u+r7),5613808u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a9d4;
L55a8f9:steps+=3;
r1=LD(u32,4,(0u+r6),5613817u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a962;
L55a8ff:steps+=3;
r1=LD(u32,4,(8u+r6),5613823u);
{u32 x=LD(u8,1,(16u+r1),5613826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a91a;
L55a908:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),5613832u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5613835u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,5613838u);
{u32 t=5599472u,p=r4-4;ST(u32,4,p,5613847u,5613842u);r4=p;pc=t;goto out;}
L55a917:steps+=1;
r1=LD(u32,4,(8u+r6),5613847u);
L55a91a:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5613850u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a992;
L55a920:steps+=3;
r2=LD(u32,4,(0u+r1),5613856u);
{u32 x=LD(u8,1,(16u+r2),5613858u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a92f;
L55a927:steps+=3;
r0=LD(u32,4,(8u+r1),5613863u);
{u32 x=LD(u8,1,(16u+r0),5613866u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55a98e;
L55a92f:steps+=3;
r2=LD(u32,4,(8u+r1),5613871u);
{u32 x=LD(u8,1,(16u+r2),5613874u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a949;
L55a937:steps+=5;
r0=LD(u32,4,(0u+r1),5613879u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5613881u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5613884u);r4=p;}
ST(u8,1,(16u+r1),0u,5613885u);
{u32 t=5599568u,p=r4-4;ST(u32,4,p,5613894u,5613889u);r4=p;pc=t;goto out;}
L55a946:steps+=1;
r1=LD(u32,4,(8u+r6),5613894u);
L55a949:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5613897u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5613900u);
ST(u8,1,(16u+r6),((r3>>0)&255u),5613903u);
r0=LD(u32,4,(8u+r1),5613906u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5613909u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),5613912u);
{u32 t=5599472u,p=r4-4;ST(u32,4,p,5613920u,5613915u);r4=p;pc=t;goto out;}
L55a960:steps+=1;
goto L55a9d4;
L55a962:steps+=2;
{u32 x=LD(u8,1,(16u+r1),5613922u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a979;
L55a968:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),5613928u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5613931u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,5613934u);
{u32 t=5599568u,p=r4-4;ST(u32,4,p,5613943u,5613938u);r4=p;pc=t;goto out;}
L55a977:steps+=1;
r1=LD(u32,4,(0u+r6),5613943u);
L55a979:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5613945u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a992;
L55a97f:steps+=3;
r2=LD(u32,4,(8u+r1),5613951u);
{u32 x=LD(u8,1,(16u+r2),5613954u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a9a5;
L55a987:steps+=3;
r0=LD(u32,4,(0u+r1),5613959u);
{u32 x=LD(u8,1,(16u+r0),5613961u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a9a5;
L55a98e:steps+=1;
ST(u8,1,(16u+r1),0u,5613966u);
L55a992:steps+=5;
r1=LD(u32,4,(4u+r5),5613970u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5613975u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5613978u);
if(!zf){if(steps>=X->end){pc=5613808u;goto out_flags;}goto L55a8f0;}
L55a9a3:steps+=1;
goto L55a9d4;
L55a9a5:steps+=3;
r2=LD(u32,4,(0u+r1),5613989u);
{u32 x=LD(u8,1,(16u+r2),5613991u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55a9be;
L55a9ac:steps+=5;
r0=LD(u32,4,(8u+r1),5613996u);
ST(u8,1,(16u+r0),((r3>>0)&255u),5613999u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5614002u);r4=p;}
ST(u8,1,(16u+r1),0u,5614003u);
{u32 t=5599472u,p=r4-4;ST(u32,4,p,5614012u,5614007u);r4=p;pc=t;goto out;}
L55a9bc:steps+=1;
r1=LD(u32,4,(0u+r6),5614012u);
L55a9be:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5614014u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),5614017u);
ST(u8,1,(16u+r6),((r3>>0)&255u),5614020u);
r0=LD(u32,4,(0u+r1),5614023u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5614025u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),5614028u);
{u32 t=5599568u,p=r4-4;ST(u32,4,p,5614036u,5614031u);r4=p;pc=t;goto out;}
L55a9d4:steps+=1;
ST(u8,1,(16u+r7),((r3>>0)&255u),5614036u);
L55a9d7:steps+=3;
r1=LD(u32,4,(104u+r4),5614039u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5614043u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5614049u,5614044u);r4=p;pc=t;goto out;}
L55a9e1:steps+=4;
r0=LD(u32,4,(8u+r5),5614049u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55a9f1;
L55a9eb:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5614062u);
L55a9f1:steps+=14;
r0=LD(u32,4,(108u+r4),5614065u);
r2=LD(u32,4,(112u+r4),5614069u);
r1=LD(u32,4,(116u+r4),5614073u);
ST(u32,4,(0u+r0),r2,5614077u);
ST(u32,4,(4u+r0),r1,5614079u);
r1=LD(u32,4,(88u+r4),5614082u);
ST(u32,4,(0u+X->fs),r1,5614086u);
{u32 x=LD(u32,4,r4,5614093u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5614094u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5614095u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5614096u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5614097u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5614101u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55aa50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614160u:goto L55aa50;
case 5614169u:goto L55aa59;
case 5614176u:goto L55aa60;
case 5614187u:goto L55aa6b;
default:goto out_flags;}
L55aa50:steps+=3;
r1=LD(u32,4,(8u+r0),5614160u);
{u32 x=LD(u8,1,(17u+r1),5614163u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55aa6b;
L55aa59:steps+=1;
r4=(0u+r4);
L55aa60:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5614178u);
{u32 x=LD(u8,1,(17u+r1),5614181u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5614176u;goto out_flags;}goto L55aa60;}
L55aa6b:steps+=1;
{pc=LD(u32,4,r4,5614187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55aa70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614192u:goto L55aa70;
case 5614202u:goto L55aa7a;
case 5614206u:goto L55aa7e;
case 5614212u:goto L55aa84;
case 5614219u:goto L55aa8b;
case 5614225u:goto L55aa91;
case 5614232u:goto L55aa98;
case 5614238u:goto L55aa9e;
default:goto out_flags;}
L55aa70:steps+=2;
r1=1u;
{u32 t=5622992u,p=r4-4;ST(u32,4,p,5614202u,5614197u);r4=p;pc=t;goto out;}
L55aa7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55aa84;
L55aa7e:steps+=1;
ST(u32,4,(0u+r0),0u,5614206u);
L55aa84:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55aa91;
L55aa8b:steps+=1;
ST(u32,4,(0u+r1),0u,5614219u);
L55aa91:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55aa9e;
L55aa98:steps+=1;
ST(u32,4,(0u+r1),0u,5614232u);
L55aa9e:steps+=3;
ST(u8,1,(16u+r0),1u,5614238u);
ST(u8,1,(17u+r0),0u,5614242u);
{pc=LD(u32,4,r4,5614246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55aac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614272u:goto L55aac0;
case 5614330u:goto L55aafa;
case 5614335u:goto L55aaff;
default:goto out_flags;}
L55aac0:steps+=2;
r1=1u;
{pc=5622992u;goto out_flags;}
L55aafa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5614335u,5614330u);r4=p;pc=t;goto out;}
L55aaff:steps+=6;
r0=LD(u32,4,(4u+r7),5614335u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5614340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5614348u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55ab10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614352u:goto L55ab10;
case 5614366u:goto L55ab1e;
case 5614372u:goto L55ab24;
case 5614376u:goto L55ab28;
case 5614386u:goto L55ab32;
case 5614394u:goto L55ab3a;
case 5614416u:goto L55ab50;
case 5614429u:goto L55ab5d;
case 5614434u:goto L55ab62;
case 5614439u:goto L55ab67;
case 5614449u:goto L55ab71;
case 5614451u:goto L55ab73;
default:goto out_flags;}
L55ab10:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5614352u);r4=p;}
r5=LD(u32,4,(32u+r4),5614353u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5614359u);r4=p;}
r6=LD(u32,4,(28u+r4),5614360u);
if((cf|zf))goto L55ab73;
L55ab1e:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5614366u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5614367u);r4=p;}
r7=LD(u32,4,(40u+r4),5614368u);
L55ab24:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ab62;
L55ab28:steps+=4;
r0=LD(u32,4,(36u+r6),5614376u);
{u32 x=LD(u32,4,(0u+r0),5614379u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r7),5614382u)))<<0)&255u);
if(zf)goto L55ab50;
L55ab32:steps+=3;
r1=LD(u32,4,(52u+r6),5614386u);
{u32 x=LD(u32,4,(0u+r1),5614389u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55ab50;
L55ab3a:steps+=9;
r0=r1;
{u32 x=LD(u32,4,(0u+r0),5614396u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5614396u);}
r0=LD(u32,4,(36u+r6),5614399u);
r1=LD(u32,4,(0u+r0),5614402u);
r3=(1u+r1);
ST(u32,4,(0u+r0),r3,5614407u);
ST(u8,1,(0u+r1),((r2>>0)&255u),5614409u);
r0=((r2>>0)&255u);
goto L55ab5d;
L55ab50:steps+=6;
r0=LD(u32,4,(0u+r6),5614416u);
r1=((r2>>0)&255u);
r2=LD(u32,4,(4u+r0),5614421u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5614424u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5614429u,5614427u);r4=p;pc=t;goto out;}
L55ab5d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ab67;
L55ab62:steps+=1;
ST(u8,1,(32u+r4),1u,5614434u);
L55ab67:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5614372u;goto out_flags;}goto L55ab24;}
L55ab71:steps+=2;
{u32 x=LD(u32,4,r4,5614449u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5614450u);r4+=4;r3=x;}
L55ab73:steps+=9;
r0=LD(u32,4,(16u+r4),5614451u);
r1=LD(u32,4,(20u+r4),5614455u);
r2=LD(u32,4,(24u+r4),5614459u);
ST(u32,4,(0u+r0),r1,5614463u);
ST(u32,4,(4u+r0),r2,5614465u);
ST(u32,4,(8u+r0),r6,5614468u);
{u32 x=LD(u32,4,r4,5614471u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5614472u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5614473u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55ab90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614480u:goto L55ab90;
case 5614499u:goto L55aba3;
case 5614512u:goto L55abb0;
case 5614519u:goto L55abb7;
case 5614523u:goto L55abbb;
case 5614557u:goto L55abdd;
case 5614580u:goto L55abf4;
case 5614588u:goto L55abfc;
case 5614626u:goto L55ac22;
case 5614641u:goto L55ac31;
case 5614654u:goto L55ac3e;
default:goto out_flags;}
L55ab90:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5614483u);r4=p;}
r3=LD(u32,4,(44u+r4),5614484u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5614488u);r4=p;}
r5=LD(u32,4,(44u+r4),5614489u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5614493u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5614494u);r4=p;}
r7=LD(u32,4,(64u+r4),5614495u);
L55aba3:steps+=5;
r6=LD(u32,4,(68u+r4),5614499u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5614503u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5614504u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5614506u);r4=p;}
{u32 t=7556560u,p=r4-4;ST(u32,4,p,5614512u,5614507u);r4=p;pc=t;goto out;}
L55abb0:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55abbb;
L55abb7:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L55abbb:steps+=13;
r1=LD(u32,4,(60u+r4),5614523u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5614527u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5614528u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
ST(u32,4,(0u+r0),r5,5614534u);
ST(u32,4,(4u+r0),r3,5614536u);
r2=(36u+r4);
ST(u32,4,(8u+r0),r1,5614543u);
r0=LD(u32,4,(64u+r4),5614546u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5614550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5614551u);r4=p;}
{u32 t=5614352u,p=r4-4;ST(u32,4,p,5614557u,5614552u);r4=p;pc=t;goto out;}
L55abdd:steps+=8;
r1=LD(u32,4,(8u+r0),5614557u);
r5=LD(u32,4,(0u+r0),5614560u);
r3=LD(u32,4,(4u+r0),5614562u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(68u+r4),5614570u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5614570u);}
ST(u32,4,(60u+r4),r1,5614574u);
if(zf)goto L55ac3e;
L55abf4:steps+=3;
r1=LD(u32,4,(72u+r4),5614580u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ac31;
L55abfc:steps+=15;
r0=LD(u32,4,(8u+r0),5614588u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5614591u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5614593u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r2=r5;
ST(u32,4,(0u+r1),r2,5614601u);
r2=r3;
ST(u32,4,(4u+r1),r2,5614605u);
r2=LD(u32,4,(64u+r4),5614608u);
ST(u32,4,(8u+r1),r0,5614612u);
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5614619u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5614620u);r4=p;}
{u32 t=5602896u,p=r4-4;ST(u32,4,p,5614626u,5614621u);r4=p;pc=t;goto out;}
L55ac22:steps+=5;
r5=LD(u32,4,(0u+r0),5614626u);
r3=LD(u32,4,(4u+r0),5614628u);
r0=LD(u32,4,(8u+r0),5614631u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r0,5614637u);
L55ac31:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(68u+r4),5614644u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5614644u);}
{if(steps>=X->end){pc=5614499u;goto out_flags;}goto L55aba3;}
L55ac3e:steps+=14;
r1=LD(u32,4,(48u+r4),5614654u);
r0=LD(u32,4,(8u+r0),5614658u);
r2=r5;
{u32 x=LD(u32,4,r4,5614663u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r2,5614664u);
r2=r3;
{u32 x=LD(u32,4,r4,5614668u);r4+=4;r6=x;}
ST(u32,4,(4u+r1),r2,5614669u);
{u32 x=LD(u32,4,r4,5614672u);r4+=4;r5=x;}
ST(u32,4,(8u+r1),r0,5614673u);
r0=r1;
{u32 x=LD(u32,4,r4,5614678u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5614682u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55ac60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614688u:goto L55ac60;
case 5614698u:goto L55ac6a;
case 5614706u:goto L55ac72;
case 5614714u:goto L55ac7a;
case 5614740u:goto L55ac94;
case 5614753u:goto L55aca1;
case 5614758u:goto L55aca6;
case 5614762u:goto L55acaa;
default:goto out_flags;}
L55ac60:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5614688u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r6),5614691u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55aca6;
L55ac6a:steps+=3;
r0=LD(u32,4,(36u+r1),5614698u);
{u32 x=LD(u32,4,(0u+r0),5614701u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55ac94;
L55ac72:steps+=3;
r2=LD(u32,4,(52u+r1),5614706u);
{u32 x=LD(u32,4,(0u+r2),5614709u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55ac94;
L55ac7a:steps+=10;
r0=r2;
{u32 x=LD(u32,4,(0u+r0),5614716u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5614716u);}
r1=LD(u32,4,(36u+r1),5614719u);
r0=LD(u32,4,(0u+r1),5614722u);
r2=(1u+r0);
ST(u32,4,(0u+r1),r2,5614727u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),5614729u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),5614733u);
r0=((r1>>0)&255u);
goto L55aca1;
L55ac94:steps+=5;
r2=LD(u8,1,(8u+r4),5614740u);
r0=LD(u32,4,(0u+r1),5614745u);
r0=LD(u32,4,(4u+r0),5614747u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5614750u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5614753u,5614751u);r4=p;pc=t;goto out;}
L55aca1:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55acaa;
L55aca6:steps+=1;
ST(u8,1,(4u+r6),1u,5614758u);
L55acaa:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5614764u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5614765u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55acb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614768u:goto L55acb0;
default:goto out_flags;}
L55acb0:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,5614770u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55acc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614784u:goto L55acc0;
default:goto out_flags;}
L55acc0:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,5614786u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55acf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614832u:goto L55acf0;
case 5614866u:goto L55ad12;
case 5614922u:goto L55ad4a;
case 5614927u:goto L55ad4f;
default:goto out_flags;}
L55acf0:steps+=3;
ST(u32,4,(0u+r0),0u,5614832u);
ST(u32,4,(4u+r0),0u,5614838u);
{pc=LD(u32,4,r4,5614845u);r4+=4;goto out;}
L55ad12:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5614868u);
{pc=LD(u32,4,r4,5614870u);r4+=4;goto out;}
L55ad4a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5614927u,5614922u);r4=p;pc=t;goto out;}
L55ad4f:steps+=6;
r0=LD(u32,4,(4u+r7),5614927u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5614932u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5614940u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55ad60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5614944u:goto L55ad60;
default:goto out_flags;}
L55ad60:steps+=13;
ST(u32,4,(0u+r0),r2,5614944u);
r2=LD(u32,4,(4u+r4),5614946u);
ST(u32,4,(4u+r0),r2,5614950u);
r2=LD(u32,4,(8u+r4),5614953u);
ST(u32,4,(8u+r0),r2,5614957u);
r2=LD(u32,4,(0u+r1),5614960u);
ST(u32,4,(12u+r0),r2,5614962u);
r1=LD(u32,4,(4u+r1),5614965u);
ST(u32,4,(16u+r0),r1,5614968u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(20u+r0),((r1>>0)&255u),5614973u);
ST(u8,1,(21u+r0),((r1>>0)&255u),5614976u);
{pc=LD(u32,4,r4,5614979u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55add0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615056u:goto L55add0;
default:goto out_flags;}
L55add0:steps+=13;
ST(u32,4,(0u+r0),r2,5615056u);
r2=LD(u32,4,(4u+r4),5615058u);
ST(u32,4,(4u+r0),r2,5615062u);
r2=LD(u32,4,(8u+r4),5615065u);
ST(u32,4,(8u+r0),r2,5615069u);
r2=LD(u32,4,(0u+r1),5615072u);
ST(u32,4,(12u+r0),r2,5615074u);
r1=LD(u32,4,(4u+r1),5615077u);
ST(u32,4,(16u+r0),r1,5615080u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(20u+r0),((r1>>0)&255u),5615085u);
ST(u8,1,(21u+r0),((r1>>0)&255u),5615088u);
{pc=LD(u32,4,r4,5615091u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55ae30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615152u:goto L55ae30;
case 5615196u:goto L55ae5c;
default:goto out_flags;}
L55ae30:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5615152u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5615153u);r4=p;}
r5=LD(u32,4,(12u+r4),5615154u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5615158u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5615161u);r4=p;}
ST(u32,4,(4u+r6),r1,5615163u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,5615169u);
ST(u32,4,(8u+r6),r2,5615171u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5615174u);r4=p;}
ST(u32,4,(24u+r7),15u,5615175u);
ST(u32,4,(20u+r7),r3,5615182u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5615185u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5615188u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5615196u,5615191u);r4=p;pc=t;goto out;}
L55ae5c:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r5),5615196u)))<<0)&255u);
ST(u8,1,(28u+r7),((r0>>0)&255u),5615199u);
{u32 x=LD(u32,4,r4,5615202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5615203u);r4+=4;r5=x;}
ST(u8,1,(44u+r6),((r3>>0)&255u),5615204u);
ST(u8,1,(45u+r6),((r3>>0)&255u),5615207u);
r0=r6;
{u32 x=LD(u32,4,r4,5615212u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5615213u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55ae70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615216u:goto L55ae70;
case 5615260u:goto L55ae9c;
default:goto out_flags;}
L55ae70:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5615216u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5615217u);r4=p;}
r5=LD(u32,4,(12u+r4),5615218u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5615222u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5615225u);r4=p;}
ST(u32,4,(4u+r6),r1,5615227u);
r7=(16u+r6);
ST(u32,4,(0u+r6),r0,5615233u);
ST(u32,4,(8u+r6),r2,5615235u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5615238u);r4=p;}
ST(u32,4,(24u+r7),15u,5615239u);
ST(u32,4,(20u+r7),r3,5615246u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5615249u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),5615252u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5615260u,5615255u);r4=p;pc=t;goto out;}
L55ae9c:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5615260u;if(X->exec(X->cpu,4,67491116089376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5615260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5615263u;if(X->exec(X->cpu,5,68040871903264ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5615263u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5615266u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5615267u);r4+=4;r5=x;}
ST(u8,1,(56u+r6),((r3>>0)&255u),5615268u);
ST(u8,1,(57u+r6),((r3>>0)&255u),5615271u);
r0=r6;
{u32 x=LD(u32,4,r4,5615276u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5615277u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55aeb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615280u:goto L55aeb0;
default:goto out_flags;}
L55aeb0:steps+=8;
r2=LD(u32,4,(0u+r1),5615280u);
ST(u32,4,(0u+r0),r2,5615282u);
r1=LD(u32,4,(4u+r1),5615284u);
r2=LD(u32,4,(4u+r4),5615287u);
ST(u32,4,(4u+r0),r1,5615291u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5615294u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5615296u);
{pc=LD(u32,4,r4,5615299u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55aed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615312u:goto L55aed0;
default:goto out_flags;}
L55aed0:steps+=8;
r2=LD(u32,4,(0u+r1),5615312u);
ST(u32,4,(0u+r0),r2,5615314u);
r1=LD(u32,4,(4u+r1),5615316u);
r2=LD(u32,4,(4u+r4),5615319u);
ST(u32,4,(4u+r0),r1,5615323u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5615326u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5615328u);
{pc=LD(u32,4,r4,5615331u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55aef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615344u:goto L55aef0;
default:goto out_flags;}
L55aef0:steps+=11;
ST(u32,4,(0u+r0),r1,5615344u);
r1=LD(u32,4,(4u+r4),5615346u);
ST(u32,4,(4u+r0),r2,5615350u);
r2=LD(u32,4,(8u+r4),5615353u);
ST(u32,4,(8u+r0),r1,5615357u);
r1=LD(u32,4,(0u+r2),5615360u);
ST(u32,4,(12u+r0),r1,5615362u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(16u+r0),((r1>>0)&255u),5615367u);
ST(u8,1,(17u+r0),((r1>>0)&255u),5615370u);
{pc=LD(u32,4,r4,5615373u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55af30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615408u:goto L55af30;
case 5615430u:goto L55af46;
default:goto out_flags;}
L55af30:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5615408u);r4=p;}
r0=LD(u32,4,(0u+r1),5615409u);
r2=LD(u32,4,(12u+r0),5615411u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5615414u);r4=p;}
r6=LD(u32,4,(12u+r4),5615415u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5615419u);r4=p;}
ST(u32,4,(8u+r4),0u,5615420u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5615430u,5615428u);r4=p;pc=t;goto out;}
L55af46:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5615432u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5615433u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5615434u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55af50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615440u:goto L55af50;
case 5615452u:goto L55af5c;
case 5615461u:goto L55af65;
case 5615470u:goto L55af6e;
default:goto out_flags;}
L55af50:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5615440u);r4=p;}
r6=r1;
r0=LD(u32,4,(8u+r6),5615443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615446u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5615452u,5615447u);r4=p;pc=t;goto out;}
L55af5c:steps+=3;
r1=LD(u32,4,(16u+r6),5615452u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5615455u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5615461u,5615456u);r4=p;pc=t;goto out;}
L55af65:steps+=3;
r2=LD(u32,4,(20u+r6),5615461u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5615464u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,5615470u,5615465u);r4=p;pc=t;goto out;}
L55af6e:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5615473u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5615474u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55af80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615488u:goto L55af80;
default:goto out_flags;}
L55af80:steps+=2;
ST(u32,4,(0u+r0),0u,5615488u);
{pc=LD(u32,4,r4,5615494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55afb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615536u:goto L55afb0;
case 5615603u:goto L55aff3;
case 5615636u:goto L55b014;
case 5615784u:goto L55b0a8;
default:goto out_flags;}
L55afb0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5615536u);r4=p;}
{u32 x=7803000u,p=r4-4;ST(u32,4,p,x,5615538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5615543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615549u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5615550u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5615551u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5615552u);r4=p;}
r0=LD(u32,4,(8474856u),5615553u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615560u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5615565u);
r7=r1;
r6=LD(u32,4,(32u+r4),5615573u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5615579u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5615581u);r4=p;}
ST(u32,4,(24u+r6),15u,5615582u);
ST(u32,4,(20u+r6),r3,5615589u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5615592u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5615595u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5615603u,5615598u);r4=p;pc=t;goto out;}
L55aff3:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5615603u);r4=p;}
r1=(28u+r6);
ST(u32,4,(28u+r4),r3,5615608u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5615612u);r4=p;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),7u,5615616u);
ST(u32,4,(20u+r1),r3,5615623u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5615626u);r4=p;}
ST(u16,2,(4u+r1),((r3>>0)&65535u),5615627u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5615636u,5615631u);r4=p;pc=t;goto out;}
L55b014:steps+=9;
r0=r6;
r1=LD(u32,4,(16u+r4),5615638u);
ST(u32,4,(0u+X->fs),r1,5615642u);
{u32 x=LD(u32,4,r4,5615649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5615650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5615651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5615652u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5615656u);r4+=8;goto out;}
L55b0a8:steps+=1;
{pc=LD(u32,4,r4,5615784u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615792u:goto L55b0b0;
default:goto out_flags;}
L55b0b0:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,5615797u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615808u:goto L55b0c0;
default:goto out_flags;}
L55b0c0:steps+=2;
r0=153391689u;
{pc=LD(u32,4,r4,5615813u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615824u:goto L55b0d0;
case 5615845u:goto L55b0e5;
case 5615856u:goto L55b0f0;
case 5615869u:goto L55b0fd;
case 5615877u:goto L55b105;
case 5615886u:goto L55b10e;
case 5615889u:goto L55b111;
case 5615904u:goto L55b120;
case 5615913u:goto L55b129;
case 5615916u:goto L55b12c;
case 5615931u:goto L55b13b;
case 5615941u:goto L55b145;
case 5615942u:goto L55b146;
case 5615976u:goto L55b168;
default:goto out_flags;}
L55b0d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5615824u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5615825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5615826u);r4=p;}
r6=LD(u32,4,(16u+r4),5615827u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(77u+r6),5615833u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5615836u);r4=p;}
ST(u32,4,(12u+r4),r1,5615837u);
r7=r6;
if(!zf)goto L55b146;
L55b0e5:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5615845u);r4=p;}
r5=15u;
goto L55b0f0;
L55b0f0:steps+=4;
r0=LD(u32,4,(8u+r7),5615856u);
r1=LD(u32,4,(16u+r4),5615859u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5615863u);r4=p;}
{u32 t=5615824u,p=r4-4;ST(u32,4,p,5615869u,5615864u);r4=p;pc=t;goto out;}
L55b0fd:steps+=3;
{u32 x=LD(u32,4,(64u+r6),5615869u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5615873u);
if(cf)goto L55b111;
L55b105:steps+=3;
r1=LD(u32,4,(44u+r6),5615877u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5615880u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5615886u,5615881u);r4=p;pc=t;goto out;}
L55b10e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b111:steps+=5;
ST(u32,4,(64u+r6),r5,5615889u);
ST(u32,4,(60u+r6),r3,5615892u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5615895u);
{u32 x=LD(u32,4,(36u+r6),5615898u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55b12c;
L55b120:steps+=3;
r2=LD(u32,4,(16u+r6),5615904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5615907u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5615913u,5615908u);r4=p;pc=t;goto out;}
L55b129:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b12c:steps+=5;
ST(u32,4,(36u+r6),r5,5615916u);
ST(u32,4,(32u+r6),r3,5615919u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5615922u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5615923u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5615931u,5615926u);r4=p;pc=t;goto out;}
L55b13b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(77u+r7),5615934u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5615856u;goto out_flags;}goto L55b0f0;}
L55b145:steps+=1;
{u32 x=LD(u32,4,r4,5615941u);r4+=4;r5=x;}
L55b146:steps+=5;
{u32 x=LD(u32,4,r4,5615942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5615943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5615944u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5615945u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5615946u);r4+=8;goto out;}
L55b168:steps+=1;
{pc=LD(u32,4,r4,5615976u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5615984u:goto L55b170;
default:goto out_flags;}
L55b170:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5615989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616000u:goto L55b180;
case 5616017u:goto L55b191;
case 5616028u:goto L55b19c;
case 5616036u:goto L55b1a4;
case 5616047u:goto L55b1af;
case 5616088u:goto L55b1d8;
default:goto out_flags;}
L55b180:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5616000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5616001u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5616002u);r4=p;}
r7=LD(u32,4,(16u+r4),5616003u);
{u32 x=LD(u8,1,(21u+r7),5616007u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L55b1af;
L55b191:steps+=4;
r0=LD(u32,4,(8u+r6),5616017u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616020u);r4=p;}
r1=r3;
{u32 t=5616000u,p=r4-4;ST(u32,4,p,5616028u,5616023u);r4=p;pc=t;goto out;}
L55b19c:steps+=3;
r6=LD(u32,4,(0u+r6),5616028u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5616030u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5616036u,5616031u);r4=p;pc=t;goto out;}
L55b1a4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r6),5616039u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5616017u;goto out_flags;}goto L55b191;}
L55b1af:steps+=4;
{u32 x=LD(u32,4,r4,5616047u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5616048u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5616049u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5616050u);r4+=8;goto out;}
L55b1d8:steps+=1;
{pc=LD(u32,4,r4,5616088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616096u:goto L55b1e0;
default:goto out_flags;}
L55b1e0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,5616101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616112u:goto L55b1f0;
case 5616131u:goto L55b203;
case 5616142u:goto L55b20e;
case 5616150u:goto L55b216;
case 5616159u:goto L55b21f;
case 5616162u:goto L55b222;
case 5616182u:goto L55b236;
case 5616191u:goto L55b23f;
case 5616194u:goto L55b242;
case 5616213u:goto L55b255;
case 5616223u:goto L55b25f;
default:goto out_flags;}
L55b1f0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5616112u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5616113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5616114u);r4=p;}
r6=LD(u32,4,(16u+r4),5616115u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(69u+r6),5616121u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5616124u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L55b25f;
L55b203:steps+=4;
r0=LD(u32,4,(8u+r7),5616131u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616134u);r4=p;}
r1=r5;
{u32 t=5616112u,p=r4-4;ST(u32,4,p,5616142u,5616137u);r4=p;pc=t;goto out;}
L55b20e:steps+=3;
{u32 x=LD(u32,4,(64u+r6),5616142u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5616146u);
if(cf)goto L55b222;
L55b216:steps+=3;
r1=LD(u32,4,(44u+r6),5616150u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5616153u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5616159u,5616154u);r4=p;pc=t;goto out;}
L55b21f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b222:steps+=5;
ST(u32,4,(64u+r6),7u,5616162u);
ST(u32,4,(60u+r6),r3,5616169u);
ST(u16,2,(44u+r6),((r3>>0)&65535u),5616172u);
{u32 x=LD(u32,4,(36u+r6),5616176u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55b242;
L55b236:steps+=3;
r2=LD(u32,4,(16u+r6),5616182u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5616185u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5616191u,5616186u);r4=p;pc=t;goto out;}
L55b23f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b242:steps+=5;
ST(u32,4,(36u+r6),15u,5616194u);
ST(u32,4,(32u+r6),r3,5616201u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5616204u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5616205u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5616213u,5616208u);r4=p;pc=t;goto out;}
L55b255:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(69u+r7),5616216u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5616131u;goto out_flags;}goto L55b203;}
L55b25f:steps+=5;
{u32 x=LD(u32,4,r4,5616223u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5616224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5616225u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5616226u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5616227u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616240u:goto L55b270;
case 5616249u:goto L55b279;
case 5616256u:goto L55b280;
case 5616267u:goto L55b28b;
default:goto out_flags;}
L55b270:steps+=3;
r1=LD(u32,4,(8u+r0),5616240u);
{u32 x=LD(u8,1,(69u+r1),5616243u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b28b;
L55b279:steps+=1;
r4=(0u+r4);
L55b280:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5616258u);
{u32 x=LD(u8,1,(69u+r1),5616261u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5616256u;goto out_flags;}goto L55b280;}
L55b28b:steps+=1;
{pc=LD(u32,4,r4,5616267u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616272u:goto L55b290;
case 5616280u:goto L55b298;
case 5616290u:goto L55b2a2;
case 5616344u:goto L55b2d8;
default:goto out_flags;}
L55b290:steps+=3;
r1=LD(u32,4,(0u+r0),5616272u);
{u32 x=LD(u8,1,(69u+r1),5616274u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b2a2;
L55b298:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5616282u);
{u32 x=LD(u8,1,(69u+r1),5616284u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5616280u;goto out_flags;}goto L55b298;}
L55b2a2:steps+=1;
{pc=LD(u32,4,r4,5616290u);r4+=4;goto out;}
L55b2d8:steps+=1;
{pc=LD(u32,4,r4,5616344u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616352u:goto L55b2e0;
case 5616371u:goto L55b2f3;
case 5616382u:goto L55b2fe;
case 5616390u:goto L55b306;
case 5616399u:goto L55b30f;
case 5616402u:goto L55b312;
case 5616421u:goto L55b325;
case 5616431u:goto L55b32f;
default:goto out_flags;}
L55b2e0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5616352u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5616353u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5616354u);r4=p;}
r6=LD(u32,4,(16u+r4),5616355u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(45u+r6),5616361u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5616364u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L55b32f;
L55b2f3:steps+=4;
r0=LD(u32,4,(8u+r7),5616371u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616374u);r4=p;}
r1=r5;
{u32 t=5616352u,p=r4-4;ST(u32,4,p,5616382u,5616377u);r4=p;pc=t;goto out;}
L55b2fe:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5616382u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5616386u);
if(cf)goto L55b312;
L55b306:steps+=3;
r1=LD(u32,4,(16u+r6),5616390u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5616393u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5616399u,5616394u);r4=p;pc=t;goto out;}
L55b30f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b312:steps+=5;
ST(u32,4,(36u+r6),15u,5616402u);
ST(u32,4,(32u+r6),r3,5616409u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5616412u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5616413u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5616421u,5616416u);r4=p;pc=t;goto out;}
L55b325:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r7),5616424u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5616371u;goto out_flags;}goto L55b2f3;}
L55b32f:steps+=5;
{u32 x=LD(u32,4,r4,5616431u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5616432u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5616433u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5616434u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5616435u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616448u:goto L55b340;
case 5616457u:goto L55b349;
case 5616464u:goto L55b350;
case 5616475u:goto L55b35b;
default:goto out_flags;}
L55b340:steps+=3;
r1=LD(u32,4,(8u+r0),5616448u);
{u32 x=LD(u8,1,(45u+r1),5616451u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b35b;
L55b349:steps+=1;
r4=(0u+r4);
L55b350:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5616466u);
{u32 x=LD(u8,1,(45u+r1),5616469u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5616464u;goto out_flags;}goto L55b350;}
L55b35b:steps+=1;
{pc=LD(u32,4,r4,5616475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616480u:goto L55b360;
case 5616488u:goto L55b368;
case 5616498u:goto L55b372;
case 5616546u:goto L55b3a2;
case 5616584u:goto L55b3c8;
default:goto out_flags;}
L55b360:steps+=3;
r1=LD(u32,4,(0u+r0),5616480u);
{u32 x=LD(u8,1,(45u+r1),5616482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b372;
L55b368:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5616490u);
{u32 x=LD(u8,1,(45u+r1),5616492u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5616488u;goto out_flags;}goto L55b368;}
L55b372:steps+=1;
{pc=LD(u32,4,r4,5616498u);r4+=4;goto out;}
L55b3a2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5616548u);
ST(u32,4,(32u+r6),r0,5616555u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5616558u);
{pc=LD(u32,4,r4,5616561u);r4+=4;goto out;}
L55b3c8:steps+=1;
{pc=LD(u32,4,r4,5616584u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616592u:goto L55b3d0;
case 5616611u:goto L55b3e3;
case 5616622u:goto L55b3ee;
case 5616630u:goto L55b3f6;
case 5616639u:goto L55b3ff;
case 5616642u:goto L55b402;
case 5616661u:goto L55b415;
case 5616671u:goto L55b41f;
default:goto out_flags;}
L55b3d0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5616592u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5616593u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5616594u);r4=p;}
r6=LD(u32,4,(16u+r4),5616595u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(57u+r6),5616601u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5616604u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L55b41f;
L55b3e3:steps+=4;
r0=LD(u32,4,(8u+r7),5616611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616614u);r4=p;}
r1=r5;
{u32 t=5616592u,p=r4-4;ST(u32,4,p,5616622u,5616617u);r4=p;pc=t;goto out;}
L55b3ee:steps+=3;
{u32 x=LD(u32,4,(40u+r6),5616622u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5616626u);
if(cf)goto L55b402;
L55b3f6:steps+=3;
r1=LD(u32,4,(20u+r6),5616630u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5616633u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5616639u,5616634u);r4=p;pc=t;goto out;}
L55b3ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b402:steps+=5;
ST(u32,4,(40u+r6),15u,5616642u);
ST(u32,4,(36u+r6),r3,5616649u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5616652u);r4=p;}
ST(u8,1,(20u+r6),((r3>>0)&255u),5616653u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5616661u,5616656u);r4=p;pc=t;goto out;}
L55b415:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(57u+r7),5616664u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=5616611u;goto out_flags;}goto L55b3e3;}
L55b41f:steps+=5;
{u32 x=LD(u32,4,r4,5616671u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5616672u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5616673u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5616674u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5616675u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616688u:goto L55b430;
case 5616697u:goto L55b439;
case 5616704u:goto L55b440;
case 5616715u:goto L55b44b;
default:goto out_flags;}
L55b430:steps+=3;
r1=LD(u32,4,(8u+r0),5616688u);
{u32 x=LD(u8,1,(57u+r1),5616691u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b44b;
L55b439:steps+=1;
r4=(0u+r4);
L55b440:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5616706u);
{u32 x=LD(u8,1,(57u+r1),5616709u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5616704u;goto out_flags;}goto L55b440;}
L55b44b:steps+=1;
{pc=LD(u32,4,r4,5616715u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616720u:goto L55b450;
case 5616728u:goto L55b458;
case 5616738u:goto L55b462;
case 5616786u:goto L55b492;
case 5616824u:goto L55b4b8;
default:goto out_flags;}
L55b450:steps+=3;
r1=LD(u32,4,(0u+r0),5616720u);
{u32 x=LD(u8,1,(57u+r1),5616722u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b462;
L55b458:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5616730u);
{u32 x=LD(u8,1,(57u+r1),5616732u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5616728u;goto out_flags;}goto L55b458;}
L55b462:steps+=1;
{pc=LD(u32,4,r4,5616738u);r4+=4;goto out;}
L55b492:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r6),15u,5616788u);
ST(u32,4,(36u+r6),r0,5616795u);
ST(u8,1,(20u+r6),((r0>>0)&255u),5616798u);
{pc=LD(u32,4,r4,5616801u);r4+=4;goto out;}
L55b4b8:steps+=1;
{pc=LD(u32,4,r4,5616824u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616832u:goto L55b4c0;
default:goto out_flags;}
L55b4c0:steps+=2;
{u32 x=r0,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5616835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616848u:goto L55b4d0;
case 5616869u:goto L55b4e5;
case 5616870u:goto L55b4e6;
case 5616883u:goto L55b4f3;
case 5616893u:goto L55b4fd;
case 5616906u:goto L55b50a;
case 5616915u:goto L55b513;
case 5616918u:goto L55b516;
case 5616933u:goto L55b525;
case 5616942u:goto L55b52e;
case 5616945u:goto L55b531;
case 5616964u:goto L55b544;
case 5616974u:goto L55b54e;
case 5616975u:goto L55b54f;
default:goto out_flags;}
L55b4d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5616848u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5616849u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5616850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5616851u);r4=p;}
r6=LD(u32,4,(20u+r4),5616852u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(57u+r6),5616858u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5616861u);
r5=r6;
if(!zf)goto L55b54f;
L55b4e5:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5616869u);r4=p;}
L55b4e6:steps+=4;
r0=LD(u32,4,(8u+r5),5616870u);
r1=LD(u32,4,(16u+r4),5616873u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616877u);r4=p;}
{u32 t=5616848u,p=r4-4;ST(u32,4,p,5616883u,5616878u);r4=p;pc=t;goto out;}
L55b4f3:steps+=4;
r0=LD(u32,4,(44u+r6),5616883u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r5),5616888u);
if(zf)goto L55b516;
L55b4fd:steps+=4;
r1=LD(u32,4,(24u+r4),5616893u);
r7=LD(u32,4,(48u+r6),5616897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5616900u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5616906u,5616901u);r4=p;pc=t;goto out;}
L55b50a:steps+=3;
r2=LD(u32,4,(44u+r6),5616906u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5616909u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5616915u,5616910u);r4=p;pc=t;goto out;}
L55b513:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b516:steps+=5;
ST(u32,4,(44u+r6),r3,5616918u);
ST(u32,4,(48u+r6),r3,5616921u);
ST(u32,4,(52u+r6),r3,5616924u);
{u32 x=LD(u32,4,(36u+r6),5616927u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55b531;
L55b525:steps+=3;
r0=LD(u32,4,(16u+r6),5616933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5616936u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5616942u,5616937u);r4=p;pc=t;goto out;}
L55b52e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55b531:steps+=5;
ST(u32,4,(36u+r6),15u,5616945u);
ST(u32,4,(32u+r6),r3,5616952u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5616955u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),5616956u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5616964u,5616959u);r4=p;pc=t;goto out;}
L55b544:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(57u+r5),5616967u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
if(zf){if(steps>=X->end){pc=5616870u;goto out_flags;}goto L55b4e6;}
L55b54e:steps+=1;
{u32 x=LD(u32,4,r4,5616974u);r4+=4;r7=x;}
L55b54f:steps+=5;
{u32 x=LD(u32,4,r4,5616975u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5616976u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5616977u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5616978u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5616979u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5616992u:goto L55b560;
case 5617008u:goto L55b570;
case 5617011u:goto L55b573;
case 5617029u:goto L55b585;
case 5617040u:goto L55b590;
case 5617047u:goto L55b597;
case 5617057u:goto L55b5a1;
default:goto out_flags;}
L55b560:steps+=6;
r0=LD(u32,4,(8u+r1),5616992u);
r2=LD(u32,4,(0u+r0),5616995u);
ST(u32,4,(8u+r1),r2,5616997u);
r2=LD(u32,4,(0u+r0),5617000u);
{u32 x=LD(u8,1,(57u+r2),5617002u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b573;
L55b570:steps+=1;
ST(u32,4,(4u+r2),r1,5617008u);
L55b573:steps+=6;
r2=LD(u32,4,(4u+r1),5617011u);
ST(u32,4,(4u+r0),r2,5617014u);
r2=LD(u32,4,(4u+r4),5617017u);
r2=LD(u32,4,(4u+r2),5617021u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5617024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b590;
L55b585:steps+=4;
ST(u32,4,(4u+r2),r0,5617029u);
ST(u32,4,(0u+r0),r1,5617032u);
ST(u32,4,(4u+r1),r0,5617034u);
{pc=LD(u32,4,r4,5617037u);r4+=8;goto out;}
L55b590:steps+=3;
r2=LD(u32,4,(4u+r1),5617040u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5617043u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b5a1;
L55b597:steps+=4;
ST(u32,4,(0u+r2),r0,5617047u);
ST(u32,4,(0u+r0),r1,5617049u);
ST(u32,4,(4u+r1),r0,5617051u);
{pc=LD(u32,4,r4,5617054u);r4+=8;goto out;}
L55b5a1:steps+=4;
ST(u32,4,(8u+r2),r0,5617057u);
ST(u32,4,(0u+r0),r1,5617060u);
ST(u32,4,(4u+r1),r0,5617062u);
{pc=LD(u32,4,r4,5617065u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617072u:goto L55b5b0;
case 5617081u:goto L55b5b9;
case 5617088u:goto L55b5c0;
case 5617099u:goto L55b5cb;
default:goto out_flags;}
L55b5b0:steps+=3;
r1=LD(u32,4,(8u+r0),5617072u);
{u32 x=LD(u8,1,(57u+r1),5617075u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b5cb;
L55b5b9:steps+=1;
r4=(0u+r4);
L55b5c0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5617090u);
{u32 x=LD(u8,1,(57u+r1),5617093u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5617088u;goto out_flags;}goto L55b5c0;}
L55b5cb:steps+=1;
{pc=LD(u32,4,r4,5617099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617104u:goto L55b5d0;
case 5617112u:goto L55b5d8;
case 5617122u:goto L55b5e2;
default:goto out_flags;}
L55b5d0:steps+=3;
r1=LD(u32,4,(0u+r0),5617104u);
{u32 x=LD(u8,1,(57u+r1),5617106u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b5e2;
L55b5d8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5617114u);
{u32 x=LD(u8,1,(57u+r1),5617116u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5617112u;goto out_flags;}goto L55b5d8;}
L55b5e2:steps+=1;
{pc=LD(u32,4,r4,5617122u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617136u:goto L55b5f0;
case 5617152u:goto L55b600;
case 5617155u:goto L55b603;
case 5617173u:goto L55b615;
case 5617185u:goto L55b621;
case 5617193u:goto L55b629;
case 5617205u:goto L55b635;
default:goto out_flags;}
L55b5f0:steps+=6;
r0=LD(u32,4,(0u+r1),5617136u);
r2=LD(u32,4,(8u+r0),5617138u);
ST(u32,4,(0u+r1),r2,5617141u);
r2=LD(u32,4,(8u+r0),5617143u);
{u32 x=LD(u8,1,(57u+r2),5617146u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b603;
L55b600:steps+=1;
ST(u32,4,(4u+r2),r1,5617152u);
L55b603:steps+=6;
r2=LD(u32,4,(4u+r1),5617155u);
ST(u32,4,(4u+r0),r2,5617158u);
r2=LD(u32,4,(4u+r4),5617161u);
r2=LD(u32,4,(4u+r2),5617165u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5617168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b621;
L55b615:steps+=4;
ST(u32,4,(4u+r2),r0,5617173u);
ST(u32,4,(8u+r0),r1,5617176u);
ST(u32,4,(4u+r1),r0,5617179u);
{pc=LD(u32,4,r4,5617182u);r4+=8;goto out;}
L55b621:steps+=3;
r2=LD(u32,4,(4u+r1),5617185u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5617188u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b635;
L55b629:steps+=4;
ST(u32,4,(8u+r2),r0,5617193u);
ST(u32,4,(8u+r0),r1,5617196u);
ST(u32,4,(4u+r1),r0,5617199u);
{pc=LD(u32,4,r4,5617202u);r4+=8;goto out;}
L55b635:steps+=4;
ST(u32,4,(0u+r2),r0,5617205u);
ST(u32,4,(8u+r0),r1,5617207u);
ST(u32,4,(4u+r1),r0,5617210u);
{pc=LD(u32,4,r4,5617213u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617232u:goto L55b650;
case 5617272u:goto L55b678;
default:goto out_flags;}
L55b650:steps+=2;
r1=1u;
{pc=5623392u;goto out_flags;}
L55b678:steps+=1;
{pc=LD(u32,4,r4,5617272u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617280u:goto L55b680;
case 5617297u:goto L55b691;
case 5617308u:goto L55b69c;
case 5617316u:goto L55b6a4;
case 5617327u:goto L55b6af;
default:goto out_flags;}
L55b680:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5617280u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5617281u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5617282u);r4=p;}
r7=LD(u32,4,(16u+r4),5617283u);
{u32 x=LD(u8,1,(33u+r7),5617287u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L55b6af;
L55b691:steps+=4;
r0=LD(u32,4,(8u+r6),5617297u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5617300u);r4=p;}
r1=r3;
{u32 t=5617280u,p=r4-4;ST(u32,4,p,5617308u,5617303u);r4=p;pc=t;goto out;}
L55b69c:steps+=3;
r6=LD(u32,4,(0u+r6),5617308u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5617310u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5617316u,5617311u);r4=p;pc=t;goto out;}
L55b6a4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(33u+r6),5617319u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5617297u;goto out_flags;}goto L55b691;}
L55b6af:steps+=4;
{u32 x=LD(u32,4,r4,5617327u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5617328u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5617329u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5617330u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617344u:goto L55b6c0;
case 5617353u:goto L55b6c9;
case 5617360u:goto L55b6d0;
case 5617371u:goto L55b6db;
default:goto out_flags;}
L55b6c0:steps+=3;
r1=LD(u32,4,(8u+r0),5617344u);
{u32 x=LD(u8,1,(33u+r1),5617347u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b6db;
L55b6c9:steps+=1;
r4=(0u+r4);
L55b6d0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5617362u);
{u32 x=LD(u8,1,(33u+r1),5617365u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5617360u;goto out_flags;}goto L55b6d0;}
L55b6db:steps+=1;
{pc=LD(u32,4,r4,5617371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617376u:goto L55b6e0;
case 5617384u:goto L55b6e8;
case 5617394u:goto L55b6f2;
default:goto out_flags;}
L55b6e0:steps+=3;
r1=LD(u32,4,(0u+r0),5617376u);
{u32 x=LD(u8,1,(33u+r1),5617378u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b6f2;
L55b6e8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5617386u);
{u32 x=LD(u8,1,(33u+r1),5617388u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5617384u;goto out_flags;}goto L55b6e8;}
L55b6f2:steps+=1;
{pc=LD(u32,4,r4,5617394u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617408u:goto L55b700;
default:goto out_flags;}
L55b700:steps+=2;
r0=8765644u;
{pc=LD(u32,4,r4,5617413u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617424u:goto L55b710;
default:goto out_flags;}
L55b710:steps+=2;
r0=214748364u;
{pc=LD(u32,4,r4,5617429u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617440u:goto L55b720;
case 5617480u:goto L55b748;
default:goto out_flags;}
L55b720:steps+=2;
r1=1u;
{pc=5623536u;goto out_flags;}
L55b748:steps+=1;
{pc=LD(u32,4,r4,5617480u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617488u:goto L55b750;
case 5617493u:goto L55b755;
case 5617498u:goto L55b75a;
case 5617507u:goto L55b763;
case 5617519u:goto L55b76f;
case 5617524u:goto L55b774;
case 5617532u:goto L55b77c;
case 5617541u:goto L55b785;
case 5617552u:goto L55b790;
case 5617556u:goto L55b794;
case 5617565u:goto L55b79d;
case 5617568u:goto L55b7a0;
case 5617575u:goto L55b7a7;
case 5617589u:goto L55b7b5;
case 5617598u:goto L55b7be;
case 5617603u:goto L55b7c3;
case 5617606u:goto L55b7c6;
default:goto out_flags;}
L55b750:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5617488u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b75a;
L55b755:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5617498u,5617493u);r4=p;pc=t;goto out;}
L55b75a:steps+=3;
r0=LD(u32,4,(4u+r6),5617498u);
{u32 x=LD(u8,1,(33u+r0),5617501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b774;
L55b763:steps+=4;
r0=LD(u32,4,(8u+r0),5617507u);
ST(u32,4,(4u+r6),r0,5617510u);
{u32 x=LD(u8,1,(33u+r0),5617513u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b7c6;
L55b76f:steps+=1;
{pc=7556434u;goto out_flags;}
L55b774:steps+=3;
r1=LD(u32,4,(0u+r0),5617524u);
{u32 x=LD(u8,1,(33u+r1),5617526u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b794;
L55b77c:steps+=3;
r0=LD(u32,4,(8u+r1),5617532u);
{u32 x=LD(u8,1,(33u+r0),5617535u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b790;
L55b785:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5617543u);
{u32 x=LD(u8,1,(33u+r0),5617546u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5617541u;goto out_flags;}goto L55b785;}
L55b790:steps+=2;
ST(u32,4,(4u+r6),r1,5617552u);
{pc=LD(u32,4,r4,5617555u);r4+=4;goto out;}
L55b794:steps+=3;
r0=LD(u32,4,(4u+r0),5617556u);
{u32 x=LD(u8,1,(33u+r0),5617559u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b7b5;
L55b79d:steps+=1;
r1=(0u+r1);
L55b7a0:steps+=3;
r1=LD(u32,4,(4u+r6),5617568u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5617571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b7b5;
L55b7a7:steps+=5;
ST(u32,4,(4u+r6),r0,5617575u);
r2=r0;
r0=LD(u32,4,(4u+r2),5617580u);
{u32 x=LD(u8,1,(33u+r0),5617583u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5617568u;goto out_flags;}goto L55b7a0;}
L55b7b5:steps+=3;
r1=LD(u32,4,(4u+r6),5617589u);
{u32 x=LD(u8,1,(33u+r1),5617592u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b7c3;
L55b7be:steps+=1;
{pc=7556434u;goto out_flags;}
L55b7c3:steps+=1;
ST(u32,4,(4u+r6),r0,5617603u);
L55b7c6:steps+=1;
{pc=LD(u32,4,r4,5617606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617616u:goto L55b7d0;
case 5617621u:goto L55b7d5;
case 5617626u:goto L55b7da;
case 5617635u:goto L55b7e3;
case 5617640u:goto L55b7e8;
case 5617649u:goto L55b7f1;
case 5617657u:goto L55b7f9;
case 5617664u:goto L55b800;
case 5617674u:goto L55b80a;
case 5617678u:goto L55b80e;
case 5617687u:goto L55b817;
case 5617695u:goto L55b81f;
case 5617709u:goto L55b82d;
default:goto out_flags;}
L55b7d0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5617616u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b7da;
L55b7d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5617626u,5617621u);r4=p;pc=t;goto out;}
L55b7da:steps+=3;
r0=LD(u32,4,(4u+r6),5617626u);
{u32 x=LD(u8,1,(33u+r0),5617629u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b7e8;
L55b7e3:steps+=1;
{pc=7556434u;goto out_flags;}
L55b7e8:steps+=3;
r1=LD(u32,4,(8u+r0),5617640u);
{u32 x=LD(u8,1,(33u+r1),5617643u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b80e;
L55b7f1:steps+=3;
r0=LD(u32,4,(0u+r1),5617649u);
{u32 x=LD(u8,1,(33u+r0),5617651u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b80a;
L55b7f9:steps+=1;
r4=(0u+r4);
L55b800:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5617666u);
{u32 x=LD(u8,1,(33u+r0),5617668u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5617664u;goto out_flags;}goto L55b800;}
L55b80a:steps+=2;
ST(u32,4,(4u+r6),r1,5617674u);
{pc=LD(u32,4,r4,5617677u);r4+=4;goto out;}
L55b80e:steps+=3;
r0=LD(u32,4,(4u+r0),5617678u);
{u32 x=LD(u8,1,(33u+r0),5617681u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b82d;
L55b817:steps+=3;
r1=LD(u32,4,(4u+r6),5617687u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5617690u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b82d;
L55b81f:steps+=5;
ST(u32,4,(4u+r6),r0,5617695u);
r2=r0;
r0=LD(u32,4,(4u+r2),5617700u);
{u32 x=LD(u8,1,(33u+r0),5617703u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5617687u;goto out_flags;}goto L55b817;}
L55b82d:steps+=2;
ST(u32,4,(4u+r6),r0,5617709u);
{pc=LD(u32,4,r4,5617712u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617728u:goto L55b840;
case 5617745u:goto L55b851;
case 5617756u:goto L55b85c;
case 5617764u:goto L55b864;
case 5617775u:goto L55b86f;
default:goto out_flags;}
L55b840:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5617728u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5617729u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5617730u);r4=p;}
r7=LD(u32,4,(16u+r4),5617731u);
{u32 x=LD(u8,1,(21u+r7),5617735u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L55b86f;
L55b851:steps+=4;
r0=LD(u32,4,(8u+r6),5617745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5617748u);r4=p;}
r1=r3;
{u32 t=5617728u,p=r4-4;ST(u32,4,p,5617756u,5617751u);r4=p;pc=t;goto out;}
L55b85c:steps+=3;
r6=LD(u32,4,(0u+r6),5617756u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5617758u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5617764u,5617759u);r4=p;pc=t;goto out;}
L55b864:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r6),5617767u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5617745u;goto out_flags;}goto L55b851;}
L55b86f:steps+=4;
{u32 x=LD(u32,4,r4,5617775u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5617776u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5617777u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5617778u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617792u:goto L55b880;
case 5617801u:goto L55b889;
case 5617808u:goto L55b890;
case 5617819u:goto L55b89b;
default:goto out_flags;}
L55b880:steps+=3;
r1=LD(u32,4,(8u+r0),5617792u);
{u32 x=LD(u8,1,(21u+r1),5617795u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b89b;
L55b889:steps+=1;
r4=(0u+r4);
L55b890:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5617810u);
{u32 x=LD(u8,1,(21u+r1),5617813u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5617808u;goto out_flags;}goto L55b890;}
L55b89b:steps+=1;
{pc=LD(u32,4,r4,5617819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617824u:goto L55b8a0;
case 5617832u:goto L55b8a8;
case 5617842u:goto L55b8b2;
default:goto out_flags;}
L55b8a0:steps+=3;
r1=LD(u32,4,(0u+r0),5617824u);
{u32 x=LD(u8,1,(21u+r1),5617826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b8b2;
L55b8a8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5617834u);
{u32 x=LD(u8,1,(21u+r1),5617836u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5617832u;goto out_flags;}goto L55b8a8;}
L55b8b2:steps+=1;
{pc=LD(u32,4,r4,5617842u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617872u:goto L55b8d0;
default:goto out_flags;}
L55b8d0:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,5617877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617888u:goto L55b8e0;
case 5617928u:goto L55b908;
default:goto out_flags;}
L55b8e0:steps+=2;
r1=1u;
{pc=5623664u;goto out_flags;}
L55b908:steps+=1;
{pc=LD(u32,4,r4,5617928u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5617936u:goto L55b910;
case 5617941u:goto L55b915;
case 5617946u:goto L55b91a;
case 5617955u:goto L55b923;
case 5617967u:goto L55b92f;
case 5617972u:goto L55b934;
case 5617980u:goto L55b93c;
case 5617989u:goto L55b945;
case 5618000u:goto L55b950;
case 5618004u:goto L55b954;
case 5618013u:goto L55b95d;
case 5618016u:goto L55b960;
case 5618023u:goto L55b967;
case 5618037u:goto L55b975;
case 5618046u:goto L55b97e;
case 5618051u:goto L55b983;
case 5618054u:goto L55b986;
default:goto out_flags;}
L55b910:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5617936u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b91a;
L55b915:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5617946u,5617941u);r4=p;pc=t;goto out;}
L55b91a:steps+=3;
r0=LD(u32,4,(4u+r6),5617946u);
{u32 x=LD(u8,1,(21u+r0),5617949u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b934;
L55b923:steps+=4;
r0=LD(u32,4,(8u+r0),5617955u);
ST(u32,4,(4u+r6),r0,5617958u);
{u32 x=LD(u8,1,(21u+r0),5617961u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b986;
L55b92f:steps+=1;
{pc=7556434u;goto out_flags;}
L55b934:steps+=3;
r1=LD(u32,4,(0u+r0),5617972u);
{u32 x=LD(u8,1,(21u+r1),5617974u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b954;
L55b93c:steps+=3;
r0=LD(u32,4,(8u+r1),5617980u);
{u32 x=LD(u8,1,(21u+r0),5617983u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b950;
L55b945:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5617991u);
{u32 x=LD(u8,1,(21u+r0),5617994u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5617989u;goto out_flags;}goto L55b945;}
L55b950:steps+=2;
ST(u32,4,(4u+r6),r1,5618000u);
{pc=LD(u32,4,r4,5618003u);r4+=4;goto out;}
L55b954:steps+=3;
r0=LD(u32,4,(4u+r0),5618004u);
{u32 x=LD(u8,1,(21u+r0),5618007u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b975;
L55b95d:steps+=1;
r1=(0u+r1);
L55b960:steps+=3;
r1=LD(u32,4,(4u+r6),5618016u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5618019u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b975;
L55b967:steps+=5;
ST(u32,4,(4u+r6),r0,5618023u);
r2=r0;
r0=LD(u32,4,(4u+r2),5618028u);
{u32 x=LD(u8,1,(21u+r0),5618031u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5618016u;goto out_flags;}goto L55b960;}
L55b975:steps+=3;
r1=LD(u32,4,(4u+r6),5618037u);
{u32 x=LD(u8,1,(21u+r1),5618040u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55b983;
L55b97e:steps+=1;
{pc=7556434u;goto out_flags;}
L55b983:steps+=1;
ST(u32,4,(4u+r6),r0,5618051u);
L55b986:steps+=1;
{pc=LD(u32,4,r4,5618054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5618064u:goto L55b990;
case 5618081u:goto L55b9a1;
case 5618092u:goto L55b9ac;
case 5618100u:goto L55b9b4;
case 5618111u:goto L55b9bf;
default:goto out_flags;}
L55b990:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5618064u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5618065u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5618066u);r4=p;}
r7=LD(u32,4,(16u+r4),5618067u);
{u32 x=LD(u8,1,(25u+r7),5618071u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L55b9bf;
L55b9a1:steps+=4;
r0=LD(u32,4,(8u+r6),5618081u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5618084u);r4=p;}
r1=r3;
{u32 t=5618064u,p=r4-4;ST(u32,4,p,5618092u,5618087u);r4=p;pc=t;goto out;}
L55b9ac:steps+=3;
r6=LD(u32,4,(0u+r6),5618092u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5618094u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5618100u,5618095u);r4=p;pc=t;goto out;}
L55b9b4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(25u+r6),5618103u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5618081u;goto out_flags;}goto L55b9a1;}
L55b9bf:steps+=4;
{u32 x=LD(u32,4,r4,5618111u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5618112u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5618113u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5618114u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5618128u:goto L55b9d0;
case 5618137u:goto L55b9d9;
case 5618144u:goto L55b9e0;
case 5618155u:goto L55b9eb;
default:goto out_flags;}
L55b9d0:steps+=3;
r1=LD(u32,4,(8u+r0),5618128u);
{u32 x=LD(u8,1,(25u+r1),5618131u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55b9eb;
L55b9d9:steps+=1;
r4=(0u+r4);
L55b9e0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5618146u);
{u32 x=LD(u8,1,(25u+r1),5618149u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5618144u;goto out_flags;}goto L55b9e0;}
L55b9eb:steps+=1;
{pc=LD(u32,4,r4,5618155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55b9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5618160u:goto L55b9f0;
case 5618168u:goto L55b9f8;
case 5618178u:goto L55ba02;
default:goto out_flags;}
L55b9f0:steps+=3;
r1=LD(u32,4,(0u+r0),5618160u);
{u32 x=LD(u8,1,(25u+r1),5618162u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55ba02;
L55b9f8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5618170u);
{u32 x=LD(u8,1,(25u+r1),5618172u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5618168u;goto out_flags;}goto L55b9f8;}
L55ba02:steps+=1;
{pc=LD(u32,4,r4,5618178u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55ba20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5618208u:goto L55ba20;
default:goto out_flags;}
L55ba20:steps+=2;
r0=357913941u;
{pc=LD(u32,4,r4,5618213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55ba30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5618224u:goto L55ba30;
case 5618264u:goto L55ba58;
default:goto out_flags;}
L55ba30:steps+=2;
r1=1u;
{pc=5623808u;goto out_flags;}
L55ba58:steps+=1;
{pc=LD(u32,4,r4,5618264u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55baa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5618336u:goto L55baa0;
case 5618353u:goto L55bab1;
case 5618364u:goto L55babc;
case 5618372u:goto L55bac4;
case 5618383u:goto L55bacf;
default:goto out_flags;}
L55baa0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5618336u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5618337u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5618338u);r4=p;}
r7=LD(u32,4,(16u+r4),5618339u);
{u32 x=LD(u8,1,(17u+r7),5618343u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L55bacf;
L55bab1:steps+=4;
r0=LD(u32,4,(8u+r6),5618353u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5618356u);r4=p;}
r1=r3;
{u32 t=5618336u,p=r4-4;ST(u32,4,p,5618364u,5618359u);r4=p;pc=t;goto out;}
L55babc:steps+=3;
r6=LD(u32,4,(0u+r6),5618364u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5618366u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5618372u,5618367u);r4=p;pc=t;goto out;}
L55bac4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r6),5618375u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=5618353u;goto out_flags;}goto L55bab1;}
L55bacf:steps+=4;
{u32 x=LD(u32,4,r4,5618383u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5618384u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5618385u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5618386u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55bae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5618400u:goto L55bae0;
case 5618408u:goto L55bae8;
case 5618418u:goto L55baf2;
case 5618472u:goto L55bb28;
default:goto out_flags;}
L55bae0:steps+=3;
r1=LD(u32,4,(0u+r0),5618400u);
{u32 x=LD(u8,1,(17u+r1),5618402u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55baf2;
L55bae8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5618410u);
{u32 x=LD(u8,1,(17u+r1),5618412u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5618408u;goto out_flags;}goto L55bae8;}
L55baf2:steps+=1;
{pc=LD(u32,4,r4,5618418u);r4+=4;goto out;}
L55bb28:steps+=1;
{pc=LD(u32,4,r4,5618472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55bb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5618496u:goto L55bb40;
case 5618501u:goto L55bb45;
case 5618506u:goto L55bb4a;
case 5618515u:goto L55bb53;
case 5618527u:goto L55bb5f;
case 5618532u:goto L55bb64;
case 5618540u:goto L55bb6c;
case 5618549u:goto L55bb75;
case 5618560u:goto L55bb80;
case 5618564u:goto L55bb84;
case 5618573u:goto L55bb8d;
case 5618576u:goto L55bb90;
case 5618583u:goto L55bb97;
case 5618597u:goto L55bba5;
case 5618606u:goto L55bbae;
case 5618611u:goto L55bbb3;
case 5618614u:goto L55bbb6;
default:goto out_flags;}
L55bb40:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5618496u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bb4a;
L55bb45:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5618506u,5618501u);r4=p;pc=t;goto out;}
L55bb4a:steps+=3;
r0=LD(u32,4,(4u+r6),5618506u);
{u32 x=LD(u8,1,(25u+r0),5618509u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bb64;
L55bb53:steps+=4;
r0=LD(u32,4,(8u+r0),5618515u);
ST(u32,4,(4u+r6),r0,5618518u);
{u32 x=LD(u8,1,(25u+r0),5618521u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bbb6;
L55bb5f:steps+=1;
{pc=7556434u;goto out_flags;}
L55bb64:steps+=3;
r1=LD(u32,4,(0u+r0),5618532u);
{u32 x=LD(u8,1,(25u+r1),5618534u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bb84;
L55bb6c:steps+=3;
r0=LD(u32,4,(8u+r1),5618540u);
{u32 x=LD(u8,1,(25u+r0),5618543u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bb80;
L55bb75:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),5618551u);
{u32 x=LD(u8,1,(25u+r0),5618554u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5618549u;goto out_flags;}goto L55bb75;}
L55bb80:steps+=2;
ST(u32,4,(4u+r6),r1,5618560u);
{pc=LD(u32,4,r4,5618563u);r4+=4;goto out;}
L55bb84:steps+=3;
r0=LD(u32,4,(4u+r0),5618564u);
{u32 x=LD(u8,1,(25u+r0),5618567u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bba5;
L55bb8d:steps+=1;
r1=(0u+r1);
L55bb90:steps+=3;
r1=LD(u32,4,(4u+r6),5618576u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5618579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bba5;
L55bb97:steps+=5;
ST(u32,4,(4u+r6),r0,5618583u);
r2=r0;
r0=LD(u32,4,(4u+r2),5618588u);
{u32 x=LD(u8,1,(25u+r0),5618591u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5618576u;goto out_flags;}goto L55bb90;}
L55bba5:steps+=3;
r1=LD(u32,4,(4u+r6),5618597u);
{u32 x=LD(u8,1,(25u+r1),5618600u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bbb3;
L55bbae:steps+=1;
{pc=7556434u;goto out_flags;}
L55bbb3:steps+=1;
ST(u32,4,(4u+r6),r0,5618611u);
L55bbb6:steps+=1;
{pc=LD(u32,4,r4,5618614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55bbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5618624u:goto L55bbc0;
case 5618629u:goto L55bbc5;
case 5618634u:goto L55bbca;
case 5618643u:goto L55bbd3;
case 5618648u:goto L55bbd8;
case 5618657u:goto L55bbe1;
case 5618665u:goto L55bbe9;
case 5618672u:goto L55bbf0;
case 5618682u:goto L55bbfa;
case 5618686u:goto L55bbfe;
case 5618695u:goto L55bc07;
case 5618703u:goto L55bc0f;
case 5618717u:goto L55bc1d;
default:goto out_flags;}
L55bbc0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5618624u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bbca;
L55bbc5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5618634u,5618629u);r4=p;pc=t;goto out;}
L55bbca:steps+=3;
r0=LD(u32,4,(4u+r6),5618634u);
{u32 x=LD(u8,1,(25u+r0),5618637u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bbd8;
L55bbd3:steps+=1;
{pc=7556434u;goto out_flags;}
L55bbd8:steps+=3;
r1=LD(u32,4,(8u+r0),5618648u);
{u32 x=LD(u8,1,(25u+r1),5618651u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bbfe;
L55bbe1:steps+=3;
r0=LD(u32,4,(0u+r1),5618657u);
{u32 x=LD(u8,1,(25u+r0),5618659u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bbfa;
L55bbe9:steps+=1;
r4=(0u+r4);
L55bbf0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5618674u);
{u32 x=LD(u8,1,(25u+r0),5618676u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5618672u;goto out_flags;}goto L55bbf0;}
L55bbfa:steps+=2;
ST(u32,4,(4u+r6),r1,5618682u);
{pc=LD(u32,4,r4,5618685u);r4+=4;goto out;}
L55bbfe:steps+=3;
r0=LD(u32,4,(4u+r0),5618686u);
{u32 x=LD(u8,1,(25u+r0),5618689u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bc1d;
L55bc07:steps+=3;
r1=LD(u32,4,(4u+r6),5618695u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5618698u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bc1d;
L55bc0f:steps+=5;
ST(u32,4,(4u+r6),r0,5618703u);
r2=r0;
r0=LD(u32,4,(4u+r2),5618708u);
{u32 x=LD(u8,1,(25u+r0),5618711u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5618695u;goto out_flags;}goto L55bc07;}
L55bc1d:steps+=2;
ST(u32,4,(4u+r6),r0,5618717u);
{pc=LD(u32,4,r4,5618720u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55bc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5618800u:goto L55bc70;
default:goto out_flags;}
L55bc70:steps+=13;
ST(u32,4,(0u+r0),r2,5618800u);
r2=LD(u32,4,(4u+r4),5618802u);
ST(u32,4,(4u+r0),r2,5618806u);
r2=LD(u32,4,(8u+r4),5618809u);
ST(u32,4,(8u+r0),r2,5618813u);
r2=LD(u32,4,(0u+r1),5618816u);
ST(u32,4,(12u+r0),r2,5618818u);
r1=LD(u32,4,(4u+r1),5618821u);
ST(u32,4,(16u+r0),r1,5618824u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(20u+r0),((r1>>0)&255u),5618829u);
ST(u8,1,(21u+r0),((r1>>0)&255u),5618832u);
{pc=LD(u32,4,r4,5618835u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55bca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5618848u:goto L55bca0;
default:goto out_flags;}
L55bca0:steps+=15;
ST(u32,4,(0u+r0),r2,5618848u);
r2=LD(u32,4,(4u+r4),5618850u);
ST(u32,4,(4u+r0),r2,5618854u);
r2=LD(u32,4,(8u+r4),5618857u);
ST(u32,4,(8u+r0),r2,5618861u);
r2=LD(u32,4,(0u+r1),5618864u);
ST(u32,4,(12u+r0),r2,5618866u);
r2=LD(u32,4,(4u+r1),5618869u);
ST(u32,4,(16u+r0),r2,5618872u);
r1=LD(u32,4,(8u+r1),5618875u);
ST(u32,4,(20u+r0),r1,5618878u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(24u+r0),((r1>>0)&255u),5618883u);
ST(u8,1,(25u+r0),((r1>>0)&255u),5618886u);
{pc=LD(u32,4,r4,5618889u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55bd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5619008u:goto L55bd40;
default:goto out_flags;}
L55bd40:steps+=2;
r0=8765644u;
{pc=LD(u32,4,r4,5619013u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55bdd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5619152u:goto L55bdd0;
case 5619157u:goto L55bdd5;
case 5619162u:goto L55bdda;
case 5619171u:goto L55bde3;
case 5619176u:goto L55bde8;
case 5619185u:goto L55bdf1;
case 5619193u:goto L55bdf9;
case 5619200u:goto L55be00;
case 5619210u:goto L55be0a;
case 5619214u:goto L55be0e;
case 5619223u:goto L55be17;
case 5619231u:goto L55be1f;
case 5619245u:goto L55be2d;
default:goto out_flags;}
L55bdd0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5619152u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bdda;
L55bdd5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5619162u,5619157u);r4=p;pc=t;goto out;}
L55bdda:steps+=3;
r0=LD(u32,4,(4u+r6),5619162u);
{u32 x=LD(u8,1,(45u+r0),5619165u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bde8;
L55bde3:steps+=1;
{pc=7556434u;goto out_flags;}
L55bde8:steps+=3;
r1=LD(u32,4,(8u+r0),5619176u);
{u32 x=LD(u8,1,(45u+r1),5619179u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55be0e;
L55bdf1:steps+=3;
r0=LD(u32,4,(0u+r1),5619185u);
{u32 x=LD(u8,1,(45u+r0),5619187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55be0a;
L55bdf9:steps+=1;
r4=(0u+r4);
L55be00:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5619202u);
{u32 x=LD(u8,1,(45u+r0),5619204u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5619200u;goto out_flags;}goto L55be00;}
L55be0a:steps+=2;
ST(u32,4,(4u+r6),r1,5619210u);
{pc=LD(u32,4,r4,5619213u);r4+=4;goto out;}
L55be0e:steps+=3;
r0=LD(u32,4,(4u+r0),5619214u);
{u32 x=LD(u8,1,(45u+r0),5619217u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55be2d;
L55be17:steps+=3;
r1=LD(u32,4,(4u+r6),5619223u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5619226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55be2d;
L55be1f:steps+=5;
ST(u32,4,(4u+r6),r0,5619231u);
r2=r0;
r0=LD(u32,4,(4u+r2),5619236u);
{u32 x=LD(u8,1,(45u+r0),5619239u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5619223u;goto out_flags;}goto L55be17;}
L55be2d:steps+=2;
ST(u32,4,(4u+r6),r0,5619245u);
{pc=LD(u32,4,r4,5619248u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55be40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5619264u:goto L55be40;
case 5619269u:goto L55be45;
case 5619274u:goto L55be4a;
case 5619283u:goto L55be53;
case 5619288u:goto L55be58;
case 5619297u:goto L55be61;
case 5619305u:goto L55be69;
case 5619312u:goto L55be70;
case 5619322u:goto L55be7a;
case 5619326u:goto L55be7e;
case 5619335u:goto L55be87;
case 5619343u:goto L55be8f;
case 5619357u:goto L55be9d;
default:goto out_flags;}
L55be40:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5619264u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55be4a;
L55be45:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5619274u,5619269u);r4=p;pc=t;goto out;}
L55be4a:steps+=3;
r0=LD(u32,4,(4u+r6),5619274u);
{u32 x=LD(u8,1,(57u+r0),5619277u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55be58;
L55be53:steps+=1;
{pc=7556434u;goto out_flags;}
L55be58:steps+=3;
r1=LD(u32,4,(8u+r0),5619288u);
{u32 x=LD(u8,1,(57u+r1),5619291u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55be7e;
L55be61:steps+=3;
r0=LD(u32,4,(0u+r1),5619297u);
{u32 x=LD(u8,1,(57u+r0),5619299u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55be7a;
L55be69:steps+=1;
r4=(0u+r4);
L55be70:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5619314u);
{u32 x=LD(u8,1,(57u+r0),5619316u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5619312u;goto out_flags;}goto L55be70;}
L55be7a:steps+=2;
ST(u32,4,(4u+r6),r1,5619322u);
{pc=LD(u32,4,r4,5619325u);r4+=4;goto out;}
L55be7e:steps+=3;
r0=LD(u32,4,(4u+r0),5619326u);
{u32 x=LD(u8,1,(57u+r0),5619329u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55be9d;
L55be87:steps+=3;
r1=LD(u32,4,(4u+r6),5619335u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5619338u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55be9d;
L55be8f:steps+=5;
ST(u32,4,(4u+r6),r0,5619343u);
r2=r0;
r0=LD(u32,4,(4u+r2),5619348u);
{u32 x=LD(u8,1,(57u+r0),5619351u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5619335u;goto out_flags;}goto L55be87;}
L55be9d:steps+=2;
ST(u32,4,(4u+r6),r0,5619357u);
{pc=LD(u32,4,r4,5619360u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55beb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5619376u:goto L55beb0;
case 5619381u:goto L55beb5;
case 5619386u:goto L55beba;
case 5619395u:goto L55bec3;
case 5619400u:goto L55bec8;
case 5619409u:goto L55bed1;
case 5619417u:goto L55bed9;
case 5619424u:goto L55bee0;
case 5619434u:goto L55beea;
case 5619438u:goto L55beee;
case 5619447u:goto L55bef7;
case 5619455u:goto L55beff;
case 5619469u:goto L55bf0d;
default:goto out_flags;}
L55beb0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5619376u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55beba;
L55beb5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5619386u,5619381u);r4=p;pc=t;goto out;}
L55beba:steps+=3;
r0=LD(u32,4,(4u+r6),5619386u);
{u32 x=LD(u8,1,(69u+r0),5619389u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bec8;
L55bec3:steps+=1;
{pc=7556434u;goto out_flags;}
L55bec8:steps+=3;
r1=LD(u32,4,(8u+r0),5619400u);
{u32 x=LD(u8,1,(69u+r1),5619403u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55beee;
L55bed1:steps+=3;
r0=LD(u32,4,(0u+r1),5619409u);
{u32 x=LD(u8,1,(69u+r0),5619411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55beea;
L55bed9:steps+=1;
r4=(0u+r4);
L55bee0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5619426u);
{u32 x=LD(u8,1,(69u+r0),5619428u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5619424u;goto out_flags;}goto L55bee0;}
L55beea:steps+=2;
ST(u32,4,(4u+r6),r1,5619434u);
{pc=LD(u32,4,r4,5619437u);r4+=4;goto out;}
L55beee:steps+=3;
r0=LD(u32,4,(4u+r0),5619438u);
{u32 x=LD(u8,1,(69u+r0),5619441u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bf0d;
L55bef7:steps+=3;
r1=LD(u32,4,(4u+r6),5619447u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5619450u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bf0d;
L55beff:steps+=5;
ST(u32,4,(4u+r6),r0,5619455u);
r2=r0;
r0=LD(u32,4,(4u+r2),5619460u);
{u32 x=LD(u8,1,(69u+r0),5619463u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5619447u;goto out_flags;}goto L55bef7;}
L55bf0d:steps+=2;
ST(u32,4,(4u+r6),r0,5619469u);
{pc=LD(u32,4,r4,5619472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55bf20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5619488u:goto L55bf20;
case 5619493u:goto L55bf25;
case 5619498u:goto L55bf2a;
case 5619507u:goto L55bf33;
case 5619512u:goto L55bf38;
case 5619521u:goto L55bf41;
case 5619529u:goto L55bf49;
case 5619536u:goto L55bf50;
case 5619546u:goto L55bf5a;
case 5619550u:goto L55bf5e;
case 5619559u:goto L55bf67;
case 5619567u:goto L55bf6f;
case 5619581u:goto L55bf7d;
default:goto out_flags;}
L55bf20:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5619488u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bf2a;
L55bf25:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5619498u,5619493u);r4=p;pc=t;goto out;}
L55bf2a:steps+=3;
r0=LD(u32,4,(4u+r6),5619498u);
{u32 x=LD(u8,1,(57u+r0),5619501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bf38;
L55bf33:steps+=1;
{pc=7556434u;goto out_flags;}
L55bf38:steps+=3;
r1=LD(u32,4,(8u+r0),5619512u);
{u32 x=LD(u8,1,(57u+r1),5619515u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bf5e;
L55bf41:steps+=3;
r0=LD(u32,4,(0u+r1),5619521u);
{u32 x=LD(u8,1,(57u+r0),5619523u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bf5a;
L55bf49:steps+=1;
r4=(0u+r4);
L55bf50:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5619538u);
{u32 x=LD(u8,1,(57u+r0),5619540u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5619536u;goto out_flags;}goto L55bf50;}
L55bf5a:steps+=2;
ST(u32,4,(4u+r6),r1,5619546u);
{pc=LD(u32,4,r4,5619549u);r4+=4;goto out;}
L55bf5e:steps+=3;
r0=LD(u32,4,(4u+r0),5619550u);
{u32 x=LD(u8,1,(57u+r0),5619553u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bf7d;
L55bf67:steps+=3;
r1=LD(u32,4,(4u+r6),5619559u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5619562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bf7d;
L55bf6f:steps+=5;
ST(u32,4,(4u+r6),r0,5619567u);
r2=r0;
r0=LD(u32,4,(4u+r2),5619572u);
{u32 x=LD(u8,1,(57u+r0),5619575u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5619559u;goto out_flags;}goto L55bf67;}
L55bf7d:steps+=2;
ST(u32,4,(4u+r6),r0,5619581u);
{pc=LD(u32,4,r4,5619584u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55bf90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5619600u:goto L55bf90;
case 5619605u:goto L55bf95;
case 5619610u:goto L55bf9a;
case 5619619u:goto L55bfa3;
case 5619624u:goto L55bfa8;
case 5619633u:goto L55bfb1;
case 5619641u:goto L55bfb9;
case 5619648u:goto L55bfc0;
case 5619658u:goto L55bfca;
case 5619662u:goto L55bfce;
case 5619671u:goto L55bfd7;
case 5619679u:goto L55bfdf;
case 5619693u:goto L55bfed;
case 5619718u:goto L55c006;
case 5619727u:goto L55c00f;
case 5619742u:goto L55c01e;
default:goto out_flags;}
L55bf90:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5619600u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bf9a;
L55bf95:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5619610u,5619605u);r4=p;pc=t;goto out;}
L55bf9a:steps+=3;
r0=LD(u32,4,(4u+r6),5619610u);
{u32 x=LD(u8,1,(17u+r0),5619613u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55bfa8;
L55bfa3:steps+=1;
{pc=7556434u;goto out_flags;}
L55bfa8:steps+=3;
r1=LD(u32,4,(8u+r0),5619624u);
{u32 x=LD(u8,1,(17u+r1),5619627u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bfce;
L55bfb1:steps+=3;
r0=LD(u32,4,(0u+r1),5619633u);
{u32 x=LD(u8,1,(17u+r0),5619635u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bfca;
L55bfb9:steps+=1;
r4=(0u+r4);
L55bfc0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5619650u);
{u32 x=LD(u8,1,(17u+r0),5619652u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5619648u;goto out_flags;}goto L55bfc0;}
L55bfca:steps+=2;
ST(u32,4,(4u+r6),r1,5619658u);
{pc=LD(u32,4,r4,5619661u);r4+=4;goto out;}
L55bfce:steps+=3;
r0=LD(u32,4,(4u+r0),5619662u);
{u32 x=LD(u8,1,(17u+r0),5619665u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bfed;
L55bfd7:steps+=3;
r1=LD(u32,4,(4u+r6),5619671u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),5619674u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55bfed;
L55bfdf:steps+=5;
ST(u32,4,(4u+r6),r0,5619679u);
r2=r0;
r0=LD(u32,4,(4u+r2),5619684u);
{u32 x=LD(u8,1,(17u+r0),5619687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5619671u;goto out_flags;}goto L55bfd7;}
L55bfed:steps+=2;
ST(u32,4,(4u+r6),r0,5619693u);
{pc=LD(u32,4,r4,5619696u);r4+=4;goto out;}
L55c006:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5619718u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5619718u;goto out_flags;}goto L55c006;}
L55c00f:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5619729u);r4=p;}
r0=LD(u32,4,(20u+r1),5619730u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5619733u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5619734u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5619735u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5619742u,5619737u);r4=p;pc=t;goto out;}
L55c01e:steps+=5;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5619748u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5619749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55c030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5619760u:goto L55c030;
case 5619777u:goto L55c041;
case 5619781u:goto L55c045;
case 5619788u:goto L55c04c;
case 5619792u:goto L55c050;
case 5619796u:goto L55c054;
case 5619801u:goto L55c059;
default:goto out_flags;}
L55c030:steps+=7;
r1=LD(u32,4,(16u+r4),5619760u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5619764u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5619765u);r4=p;}
r6=LD(u32,4,(16u+r4),5619766u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5619770u);r4=p;}
r7=LD(u32,4,(16u+r4),5619771u);
r0=r7;
L55c041:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c050;
L55c045:steps+=3;
r5=LD(u32,4,(8u+r6),5619781u);
{u32 x=r5,y=(LD(u32,4,(0u+r2),5619784u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c050;
L55c04c:steps+=2;
r6=LD(u32,4,(0u+r6),5619788u);
{if(steps>=X->end){pc=5619777u;goto out_flags;}goto L55c041;}
L55c050:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c059;
L55c054:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5619801u,5619796u);r4=p;pc=t;goto out;}
L55c059:steps+=7;
ST(u32,4,(0u+r3),r7,5619801u);
{u32 x=LD(u32,4,r4,5619803u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,5619804u);
{u32 x=LD(u32,4,r4,5619807u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,5619810u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5619811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55c070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5619824u:goto L55c070;
case 5619833u:goto L55c079;
case 5619849u:goto L55c089;
case 5619856u:goto L55c090;
case 5619872u:goto L55c0a0;
default:goto out_flags;}
L55c070:steps+=3;
{u32 x=LD(u32,4,(24u+r0),5619824u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r0),5619828u);
if(cf)goto L55c090;
L55c079:steps+=7;
r0=LD(u32,4,(4u+r0),5619833u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5619836u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5619837u);r4=p;}
r0=LD(u32,4,(20u+r1),5619838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5619841u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5619842u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5619849u,5619844u);r4=p;pc=t;goto out;}
L55c089:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5619855u);r4+=4;goto out;}
L55c090:steps+=7;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5619856u);r4=p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5619860u);r4=p;}
r0=LD(u32,4,(20u+r1),5619861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5619864u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5619865u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5619872u,5619867u);r4=p;pc=t;goto out;}
L55c0a0:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5619878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55c0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5619888u:goto L55c0b0;
case 5619961u:goto L55c0f9;
case 5619965u:goto L55c0fd;
case 5619972u:goto L55c104;
case 5619975u:goto L55c107;
case 5619984u:goto L55c110;
case 5619993u:goto L55c119;
case 5620005u:goto L55c125;
case 5620028u:goto L55c13c;
case 5620032u:goto L55c140;
case 5620038u:goto L55c146;
case 5620060u:goto L55c15c;
case 5620068u:goto L55c164;
case 5620088u:goto L55c178;
case 5620099u:goto L55c183;
case 5620104u:goto L55c188;
case 5620108u:goto L55c18c;
case 5620119u:goto L55c197;
case 5620124u:goto L55c19c;
case 5620129u:goto L55c1a1;
case 5620134u:goto L55c1a6;
case 5620140u:goto L55c1ac;
case 5620145u:goto L55c1b1;
case 5620151u:goto L55c1b7;
case 5620154u:goto L55c1ba;
case 5620174u:goto L55c1ce;
case 5620182u:goto L55c1d6;
case 5620205u:goto L55c1ed;
case 5620216u:goto L55c1f8;
case 5620221u:goto L55c1fd;
case 5620225u:goto L55c201;
case 5620231u:goto L55c207;
case 5620237u:goto L55c20d;
case 5620260u:goto L55c224;
case 5620268u:goto L55c22c;
case 5620288u:goto L55c240;
case 5620296u:goto L55c248;
case 5620307u:goto L55c253;
case 5620312u:goto L55c258;
case 5620316u:goto L55c25c;
case 5620331u:goto L55c26b;
case 5620345u:goto L55c279;
case 5620356u:goto L55c284;
case 5620359u:goto L55c287;
case 5620367u:goto L55c28f;
case 5620383u:goto L55c29f;
case 5620403u:goto L55c2b3;
case 5620412u:goto L55c2bc;
case 5620434u:goto L55c2d2;
case 5620437u:goto L55c2d5;
case 5620445u:goto L55c2dd;
case 5620451u:goto L55c2e3;
default:goto out_flags;}
L55c0b0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5619888u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5619891u);r4=p;}
{u32 x=7866874u,p=r4-4;ST(u32,4,p,x,5619893u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5619898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5619904u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5619908u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5619909u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5619910u);r4=p;}
r0=LD(u32,4,(8474856u),5619911u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5619918u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5619922u);
ST(u32,4,(4294967280u+r5),r4,5619928u);
r3=LD(u32,4,(12u+r5),5619931u);
r6=LD(u32,4,(8u+r5),5619934u);
r0=LD(u32,4,(0u+r6),5619937u);
r2=LD(u32,4,(4u+r0),5619939u);
r0=LD(u32,4,(24u+r2+(r6<<0)),5619942u);
r1=LD(u32,4,(20u+r3),5619946u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r7,5619953u);
ST(u32,4,(4294967268u+r5),r1,5619956u);
if(((sf^of)|zf))goto L55c104;
L55c0f9:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55c104;
L55c0fd:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967272u+r5),r0,5619967u);
goto L55c107;
L55c104:steps+=1;
ST(u32,4,(4294967272u+r5),r7,5619972u);
L55c107:steps+=3;
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5619978u);r4=p;}
{u32 t=4965872u,p=r4-4;ST(u32,4,p,5619984u,5619979u);r4=p;pc=t;goto out;}
L55c110:steps+=3;
ST(u32,4,(4294967292u+r5),r7,5619984u);
{u32 x=LD(u8,1,(4294967264u+r5),5619987u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c125;
L55c119:steps+=2;
ST(u32,4,(4294967276u+r5),4u,5619993u);
goto L55c26b;
L55c125:steps+=7;
ST(u8,1,(4294967292u+r5),1u,5620005u);
r1=LD(u32,4,(0u+r6),5620009u);
r2=LD(u32,4,(4u+r1),5620011u);
r0=LD(u32,4,(16u+r2+(r6<<0)),5620014u);
{u32 x=r0,y=(448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c197;
L55c13c:steps+=1;
r4=(0u+r4);
L55c140:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),5620032u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55c18c;
L55c146:steps+=8;
r0=LD(u32,4,(0u+r6),5620038u);
r1=LD(u32,4,(4u+r0),5620040u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r1+(r6<<0)),5620043u)))<<0)&255u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(40u+r1),5620049u);
r2=LD(u32,4,(36u+r1),5620052u);
{u32 x=LD(u32,4,(0u+r2),5620055u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c178;
L55c15c:steps+=3;
r2=LD(u32,4,(52u+r1),5620060u);
{u32 x=LD(u32,4,(0u+r2),5620063u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55c178;
L55c164:steps+=8;
{u32 x=LD(u32,4,(0u+r2),5620068u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,5620068u);}
r1=LD(u32,4,(36u+r1),5620071u);
r2=LD(u32,4,(0u+r1),5620074u);
r7=(1u+r2);
ST(u32,4,(0u+r1),r7,5620079u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5620081u);
r0=((r0>>0)&255u);
goto L55c183;
L55c178:steps+=5;
r2=LD(u32,4,(0u+r1),5620088u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620093u);r4=p;}
r0=LD(u32,4,(4u+r2),5620094u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5620099u,5620097u);r4=p;pc=t;goto out;}
L55c183:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c1b1;
L55c188:steps+=1;
{u32 x=LD(u32,4,(4294967276u+r5),5620104u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,5620104u);}
L55c18c:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967276u+r5),5620110u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c25c;
L55c197:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4294967268u+r5),5620119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c201;
L55c19c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r3),5620124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55c1a6;
L55c1a1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5620134u,5620129u);r4=p;pc=t;goto out;}
L55c1a6:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5620134u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55c1b7;
L55c1ac:steps+=2;
r0=LD(u32,4,(4u+r3),5620140u);
goto L55c1ba;
L55c1b1:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),5620145u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,5620145u);}
{if(steps>=X->end){pc=5620032u;goto out_flags;}goto L55c140;}
L55c1b7:steps+=1;
r0=(4u+r3);
L55c1ba:steps+=7;
r1=LD(u32,4,(0u+r6),5620154u);
r2=LD(u32,4,(4u+r1),5620156u);
r1=LD(u32,4,(40u+r2+(r6<<0)),5620159u);
r2=LD(u32,4,(36u+r1),5620163u);
{u32 x=LD(u32,4,(0u+r2),5620166u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),5620169u)))<<0)&255u);
if(zf)goto L55c1ed;
L55c1ce:steps+=3;
r2=LD(u32,4,(52u+r1),5620174u);
{u32 x=LD(u32,4,(0u+r2),5620177u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55c1ed;
L55c1d6:steps+=9;
{u32 x=LD(u32,4,(0u+r2),5620182u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,5620182u);}
r1=LD(u32,4,(36u+r1),5620185u);
r2=LD(u32,4,(0u+r1),5620188u);
r3=(1u+r2);
ST(u32,4,(0u+r1),r3,5620193u);
r3=LD(u32,4,(12u+r5),5620195u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5620198u);
r0=((r0>>0)&255u);
goto L55c1f8;
L55c1ed:steps+=5;
r2=LD(u32,4,(0u+r1),5620205u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620210u);r4=p;}
r0=LD(u32,4,(4u+r2),5620211u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5620216u,5620214u);r4=p;pc=t;goto out;}
L55c1f8:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c240;
L55c1fd:steps+=1;
{u32 x=LD(u32,4,(4294967276u+r5),5620221u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,5620221u);}
L55c201:steps+=2;
{u32 x=LD(u32,4,(4294967276u+r5),5620225u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c25c;
L55c207:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),5620231u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55c25c;
L55c20d:steps+=8;
r1=LD(u32,4,(0u+r6),5620237u);
r2=LD(u32,4,(4u+r1),5620239u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(48u+r2+(r6<<0)),5620242u)))<<0)&255u);
r1=(0u+r2+(r6<<0));
r1=LD(u32,4,(40u+r1),5620249u);
r2=LD(u32,4,(36u+r1),5620252u);
{u32 x=LD(u32,4,(0u+r2),5620255u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c248;
L55c224:steps+=3;
r2=LD(u32,4,(52u+r1),5620260u);
{u32 x=LD(u32,4,(0u+r2),5620263u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55c248;
L55c22c:steps+=8;
{u32 x=LD(u32,4,(0u+r2),5620268u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2),z,5620268u);}
r1=LD(u32,4,(36u+r1),5620271u);
r2=LD(u32,4,(0u+r1),5620274u);
r7=(1u+r2);
ST(u32,4,(0u+r1),r7,5620279u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5620281u);
r0=((r0>>0)&255u);
goto L55c253;
L55c240:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5620119u;goto out_flags;}goto L55c197;}
L55c248:steps+=5;
r2=LD(u32,4,(0u+r1),5620296u);
r0=((r0>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620301u);r4=p;}
r0=LD(u32,4,(4u+r2),5620302u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5620307u,5620305u);r4=p;pc=t;goto out;}
L55c253:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c2b3;
L55c258:steps+=1;
{u32 x=LD(u32,4,(4294967276u+r5),5620312u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,5620312u);}
L55c25c:steps+=6;
r2=LD(u32,4,(0u+r6),5620316u);
r0=LD(u32,4,(4u+r2),5620318u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),r1,5620325u);
ST(u32,4,(4294967292u+r5),r1,5620328u);
L55c26b:steps+=6;
r0=LD(u32,4,(0u+r6),5620331u);
r1=LD(u32,4,(4u+r0),5620333u);
r2=LD(u32,4,(4294967276u+r5),5620336u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c28f;
L55c279:steps+=4;
r0=LD(u32,4,(8u+r1),5620345u);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5620350u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c287;
L55c284:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55c287:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5620359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620361u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5620367u,5620362u);r4=p;pc=t;goto out;}
L55c28f:steps+=4;
r1=(4294967260u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5620370u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5620371u);
{u32 t=4966016u,p=r4-4;ST(u32,4,p,5620383u,5620378u);r4=p;pc=t;goto out;}
L55c29f:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5620385u);
ST(u32,4,(0u+X->fs),r1,5620388u);
{u32 x=LD(u32,4,r4,5620395u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5620396u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5620397u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5620398u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5620401u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5620402u);r4+=4;goto out;}
L55c2b3:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),5620403u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,5620403u);}
{if(steps>=X->end){pc=5620231u;goto out_flags;}goto L55c207;}
L55c2bc:steps+=8;
r0=LD(u32,4,(8u+r5),5620412u);
r1=LD(u32,4,(0u+r0),5620415u);
r1=LD(u32,4,(4u+r1),5620417u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r1),5620422u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5620428u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c2d5;
L55c2d2:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L55c2d5:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5620437u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620439u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5620445u,5620440u);r4=p;pc=t;goto out;}
L55c2dd:steps+=2;
r0=5620451u;
{pc=LD(u32,4,r4,5620450u);r4+=4;goto out;}
L55c2e3:steps+=2;
r6=LD(u32,4,(8u+r5),5620451u);
{if(steps>=X->end){pc=5620331u;goto out_flags;}goto L55c26b;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55c2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5620464u:goto L55c2f0;
case 5620513u:goto L55c321;
case 5620540u:goto L55c33c;
case 5620551u:goto L55c347;
case 5620560u:goto L55c350;
case 5620578u:goto L55c362;
case 5620587u:goto L55c36b;
case 5620604u:goto L55c37c;
case 5620614u:goto L55c386;
case 5620620u:goto L55c38c;
case 5620625u:goto L55c391;
case 5620630u:goto L55c396;
case 5620636u:goto L55c39c;
case 5620640u:goto L55c3a0;
case 5620644u:goto L55c3a4;
case 5620648u:goto L55c3a8;
case 5620652u:goto L55c3ac;
case 5620662u:goto L55c3b6;
case 5620670u:goto L55c3be;
case 5620684u:goto L55c3cc;
case 5620699u:goto L55c3db;
case 5620716u:goto L55c3ec;
case 5620722u:goto L55c3f2;
case 5620725u:goto L55c3f5;
case 5620742u:goto L55c406;
default:goto out_flags;}
L55c2f0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5620464u);r4=p;}
{u32 x=7823256u,p=r4-4;ST(u32,4,p,x,5620466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5620471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620477u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5620481u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5620482u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5620483u);r4=p;}
r0=LD(u32,4,(8474856u),5620484u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620491u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5620496u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5620502u);r4=p;}
r1=(32u+r4);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5620513u,5620508u);r4=p;pc=t;goto out;}
L55c321:steps+=5;
ST(u32,4,(52u+r4),0u,5620513u);
{u32 x=LD(u32,4,(8835680u),5620521u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8765316u),5620528u);
ST(u32,4,(20u+r4),r3,5620534u);
if(!zf)goto L55c36b;
L55c33c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5620540u);r4=p;}
r1=(28u+r4);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5620551u,5620546u);r4=p;pc=t;goto out;}
L55c347:steps+=2;
{u32 x=LD(u32,4,(8835680u),5620551u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c362;
L55c350:steps+=4;
r0=LD(u32,4,(8535132u),5620560u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8535132u),r0,5620568u);
ST(u32,4,(8835680u),r0,5620573u);
L55c362:steps+=2;
r1=(24u+r4);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5620587u,5620582u);r4=p;pc=t;goto out;}
L55c36b:steps+=5;
r0=LD(u32,4,(60u+r4),5620587u);
r7=LD(u32,4,(8835680u),5620591u);
r0=LD(u32,4,(0u+r0),5620597u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),5620599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c3a8;
L55c37c:steps+=4;
r1=LD(u32,4,(8u+r0),5620604u);
r6=LD(u32,4,(0u+r1+(r7<<2)),5620607u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c3f5;
L55c386:steps+=2;
{u32 x=LD(u8,1,(20u+r0),5620614u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c39c;
L55c38c:steps+=1;
{u32 t=7471159u,p=r4-4;ST(u32,4,p,5620625u,5620620u);r4=p;pc=t;goto out;}
L55c391:steps+=2;
{u32 x=r7,y=(LD(u32,4,(12u+r0),5620625u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c3a0;
L55c396:steps+=2;
r2=LD(u32,4,(8u+r0),5620630u);
r6=LD(u32,4,(0u+r2+(r7<<2)),5620633u);
L55c39c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c3f5;
L55c3a0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c3ac;
L55c3a4:steps+=2;
r6=r3;
goto L55c3f5;
L55c3a8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5620614u;goto out_flags;}goto L55c386;}
L55c3ac:steps+=3;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620656u);r4=p;}
{u32 t=5624512u,p=r4-4;ST(u32,4,p,5620662u,5620657u);r4=p;pc=t;goto out;}
L55c3b6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c3db;
L55c3be:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,5620670u);r4=p;}
r1=(36u+r4);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,5620684u,5620679u);r4=p;pc=t;goto out;}
L55c3cc:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,5620684u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5620693u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5620699u,5620694u);r4=p;pc=t;goto out;}
L55c3db:steps+=4;
r6=LD(u32,4,(20u+r4),5620699u);
r1=r6;
ST(u32,4,(8765316u),r6,5620705u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,5620716u,5620711u);r4=p;pc=t;goto out;}
L55c3ec:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5620716u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,5620722u,5620717u);r4=p;pc=t;goto out;}
L55c3f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55c3f5:steps+=3;
r1=(28u+r4);
ST(u32,4,(52u+r4),4294967295u,5620729u);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5620742u,5620737u);r4=p;pc=t;goto out;}
L55c406:steps+=9;
r0=r6;
r1=LD(u32,4,(44u+r4),5620744u);
ST(u32,4,(0u+X->fs),r1,5620748u);
{u32 x=LD(u32,4,r4,5620755u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5620756u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5620757u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5620758u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5620762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55c430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5620784u:goto L55c430;
case 5620796u:goto L55c43c;
case 5620801u:goto L55c441;
case 5620804u:goto L55c444;
case 5620819u:goto L55c453;
case 5620823u:goto L55c457;
case 5620832u:goto L55c460;
case 5620837u:goto L55c465;
case 5620840u:goto L55c468;
case 5620855u:goto L55c477;
case 5620859u:goto L55c47b;
case 5620871u:goto L55c487;
case 5620876u:goto L55c48c;
case 5620879u:goto L55c48f;
case 5620892u:goto L55c49c;
case 5620896u:goto L55c4a0;
case 5620900u:goto L55c4a4;
default:goto out_flags;}
L55c430:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5620784u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(24u+r6),5620787u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r6),5620791u);
if(cf)goto L55c441;
L55c43c:steps+=2;
r0=LD(u32,4,(4u+r6),5620796u);
goto L55c444;
L55c441:steps+=1;
r0=(4u+r6);
L55c444:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5620804u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620805u);r4=p;}
r0=LD(u32,4,(20u+r7),5620806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620809u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5620810u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5620819u,5620814u);r4=p;pc=t;goto out;}
L55c453:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L55c4a4;
L55c457:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5620823u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r7),5620827u);
if(cf)goto L55c465;
L55c460:steps+=2;
r0=LD(u32,4,(4u+r7),5620832u);
goto L55c468;
L55c465:steps+=1;
r0=(4u+r7);
L55c468:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5620840u);r4=p;}
r1=LD(u32,4,(20u+r6),5620841u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620844u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5620845u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5620846u);r4=p;}
r1=r6;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5620855u,5620850u);r4=p;pc=t;goto out;}
L55c477:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L55c4a0;
L55c47b:steps+=4;
{u32 x=LD(u32,4,(52u+r6),5620859u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r6),5620863u);
r1=(28u+r7);
if(cf)goto L55c48c;
L55c487:steps+=2;
r6=LD(u32,4,(32u+r6),5620871u);
goto L55c48f;
L55c48c:steps+=1;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L55c48f:steps+=6;
r2=LD(u32,4,(20u+r1),5620879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620882u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5620883u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5620884u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5620885u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5620892u,5620887u);r4=p;pc=t;goto out;}
L55c49c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L55c4a4;
L55c4a0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5620898u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5620899u);r4+=4;goto out;}
L55c4a4:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,5620905u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5620906u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55c4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5620960u:goto L55c4e0;
case 5621009u:goto L55c511;
case 5621036u:goto L55c52c;
case 5621047u:goto L55c537;
case 5621056u:goto L55c540;
case 5621074u:goto L55c552;
case 5621083u:goto L55c55b;
case 5621100u:goto L55c56c;
case 5621110u:goto L55c576;
case 5621116u:goto L55c57c;
case 5621121u:goto L55c581;
case 5621126u:goto L55c586;
case 5621132u:goto L55c58c;
case 5621136u:goto L55c590;
case 5621140u:goto L55c594;
case 5621144u:goto L55c598;
case 5621148u:goto L55c59c;
case 5621158u:goto L55c5a6;
case 5621166u:goto L55c5ae;
case 5621180u:goto L55c5bc;
case 5621195u:goto L55c5cb;
case 5621212u:goto L55c5dc;
case 5621218u:goto L55c5e2;
case 5621221u:goto L55c5e5;
case 5621238u:goto L55c5f6;
default:goto out_flags;}
L55c4e0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5620960u);r4=p;}
{u32 x=7823208u,p=r4-4;ST(u32,4,p,x,5620962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5620967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620973u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5620977u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5620978u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5620979u);r4=p;}
r0=LD(u32,4,(8474856u),5620980u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5620987u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5620992u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5620998u);r4=p;}
r1=(32u+r4);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5621009u,5621004u);r4=p;pc=t;goto out;}
L55c511:steps+=5;
ST(u32,4,(52u+r4),0u,5621009u);
{u32 x=LD(u32,4,(8835684u),5621017u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8765320u),5621024u);
ST(u32,4,(20u+r4),r3,5621030u);
if(!zf)goto L55c55b;
L55c52c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5621036u);r4=p;}
r1=(28u+r4);
{u32 t=7471995u,p=r4-4;ST(u32,4,p,5621047u,5621042u);r4=p;pc=t;goto out;}
L55c537:steps+=2;
{u32 x=LD(u32,4,(8835684u),5621047u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c552;
L55c540:steps+=4;
r0=LD(u32,4,(8535132u),5621056u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8535132u),r0,5621064u);
ST(u32,4,(8835684u),r0,5621069u);
L55c552:steps+=2;
r1=(24u+r4);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5621083u,5621078u);r4=p;pc=t;goto out;}
L55c55b:steps+=5;
r0=LD(u32,4,(60u+r4),5621083u);
r7=LD(u32,4,(8835684u),5621087u);
r0=LD(u32,4,(0u+r0),5621093u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),5621095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c598;
L55c56c:steps+=4;
r1=LD(u32,4,(8u+r0),5621100u);
r6=LD(u32,4,(0u+r1+(r7<<2)),5621103u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c5e5;
L55c576:steps+=2;
{u32 x=LD(u8,1,(20u+r0),5621110u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c58c;
L55c57c:steps+=1;
{u32 t=7471159u,p=r4-4;ST(u32,4,p,5621121u,5621116u);r4=p;pc=t;goto out;}
L55c581:steps+=2;
{u32 x=r7,y=(LD(u32,4,(12u+r0),5621121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c590;
L55c586:steps+=2;
r2=LD(u32,4,(8u+r0),5621126u);
r6=LD(u32,4,(0u+r2+(r7<<2)),5621129u);
L55c58c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c5e5;
L55c590:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55c59c;
L55c594:steps+=2;
r6=r3;
goto L55c5e5;
L55c598:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5621110u;goto out_flags;}goto L55c576;}
L55c59c:steps+=3;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5621152u);r4=p;}
{u32 t=5624624u,p=r4-4;ST(u32,4,p,5621158u,5621153u);r4=p;pc=t;goto out;}
L55c5a6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55c5cb;
L55c5ae:steps+=3;
{u32 x=8095268u,p=r4-4;ST(u32,4,p,x,5621166u);r4=p;}
r1=(36u+r4);
{u32 t=7555053u,p=r4-4;ST(u32,4,p,5621180u,5621175u);r4=p;pc=t;goto out;}
L55c5bc:steps+=4;
{u32 x=8299576u,p=r4-4;ST(u32,4,p,x,5621180u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5621189u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5621195u,5621190u);r4=p;pc=t;goto out;}
L55c5cb:steps+=4;
r6=LD(u32,4,(20u+r4),5621195u);
r1=r6;
ST(u32,4,(8765320u),r6,5621201u);
{u32 t=5311424u,p=r4-4;ST(u32,4,p,5621212u,5621207u);r4=p;pc=t;goto out;}
L55c5dc:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5621212u);r4=p;}
{u32 t=7471407u,p=r4-4;ST(u32,4,p,5621218u,5621213u);r4=p;pc=t;goto out;}
L55c5e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55c5e5:steps+=3;
r1=(28u+r4);
ST(u32,4,(52u+r4),4294967295u,5621225u);
{u32 t=7472028u,p=r4-4;ST(u32,4,p,5621238u,5621233u);r4=p;pc=t;goto out;}
L55c5f6:steps+=9;
r0=r6;
r1=LD(u32,4,(44u+r4),5621240u);
ST(u32,4,(0u+X->fs),r1,5621244u);
{u32 x=LD(u32,4,r4,5621251u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5621252u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5621253u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5621254u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5621258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55c630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5621296u:goto L55c630;
case 5621311u:goto L55c63f;
case 5621332u:goto L55c654;
case 5621355u:goto L55c66b;
case 5621368u:goto L55c678;
case 5621384u:goto L55c688;
default:goto out_flags;}
L55c630:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5621301u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5621301u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c66b;
L55c63f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5621314u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5621319u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5621332u,5621327u);r4=p;pc=t;goto out;}
L55c654:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5621332u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5621341u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5621342u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5621355u,5621350u);r4=p;pc=t;goto out;}
L55c66b:steps+=5;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5621362u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5621368u,5621363u);r4=p;pc=t;goto out;}
L55c678:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5621374u);r4+=4;goto out;}
L55c688:steps+=1;
{pc=LD(u32,4,r4,5621384u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55c6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5621424u:goto L55c6b0;
case 5621439u:goto L55c6bf;
case 5621460u:goto L55c6d4;
case 5621483u:goto L55c6eb;
case 5621496u:goto L55c6f8;
case 5621528u:goto L55c718;
default:goto out_flags;}
L55c6b0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5621429u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5621429u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c6eb;
L55c6bf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5621442u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5621447u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5621460u,5621455u);r4=p;pc=t;goto out;}
L55c6d4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5621460u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5621469u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5621470u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5621483u,5621478u);r4=p;pc=t;goto out;}
L55c6eb:steps+=5;
r2=(0u+r1+(r1<<3));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5621490u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5621496u,5621491u);r4=p;pc=t;goto out;}
L55c6f8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5621502u);r4+=4;goto out;}
L55c718:steps+=1;
{pc=LD(u32,4,r4,5621528u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55c750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5621584u:goto L55c750;
case 5621599u:goto L55c75f;
case 5621620u:goto L55c774;
case 5621643u:goto L55c78b;
case 5621652u:goto L55c794;
case 5621672u:goto L55c7a8;
default:goto out_flags;}
L55c750:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5621589u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5621589u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c78b;
L55c75f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5621602u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5621607u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5621620u,5621615u);r4=p;pc=t;goto out;}
L55c774:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5621620u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5621629u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5621630u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5621643u,5621638u);r4=p;pc=t;goto out;}
L55c78b:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5621646u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5621652u,5621647u);r4=p;pc=t;goto out;}
L55c794:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5621658u);r4+=4;goto out;}
L55c7a8:steps+=1;
{pc=LD(u32,4,r4,5621672u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55c7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5621728u:goto L55c7e0;
case 5621743u:goto L55c7ef;
case 5621764u:goto L55c804;
case 5621787u:goto L55c81b;
case 5621802u:goto L55c82a;
case 5621832u:goto L55c848;
default:goto out_flags;}
L55c7e0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5621733u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5621733u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c81b;
L55c7ef:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5621746u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5621751u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5621764u,5621759u);r4=p;pc=t;goto out;}
L55c804:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5621764u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5621773u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5621774u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5621787u,5621782u);r4=p;pc=t;goto out;}
L55c81b:steps+=6;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5621796u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5621802u,5621797u);r4=p;pc=t;goto out;}
L55c82a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5621808u);r4+=4;goto out;}
L55c848:steps+=1;
{pc=LD(u32,4,r4,5621832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55c8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5621984u:goto L55c8e0;
default:goto out_flags;}
L55c8e0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),5621984u)))<<0)&255u);
{pc=LD(u32,4,r4,5621988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55c900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5622016u:goto L55c900;
case 5622031u:goto L55c90f;
case 5622052u:goto L55c924;
case 5622075u:goto L55c93b;
case 5622090u:goto L55c94a;
case 5622136u:goto L55c978;
case 5622178u:goto L55c9a2;
default:goto out_flags;}
L55c900:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5622021u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5622021u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c93b;
L55c90f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622034u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5622039u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5622052u,5622047u);r4=p;pc=t;goto out;}
L55c924:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5622052u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5622061u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5622062u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5622075u,5622070u);r4=p;pc=t;goto out;}
L55c93b:steps+=6;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5622084u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5622090u,5622085u);r4=p;pc=t;goto out;}
L55c94a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5622096u);r4+=4;goto out;}
L55c978:steps+=1;
{pc=LD(u32,4,r4,5622136u);r4+=4;goto out;}
L55c9a2:steps+=2;
{u32 x=LD(u32,4,r4,5622178u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5622179u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55c9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5622208u:goto L55c9c0;
case 5622223u:goto L55c9cf;
case 5622244u:goto L55c9e4;
case 5622267u:goto L55c9fb;
case 5622279u:goto L55ca07;
case 5622318u:goto L55ca2e;
default:goto out_flags;}
L55c9c0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5622213u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5622213u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55c9fb;
L55c9cf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622226u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5622231u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5622244u,5622239u);r4=p;pc=t;goto out;}
L55c9e4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5622244u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5622253u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5622254u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5622267u,5622262u);r4=p;pc=t;goto out;}
L55c9fb:steps+=4;
r2=(0u+r1+(r1<<2));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5622273u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5622279u,5622274u);r4=p;pc=t;goto out;}
L55ca07:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5622285u);r4+=4;goto out;}
L55ca2e:steps+=1;
{pc=LD(u32,4,r4,5622318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55ca40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5622336u:goto L55ca40;
case 5622351u:goto L55ca4f;
case 5622372u:goto L55ca64;
case 5622395u:goto L55ca7b;
case 5622410u:goto L55ca8a;
default:goto out_flags;}
L55ca40:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5622341u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5622341u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55ca7b;
L55ca4f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622354u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5622359u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5622372u,5622367u);r4=p;pc=t;goto out;}
L55ca64:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5622372u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5622381u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5622382u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5622395u,5622390u);r4=p;pc=t;goto out;}
L55ca7b:steps+=6;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5622404u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5622410u,5622405u);r4=p;pc=t;goto out;}
L55ca8a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5622416u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f55cab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5622448u:goto L55cab0;
case 5622501u:goto L55cae5;
case 5622525u:goto L55cafd;
case 5622531u:goto L55cb03;
case 5622578u:goto L55cb32;
default:goto out_flags;}
L55cab0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5622448u);r4=p;}
{u32 x=7794625u,p=r4-4;ST(u32,4,p,x,5622450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5622455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622461u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5622465u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622472u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5622477u);
ST(u32,4,(4u+r4),r6,5622483u);
ST(u32,4,(8u+r4),r6,5622487u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5622495u);
if(zf)goto L55cb03;
L55cae5:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5622501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5622503u);r4=p;}
ST(u32,4,(24u+r6),15u,5622504u);
ST(u32,4,(20u+r6),r0,5622511u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5622514u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),5622517u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5622525u,5622520u);r4=p;pc=t;goto out;}
L55cafd:steps+=2;
r0=LD(u32,4,(28u+r7),5622525u);
ST(u32,4,(28u+r6),r0,5622528u);
L55cb03:steps+=5;
r1=LD(u32,4,(12u+r4),5622531u);
ST(u32,4,(0u+X->fs),r1,5622535u);
{u32 x=LD(u32,4,r4,5622542u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5622546u);r4+=4;goto out;}
L55cb32:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),15u,5622580u);
ST(u32,4,(28u+r6),r0,5622587u);
ST(u8,1,(12u+r6),((r0>>0)&255u),5622590u);
{pc=LD(u32,4,r4,5622593u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
