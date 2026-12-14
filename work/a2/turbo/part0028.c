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
u32 a2_f4782e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4686560u:goto L4782e0;
case 4686614u:goto L478316;
case 4686620u:goto L47831c;
case 4686629u:goto L478325;
case 4686632u:goto L478328;
case 4686654u:goto L47833e;
case 4686663u:goto L478347;
case 4686666u:goto L47834a;
case 4686682u:goto L47835a;
case 4686695u:goto L478367;
case 4686707u:goto L478373;
case 4686710u:goto L478376;
case 4686726u:goto L478386;
case 4686739u:goto L478393;
case 4686751u:goto L47839f;
case 4686754u:goto L4783a2;
case 4686779u:goto L4783bb;
default:goto out_flags;}
L4782e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4686560u);r4=p;}
{u32 x=7129143u,p=r4-4;ST(u32,4,p,x,4686562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4686567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686573u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4686574u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4686576u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4686577u);r4=p;}
r0=LD(u32,4,(7721152u),4686578u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686585u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4686590u);
r6=LD(u32,4,(36u+r4),4686596u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4686600u);r4=p;}
ST(u32,4,(32u+r4),4u,4686601u);
{u32 t=4686800u,p=r4-4;ST(u32,4,p,4686614u,4686609u);r4=p;pc=t;goto out;}
L478316:steps+=2;
{u32 x=LD(u32,4,(100u+r6),4686614u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L478328;
L47831c:steps+=3;
r0=LD(u32,4,(80u+r6),4686620u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686623u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4686629u,4686624u);r4=p;pc=t;goto out;}
L478325:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L478328:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
ST(u32,4,(100u+r6),r7,4686639u);
ST(u32,4,(96u+r6),r3,4686642u);
ST(u8,1,(80u+r6),((r3>>0)&255u),4686645u);
{u32 x=LD(u32,4,(72u+r6),4686648u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47834a;
L47833e:steps+=3;
r0=LD(u32,4,(52u+r6),4686654u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686657u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4686663u,4686658u);r4=p;pc=t;goto out;}
L478347:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47834a:steps+=6;
ST(u32,4,(72u+r6),r7,4686666u);
ST(u32,4,(68u+r6),r3,4686669u);
ST(u8,1,(52u+r6),((r3>>0)&255u),4686672u);
r0=LD(u32,4,(36u+r6),4686675u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478376;
L47835a:steps+=4;
r1=LD(u32,4,(36u+r4),4686682u);
r7=LD(u32,4,(40u+r6),4686686u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4686689u);r4=p;}
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4686695u,4686690u);r4=p;pc=t;goto out;}
L478367:steps+=4;
r0=LD(u32,4,(36u+r6),4686695u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686701u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4686707u,4686702u);r4=p;pc=t;goto out;}
L478373:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L478376:steps+=6;
ST(u32,4,(36u+r6),r3,4686710u);
ST(u32,4,(40u+r6),r3,4686713u);
ST(u32,4,(44u+r6),r3,4686716u);
r0=LD(u32,4,(20u+r6),4686719u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4783a2;
L478386:steps+=4;
r2=LD(u32,4,(36u+r4),4686726u);
r7=LD(u32,4,(24u+r6),4686730u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4686733u);r4=p;}
{u32 t=4591136u,p=r4-4;ST(u32,4,p,4686739u,4686734u);r4=p;pc=t;goto out;}
L478393:steps+=4;
r0=LD(u32,4,(20u+r6),4686739u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686745u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4686751u,4686746u);r4=p;pc=t;goto out;}
L47839f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4783a2:steps+=6;
r0=(4u+r6);
ST(u32,4,(20u+r6),r3,4686757u);
ST(u32,4,(24u+r6),r3,4686760u);
ST(u32,4,(28u+r6),r3,4686763u);
ST(u32,4,(28u+r4),4294967295u,4686766u);
{u32 t=4711216u,p=r4-4;ST(u32,4,p,4686779u,4686774u);r4=p;pc=t;goto out;}
L4783bb:steps+=8;
r1=LD(u32,4,(20u+r4),4686779u);
ST(u32,4,(0u+X->fs),r1,4686783u);
{u32 x=LD(u32,4,r4,4686790u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4686791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4686792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4686793u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4686797u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4783d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4686800u:goto L4783d0;
case 4686833u:goto L4783f1;
case 4686844u:goto L4783fc;
case 4686848u:goto L478400;
case 4686853u:goto L478405;
case 4686859u:goto L47840b;
case 4686863u:goto L47840f;
case 4686868u:goto L478414;
case 4686873u:goto L478419;
case 4686878u:goto L47841e;
case 4686884u:goto L478424;
case 4686896u:goto L478430;
case 4686905u:goto L478439;
case 4686915u:goto L478443;
case 4686929u:goto L478451;
default:goto out_flags;}
L4783d0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4686800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686809u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4686810u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4686811u);r4=p;}
r7=LD(u32,4,(8u+r5),4686812u);
r0=LD(u32,4,(8u+r7),4686815u);
r3=LD(u32,4,(0u+r0),4686818u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
ST(u32,4,(20u+r4),r3,4686825u);
ST(u32,4,(16u+r4),r6,4686829u);
L4783f1:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),4686835u);
ST(u32,4,(28u+r4),r1,4686838u);
if(zf)goto L478400;
L4783fc:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478405;
L478400:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4686853u,4686848u);r4=p;pc=t;goto out;}
L478405:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r4),4686853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478443;
L47840b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478414;
L47840f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4686868u,4686863u);r4=p;pc=t;goto out;}
L478414:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4686868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47841e;
L478419:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4686878u,4686873u);r4=p;pc=t;goto out;}
L47841e:steps+=2;
{u32 x=LD(u32,4,(40u+r3),4686878u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478430;
L478424:steps+=4;
r2=LD(u32,4,(44u+r3),4686884u);
r1=LD(u32,4,(8u+r5),4686887u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4686890u);r4=p;}
{u32 t=4686976u,p=r4-4;ST(u32,4,p,4686896u,4686891u);r4=p;pc=t;goto out;}
L478430:steps+=2;
r6=(16u+r4);
{u32 t=4715024u,p=r4-4;ST(u32,4,p,4686905u,4686900u);r4=p;pc=t;goto out;}
L478439:steps+=3;
r3=LD(u32,4,(20u+r4),4686905u);
r6=LD(u32,4,(16u+r4),4686909u);
{if(steps>=X->end){pc=4686833u;goto out_flags;}goto L4783f1;}
L478443:steps+=5;
r0=LD(u32,4,(4u+r7),4686915u);
r1=LD(u32,4,(4u+r0),4686918u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4686921u);r4=p;}
r1=r7;
{u32 t=4710880u,p=r4-4;ST(u32,4,p,4686929u,4686924u);r4=p;pc=t;goto out;}
L478451:steps+=13;
r0=LD(u32,4,(4u+r7),4686929u);
ST(u32,4,(4u+r0),r0,4686932u);
r0=LD(u32,4,(4u+r7),4686935u);
ST(u32,4,(8u+r7),0u,4686938u);
ST(u32,4,(0u+r0),r0,4686945u);
r7=LD(u32,4,(4u+r7),4686947u);
ST(u32,4,(8u+r7),r7,4686950u);
{u32 x=LD(u32,4,r4,4686953u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4686954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4686955u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4686958u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4686959u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f478480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4686976u:goto L478480;
case 4686993u:goto L478491;
case 4687005u:goto L47849d;
case 4687014u:goto L4784a6;
case 4687027u:goto L4784b3;
case 4687035u:goto L4784bb;
case 4687040u:goto L4784c0;
case 4687059u:goto L4784d3;
case 4687073u:goto L4784e1;
case 4687087u:goto L4784ef;
case 4687096u:goto L4784f8;
case 4687109u:goto L478505;
default:goto out_flags;}
L478480:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686976u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4686977u);r4=p;}
r7=LD(u32,4,(12u+r4),4686978u);
{u32 x=LD(u32,4,(1028u+r7),4686982u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(!zf)goto L47849d;
L478491:steps+=3;
r0=LD(u32,4,(1032u+r7),4686993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686999u);r4=p;}
{u32 t=4686976u,p=r4-4;ST(u32,4,p,4687005u,4687000u);r4=p;pc=t;goto out;}
L47849d:steps+=2;
{u32 x=LD(u32,4,(9224u+r7),4687005u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4784bb;
L4784a6:steps+=3;
{u32 x=LD(u32,4,(7893176u),4687014u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893176u),z,4687014u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4687021u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,4687027u,4687022u);r4=p;pc=t;goto out;}
L4784b3:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4687030u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4687031u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4687032u);r4+=8;goto out;}
L4784bb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4687035u);r4=p;}
r4=(0u+r4);
L4784c0:steps+=4;
r6=LD(u32,4,(9224u+r7),4687040u);
{u32 x=LD(u32,4,(7893176u),4687046u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893176u),z,4687046u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4687053u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,4687059u,4687054u);r4=p;pc=t;goto out;}
L4784d3:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(1028u+r6),4687062u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!zf)goto L4784ef;
L4784e1:steps+=4;
r1=LD(u32,4,(1032u+r6),4687073u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4687079u);r4=p;}
r1=r3;
{u32 t=4686976u,p=r4-4;ST(u32,4,p,4687087u,4687082u);r4=p;pc=t;goto out;}
L4784ef:steps+=2;
{u32 x=LD(u32,4,(9224u+r6),4687087u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4687040u;goto out_flags;}goto L4784c0;}
L4784f8:steps+=3;
{u32 x=LD(u32,4,(7893176u),4687096u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893176u),z,4687096u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4687103u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,4687109u,4687104u);r4=p;pc=t;goto out;}
L478505:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4687112u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4687113u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4687114u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4687115u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f478510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4687120u:goto L478510;
case 4687144u:goto L478528;
case 4687234u:goto L478582;
case 4687249u:goto L478591;
case 4687253u:goto L478595;
case 4687258u:goto L47859a;
case 4687268u:goto L4785a4;
case 4687272u:goto L4785a8;
case 4687277u:goto L4785ad;
case 4687282u:goto L4785b2;
case 4687287u:goto L4785b7;
case 4687293u:goto L4785bd;
case 4687298u:goto L4785c2;
case 4687303u:goto L4785c7;
case 4687314u:goto L4785d2;
case 4687339u:goto L4785eb;
case 4687345u:goto L4785f1;
case 4687358u:goto L4785fe;
case 4687371u:goto L47860b;
case 4687374u:goto L47860e;
case 4687407u:goto L47862f;
default:goto out_flags;}
L478510:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4687120u);r4=p;}
{u32 x=7101496u,p=r4-4;ST(u32,4,p,x,4687122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4687127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687133u);r4=p;}
r0=8224u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4687144u,4687139u);r4=p;pc=t;goto out;}
L478528:steps+=23;
r0=LD(u32,4,(7721152u),4687144u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8216u+r4),r0,4687151u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4687158u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4687159u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4687160u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4687161u);r4=p;}
r0=LD(u32,4,(7721152u),4687162u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687169u);r4=p;}
r0=(8244u+r4);
ST(u32,4,(0u+X->fs),r0,4687177u);
r5=LD(u32,4,(8260u+r4),4687183u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8252u+r4),r0,4687192u);
ST(u32,4,(36u+r4),r0,4687199u);
r0=LD(u32,4,(8292u+r4),4687203u);
r1=(20u+r4);
r7=(4u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4687217u);r4=p;}
r3=(8268u+r4);
ST(u32,4,(44u+r4),r0,4687225u);
{u32 t=4709760u,p=r4-4;ST(u32,4,p,4687234u,4687229u);r4=p;pc=t;goto out;}
L478582:steps+=5;
r6=LD(u32,4,(20u+r4),4687234u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),4687240u);
ST(u32,4,(32u+r4),r2,4687243u);
if(zf)goto L478595;
L478591:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47859a;
L478595:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4687258u,4687253u);r4=p;pc=t;goto out;}
L47859a:steps+=3;
r3=LD(u32,4,(24u+r4),4687258u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),4687262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4785d2;
L4785a4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4785ad;
L4785a8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4687277u,4687272u);r4=p;pc=t;goto out;}
L4785ad:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4687277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4785b7;
L4785b2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4687287u,4687282u);r4=p;pc=t;goto out;}
L4785b7:steps+=2;
{u32 x=LD(u32,4,(40u+r3),4687287u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4785d2;
L4785bd:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4687293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4785c7;
L4785c2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4687303u,4687298u);r4=p;pc=t;goto out;}
L4785c7:steps+=4;
r0=LD(u32,4,(44u+r3),4687303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687306u);r4=p;}
r1=r5;
{u32 t=4686976u,p=r4-4;ST(u32,4,p,4687314u,4687309u);r4=p;pc=t;goto out;}
L4785d2:steps+=7;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4687314u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4687323u);r4=p;}
r2=(8272u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4687331u);r4=p;}
r1=r7;
{u32 t=4708496u,p=r4-4;ST(u32,4,p,4687339u,4687334u);r4=p;pc=t;goto out;}
L4785eb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687339u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,4687345u,4687340u);r4=p;pc=t;goto out;}
L4785f1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8288u+r4),4687348u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47860e;
L4785fe:steps+=3;
r0=LD(u32,4,(8268u+r4),4687358u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687365u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4687371u,4687366u);r4=p;pc=t;goto out;}
L47860b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47860e:steps+=10;
r1=LD(u32,4,(8244u+r4),4687374u);
ST(u32,4,(0u+X->fs),r1,4687381u);
{u32 x=LD(u32,4,r4,4687388u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4687389u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4687390u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4687391u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4687392u);r4+=4;r3=x;}
r1=LD(u32,4,(8216u+r4),4687393u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4687407u,4687402u);r4=p;pc=t;goto out;}
L47862f:steps+=2;
{u32 x=r4,y=(8236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4687413u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f478640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4687424u:goto L478640;
case 4687448u:goto L478658;
case 4687544u:goto L4786b8;
case 4687559u:goto L4786c7;
case 4687563u:goto L4786cb;
case 4687568u:goto L4786d0;
case 4687578u:goto L4786da;
case 4687582u:goto L4786de;
case 4687587u:goto L4786e3;
case 4687592u:goto L4786e8;
case 4687597u:goto L4786ed;
case 4687603u:goto L4786f3;
case 4687608u:goto L4786f8;
case 4687613u:goto L4786fd;
case 4687624u:goto L478708;
case 4687649u:goto L478721;
case 4687655u:goto L478727;
case 4687668u:goto L478734;
case 4687681u:goto L478741;
case 4687684u:goto L478744;
case 4687717u:goto L478765;
default:goto out_flags;}
L478640:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4687424u);r4=p;}
{u32 x=7101432u,p=r4-4;ST(u32,4,p,x,4687426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4687431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687437u);r4=p;}
r0=8224u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4687448u,4687443u);r4=p;pc=t;goto out;}
L478658:steps+=22;
r0=LD(u32,4,(7721152u),4687448u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8216u+r4),r0,4687455u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4687462u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4687463u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4687464u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4687465u);r4=p;}
r0=LD(u32,4,(7721152u),4687466u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687473u);r4=p;}
r0=(8244u+r4);
ST(u32,4,(0u+X->fs),r0,4687481u);
r5=LD(u32,4,(8260u+r4),4687487u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4687494u;if(X->exec(X->cpu,3,67147518713956ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4687494u;}LOAD_REGS;LOAD_FLAGS;
r0=(20u+r4);
ST(u32,4,(8252u+r4),0u,4687505u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4687516u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4687516u;}LOAD_REGS;LOAD_FLAGS;
r7=(4u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687523u);r4=p;}
r3=(8268u+r4);
ST(u32,4,(40u+r4),1u,4687531u);
{u32 t=4709760u,p=r4-4;ST(u32,4,p,4687544u,4687539u);r4=p;pc=t;goto out;}
L4786b8:steps+=5;
r6=LD(u32,4,(20u+r4),4687544u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),4687550u);
ST(u32,4,(32u+r4),r1,4687553u);
if(zf)goto L4786cb;
L4786c7:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4786d0;
L4786cb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4687568u,4687563u);r4=p;pc=t;goto out;}
L4786d0:steps+=3;
r3=LD(u32,4,(24u+r4),4687568u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),4687572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478708;
L4786da:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4786e3;
L4786de:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4687587u,4687582u);r4=p;pc=t;goto out;}
L4786e3:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4687587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4786ed;
L4786e8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4687597u,4687592u);r4=p;pc=t;goto out;}
L4786ed:steps+=2;
{u32 x=LD(u32,4,(40u+r3),4687597u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478708;
L4786f3:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4687603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4786fd;
L4786f8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4687613u,4687608u);r4=p;pc=t;goto out;}
L4786fd:steps+=4;
r2=LD(u32,4,(44u+r3),4687613u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4687616u);r4=p;}
r1=r5;
{u32 t=4686976u,p=r4-4;ST(u32,4,p,4687624u,4687619u);r4=p;pc=t;goto out;}
L478708:steps+=7;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4687624u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687633u);r4=p;}
r1=(8272u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4687641u);r4=p;}
r1=r7;
{u32 t=4708496u,p=r4-4;ST(u32,4,p,4687649u,4687644u);r4=p;pc=t;goto out;}
L478721:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687649u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,4687655u,4687650u);r4=p;pc=t;goto out;}
L478727:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8288u+r4),4687658u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L478744;
L478734:steps+=3;
r2=LD(u32,4,(8268u+r4),4687668u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4687675u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4687681u,4687676u);r4=p;pc=t;goto out;}
L478741:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L478744:steps+=10;
r1=LD(u32,4,(8244u+r4),4687684u);
ST(u32,4,(0u+X->fs),r1,4687691u);
{u32 x=LD(u32,4,r4,4687698u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4687699u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4687700u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4687701u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4687702u);r4+=4;r3=x;}
r1=LD(u32,4,(8216u+r4),4687703u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4687717u,4687712u);r4=p;pc=t;goto out;}
L478765:steps+=2;
{u32 x=r4,y=(8236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4687723u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f478770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4687728u:goto L478770;
case 4687752u:goto L478788;
case 4687848u:goto L4787e8;
case 4687863u:goto L4787f7;
case 4687867u:goto L4787fb;
case 4687872u:goto L478800;
case 4687882u:goto L47880a;
case 4687886u:goto L47880e;
case 4687891u:goto L478813;
case 4687896u:goto L478818;
case 4687901u:goto L47881d;
case 4687907u:goto L478823;
case 4687912u:goto L478828;
case 4687917u:goto L47882d;
case 4687928u:goto L478838;
case 4687953u:goto L478851;
case 4687959u:goto L478857;
case 4687972u:goto L478864;
case 4687985u:goto L478871;
case 4687988u:goto L478874;
case 4688021u:goto L478895;
default:goto out_flags;}
L478770:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4687728u);r4=p;}
{u32 x=7101368u,p=r4-4;ST(u32,4,p,x,4687730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4687735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687741u);r4=p;}
r0=8224u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4687752u,4687747u);r4=p;pc=t;goto out;}
L478788:steps+=22;
r0=LD(u32,4,(7721152u),4687752u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8216u+r4),r0,4687759u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4687766u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4687767u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4687768u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4687769u);r4=p;}
r0=LD(u32,4,(7721152u),4687770u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687777u);r4=p;}
r0=(8244u+r4);
ST(u32,4,(0u+X->fs),r0,4687785u);
r5=LD(u32,4,(8260u+r4),4687791u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8292u+r4),4687798u)))<<0)&255u);
r1=(20u+r4);
ST(u32,4,(8252u+r4),0u,4687809u);
r7=(4u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4687823u);r4=p;}
r3=(8268u+r4);
ST(u32,4,(40u+r4),2u,4687831u);
ST(u8,1,(44u+r4),((r0>>0)&255u),4687839u);
{u32 t=4709760u,p=r4-4;ST(u32,4,p,4687848u,4687843u);r4=p;pc=t;goto out;}
L4787e8:steps+=5;
r6=LD(u32,4,(20u+r4),4687848u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),4687854u);
ST(u32,4,(32u+r4),r2,4687857u);
if(zf)goto L4787fb;
L4787f7:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478800;
L4787fb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4687872u,4687867u);r4=p;pc=t;goto out;}
L478800:steps+=3;
r3=LD(u32,4,(24u+r4),4687872u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),4687876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478838;
L47880a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478813;
L47880e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4687891u,4687886u);r4=p;pc=t;goto out;}
L478813:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4687891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47881d;
L478818:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4687901u,4687896u);r4=p;pc=t;goto out;}
L47881d:steps+=2;
{u32 x=LD(u32,4,(40u+r3),4687901u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478838;
L478823:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4687907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47882d;
L478828:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4687917u,4687912u);r4=p;pc=t;goto out;}
L47882d:steps+=4;
r0=LD(u32,4,(44u+r3),4687917u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687920u);r4=p;}
r1=r5;
{u32 t=4686976u,p=r4-4;ST(u32,4,p,4687928u,4687923u);r4=p;pc=t;goto out;}
L478838:steps+=7;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4687928u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4687937u);r4=p;}
r2=(8272u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4687945u);r4=p;}
r1=r7;
{u32 t=4708496u,p=r4-4;ST(u32,4,p,4687953u,4687948u);r4=p;pc=t;goto out;}
L478851:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687953u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,4687959u,4687954u);r4=p;pc=t;goto out;}
L478857:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8288u+r4),4687962u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L478874;
L478864:steps+=3;
r0=LD(u32,4,(8268u+r4),4687972u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687979u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4687985u,4687980u);r4=p;pc=t;goto out;}
L478871:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L478874:steps+=10;
r1=LD(u32,4,(8244u+r4),4687988u);
ST(u32,4,(0u+X->fs),r1,4687995u);
{u32 x=LD(u32,4,r4,4688002u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4688003u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4688004u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4688005u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4688006u);r4+=4;r3=x;}
r1=LD(u32,4,(8216u+r4),4688007u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4688021u,4688016u);r4=p;pc=t;goto out;}
L478895:steps+=2;
{u32 x=r4,y=(8236u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4688027u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4788a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4688032u:goto L4788a0;
case 4688056u:goto L4788b8;
case 4688137u:goto L478909;
case 4688144u:goto L478910;
case 4688160u:goto L478920;
case 4688183u:goto L478937;
case 4688194u:goto L478942;
case 4688198u:goto L478946;
case 4688203u:goto L47894b;
case 4688211u:goto L478953;
case 4688215u:goto L478957;
case 4688220u:goto L47895c;
case 4688225u:goto L478961;
case 4688230u:goto L478966;
case 4688236u:goto L47896c;
case 4688241u:goto L478971;
case 4688246u:goto L478976;
case 4688259u:goto L478983;
case 4688284u:goto L47899c;
case 4688290u:goto L4789a2;
case 4688307u:goto L4789b3;
case 4688320u:goto L4789c0;
case 4688323u:goto L4789c3;
case 4688362u:goto L4789ea;
case 4688375u:goto L4789f7;
case 4688378u:goto L4789fa;
case 4688411u:goto L478a1b;
default:goto out_flags;}
L4788a0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4688032u);r4=p;}
{u32 x=7101312u,p=r4-4;ST(u32,4,p,x,4688034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4688039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4688045u);r4=p;}
r0=8220u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4688056u,4688051u);r4=p;pc=t;goto out;}
L4788b8:steps+=19;
r0=LD(u32,4,(7721152u),4688056u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8216u+r4),r0,4688063u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4688070u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4688071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4688072u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4688073u);r4=p;}
r0=LD(u32,4,(7721152u),4688074u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4688081u);r4=p;}
r0=(8240u+r4);
ST(u32,4,(0u+X->fs),r0,4688089u);
r7=r1;
ST(u32,4,(24u+r4),r7,4688097u);
ST(u32,4,(8248u+r4),1u,4688101u);
{u32 x=LD(u32,4,(8308u+r4),4688112u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8288u+r4),4688120u);
ST(u32,4,(36u+r4),3u,4688127u);
if(!cf)goto L478910;
L478909:steps+=1;
r0=(8288u+r4);
L478910:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4688144u);r4=p;}
r0=(44u+r4);
{u32 x=7334408u,p=r4-4;ST(u32,4,p,x,4688149u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4688154u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,4688160u,4688155u);r4=p;pc=t;goto out;}
L478920:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(28u+r4);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4688170u);r4=p;}
r3=(8260u+r4);
{u32 t=4709760u,p=r4-4;ST(u32,4,p,4688183u,4688178u);r4=p;pc=t;goto out;}
L478937:steps+=4;
r6=LD(u32,4,(28u+r4),4688183u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),4688189u);
if(zf)goto L478946;
L478942:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47894b;
L478946:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4688203u,4688198u);r4=p;pc=t;goto out;}
L47894b:steps+=3;
r3=LD(u32,4,(32u+r4),4688203u);
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478983;
L478953:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47895c;
L478957:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4688220u,4688215u);r4=p;pc=t;goto out;}
L47895c:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4688220u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478966;
L478961:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4688230u,4688225u);r4=p;pc=t;goto out;}
L478966:steps+=2;
{u32 x=LD(u32,4,(40u+r3),4688230u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478983;
L47896c:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4688236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478976;
L478971:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4688246u,4688241u);r4=p;pc=t;goto out;}
L478976:steps+=4;
r2=LD(u32,4,(44u+r3),4688246u);
r1=LD(u32,4,(24u+r4),4688249u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4688253u);r4=p;}
{u32 t=4686976u,p=r4-4;ST(u32,4,p,4688259u,4688254u);r4=p;pc=t;goto out;}
L478983:steps+=7;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4688259u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4688268u);r4=p;}
r1=(8264u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4688276u);r4=p;}
r1=r7;
{u32 t=4708496u,p=r4-4;ST(u32,4,p,4688284u,4688279u);r4=p;pc=t;goto out;}
L47899c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4688284u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,4688290u,4688285u);r4=p;pc=t;goto out;}
L4789a2:steps+=4;
r6=16u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8280u+r4),4688298u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4789c3;
L4789b3:steps+=3;
r2=LD(u32,4,(8260u+r4),4688307u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4688314u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4688320u,4688315u);r4=p;pc=t;goto out;}
L4789c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4789c3:steps+=5;
{u32 x=LD(u32,4,(8308u+r4),4688323u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8280u+r4),15u,4688330u);
ST(u32,4,(8276u+r4),0u,4688341u);
ST(u8,1,(8260u+r4),0u,4688352u);
if(cf)goto L4789fa;
L4789ea:steps+=3;
r0=LD(u32,4,(8288u+r4),4688362u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4688369u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4688375u,4688370u);r4=p;pc=t;goto out;}
L4789f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4789fa:steps+=10;
r1=LD(u32,4,(8240u+r4),4688378u);
ST(u32,4,(0u+X->fs),r1,4688385u);
{u32 x=LD(u32,4,r4,4688392u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4688393u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4688394u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4688395u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4688396u);r4+=4;r3=x;}
r1=LD(u32,4,(8216u+r4),4688397u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4688411u,4688406u);r4=p;pc=t;goto out;}
L478a1b:steps+=2;
{u32 x=r4,y=(8232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4688417u);r4+=60;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f478a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4688432u:goto L478a30;
case 4688471u:goto L478a57;
case 4688479u:goto L478a5f;
case 4688491u:goto L478a6b;
case 4688499u:goto L478a73;
case 4688509u:goto L478a7d;
case 4688517u:goto L478a85;
case 4688525u:goto L478a8d;
case 4688549u:goto L478aa5;
case 4688556u:goto L478aac;
case 4688560u:goto L478ab0;
case 4688568u:goto L478ab8;
case 4688571u:goto L478abb;
case 4688587u:goto L478acb;
case 4688595u:goto L478ad3;
case 4688616u:goto L478ae8;
case 4688621u:goto L478aed;
case 4688633u:goto L478af9;
case 4688638u:goto L478afe;
case 4688646u:goto L478b06;
case 4688653u:goto L478b0d;
case 4688657u:goto L478b11;
case 4688665u:goto L478b19;
case 4688667u:goto L478b1b;
case 4688678u:goto L478b26;
case 4688683u:goto L478b2b;
case 4688698u:goto L478b3a;
case 4688703u:goto L478b3f;
case 4688715u:goto L478b4b;
case 4688720u:goto L478b50;
case 4688732u:goto L478b5c;
case 4688737u:goto L478b61;
case 4688746u:goto L478b6a;
case 4688750u:goto L478b6e;
case 4688755u:goto L478b73;
case 4688759u:goto L478b77;
case 4688771u:goto L478b83;
case 4688776u:goto L478b88;
case 4688792u:goto L478b98;
case 4688797u:goto L478b9d;
case 4688800u:goto L478ba0;
case 4688810u:goto L478baa;
case 4688817u:goto L478bb1;
case 4688835u:goto L478bc3;
case 4688846u:goto L478bce;
case 4688854u:goto L478bd6;
case 4688859u:goto L478bdb;
case 4688877u:goto L478bed;
case 4688882u:goto L478bf2;
case 4688891u:goto L478bfb;
case 4688895u:goto L478bff;
case 4688909u:goto L478c0d;
case 4688922u:goto L478c1a;
case 4688932u:goto L478c24;
case 4688943u:goto L478c2f;
case 4688961u:goto L478c41;
case 4688977u:goto L478c51;
case 4688985u:goto L478c59;
case 4688990u:goto L478c5e;
case 4689008u:goto L478c70;
case 4689013u:goto L478c75;
case 4689021u:goto L478c7d;
case 4689028u:goto L478c84;
case 4689032u:goto L478c88;
case 4689040u:goto L478c90;
case 4689042u:goto L478c92;
case 4689053u:goto L478c9d;
case 4689058u:goto L478ca2;
case 4689076u:goto L478cb4;
case 4689084u:goto L478cbc;
case 4689094u:goto L478cc6;
case 4689099u:goto L478ccb;
case 4689118u:goto L478cde;
case 4689135u:goto L478cef;
case 4689151u:goto L478cff;
case 4689197u:goto L478d2d;
case 4689199u:goto L478d2f;
case 4689216u:goto L478d40;
case 4689231u:goto L478d4f;
case 4689248u:goto L478d60;
case 4689265u:goto L478d71;
case 4689291u:goto L478d8b;
case 4689302u:goto L478d96;
case 4689315u:goto L478da3;
case 4689322u:goto L478daa;
case 4689342u:goto L478dbe;
case 4689363u:goto L478dd3;
default:goto out_flags;}
L478a30:steps+=13;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4688435u);r4=p;}
r3=LD(u32,4,(52u+r4),4688436u);
r0=LD(u32,4,(8u+r3),4688440u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4688443u);r4=p;}
r5=LD(u32,4,(52u+r4),4688444u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4688448u);r4=p;}
ST(u32,4,(0u+r0),0u,4688449u);
{u32 x=LD(u32,4,(8u+r3),4688455u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4688455u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4688459u);r4=p;}
ST(u32,4,(20u+r4),r1,4688460u);
ST(u8,1,(19u+r4),1u,4688464u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L478a57:steps+=3;
r2=LD(u32,4,(68u+r4),4688471u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L478a6b;
L478a5f:steps+=4;
r1=LD(u32,4,(12u+r3),4688479u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(4294967280u+r1+(r2<<0));
goto L478abb;
L478a6b:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L478a7d;
L478a73:steps+=4;
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4688504u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L478abb;
L478a7d:steps+=2;
{u32 x=r2,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478ab8;
L478a85:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478ab0;
L478a8d:steps+=8;
r1=LD(u32,4,(12u+r3),4688525u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),4688531u);
r0=4294957294u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(7u+r1),4688541u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L478aac;
L478aa5:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L478abb;
L478aac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L478abb;
L478ab0:steps+=3;
r0=LD(u32,4,(16u+r3),4688560u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L478abb;
L478ab8:steps+=1;
r0=(64u+r3);
L478abb:steps+=5;
r6=LD(u32,4,(8u+r3),4688571u);
r1=LD(u32,4,(8u+r0),4688574u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 t=6758992u,p=r4-4;ST(u32,4,p,4688587u,4688582u);r4=p;pc=t;goto out;}
L478acb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478d8b;
L478ad3:steps+=5;
{u32 x=LD(u32,4,(8u+r3),4688595u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4688595u);}
r0=4294967294u;
r1=r3;
ST(u8,1,(19u+r4),0u,4688606u);
{u32 t=6649216u,p=r4-4;ST(u32,4,p,4688616u,4688611u);r4=p;pc=t;goto out;}
L478ae8:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478b3f;
L478aed:steps+=4;
ST(u8,1,(0u+r5),1u,4688621u);
r6=LD(u32,4,(8u+r3),4688625u);
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L478b2b;
L478af9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4688633u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478b06;
L478afe:steps+=3;
r6=LD(u32,4,(8u+r6),4688638u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L478b2b;
L478b06:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4688653u,4688648u);r4=p;pc=t;goto out;}
L478b0d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478b19;
L478b11:steps+=3;
r6=LD(u32,4,(8u+r6),4688657u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L478b1b;
L478b19:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L478b1b:steps+=4;
r0=LD(u32,4,(16u+r3),4688667u);
r1=LD(u32,4,(60u+r0),4688670u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4688673u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L478b2b;
L478b26:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4688683u,4688678u);r4=p;pc=t;goto out;}
L478b2b:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4688683u);r4=p;}
r2=(4u+r5);
{u32 x=7334408u,p=r4-4;ST(u32,4,p,x,4688687u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4688692u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,4688698u,4688693u);r4=p;pc=t;goto out;}
L478b3a:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L478ba0;
L478b3f:steps+=3;
r0=4294967294u;
r1=r3;
{u32 t=6649216u,p=r4-4;ST(u32,4,p,4688715u,4688710u);r4=p;pc=t;goto out;}
L478b4b:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478b77;
L478b50:steps+=4;
ST(u8,1,(0u+r5),0u,4688720u);
r0=LD(u32,4,(8u+r3),4688724u);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L478b73;
L478b5c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4688732u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478b6e;
L478b61:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4688746u,4688741u);r4=p;pc=t;goto out;}
L478b6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478b73;
L478b6e:steps+=2;
r0=LD(u32,4,(8u+r0),4688750u);
goto L478b9d;
L478b73:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L478b9d;
L478b77:steps+=3;
r0=4294967294u;
r1=r3;
{u32 t=6649216u,p=r4-4;ST(u32,4,p,4688771u,4688766u);r4=p;pc=t;goto out;}
L478b83:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478ba0;
L478b88:steps+=4;
r0=4294967294u;
r1=r3;
ST(u8,1,(0u+r5),0u,4688783u);
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4688792u,4688787u);r4=p;pc=t;goto out;}
L478b98:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4688797u,4688792u);r4=p;pc=t;goto out;}
L478b9d:steps+=1;
ST(u32,4,(4u+r5),r0,4688797u);
L478ba0:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=6649216u,p=r4-4;ST(u32,4,p,4688810u,4688805u);r4=p;pc=t;goto out;}
L478baa:steps+=3;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!zf)goto L478bce;
L478bb1:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1028u+r5),1u,4688820u);
{u32 t=6649680u,p=r4-4;ST(u32,4,p,4688835u,4688830u);r4=p;pc=t;goto out;}
L478bc3:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4688835u;if(X->exec(X->cpu,5,67422396613640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4688835u;}LOAD_REGS;LOAD_FLAGS;
goto L478d40;
L478bce:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6649216u,p=r4-4;ST(u32,4,p,4688854u,4688849u);r4=p;pc=t;goto out;}
L478bd6:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478c1a;
L478bdb:steps+=4;
ST(u32,4,(1028u+r5),0u,4688859u);
r0=LD(u32,4,(8u+r3),4688869u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L478c0d;
L478bed:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4688877u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478bff;
L478bf2:steps+=2;
r7=(40u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4688891u,4688886u);r4=p;pc=t;goto out;}
L478bfb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478c0d;
L478bff:steps+=3;
r0=LD(u32,4,(8u+r0),4688895u);
ST(u32,4,(1032u+r5),r0,4688898u);
goto L478d40;
L478c0d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1032u+r5),r0,4688911u);
goto L478d40;
L478c1a:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=6649216u,p=r4-4;ST(u32,4,p,4688932u,4688927u);r4=p;pc=t;goto out;}
L478c24:steps+=4;
r6=1u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!zf)goto L478c51;
L478c2f:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1028u+r5),2u,4688946u);
{u32 t=6649760u,p=r4-4;ST(u32,4,p,4688961u,4688956u);r4=p;pc=t;goto out;}
L478c41:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(1032u+r5),((r0>>0)&255u),4688966u);
goto L478d40;
L478c51:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6649216u,p=r4-4;ST(u32,4,p,4688985u,4688980u);r4=p;pc=t;goto out;}
L478c59:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478cbc;
L478c5e:steps+=4;
ST(u32,4,(1028u+r5),3u,4688990u);
r6=LD(u32,4,(8u+r3),4689000u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L478ca2;
L478c70:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4689008u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478c7d;
L478c75:steps+=3;
r6=LD(u32,4,(8u+r6),4689013u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L478ca2;
L478c7d:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4689028u,4689023u);r4=p;pc=t;goto out;}
L478c84:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478c90;
L478c88:steps+=3;
r6=LD(u32,4,(8u+r6),4689032u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L478c92;
L478c90:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L478c92:steps+=4;
r0=LD(u32,4,(16u+r3),4689042u);
r1=LD(u32,4,(60u+r0),4689045u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4689048u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L478ca2;
L478c9d:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4689058u,4689053u);r4=p;pc=t;goto out;}
L478ca2:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4689058u);r4=p;}
r2=(1032u+r5);
{u32 x=7334408u,p=r4-4;ST(u32,4,p,x,4689065u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4689070u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,4689076u,4689071u);r4=p;pc=t;goto out;}
L478cb4:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L478d40;
L478cbc:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=6649216u,p=r4-4;ST(u32,4,p,4689094u,4689089u);r4=p;pc=t;goto out;}
L478cc6:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478d2f;
L478ccb:steps+=3;
{u32 x=LD(u8,1,(7893154u),4689099u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1028u+r5),4u,4689106u);
if(!zf)goto L478cef;
L478cde:steps+=2;
ST(u32,4,(7894344u),9228u,4689118u);
ST(u8,1,(7893154u),1u,4689128u);
L478cef:steps+=3;
{u32 x=LD(u32,4,(7893172u),4689135u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893172u),z,4689135u);}
{u32 x=9228u,p=r4-4;ST(u32,4,p,x,4689141u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,4689151u,4689146u);r4=p;pc=t;goto out;}
L478cff:steps+=12;
ST(u32,4,(1032u+r5),r0,4689151u);
ST(u32,4,(9224u+r0),0u,4689157u);
r0=LD(u32,4,(8u+r3),4689167u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),4689170u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(1032u+r5),4689173u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4689185u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4689186u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4689187u);r4=p;}
r1=LD(u32,4,(32u+r4),4689188u);
{u32 t=4688432u,p=r4-4;ST(u32,4,p,4689197u,4689192u);r4=p;pc=t;goto out;}
L478d2d:steps+=1;
goto L478d40;
L478d2f:steps+=3;
ST(u32,4,(1028u+r5),5u,4689199u);
ST(u8,1,(0u+r5),0u,4689209u);
ST(u32,4,(4u+r5),r6,4689213u);
L478d40:steps+=4;
{u32 x=LD(u32,4,(8u+r3),4689216u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4689216u);}
{u32 x=LD(u8,1,(7893154u),4689220u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r5;
if(!zf)goto L478d60;
L478d4f:steps+=2;
ST(u32,4,(7894344u),9228u,4689231u);
ST(u8,1,(7893154u),1u,4689241u);
L478d60:steps+=3;
{u32 x=LD(u32,4,(7893172u),4689248u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893172u),z,4689248u);}
{u32 x=9228u,p=r4-4;ST(u32,4,p,x,4689255u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,4689265u,4689260u);r4=p;pc=t;goto out;}
L478d71:steps+=5;
ST(u32,4,(9224u+r5),r0,4689265u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r0;
ST(u32,4,(9224u+r0),0u,4689276u);
{if(steps>=X->end){pc=4688471u;goto out_flags;}goto L478a57;}
L478d8b:steps+=3;
{u32 x=LD(u32,4,(8u+r3),4689291u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4689291u);}
{u32 x=LD(u8,1,(19u+r4),4689295u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478dbe;
L478d96:steps+=3;
{u32 x=LD(u32,4,(7893176u),4689302u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893176u),z,4689302u);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4689309u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,4689315u,4689310u);r4=p;pc=t;goto out;}
L478da3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478dd3;
L478daa:steps+=7;
ST(u32,4,(9224u+r7),0u,4689322u);
{u32 x=LD(u32,4,r4,4689332u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4689333u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4689334u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4689335u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4689339u);r4+=16;goto out;}
L478dbe:steps+=3;
ST(u8,1,(0u+r5),0u,4689342u);
ST(u32,4,(4u+r5),1u,4689346u);
ST(u32,4,(1028u+r5),5u,4689353u);
L478dd3:steps+=6;
{u32 x=LD(u32,4,r4,4689363u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4689364u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4689365u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4689366u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4689370u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f478de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4689376u:goto L478de0;
case 4689400u:goto L478df8;
case 4689488u:goto L478e50;
case 4689499u:goto L478e5b;
case 4689503u:goto L478e5f;
case 4689508u:goto L478e64;
case 4689516u:goto L478e6c;
case 4689520u:goto L478e70;
case 4689525u:goto L478e75;
case 4689529u:goto L478e79;
case 4689534u:goto L478e7e;
case 4689539u:goto L478e83;
case 4689543u:goto L478e87;
case 4689549u:goto L478e8d;
case 4689554u:goto L478e92;
case 4689559u:goto L478e97;
case 4689563u:goto L478e9b;
case 4689574u:goto L478ea6;
case 4689588u:goto L478eb4;
case 4689603u:goto L478ec3;
case 4689619u:goto L478ed3;
case 4689667u:goto L478f03;
case 4689692u:goto L478f1c;
case 4689698u:goto L478f22;
case 4689711u:goto L478f2f;
case 4689724u:goto L478f3c;
case 4689727u:goto L478f3f;
case 4689759u:goto L478f5f;
default:goto out_flags;}
L478de0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4689376u);r4=p;}
{u32 x=7177368u,p=r4-4;ST(u32,4,p,x,4689378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4689383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4689389u);r4=p;}
r0=8220u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4689400u,4689395u);r4=p;pc=t;goto out;}
L478df8:steps+=20;
r0=LD(u32,4,(7721152u),4689400u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8212u+r4),r0,4689407u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4689414u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4689415u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4689416u);r4=p;}
r0=LD(u32,4,(7721152u),4689417u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4689424u);r4=p;}
r0=(8236u+r4);
ST(u32,4,(0u+X->fs),r0,4689432u);
r0=LD(u32,4,(8280u+r4),4689438u);
ST(u32,4,(24u+r4),r0,4689445u);
r1=(16u+r4);
ST(u32,4,(8244u+r4),0u,4689453u);
r7=(4u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4689467u);r4=p;}
r3=(8256u+r4);
ST(u32,4,(32u+r4),4u,4689475u);
{u32 t=4709760u,p=r4-4;ST(u32,4,p,4689488u,4689483u);r4=p;pc=t;goto out;}
L478e50:steps+=4;
r3=LD(u32,4,(16u+r4),4689488u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),4689494u);
if(zf)goto L478e5f;
L478e5b:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478e64;
L478e5f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4689508u,4689503u);r4=p;pc=t;goto out;}
L478e64:steps+=3;
r0=LD(u32,4,(20u+r4),4689508u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478ea6;
L478e6c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478e79;
L478e70:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4689525u,4689520u);r4=p;pc=t;goto out;}
L478e75:steps+=1;
r0=LD(u32,4,(20u+r4),4689525u);
L478e79:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r3),4689529u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478e87;
L478e7e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4689539u,4689534u);r4=p;pc=t;goto out;}
L478e83:steps+=1;
r0=LD(u32,4,(20u+r4),4689539u);
L478e87:steps+=2;
{u32 x=LD(u32,4,(40u+r0),4689543u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478ea6;
L478e8d:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r3),4689549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478e9b;
L478e92:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4689559u,4689554u);r4=p;pc=t;goto out;}
L478e97:steps+=1;
r0=LD(u32,4,(20u+r4),4689559u);
L478e9b:steps+=4;
r2=LD(u32,4,(44u+r0),4689563u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4689566u);r4=p;}
r1=r6;
{u32 t=4686976u,p=r4-4;ST(u32,4,p,4689574u,4689569u);r4=p;pc=t;goto out;}
L478ea6:steps+=3;
{u32 x=LD(u8,1,(7893154u),4689574u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!zf)goto L478ec3;
L478eb4:steps+=2;
ST(u32,4,(7894344u),9228u,4689588u);
ST(u8,1,(7893154u),((r0>>0)&255u),4689598u);
L478ec3:steps+=3;
{u32 x=LD(u32,4,(7893172u),4689603u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893172u),z,4689603u);}
{u32 x=9228u,p=r4-4;ST(u32,4,p,x,4689609u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,4689619u,4689614u);r4=p;pc=t;goto out;}
L478ed3:steps+=11;
r1=LD(u32,4,(8288u+r4),4689619u);
r2=LD(u32,4,(28u+r4),4689626u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4689633u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4689634u);r4=p;}
ST(u32,4,(9224u+r0),0u,4689635u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4689645u);r4=p;}
r1=r6;
ST(u32,4,(44u+r4),r0,4689648u);
ST(u32,4,(1028u+r0),5u,4689652u);
{u32 t=4688432u,p=r4-4;ST(u32,4,p,4689667u,4689662u);r4=p;pc=t;goto out;}
L478f03:steps+=7;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4689667u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4689676u);r4=p;}
r1=(8260u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4689684u);r4=p;}
r1=r7;
{u32 t=4708496u,p=r4-4;ST(u32,4,p,4689692u,4689687u);r4=p;pc=t;goto out;}
L478f1c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4689692u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,4689698u,4689693u);r4=p;pc=t;goto out;}
L478f22:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8276u+r4),4689701u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L478f3f;
L478f2f:steps+=3;
r2=LD(u32,4,(8256u+r4),4689711u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4689718u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4689724u,4689719u);r4=p;pc=t;goto out;}
L478f3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L478f3f:steps+=9;
r1=LD(u32,4,(8236u+r4),4689727u);
ST(u32,4,(0u+X->fs),r1,4689734u);
{u32 x=LD(u32,4,r4,4689741u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4689742u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4689743u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4689744u);r4+=4;r3=x;}
r1=LD(u32,4,(8212u+r4),4689745u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4689759u,4689754u);r4=p;pc=t;goto out;}
L478f5f:steps+=2;
{u32 x=r4,y=(8232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4689765u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f478f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4689776u:goto L478f70;
case 4689848u:goto L478fb8;
case 4689859u:goto L478fc3;
case 4689866u:goto L478fca;
case 4689870u:goto L478fce;
case 4689875u:goto L478fd3;
case 4689881u:goto L478fd9;
case 4689888u:goto L478fe0;
case 4689892u:goto L478fe4;
case 4689897u:goto L478fe9;
case 4689903u:goto L478fef;
case 4689907u:goto L478ff3;
case 4689912u:goto L478ff8;
case 4689921u:goto L479001;
case 4689926u:goto L479006;
case 4689938u:goto L479012;
case 4689945u:goto L479019;
case 4689952u:goto L479020;
case 4689962u:goto L47902a;
case 4689965u:goto L47902d;
default:goto out_flags;}
L478f70:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4689776u);r4=p;}
{u32 x=7065176u,p=r4-4;ST(u32,4,p,x,4689778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4689783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4689789u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4689793u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4689794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4689795u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4689796u);r4=p;}
r0=LD(u32,4,(7721152u),4689797u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4689804u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4689809u);
r0=LD(u32,4,(48u+r4),4689815u);
r5=LD(u32,4,(80u+r4),4689819u);
r7=(4u+r0);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4689830u);r4=p;}
r3=(56u+r4);
ST(u32,4,(44u+r4),0u,4689835u);
{u32 t=4709760u,p=r4-4;ST(u32,4,p,4689848u,4689843u);r4=p;pc=t;goto out;}
L478fb8:steps+=3;
{u32 x=LD(u8,1,(84u+r4),4689848u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),4689853u);
if(zf)goto L478fd9;
L478fc3:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4689861u);
if(zf)goto L478fce;
L478fca:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478fd3;
L478fce:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4689875u,4689870u);r4=p;pc=t;goto out;}
L478fd3:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4689875u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479019;
L478fd9:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4689883u);
if(zf)goto L478fe4;
L478fe0:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478fe9;
L478fe4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4689897u,4689892u);r4=p;pc=t;goto out;}
L478fe9:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4689897u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479012;
L478fef:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478ff8;
L478ff3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4689912u,4689907u);r4=p;pc=t;goto out;}
L478ff8:steps+=3;
r1=LD(u32,4,(28u+r4),4689912u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4689916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479006;
L479001:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4689926u,4689921u);r4=p;pc=t;goto out;}
L479006:steps+=4;
r2=LD(u32,4,(28u+r4),4689926u);
r0=LD(u32,4,(44u+r2),4689930u);
ST(u32,4,(0u+r5),r0,4689933u);
goto L479019;
L479012:steps+=1;
ST(u32,4,(0u+r5),0u,4689938u);
L479019:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4689945u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47902d;
L479020:steps+=3;
r1=LD(u32,4,(56u+r4),4689952u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4689956u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4689962u,4689957u);r4=p;pc=t;goto out;}
L47902a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47902d:steps+=9;
r1=LD(u32,4,(32u+r4),4689965u);
ST(u32,4,(0u+X->fs),r1,4689969u);
{u32 x=LD(u32,4,r4,4689976u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4689977u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4689978u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4689979u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4689980u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4689984u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f479050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4690000u:goto L479050;
case 4690072u:goto L479098;
case 4690083u:goto L4790a3;
case 4690090u:goto L4790aa;
case 4690094u:goto L4790ae;
case 4690099u:goto L4790b3;
case 4690105u:goto L4790b9;
case 4690112u:goto L4790c0;
case 4690116u:goto L4790c4;
case 4690121u:goto L4790c9;
case 4690127u:goto L4790cf;
case 4690131u:goto L4790d3;
case 4690136u:goto L4790d8;
case 4690145u:goto L4790e1;
case 4690150u:goto L4790e6;
case 4690159u:goto L4790ef;
case 4690161u:goto L4790f1;
case 4690164u:goto L4790f4;
case 4690171u:goto L4790fb;
case 4690181u:goto L479105;
case 4690184u:goto L479108;
default:goto out_flags;}
L479050:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4690000u);r4=p;}
{u32 x=7065128u,p=r4-4;ST(u32,4,p,x,4690002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4690007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690013u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4690017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4690018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4690019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4690020u);r4=p;}
r0=LD(u32,4,(7721152u),4690021u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690028u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4690033u);
r0=LD(u32,4,(48u+r4),4690039u);
r5=LD(u32,4,(80u+r4),4690043u);
r7=(4u+r0);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690054u);r4=p;}
r3=(56u+r4);
ST(u32,4,(44u+r4),0u,4690059u);
{u32 t=4709760u,p=r4-4;ST(u32,4,p,4690072u,4690067u);r4=p;pc=t;goto out;}
L479098:steps+=3;
{u32 x=LD(u8,1,(84u+r4),4690072u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),4690077u);
if(zf)goto L4790b9;
L4790a3:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4690085u);
if(zf)goto L4790ae;
L4790aa:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4790b3;
L4790ae:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690099u,4690094u);r4=p;pc=t;goto out;}
L4790b3:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4690099u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4790f4;
L4790b9:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4690107u);
if(zf)goto L4790c4;
L4790c0:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4790c9;
L4790c4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690121u,4690116u);r4=p;pc=t;goto out;}
L4790c9:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4690121u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4790ef;
L4790cf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4790d8;
L4790d3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690136u,4690131u);r4=p;pc=t;goto out;}
L4790d8:steps+=3;
r1=LD(u32,4,(28u+r4),4690136u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4690140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4790e6;
L4790e1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690150u,4690145u);r4=p;pc=t;goto out;}
L4790e6:steps+=3;
r2=LD(u32,4,(28u+r4),4690150u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4690154u;if(X->exec(X->cpu,3,66597762891820ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4690154u;}LOAD_REGS;LOAD_FLAGS;
goto L4790f1;
L4790ef:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4690159u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4690159u;}LOAD_REGS;LOAD_FLAGS;
L4790f1:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4690161u;if(X->exec(X->cpu,5,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4690161u;}LOAD_REGS;LOAD_FLAGS;
L4790f4:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4690164u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479108;
L4790fb:steps+=3;
r0=LD(u32,4,(56u+r4),4690171u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690175u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4690181u,4690176u);r4=p;pc=t;goto out;}
L479105:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479108:steps+=9;
r1=LD(u32,4,(32u+r4),4690184u);
ST(u32,4,(0u+X->fs),r1,4690188u);
{u32 x=LD(u32,4,r4,4690195u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4690196u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4690197u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4690198u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4690199u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4690203u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f479120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4690208u:goto L479120;
case 4690280u:goto L479168;
case 4690291u:goto L479173;
case 4690298u:goto L47917a;
case 4690302u:goto L47917e;
case 4690307u:goto L479183;
case 4690313u:goto L479189;
case 4690320u:goto L479190;
case 4690324u:goto L479194;
case 4690329u:goto L479199;
case 4690335u:goto L47919f;
case 4690339u:goto L4791a3;
case 4690344u:goto L4791a8;
case 4690353u:goto L4791b1;
case 4690358u:goto L4791b6;
case 4690370u:goto L4791c2;
case 4690374u:goto L4791c6;
case 4690381u:goto L4791cd;
case 4690391u:goto L4791d7;
case 4690394u:goto L4791da;
default:goto out_flags;}
L479120:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4690208u);r4=p;}
{u32 x=7065080u,p=r4-4;ST(u32,4,p,x,4690210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4690215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690221u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4690225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4690226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4690227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4690228u);r4=p;}
r0=LD(u32,4,(7721152u),4690229u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690236u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4690241u);
r0=LD(u32,4,(48u+r4),4690247u);
r5=LD(u32,4,(80u+r4),4690251u);
r7=(4u+r0);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690262u);r4=p;}
r3=(56u+r4);
ST(u32,4,(44u+r4),0u,4690267u);
{u32 t=4709760u,p=r4-4;ST(u32,4,p,4690280u,4690275u);r4=p;pc=t;goto out;}
L479168:steps+=3;
{u32 x=LD(u8,1,(84u+r4),4690280u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(24u+r4),4690285u);
if(zf)goto L479189;
L479173:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4690293u);
if(zf)goto L47917e;
L47917a:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479183;
L47917e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690307u,4690302u);r4=p;pc=t;goto out;}
L479183:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4690307u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4791c6;
L479189:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4690315u);
if(zf)goto L479194;
L479190:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479199;
L479194:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690329u,4690324u);r4=p;pc=t;goto out;}
L479199:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4690329u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4791c2;
L47919f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4791a8;
L4791a3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690344u,4690339u);r4=p;pc=t;goto out;}
L4791a8:steps+=3;
r1=LD(u32,4,(28u+r4),4690344u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4690348u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4791b6;
L4791b1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690358u,4690353u);r4=p;pc=t;goto out;}
L4791b6:steps+=4;
r2=LD(u32,4,(28u+r4),4690358u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r2),4690362u)))<<0)&255u);
ST(u8,1,(0u+r5),((r0>>0)&255u),4690365u);
goto L4791c6;
L4791c2:steps+=1;
ST(u8,1,(0u+r5),0u,4690370u);
L4791c6:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4690374u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4791da;
L4791cd:steps+=3;
r1=LD(u32,4,(56u+r4),4690381u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4690385u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4690391u,4690386u);r4=p;pc=t;goto out;}
L4791d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4791da:steps+=9;
r1=LD(u32,4,(32u+r4),4690394u);
ST(u32,4,(0u+X->fs),r1,4690398u);
{u32 x=LD(u32,4,r4,4690405u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4690406u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4690407u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4690408u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4690409u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4690413u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4791f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4690416u:goto L4791f0;
case 4690488u:goto L479238;
case 4690503u:goto L479247;
case 4690510u:goto L47924e;
case 4690514u:goto L479252;
case 4690519u:goto L479257;
case 4690523u:goto L47925b;
case 4690530u:goto L479262;
case 4690534u:goto L479266;
case 4690539u:goto L47926b;
case 4690543u:goto L47926f;
case 4690547u:goto L479273;
case 4690552u:goto L479278;
case 4690557u:goto L47927d;
case 4690562u:goto L479282;
case 4690576u:goto L479290;
case 4690585u:goto L479299;
case 4690591u:goto L47929f;
case 4690598u:goto L4792a6;
case 4690607u:goto L4792af;
case 4690614u:goto L4792b6;
case 4690624u:goto L4792c0;
case 4690627u:goto L4792c3;
default:goto out_flags;}
L4791f0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4690416u);r4=p;}
{u32 x=7101256u,p=r4-4;ST(u32,4,p,x,4690418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4690423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690429u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4690433u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4690434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4690435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4690436u);r4=p;}
r0=LD(u32,4,(7721152u),4690437u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690444u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4690449u);
r0=LD(u32,4,(52u+r4),4690455u);
ST(u32,4,(20u+r4),r1,4690459u);
r2=(24u+r4);
r7=(4u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4690470u);r4=p;}
r3=(60u+r4);
ST(u32,4,(48u+r4),0u,4690475u);
{u32 t=4709760u,p=r4-4;ST(u32,4,p,4690488u,4690483u);r4=p;pc=t;goto out;}
L479238:steps+=4;
{u32 x=LD(u8,1,(84u+r4),4690488u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(28u+r4),4690493u);
r6=LD(u32,4,(24u+r4),4690497u);
if(zf)goto L47925b;
L479247:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4690505u);
if(zf)goto L479252;
L47924e:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479257;
L479252:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690519u,4690514u);r4=p;pc=t;goto out;}
L479257:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4792af;
L47925b:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4690525u);
if(zf)goto L479266;
L479262:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47926b;
L479266:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690539u,4690534u);r4=p;pc=t;goto out;}
L47926b:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47929f;
L47926f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479278;
L479273:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690552u,4690547u);r4=p;pc=t;goto out;}
L479278:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),4690552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479282;
L47927d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690562u,4690557u);r4=p;pc=t;goto out;}
L479282:steps+=4;
r2=(44u+r5);
r0=r2;
r6=(1u+r0);
r3=(0u+r3);
L479290:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4690576u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4690576u;goto out_flags;}goto L479290;}
L479299:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690587u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4690588u);r4=p;}
goto L4792a6;
L47929f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4690591u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4690593u);r4=p;}
L4792a6:steps+=2;
r1=LD(u32,4,(28u+r4),4690598u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4690607u,4690602u);r4=p;pc=t;goto out;}
L4792af:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4690607u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4792c3;
L4792b6:steps+=3;
r0=LD(u32,4,(60u+r4),4690614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690618u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4690624u,4690619u);r4=p;pc=t;goto out;}
L4792c0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4792c3:steps+=9;
r1=LD(u32,4,(36u+r4),4690627u);
ST(u32,4,(0u+X->fs),r1,4690631u);
{u32 x=LD(u32,4,r4,4690638u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4690639u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4690640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4690641u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4690642u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4690646u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4792e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4690656u:goto L4792e0;
case 4690680u:goto L4792f8;
case 4690750u:goto L47933e;
case 4690764u:goto L47934c;
case 4690771u:goto L479353;
case 4690775u:goto L479357;
case 4690780u:goto L47935c;
case 4690786u:goto L479362;
case 4690793u:goto L479369;
case 4690797u:goto L47936d;
case 4690802u:goto L479372;
case 4690808u:goto L479378;
case 4690812u:goto L47937c;
case 4690817u:goto L479381;
case 4690826u:goto L47938a;
case 4690831u:goto L47938f;
case 4690850u:goto L4793a2;
case 4690852u:goto L4793a4;
case 4690869u:goto L4793b5;
case 4690888u:goto L4793c8;
case 4690895u:goto L4793cf;
case 4690898u:goto L4793d2;
case 4690908u:goto L4793dc;
case 4690921u:goto L4793e9;
case 4690924u:goto L4793ec;
default:goto out_flags;}
L4792e0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4690656u);r4=p;}
{u32 x=7065032u,p=r4-4;ST(u32,4,p,x,4690658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4690663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690669u);r4=p;}
r0=8204u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4690680u,4690675u);r4=p;pc=t;goto out;}
L4792f8:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4690680u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4690681u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4690682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4690683u);r4=p;}
r0=LD(u32,4,(7721152u),4690684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690691u);r4=p;}
r0=(8224u+r4);
ST(u32,4,(0u+X->fs),r0,4690699u);
r0=LD(u32,4,(8240u+r4),4690705u);
r5=LD(u32,4,(8272u+r4),4690712u);
r7=(4u+r0);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690726u);r4=p;}
r3=(8248u+r4);
ST(u32,4,(8236u+r4),0u,4690734u);
{u32 t=4709760u,p=r4-4;ST(u32,4,p,4690750u,4690745u);r4=p;pc=t;goto out;}
L47933e:steps+=3;
{u32 x=LD(u8,1,(8276u+r4),4690750u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r4),4690758u);
if(zf)goto L479362;
L47934c:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4690766u);
if(zf)goto L479357;
L479353:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47935c;
L479357:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690780u,4690775u);r4=p;pc=t;goto out;}
L47935c:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4690780u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4793d2;
L479362:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4690788u);
if(zf)goto L47936d;
L479369:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479372;
L47936d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690802u,4690797u);r4=p;pc=t;goto out;}
L479372:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4690802u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4793a4;
L479378:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479381;
L47937c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690817u,4690812u);r4=p;pc=t;goto out;}
L479381:steps+=3;
r1=LD(u32,4,(24u+r4),4690817u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4690821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47938f;
L47938a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4690831u,4690826u);r4=p;pc=t;goto out;}
L47938f:steps+=6;
r2=LD(u32,4,(24u+r4),4690831u);
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4690835u);r4=p;}
{u32 x=r2,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4690843u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4690844u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,4690850u,4690845u);r4=p;pc=t;goto out;}
L4793a2:steps+=1;
goto L4793cf;
L4793a4:steps+=5;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4690852u);r4=p;}
r0=(32u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4690861u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690863u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4690869u,4690864u);r4=p;pc=t;goto out;}
L4793b5:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4690872u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4690881u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4690882u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,4690888u,4690883u);r4=p;pc=t;goto out;}
L4793c8:steps+=1;
ST(u32,4,(0u+r5),5u,4690888u);
L4793cf:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4793d2:steps+=2;
{u32 x=LD(u32,4,(8268u+r4),4690898u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4793ec;
L4793dc:steps+=3;
r2=LD(u32,4,(8248u+r4),4690908u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4690915u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4690921u,4690916u);r4=p;pc=t;goto out;}
L4793e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4793ec:steps+=9;
r1=LD(u32,4,(8224u+r4),4690924u);
ST(u32,4,(0u+X->fs),r1,4690931u);
{u32 x=LD(u32,4,r4,4690938u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4690939u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4690940u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4690941u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4690942u);r4+=4;r3=x;}
{u32 x=r4,y=(8216u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4690949u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f479410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4690960u:goto L479410;
case 4690984u:goto L479428;
case 4691068u:goto L47947c;
case 4691082u:goto L47948a;
case 4691089u:goto L479491;
case 4691093u:goto L479495;
case 4691098u:goto L47949a;
case 4691104u:goto L4794a0;
case 4691121u:goto L4794b1;
case 4691128u:goto L4794b8;
case 4691140u:goto L4794c4;
case 4691153u:goto L4794d1;
case 4691163u:goto L4794db;
case 4691170u:goto L4794e2;
case 4691174u:goto L4794e6;
case 4691179u:goto L4794eb;
case 4691185u:goto L4794f1;
case 4691189u:goto L4794f5;
case 4691194u:goto L4794fa;
case 4691203u:goto L479503;
case 4691208u:goto L479508;
case 4691217u:goto L479511;
case 4691241u:goto L479529;
case 4691254u:goto L479536;
case 4691262u:goto L47953e;
case 4691267u:goto L479543;
case 4691270u:goto L479546;
case 4691305u:goto L479569;
default:goto out_flags;}
L479410:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4690960u);r4=p;}
{u32 x=7064968u,p=r4-4;ST(u32,4,p,x,4690962u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4690967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690973u);r4=p;}
r0=8212u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4690984u,4690979u);r4=p;pc=t;goto out;}
L479428:steps+=20;
r0=LD(u32,4,(7721152u),4690984u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8208u+r4),r0,4690991u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4690998u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4690999u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4691000u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4691001u);r4=p;}
r0=LD(u32,4,(7721152u),4691002u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691009u);r4=p;}
r0=(8232u+r4);
ST(u32,4,(0u+X->fs),r0,4691017u);
r0=LD(u32,4,(8248u+r4),4691023u);
r5=LD(u32,4,(8252u+r4),4691030u);
r7=(4u+r0);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691044u);r4=p;}
r3=(8260u+r4);
ST(u32,4,(8244u+r4),0u,4691052u);
{u32 t=4709760u,p=r4-4;ST(u32,4,p,4691068u,4691063u);r4=p;pc=t;goto out;}
L47947c:steps+=3;
{u32 x=LD(u8,1,(8284u+r4),4691068u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(20u+r4),4691076u);
if(zf)goto L4794db;
L47948a:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4691084u);
if(zf)goto L479495;
L479491:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47949a;
L479495:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4691098u,4691093u);r4=p;pc=t;goto out;}
L47949a:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4691098u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4794db;
L4794a0:steps+=5;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4691104u);r4=p;}
r1=(32u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4691113u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4691115u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4691121u,4691116u);r4=p;pc=t;goto out;}
L4794b1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(28u+r4);
L4794b8:steps+=4;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4691128u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4691133u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4691134u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,4691140u,4691135u);r4=p;pc=t;goto out;}
L4794c4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8280u+r4),4691143u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479546;
L4794d1:steps+=3;
r0=LD(u32,4,(8260u+r4),4691153u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691160u);r4=p;}
goto L47953e;
L4794db:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4691165u);
if(zf)goto L4794e6;
L4794e2:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4794eb;
L4794e6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4691179u,4691174u);r4=p;pc=t;goto out;}
L4794eb:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4691179u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479511;
L4794f1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4794fa;
L4794f5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4691194u,4691189u);r4=p;pc=t;goto out;}
L4794fa:steps+=3;
r1=LD(u32,4,(24u+r4),4691194u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4691198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479508;
L479503:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4691208u,4691203u);r4=p;pc=t;goto out;}
L479508:steps+=3;
r2=LD(u32,4,(24u+r4),4691208u);
{u32 x=r2,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{if(steps>=X->end){pc=4691128u;goto out_flags;}goto L4794b8;}
L479511:steps+=6;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4691217u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4691226u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4691227u);r4=p;}
ST(u32,4,(40u+r4),5u,4691228u);
{u32 t=6945648u,p=r4-4;ST(u32,4,p,4691241u,4691236u);r4=p;pc=t;goto out;}
L479529:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8280u+r4),4691244u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479546;
L479536:steps+=2;
r2=LD(u32,4,(8260u+r4),4691254u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4691261u);r4=p;}
L47953e:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4691267u,4691262u);r4=p;pc=t;goto out;}
L479543:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479546:steps+=11;
r0=r5;
r1=LD(u32,4,(8232u+r4),4691272u);
ST(u32,4,(0u+X->fs),r1,4691279u);
{u32 x=LD(u32,4,r4,4691286u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4691287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4691288u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4691289u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4691290u);r4+=4;r3=x;}
r1=LD(u32,4,(8208u+r4),4691291u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4691305u,4691300u);r4=p;pc=t;goto out;}
L479569:steps+=2;
{u32 x=r4,y=(8224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4691311u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f479580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4691328u:goto L479580;
case 4691401u:goto L4795c9;
case 4691415u:goto L4795d7;
case 4691437u:goto L4795ed;
case 4691445u:goto L4795f5;
case 4691459u:goto L479603;
case 4691488u:goto L479620;
case 4691495u:goto L479627;
case 4691515u:goto L47963b;
case 4691534u:goto L47964e;
case 4691543u:goto L479657;
case 4691553u:goto L479661;
case 4691556u:goto L479664;
case 4691563u:goto L47966b;
case 4691565u:goto L47966d;
case 4691578u:goto L47967a;
case 4691581u:goto L47967d;
case 4691588u:goto L479684;
case 4691602u:goto L479692;
case 4691616u:goto L4796a0;
case 4691618u:goto L4796a2;
case 4691648u:goto L4796c0;
case 4691657u:goto L4796c9;
case 4691670u:goto L4796d6;
case 4691691u:goto L4796eb;
case 4691717u:goto L479705;
case 4691738u:goto L47971a;
case 4691743u:goto L47971f;
case 4691746u:goto L479722;
case 4691762u:goto L479732;
case 4691775u:goto L47973f;
case 4691785u:goto L479749;
case 4691788u:goto L47974c;
case 4691811u:goto L479763;
case 4691821u:goto L47976d;
case 4691824u:goto L479770;
case 4691849u:goto L479789;
case 4691859u:goto L479793;
case 4691862u:goto L479796;
case 4691872u:goto L4797a0;
case 4691894u:goto L4797b6;
case 4691898u:goto L4797ba;
case 4691921u:goto L4797d1;
case 4691929u:goto L4797d9;
case 4691933u:goto L4797dd;
case 4691938u:goto L4797e2;
case 4691954u:goto L4797f2;
case 4691967u:goto L4797ff;
case 4691970u:goto L479802;
case 4691972u:goto L479804;
case 4692000u:goto L479820;
case 4692028u:goto L47983c;
case 4692052u:goto L479854;
case 4692059u:goto L47985b;
case 4692079u:goto L47986f;
case 4692098u:goto L479882;
case 4692107u:goto L47988b;
case 4692117u:goto L479895;
case 4692120u:goto L479898;
default:goto out_flags;}
L479580:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4691328u);r4=p;}
{u32 x=7164031u,p=r4-4;ST(u32,4,p,x,4691330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4691335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691341u);r4=p;}
{u32 x=r4,y=(244u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4691348u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4691349u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4691350u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4691351u);r4=p;}
r0=LD(u32,4,(7721152u),4691352u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691359u);r4=p;}
r0=(264u+r4);
ST(u32,4,(0u+X->fs),r0,4691367u);
r7=r1;
ST(u32,4,(32u+r4),r7,4691375u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(308u+r4),4691381u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r3,4691388u);
if(zf)goto L4797ba;
L4795c9:steps+=3;
r0=LD(u32,4,(0u+r7),4691401u);
{u32 x=LD(u8,1,(2474u+r0),4691403u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479684;
L4795d7:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4691415u);r4=p;}
{u32 x=7334412u,p=r4-4;ST(u32,4,p,x,4691417u);r4=p;}
r1=(288u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4691429u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4691437u,4691432u);r4=p;pc=t;goto out;}
L4795ed:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479684;
L4795f5:steps+=3;
{u32 x=7334476u,p=r4-4;ST(u32,4,p,x,4691445u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4691459u,4691454u);r4=p;pc=t;goto out;}
L479603:steps+=5;
ST(u8,1,(272u+r4),1u,4691459u);
r0=LD(u32,4,(284u+r4),4691467u);
r3=16u;
{u32 x=LD(u32,4,(304u+r4),4691479u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L479627;
L479620:steps+=1;
r0=(284u+r4);
L479627:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(60u+r4),r4,4691500u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691504u);r4=p;}
{u32 x=7334416u,p=r4-4;ST(u32,4,p,x,4691505u);r4=p;}
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4691515u,4691510u);r4=p;pc=t;goto out;}
L47963b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(96u+r4);
r6=(152u+r4);
{u32 t=4663808u,p=r4-4;ST(u32,4,p,4691534u,4691529u);r4=p;pc=t;goto out;}
L47964e:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(92u+r4),4691537u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479664;
L479657:steps+=3;
r2=LD(u32,4,(72u+r4),4691543u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4691547u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4691553u,4691548u);r4=p;pc=t;goto out;}
L479661:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479664:steps+=1;
{u32 x=LD(u32,4,(304u+r4),4691556u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L47966b:steps+=1;
if(cf)goto L47967d;
L47966d:steps+=3;
r0=LD(u32,4,(284u+r4),4691565u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691572u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4691578u,4691573u);r4=p;pc=t;goto out;}
L47967a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47967d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L479804;
L479684:steps+=3;
r1=LD(u32,4,(0u+r7),4691588u);
{u32 x=LD(u8,1,(2474u+r1),4691590u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4797ba;
L479692:steps+=2;
ST(u32,4,(28u+r4),7738920u,4691602u);
goto L4796a2;
L4796a0:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4796a2:steps+=8;
r2=LD(u32,4,(28u+r4),4691618u);
r1=LD(u32,4,(0u+r2),4691622u);
r0=r1;
ST(u32,4,(64u+r4),15u,4691626u);
ST(u32,4,(60u+r4),r3,4691634u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4691638u);
r6=(1u+r0);
r1=(0u+r1);
L4796c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4691648u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4691648u;goto out_flags;}goto L4796c0;}
L4796c9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691659u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4691660u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4691670u,4691665u);r4=p;pc=t;goto out;}
L4796d6:steps+=4;
r3=(40u+r4);
r7=(68u+r4);
ST(u8,1,(272u+r4),2u,4691678u);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4691691u,4691686u);r4=p;pc=t;goto out;}
L4796eb:steps+=5;
r6=r0;
r3=(280u+r4);
r7=(96u+r4);
ST(u8,1,(272u+r4),3u,4691704u);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4691717u,4691712u);r4=p;pc=t;goto out;}
L479705:steps+=5;
ST(u8,1,(272u+r4),4u,4691717u);
r1=LD(u32,4,(20u+r6),4691725u);
r5=16u;
{u32 x=LD(u32,4,(24u+r6),4691733u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47971f;
L47971a:steps+=2;
r6=LD(u32,4,(4u+r6),4691738u);
goto L479722;
L47971f:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L479722:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4691746u);r4=p;}
r1=LD(u32,4,(20u+r0),4691747u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4691750u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4691751u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4691754u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4691762u,4691757u);r4=p;pc=t;goto out;}
L479732:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),zf,4691764u);
{u32 x=LD(u32,4,(120u+r4),4691769u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47974c;
L47973f:steps+=3;
r2=LD(u32,4,(100u+r4),4691775u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4691779u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4691785u,4691780u);r4=p;pc=t;goto out;}
L479749:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47974c:steps+=6;
{u32 x=LD(u32,4,(92u+r4),4691788u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(120u+r4),r6,4691797u);
ST(u32,4,(116u+r4),r3,4691801u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4691805u);
if(cf)goto L479770;
L479763:steps+=3;
r0=LD(u32,4,(72u+r4),4691811u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691815u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4691821u,4691816u);r4=p;pc=t;goto out;}
L47976d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479770:steps+=6;
ST(u8,1,(272u+r4),((r3>>0)&255u),4691824u);
{u32 x=LD(u32,4,(64u+r4),4691831u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r6,4691835u);
ST(u32,4,(88u+r4),r3,4691839u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4691843u);
if(cf)goto L479796;
L479789:steps+=3;
r1=LD(u32,4,(44u+r4),4691849u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4691853u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4691859u,4691854u);r4=p;pc=t;goto out;}
L479793:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479796:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4691862u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479820;
L4797a0:steps+=5;
r0=LD(u32,4,(28u+r4),4691872u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7739048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4691884u);
if((sf^of)){if(steps>=X->end){pc=4691616u;goto out_flags;}goto L4796a0;}
L4797b6:steps+=1;
r7=LD(u32,4,(32u+r4),4691894u);
L4797ba:steps+=6;
r5=LD(u32,4,(8u+r7),4691898u);
r1=(32u+r4);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4691908u);r4=p;}
r3=(284u+r4);
{u32 t=4709760u,p=r4-4;ST(u32,4,p,4691921u,4691916u);r4=p;pc=t;goto out;}
L4797d1:steps+=4;
r6=r0;
r0=LD(u32,4,(0u+r6),4691923u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4797dd;
L4797d9:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4797e2;
L4797dd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4691938u,4691933u);r4=p;pc=t;goto out;}
L4797e2:steps+=4;
{u32 x=LD(u32,4,(4u+r6),4691938u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,(304u+r4),4691944u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479802;
L4797f2:steps+=3;
r2=LD(u32,4,(284u+r4),4691954u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4691961u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4691967u,4691962u);r4=p;pc=t;goto out;}
L4797ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479802:steps+=1;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
L479804:steps+=9;
r1=LD(u32,4,(264u+r4),4691972u);
ST(u32,4,(0u+X->fs),r1,4691979u);
{u32 x=LD(u32,4,r4,4691986u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4691987u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4691988u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4691989u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4691990u);r4+=4;r3=x;}
{u32 x=r4,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4691997u);r4+=36;goto out;}
L479820:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4692000u);r4=p;}
{u32 x=7334476u,p=r4-4;ST(u32,4,p,x,4692002u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r6,4692011u);
ST(u32,4,(68u+r4),r3,4692015u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4692019u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4692028u,4692023u);r4=p;pc=t;goto out;}
L47983c:steps+=4;
ST(u8,1,(272u+r4),5u,4692028u);
{u32 x=LD(u32,4,(304u+r4),4692036u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(284u+r4),4692043u);
if(!cf)goto L47985b;
L479854:steps+=1;
r0=(284u+r4);
L47985b:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(60u+r4),r4,4692064u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692068u);r4=p;}
{u32 x=7334484u,p=r4-4;ST(u32,4,p,x,4692069u);r4=p;}
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4692079u,4692074u);r4=p;pc=t;goto out;}
L47986f:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(68u+r4);
r6=(152u+r4);
{u32 t=4663808u,p=r4-4;ST(u32,4,p,4692098u,4692093u);r4=p;pc=t;goto out;}
L479882:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),4692101u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479898;
L47988b:steps+=3;
r2=LD(u32,4,(44u+r4),4692107u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4692111u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4692117u,4692112u);r4=p;pc=t;goto out;}
L479895:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479898:steps+=2;
{u32 x=LD(u32,4,(304u+r4),4692120u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=4691563u;goto out_flags;}goto L47966b;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4798b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4692144u:goto L4798b0;
case 4692216u:goto L4798f8;
case 4692226u:goto L479902;
case 4692230u:goto L479906;
case 4692235u:goto L47990b;
case 4692243u:goto L479913;
case 4692247u:goto L479917;
case 4692252u:goto L47991c;
case 4692257u:goto L479921;
case 4692262u:goto L479926;
case 4692267u:goto L47992b;
case 4692272u:goto L479930;
case 4692282u:goto L47993a;
case 4692290u:goto L479942;
case 4692299u:goto L47994b;
case 4692307u:goto L479953;
case 4692312u:goto L479958;
case 4692317u:goto L47995d;
case 4692340u:goto L479974;
case 4692356u:goto L479984;
case 4692375u:goto L479997;
case 4692385u:goto L4799a1;
case 4692393u:goto L4799a9;
case 4692398u:goto L4799ae;
case 4692410u:goto L4799ba;
case 4692415u:goto L4799bf;
case 4692420u:goto L4799c4;
case 4692448u:goto L4799e0;
case 4692457u:goto L4799e9;
case 4692470u:goto L4799f6;
case 4692489u:goto L479a09;
case 4692504u:goto L479a18;
case 4692514u:goto L479a22;
case 4692517u:goto L479a25;
case 4692533u:goto L479a35;
case 4692548u:goto L479a44;
case 4692557u:goto L479a4d;
case 4692574u:goto L479a5e;
case 4692601u:goto L479a79;
default:goto out_flags;}
L4798b0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4692144u);r4=p;}
{u32 x=7136160u,p=r4-4;ST(u32,4,p,x,4692146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4692151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692157u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4692161u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),r0,4692168u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4692172u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4692173u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4692174u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4692175u);r4=p;}
r0=LD(u32,4,(7721152u),4692176u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692183u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4692188u);
r0=LD(u32,4,(8u+r1),4692194u);
r6=LD(u32,4,(0u+r0),4692197u);
r3=(4u+r1);
ST(u32,4,(24u+r4),r1,4692202u);
r7=r2;
ST(u32,4,(32u+r4),r6,4692208u);
ST(u32,4,(28u+r4),r3,4692212u);
L4798f8:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8u+r1),4692218u);
r0=(4u+r1);
if(zf)goto L479906;
L479902:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47990b;
L479906:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4692235u,4692230u);r4=p;pc=t;goto out;}
L47990b:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479a5e;
L479913:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47991c;
L479917:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4692252u,4692247u);r4=p;pc=t;goto out;}
L47991c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4692252u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479930;
L479921:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4692262u,4692257u);r4=p;pc=t;goto out;}
L479926:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4692262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479930;
L47992b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4692272u,4692267u);r4=p;pc=t;goto out;}
L479930:steps+=3;
r3=(12u+r6);
r0=r7;
{u32 t=5678816u,p=r4-4;ST(u32,4,p,4692282u,4692277u);r4=p;pc=t;goto out;}
L47993a:steps+=2;
r0=LD(u32,4,(40u+r6),4692282u);
{u32 t=6653440u,p=r4-4;ST(u32,4,p,4692290u,4692285u);r4=p;pc=t;goto out;}
L479942:steps+=4;
r0=LD(u32,4,(40u+r6),4692290u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479958;
L47994b:steps+=2;
r0=LD(u32,4,(44u+r6),4692299u);
{u32 t=6653440u,p=r4-4;ST(u32,4,p,4692307u,4692302u);r4=p;pc=t;goto out;}
L479953:steps+=1;
goto L479a44;
L479958:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4799a9;
L47995d:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4692317u;if(X->exec(X->cpu,3,67697274519596ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4692317u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4692323u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4692323u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7333312u,p=r4-4;ST(u32,4,p,x,4692326u);r4=p;}
r6=(76u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4692340u,4692335u);r4=p;pc=t;goto out;}
L479974:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(104u+r4),r3,4692343u);
r3=r6;
r0=r7;
{u32 t=5678816u,p=r4-4;ST(u32,4,p,4692356u,4692351u);r4=p;pc=t;goto out;}
L479984:steps+=3;
ST(u32,4,(104u+r4),4294967295u,4692356u);
{u32 x=LD(u32,4,(88u+r4),4692364u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479a44;
L479997:steps+=3;
r0=LD(u32,4,(68u+r4),4692375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692379u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4692385u,4692380u);r4=p;pc=t;goto out;}
L4799a1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L479a44;
L4799a9:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4799bf;
L4799ae:steps+=4;
r1=LD(u8,1,(44u+r6),4692398u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4692402u);r4=p;}
r1=r7;
{u32 t=5678752u,p=r4-4;ST(u32,4,p,4692410u,4692405u);r4=p;pc=t;goto out;}
L4799ba:steps+=1;
goto L479a44;
L4799bf:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479a35;
L4799c4:steps+=8;
r1=(44u+r6);
r5=15u;
r0=r1;
ST(u32,4,(60u+r4),r5,4692430u);
ST(u32,4,(56u+r4),r3,4692434u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4692438u);
r6=(1u+r0);
r1=(0u+r1);
L4799e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4692448u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4692448u;goto out_flags;}goto L4799e0;}
L4799e9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692459u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4692460u);r4=p;}
r1=(44u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4692470u,4692465u);r4=p;pc=t;goto out;}
L4799f6:steps+=4;
r3=(36u+r4);
r0=r7;
ST(u32,4,(104u+r4),1u,4692476u);
{u32 t=5678816u,p=r4-4;ST(u32,4,p,4692489u,4692484u);r4=p;pc=t;goto out;}
L479a09:steps+=3;
ST(u32,4,(104u+r4),4294967295u,4692489u);
{u32 x=LD(u32,4,(60u+r4),4692497u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479a25;
L479a18:steps+=3;
r2=LD(u32,4,(40u+r4),4692504u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4692508u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4692514u,4692509u);r4=p;pc=t;goto out;}
L479a22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479a25:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r5,4692519u);
ST(u32,4,(56u+r4),r0,4692523u);
ST(u8,1,(40u+r4),((r0>>0)&255u),4692527u);
goto L479a44;
L479a35:steps+=6;
r0=LD(u32,4,(44u+r6),4692533u);
r1=LD(u32,4,(24u+r4),4692536u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4692540u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4692541u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692542u);r4=p;}
{u32 t=4693168u,p=r4-4;ST(u32,4,p,4692548u,4692543u);r4=p;pc=t;goto out;}
L479a44:steps+=2;
r6=(28u+r4);
{u32 t=4715024u,p=r4-4;ST(u32,4,p,4692557u,4692552u);r4=p;pc=t;goto out;}
L479a4d:steps+=4;
r6=LD(u32,4,(32u+r4),4692557u);
r3=LD(u32,4,(28u+r4),4692561u);
r1=LD(u32,4,(24u+r4),4692565u);
{if(steps>=X->end){pc=4692216u;goto out_flags;}goto L4798f8;}
L479a5e:steps+=10;
r1=LD(u32,4,(96u+r4),4692574u);
ST(u32,4,(0u+X->fs),r1,4692578u);
{u32 x=LD(u32,4,r4,4692585u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4692586u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4692587u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4692588u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4692589u);r4+=4;r3=x;}
r1=LD(u32,4,(72u+r4),4692590u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4692601u,4692596u);r4=p;pc=t;goto out;}
L479a79:steps+=2;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4692604u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f479a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4692608u:goto L479a80;
case 4692664u:goto L479ab8;
case 4692671u:goto L479abf;
case 4692703u:goto L479adf;
case 4692730u:goto L479afa;
case 4692752u:goto L479b10;
case 4692762u:goto L479b1a;
case 4692765u:goto L479b1d;
case 4692770u:goto L479b22;
case 4692775u:goto L479b27;
case 4692778u:goto L479b2a;
case 4692793u:goto L479b39;
case 4692815u:goto L479b4f;
case 4692834u:goto L479b62;
case 4692854u:goto L479b76;
case 4692864u:goto L479b80;
case 4692874u:goto L479b8a;
case 4692877u:goto L479b8d;
case 4692903u:goto L479ba7;
case 4692913u:goto L479bb1;
case 4692916u:goto L479bb4;
case 4692938u:goto L479bca;
case 4692948u:goto L479bd4;
case 4692951u:goto L479bd7;
case 4692955u:goto L479bdb;
default:goto out_flags;}
L479a80:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4692608u);r4=p;}
{u32 x=7143136u,p=r4-4;ST(u32,4,p,x,4692610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4692615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692621u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4692625u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4692626u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4692627u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4692628u);r4=p;}
r0=LD(u32,4,(7721152u),4692629u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692636u);r4=p;}
r0=(140u+r4);
ST(u32,4,(0u+X->fs),r0,4692644u);
r5=LD(u32,4,(156u+r4),4692650u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(104u+r5),4692659u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479abf;
L479ab8:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L479bdb;
L479abf:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4692671u);r4=p;}
{u32 x=7318948u,p=r4-4;ST(u32,4,p,x,4692673u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4692682u);
ST(u32,4,(56u+r4),r3,4692690u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4692694u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4692703u,4692698u);r4=p;pc=t;goto out;}
L479adf:steps+=7;
ST(u32,4,(148u+r4),r3,4692703u);
r0=LD(u32,4,(7893224u),4692710u);
r6=(48u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692718u);r4=p;}
r0=r6;
r3=(32u+r4);
{u32 t=5563216u,p=r4-4;ST(u32,4,p,4692730u,4692725u);r4=p;pc=t;goto out;}
L479afa:steps+=4;
r3=16u;
ST(u32,4,(148u+r4),4294967295u,4692735u);
{u32 x=LD(u32,4,(52u+r4),4692746u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479b1d;
L479b10:steps+=3;
r1=LD(u32,4,(32u+r4),4692752u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4692756u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4692762u,4692757u);r4=p;pc=t;goto out;}
L479b1a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479b1d:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4692765u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479b27;
L479b22:steps+=2;
r6=LD(u32,4,(4u+r6),4692770u);
goto L479b2a;
L479b27:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L479b2a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4692778u);r4=p;}
{u32 x=7334544u,p=r4-4;ST(u32,4,p,x,4692779u);r4=p;}
r6=(120u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4692793u,4692788u);r4=p;pc=t;goto out;}
L479b39:steps+=4;
r7=r0;
r6=(92u+r4);
ST(u32,4,(156u+r4),1u,4692799u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,4692815u,4692810u);r4=p;pc=t;goto out;}
L479b4f:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4692815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692816u);r4=p;}
r6=(72u+r4);
ST(u8,1,(164u+r4),2u,4692821u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4692834u,4692829u);r4=p;pc=t;goto out;}
L479b62:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
ST(u8,1,(148u+r4),3u,4692841u);
{u32 t=4692992u,p=r4-4;ST(u32,4,p,4692854u,4692849u);r4=p;pc=t;goto out;}
L479b76:steps+=3;
{u32 x=LD(u32,4,(80u+r4),4692854u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),((r0>>0)&255u),4692858u);
if(cf)goto L479b8d;
L479b80:steps+=3;
r2=LD(u32,4,(60u+r4),4692864u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4692868u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4692874u,4692869u);r4=p;pc=t;goto out;}
L479b8a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479b8d:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(108u+r4),4692879u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(80u+r4),r6,4692888u);
ST(u32,4,(76u+r4),r7,4692892u);
ST(u8,1,(60u+r4),0u,4692896u);
if(cf)goto L479bb4;
L479ba7:steps+=3;
r0=LD(u32,4,(88u+r4),4692903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692907u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4692913u,4692908u);r4=p;pc=t;goto out;}
L479bb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479bb4:steps+=5;
{u32 x=LD(u32,4,(136u+r4),4692916u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r6,4692923u);
ST(u32,4,(104u+r4),r7,4692927u);
ST(u8,1,(88u+r4),0u,4692931u);
if(cf)goto L479bd7;
L479bca:steps+=3;
r1=LD(u32,4,(116u+r4),4692938u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4692942u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4692948u,4692943u);r4=p;pc=t;goto out;}
L479bd4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479bd7:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(27u+r4),4692951u)))<<0)&255u);
L479bdb:steps+=9;
r1=LD(u32,4,(140u+r4),4692955u);
ST(u32,4,(0u+X->fs),r1,4692962u);
{u32 x=LD(u32,4,r4,4692969u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4692970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4692971u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4692972u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4692973u);r4+=4;r3=x;}
{u32 x=r4,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4692980u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f479c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4692992u:goto L479c00;
case 4693043u:goto L479c33;
case 4693057u:goto L479c41;
case 4693064u:goto L479c48;
case 4693083u:goto L479c5b;
case 4693094u:goto L479c66;
case 4693111u:goto L479c77;
case 4693117u:goto L479c7d;
case 4693123u:goto L479c83;
case 4693126u:goto L479c86;
case 4693135u:goto L479c8f;
default:goto out_flags;}
L479c00:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4692992u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4692998u);r4=p;}
{u32 x=7143064u,p=r4-4;ST(u32,4,p,x,4693000u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4693005u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693011u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4693015u);r4=p;}
r0=LD(u32,4,(7721152u),4693016u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693023u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4693028u);
r0=(12u+r4);
{u32 t=5678080u,p=r4-4;ST(u32,4,p,4693043u,4693038u);r4=p;pc=t;goto out;}
L479c33:steps+=3;
ST(u32,4,(56u+r4),0u,4693043u);
{u32 x=LD(u8,1,(104u+r6),4693051u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479c5b;
L479c41:steps+=2;
r1=r0;
{u32 t=5678112u,p=r4-4;ST(u32,4,p,4693064u,4693059u);r4=p;pc=t;goto out;}
L479c48:steps+=8;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(48u+r4),4693066u);
ST(u32,4,(0u+X->fs),r1,4693070u);
{u32 x=LD(u32,4,r4,4693077u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4693078u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4693081u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4693082u);r4+=4;goto out;}
L479c5b:steps+=3;
r2=(12u+r4);
r1=r6;
{u32 t=4692144u,p=r4-4;ST(u32,4,p,4693094u,4693089u);r4=p;pc=t;goto out;}
L479c66:steps+=5;
r0=LD(u32,4,(7893224u),4693094u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693099u);r4=p;}
r0=(16u+r4);
r3=r7;
{u32 t=5570240u,p=r4-4;ST(u32,4,p,4693111u,4693106u);r4=p;pc=t;goto out;}
L479c77:steps+=3;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479c86;
L479c7d:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4693117u);r4=p;}
{u32 t=5450144u,p=r4-4;ST(u32,4,p,4693123u,4693118u);r4=p;pc=t;goto out;}
L479c83:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479c86:steps+=2;
r1=(12u+r4);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,4693135u,4693130u);r4=p;pc=t;goto out;}
L479c8f:steps+=8;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(48u+r4),4693137u);
ST(u32,4,(0u+X->fs),r1,4693141u);
{u32 x=LD(u32,4,r4,4693148u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4693149u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4693152u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4693153u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f479cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4693168u:goto L479cb0;
case 4693232u:goto L479cf0;
case 4693250u:goto L479d02;
case 4693262u:goto L479d0e;
case 4693268u:goto L479d14;
case 4693298u:goto L479d32;
case 4693307u:goto L479d3b;
case 4693320u:goto L479d48;
case 4693339u:goto L479d5b;
case 4693354u:goto L479d6a;
case 4693364u:goto L479d74;
case 4693369u:goto L479d79;
case 4693377u:goto L479d81;
case 4693382u:goto L479d86;
case 4693393u:goto L479d91;
case 4693408u:goto L479da0;
case 4693415u:goto L479da7;
case 4693426u:goto L479db2;
case 4693431u:goto L479db7;
case 4693457u:goto L479dd1;
case 4693477u:goto L479de5;
case 4693492u:goto L479df4;
case 4693502u:goto L479dfe;
case 4693505u:goto L479e01;
case 4693528u:goto L479e18;
case 4693543u:goto L479e27;
case 4693548u:goto L479e2c;
case 4693576u:goto L479e48;
case 4693585u:goto L479e51;
case 4693598u:goto L479e5e;
case 4693617u:goto L479e71;
case 4693632u:goto L479e80;
case 4693642u:goto L479e8a;
case 4693645u:goto L479e8d;
case 4693661u:goto L479e9d;
case 4693689u:goto L479eb9;
case 4693703u:goto L479ec7;
default:goto out_flags;}
L479cb0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4693168u);r4=p;}
{u32 x=7136104u,p=r4-4;ST(u32,4,p,x,4693170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4693175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693181u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4693185u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4693186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4693187u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4693188u);r4=p;}
r0=LD(u32,4,(7721152u),4693189u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693196u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,4693201u);
ST(u32,4,(20u+r4),r1,4693207u);
r7=LD(u32,4,(128u+r4),4693211u);
r5=LD(u32,4,(124u+r4),4693218u);
goto L479cf0;
L479cf0:steps+=5;
{u32 x=LD(u32,4,(9224u+r5),4693232u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693244u);r4=p;}
{u32 t=5678752u,p=r4-4;ST(u32,4,p,4693250u,4693245u);r4=p;pc=t;goto out;}
L479d02:steps+=4;
r1=LD(u8,1,(0u+r5),4693250u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4693254u);r4=p;}
r1=r7;
{u32 t=5678752u,p=r4-4;ST(u32,4,p,4693262u,4693257u);r4=p;pc=t;goto out;}
L479d0e:steps+=2;
{u32 x=LD(u8,1,(0u+r5),4693262u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479d79;
L479d14:steps+=7;
r1=(4u+r5);
r6=15u;
r0=r1;
ST(u32,4,(76u+r4),r6,4693278u);
ST(u32,4,(72u+r4),0u,4693282u);
ST(u8,1,(56u+r4),0u,4693290u);
r3=(1u+r0);
L479d32:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4693298u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4693298u;goto out_flags;}goto L479d32;}
L479d3b:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693309u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4693310u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4693320u,4693315u);r4=p;pc=t;goto out;}
L479d48:steps+=4;
r3=(52u+r4);
r0=r7;
ST(u32,4,(116u+r4),0u,4693326u);
{u32 t=5678816u,p=r4-4;ST(u32,4,p,4693339u,4693334u);r4=p;pc=t;goto out;}
L479d5b:steps+=3;
ST(u32,4,(116u+r4),4294967295u,4693339u);
{u32 x=LD(u32,4,(76u+r4),4693347u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479d86;
L479d6a:steps+=3;
r2=LD(u32,4,(56u+r4),4693354u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4693358u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4693364u,4693359u);r4=p;pc=t;goto out;}
L479d74:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L479d86;
L479d79:steps+=2;
r0=LD(u32,4,(4u+r5),4693369u);
{u32 t=6653440u,p=r4-4;ST(u32,4,p,4693377u,4693372u);r4=p;pc=t;goto out;}
L479d81:steps+=1;
r6=15u;
L479d86:steps+=2;
r0=LD(u32,4,(1028u+r5),4693382u);
{u32 t=6653440u,p=r4-4;ST(u32,4,p,4693393u,4693388u);r4=p;pc=t;goto out;}
L479d91:steps+=3;
r0=LD(u32,4,(1028u+r5),4693393u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L479eb9;
L479da0:steps+=1;
{pc=LD(u32,4,(4693728u+(r0<<2)),4693408u);if(steps>=X->end)goto out_flags;goto dispatch;}
L479da7:steps+=2;
r0=LD(u32,4,(1032u+r5),4693415u);
{u32 t=6653440u,p=r4-4;ST(u32,4,p,4693426u,4693421u);r4=p;pc=t;goto out;}
L479db2:steps+=1;
goto L479eb9;
L479db7:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4693431u;if(X->exec(X->cpu,3,67422396613640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4693431u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4693440u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4693440u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7333312u,p=r4-4;ST(u32,4,p,x,4693443u);r4=p;}
r6=(92u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4693457u,4693452u);r4=p;pc=t;goto out;}
L479dd1:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r0;
r0=r7;
ST(u32,4,(116u+r4),1u,4693464u);
{u32 t=5678816u,p=r4-4;ST(u32,4,p,4693477u,4693472u);r4=p;pc=t;goto out;}
L479de5:steps+=3;
ST(u32,4,(116u+r4),4294967295u,4693477u);
{u32 x=LD(u32,4,(104u+r4),4693485u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479e01;
L479df4:steps+=3;
r0=LD(u32,4,(84u+r4),4693492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693496u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4693502u,4693497u);r4=p;pc=t;goto out;}
L479dfe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479e01:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),15u,4693507u);
ST(u32,4,(100u+r4),r0,4693515u);
ST(u8,1,(84u+r4),((r0>>0)&255u),4693519u);
goto L479eb9;
L479e18:steps+=4;
r1=LD(u8,1,(1032u+r5),4693528u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4693535u);r4=p;}
r1=r7;
{u32 t=5678752u,p=r4-4;ST(u32,4,p,4693543u,4693538u);r4=p;pc=t;goto out;}
L479e27:steps+=1;
goto L479eb9;
L479e2c:steps+=6;
r1=(1032u+r5);
r0=r1;
ST(u32,4,(48u+r4),r6,4693556u);
ST(u32,4,(44u+r4),0u,4693560u);
ST(u8,1,(28u+r4),0u,4693568u);
r3=(1u+r0);
L479e48:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4693576u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4693576u;goto out_flags;}goto L479e48;}
L479e51:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693587u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4693588u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4693598u,4693593u);r4=p;pc=t;goto out;}
L479e5e:steps+=4;
r3=(24u+r4);
r0=r7;
ST(u32,4,(116u+r4),2u,4693604u);
{u32 t=5678816u,p=r4-4;ST(u32,4,p,4693617u,4693612u);r4=p;pc=t;goto out;}
L479e71:steps+=3;
ST(u32,4,(116u+r4),4294967295u,4693617u);
{u32 x=LD(u32,4,(48u+r4),4693625u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479e8d;
L479e80:steps+=3;
r2=LD(u32,4,(28u+r4),4693632u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4693636u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4693642u,4693637u);r4=p;pc=t;goto out;}
L479e8a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479e8d:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r6,4693647u);
ST(u32,4,(44u+r4),r0,4693651u);
ST(u8,1,(28u+r4),((r0>>0)&255u),4693655u);
goto L479eb9;
L479e9d:steps+=8;
r0=LD(u32,4,(132u+r4),4693661u);
r1=LD(u32,4,(1032u+r5),4693668u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693677u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4693678u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4693679u);r4=p;}
r1=LD(u32,4,(32u+r4),4693680u);
{u32 t=4693168u,p=r4-4;ST(u32,4,p,4693689u,4693684u);r4=p;pc=t;goto out;}
L479eb9:steps+=3;
r5=LD(u32,4,(9224u+r5),4693689u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4693232u;goto out_flags;}goto L479cf0;}
L479ec7:steps+=9;
r1=LD(u32,4,(108u+r4),4693703u);
ST(u32,4,(0u+X->fs),r1,4693707u);
{u32 x=LD(u32,4,r4,4693714u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4693715u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4693716u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4693717u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4693718u);r4+=4;r3=x;}
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4693722u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f479f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4693760u:goto L479f00;
case 4693791u:goto L479f1f;
case 4693834u:goto L479f4a;
case 4693843u:goto L479f53;
case 4693860u:goto L479f64;
case 4693865u:goto L479f69;
case 4693868u:goto L479f6c;
case 4693883u:goto L479f7b;
case 4693905u:goto L479f91;
case 4693924u:goto L479fa4;
case 4693956u:goto L479fc4;
case 4693974u:goto L479fd6;
case 4693984u:goto L479fe0;
case 4693987u:goto L479fe3;
case 4694013u:goto L479ffd;
case 4694026u:goto L47a00a;
case 4694029u:goto L47a00d;
case 4694072u:goto L47a038;
case 4694082u:goto L47a042;
case 4694085u:goto L47a045;
case 4694092u:goto L47a04c;
case 4694101u:goto L47a055;
case 4694108u:goto L47a05c;
case 4694117u:goto L47a065;
case 4694125u:goto L47a06d;
case 4694128u:goto L47a070;
case 4694144u:goto L47a080;
case 4694161u:goto L47a091;
case 4694177u:goto L47a0a1;
case 4694184u:goto L47a0a8;
case 4694193u:goto L47a0b1;
case 4694205u:goto L47a0bd;
case 4694218u:goto L47a0ca;
case 4694228u:goto L47a0d4;
case 4694233u:goto L47a0d9;
case 4694236u:goto L47a0dc;
case 4694242u:goto L47a0e2;
case 4694265u:goto L47a0f9;
case 4694275u:goto L47a103;
case 4694283u:goto L47a10b;
case 4694292u:goto L47a114;
case 4694301u:goto L47a11d;
case 4694314u:goto L47a12a;
case 4694324u:goto L47a134;
case 4694329u:goto L47a139;
case 4694332u:goto L47a13c;
case 4694351u:goto L47a14f;
case 4694360u:goto L47a158;
case 4694370u:goto L47a162;
case 4694375u:goto L47a167;
case 4694380u:goto L47a16c;
case 4694417u:goto L47a191;
case 4694432u:goto L47a1a0;
case 4694443u:goto L47a1ab;
case 4694473u:goto L47a1c9;
case 4694480u:goto L47a1d0;
case 4694506u:goto L47a1ea;
case 4694511u:goto L47a1ef;
case 4694535u:goto L47a207;
case 4694542u:goto L47a20e;
case 4694551u:goto L47a217;
case 4694562u:goto L47a222;
case 4694569u:goto L47a229;
case 4694575u:goto L47a22f;
case 4694580u:goto L47a234;
case 4694583u:goto L47a237;
case 4694591u:goto L47a23f;
case 4694598u:goto L47a246;
case 4694609u:goto L47a251;
case 4694626u:goto L47a262;
case 4694639u:goto L47a26f;
case 4694668u:goto L47a28c;
case 4694674u:goto L47a292;
case 4694692u:goto L47a2a4;
case 4694702u:goto L47a2ae;
case 4694740u:goto L47a2d4;
case 4694770u:goto L47a2f2;
case 4694818u:goto L47a322;
case 4694842u:goto L47a33a;
case 4694852u:goto L47a344;
case 4694862u:goto L47a34e;
case 4694865u:goto L47a351;
case 4694883u:goto L47a363;
case 4694896u:goto L47a370;
case 4694899u:goto L47a373;
case 4694908u:goto L47a37c;
case 4694916u:goto L47a384;
case 4694958u:goto L47a3ae;
case 4694965u:goto L47a3b5;
case 4695004u:goto L47a3dc;
case 4695011u:goto L47a3e3;
case 4695050u:goto L47a40a;
case 4695057u:goto L47a411;
case 4695075u:goto L47a423;
case 4695090u:goto L47a432;
case 4695101u:goto L47a43d;
case 4695131u:goto L47a45b;
case 4695138u:goto L47a462;
case 4695164u:goto L47a47c;
case 4695169u:goto L47a481;
case 4695173u:goto L47a485;
case 4695195u:goto L47a49b;
case 4695221u:goto L47a4b5;
case 4695226u:goto L47a4ba;
case 4695230u:goto L47a4be;
case 4695252u:goto L47a4d4;
case 4695278u:goto L47a4ee;
case 4695283u:goto L47a4f3;
case 4695287u:goto L47a4f7;
case 4695308u:goto L47a50c;
case 4695314u:goto L47a512;
case 4695326u:goto L47a51e;
case 4695332u:goto L47a524;
case 4695342u:goto L47a52e;
case 4695344u:goto L47a530;
case 4695361u:goto L47a541;
case 4695365u:goto L47a545;
case 4695391u:goto L47a55f;
case 4695396u:goto L47a564;
case 4695409u:goto L47a571;
case 4695414u:goto L47a576;
case 4695417u:goto L47a579;
case 4695443u:goto L47a593;
case 4695467u:goto L47a5ab;
case 4695489u:goto L47a5c1;
case 4695499u:goto L47a5cb;
case 4695503u:goto L47a5cf;
case 4695529u:goto L47a5e9;
case 4695534u:goto L47a5ee;
case 4695547u:goto L47a5fb;
case 4695552u:goto L47a600;
case 4695555u:goto L47a603;
case 4695581u:goto L47a61d;
case 4695606u:goto L47a636;
case 4695629u:goto L47a64d;
case 4695640u:goto L47a658;
case 4695650u:goto L47a662;
case 4695653u:goto L47a665;
case 4695691u:goto L47a68b;
case 4695696u:goto L47a690;
case 4695701u:goto L47a695;
case 4695704u:goto L47a698;
case 4695730u:goto L47a6b2;
case 4695741u:goto L47a6bd;
case 4695773u:goto L47a6dd;
case 4695779u:goto L47a6e3;
case 4695812u:goto L47a704;
case 4695818u:goto L47a70a;
case 4695851u:goto L47a72b;
case 4695857u:goto L47a731;
case 4695889u:goto L47a751;
case 4695896u:goto L47a758;
case 4695900u:goto L47a75c;
case 4695933u:goto L47a77d;
case 4695940u:goto L47a784;
case 4695972u:goto L47a7a4;
case 4695979u:goto L47a7ab;
case 4695983u:goto L47a7af;
case 4696016u:goto L47a7d0;
case 4696023u:goto L47a7d7;
case 4696055u:goto L47a7f7;
case 4696062u:goto L47a7fe;
case 4696066u:goto L47a802;
case 4696097u:goto L47a821;
case 4696103u:goto L47a827;
case 4696135u:goto L47a847;
case 4696142u:goto L47a84e;
case 4696146u:goto L47a852;
case 4696177u:goto L47a871;
case 4696183u:goto L47a877;
case 4696215u:goto L47a897;
case 4696222u:goto L47a89e;
case 4696226u:goto L47a8a2;
case 4696262u:goto L47a8c6;
case 4696268u:goto L47a8cc;
case 4696300u:goto L47a8ec;
case 4696307u:goto L47a8f3;
case 4696311u:goto L47a8f7;
case 4696343u:goto L47a917;
case 4696349u:goto L47a91d;
case 4696381u:goto L47a93d;
case 4696388u:goto L47a944;
case 4696392u:goto L47a948;
case 4696424u:goto L47a968;
case 4696430u:goto L47a96e;
case 4696462u:goto L47a98e;
case 4696469u:goto L47a995;
case 4696473u:goto L47a999;
case 4696504u:goto L47a9b8;
case 4696510u:goto L47a9be;
case 4696542u:goto L47a9de;
case 4696549u:goto L47a9e5;
case 4696553u:goto L47a9e9;
case 4696589u:goto L47aa0d;
case 4696595u:goto L47aa13;
case 4696627u:goto L47aa33;
case 4696634u:goto L47aa3a;
case 4696638u:goto L47aa3e;
case 4696669u:goto L47aa5d;
case 4696677u:goto L47aa65;
case 4696681u:goto L47aa69;
case 4696702u:goto L47aa7e;
case 4696708u:goto L47aa84;
case 4696727u:goto L47aa97;
case 4696733u:goto L47aa9d;
case 4696765u:goto L47aabd;
case 4696772u:goto L47aac4;
case 4696776u:goto L47aac8;
case 4696810u:goto L47aaea;
case 4696817u:goto L47aaf1;
case 4696822u:goto L47aaf6;
case 4696826u:goto L47aafa;
case 4696827u:goto L47aafb;
case 4696846u:goto L47ab0e;
case 4696852u:goto L47ab14;
case 4696884u:goto L47ab34;
case 4696891u:goto L47ab3b;
case 4696895u:goto L47ab3f;
case 4696927u:goto L47ab5f;
case 4696933u:goto L47ab65;
case 4696965u:goto L47ab85;
case 4696972u:goto L47ab8c;
case 4696976u:goto L47ab90;
case 4697008u:goto L47abb0;
case 4697014u:goto L47abb6;
case 4697046u:goto L47abd6;
case 4697053u:goto L47abdd;
case 4697057u:goto L47abe1;
case 4697089u:goto L47ac01;
case 4697095u:goto L47ac07;
case 4697127u:goto L47ac27;
case 4697134u:goto L47ac2e;
case 4697138u:goto L47ac32;
case 4697169u:goto L47ac51;
case 4697175u:goto L47ac57;
case 4697207u:goto L47ac77;
case 4697214u:goto L47ac7e;
case 4697218u:goto L47ac82;
case 4697249u:goto L47aca1;
case 4697255u:goto L47aca7;
case 4697286u:goto L47acc6;
case 4697293u:goto L47accd;
case 4697297u:goto L47acd1;
case 4697332u:goto L47acf4;
case 4697338u:goto L47acfa;
case 4697370u:goto L47ad1a;
case 4697377u:goto L47ad21;
case 4697381u:goto L47ad25;
case 4697413u:goto L47ad45;
case 4697419u:goto L47ad4b;
case 4697450u:goto L47ad6a;
case 4697457u:goto L47ad71;
case 4697461u:goto L47ad75;
case 4697482u:goto L47ad8a;
case 4697488u:goto L47ad90;
case 4697520u:goto L47adb0;
case 4697527u:goto L47adb7;
case 4697531u:goto L47adbb;
case 4697551u:goto L47adcf;
case 4697557u:goto L47add5;
case 4697589u:goto L47adf5;
case 4697596u:goto L47adfc;
case 4697600u:goto L47ae00;
case 4697625u:goto L47ae19;
case 4697631u:goto L47ae1f;
case 4697663u:goto L47ae3f;
case 4697670u:goto L47ae46;
case 4697674u:goto L47ae4a;
case 4697694u:goto L47ae5e;
case 4697700u:goto L47ae64;
case 4697732u:goto L47ae84;
case 4697739u:goto L47ae8b;
case 4697743u:goto L47ae8f;
case 4697763u:goto L47aea3;
case 4697769u:goto L47aea9;
case 4697779u:goto L47aeb3;
case 4697785u:goto L47aeb9;
case 4697799u:goto L47aec7;
case 4697829u:goto L47aee5;
case 4697845u:goto L47aef5;
case 4697855u:goto L47aeff;
case 4697865u:goto L47af09;
case 4697868u:goto L47af0c;
case 4697877u:goto L47af15;
case 4697879u:goto L47af17;
case 4697910u:goto L47af36;
default:goto out_flags;}
L479f00:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4693760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4693766u);r4=p;}
{u32 x=7168041u,p=r4-4;ST(u32,4,p,x,4693768u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4693773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693779u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4693780u);r4=p;}
r0=8496u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4693791u,4693786u);r4=p;pc=t;goto out;}
L479f1f:steps+=12;
r0=LD(u32,4,(7721152u),4693791u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8492u+r4),r0,4693798u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4693805u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4693806u);r4=p;}
r0=LD(u32,4,(7721152u),4693807u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693814u);r4=p;}
r0=(8512u+r4);
ST(u32,4,(0u+X->fs),r0,4693822u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4693828u);r4=p;}
{u32 t=4686800u,p=r4-4;ST(u32,4,p,4693834u,4693829u);r4=p;pc=t;goto out;}
L479f4a:steps+=2;
r0=(72u+r4);
{u32 t=5678080u,p=r4-4;ST(u32,4,p,4693843u,4693838u);r4=p;pc=t;goto out;}
L479f53:steps+=3;
ST(u32,4,(8520u+r4),0u,4693843u);
{u32 x=LD(u32,4,(72u+r3),4693854u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479f69;
L479f64:steps+=2;
r0=LD(u32,4,(52u+r3),4693860u);
goto L479f6c;
L479f69:steps+=1;
r0=(52u+r3);
L479f6c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693868u);r4=p;}
{u32 x=7334544u,p=r4-4;ST(u32,4,p,x,4693869u);r4=p;}
r6=(112u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4693883u,4693878u);r4=p;pc=t;goto out;}
L479f7b:steps+=4;
r7=r0;
r6=(280u+r4);
ST(u8,1,(8528u+r4),1u,4693892u);
{u32 t=5446288u,p=r4-4;ST(u32,4,p,4693905u,4693900u);r4=p;pc=t;goto out;}
L479f91:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4693905u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693906u);r4=p;}
r6=(52u+r4);
ST(u8,1,(8536u+r4),2u,4693911u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4693924u,4693919u);r4=p;pc=t;goto out;}
L479fa4:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4693929u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4693934u);r4=p;}
ST(u8,1,(8528u+r4),3u,4693935u);
r2=LD(u32,4,(7893224u),4693943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693949u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4693950u);r4=p;}
{u32 t=5570272u,p=r4-4;ST(u32,4,p,4693956u,4693951u);r4=p;pc=t;goto out;}
L479fc4:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=16u;
ST(u8,1,(19u+r4),zf,4693963u);
{u32 x=LD(u32,4,(60u+r4),4693968u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479fe3;
L479fd6:steps+=3;
r0=LD(u32,4,(40u+r4),4693974u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693978u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4693984u,4693979u);r4=p;pc=t;goto out;}
L479fe0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479fe3:steps+=5;
{u32 x=LD(u32,4,(296u+r4),4693987u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,4693994u);
ST(u32,4,(56u+r4),r7,4694002u);
ST(u8,1,(40u+r4),0u,4694006u);
if(cf)goto L47a00d;
L479ffd:steps+=3;
r1=LD(u32,4,(276u+r4),4694013u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4694020u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4694026u,4694021u);r4=p;pc=t;goto out;}
L47a00a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a00d:steps+=6;
ST(u8,1,(8520u+r4),0u,4694029u);
{u32 x=LD(u32,4,(128u+r4),4694037u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),15u,4694044u);
ST(u32,4,(292u+r4),r7,4694055u);
ST(u8,1,(276u+r4),0u,4694062u);
if(cf)goto L47a045;
L47a038:steps+=3;
r2=LD(u32,4,(108u+r4),4694072u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4694076u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4694082u,4694077u);r4=p;pc=t;goto out;}
L47a042:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a045:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4694085u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a05c;
L47a04c:steps+=2;
r1=(72u+r4);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,4694101u,4694096u);r4=p;pc=t;goto out;}
L47a055:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L47af17;
L47a05c:steps+=2;
r0=(72u+r4);
{u32 t=5679840u,p=r4-4;ST(u32,4,p,4694117u,4694112u);r4=p;pc=t;goto out;}
L47a065:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47a384;
L47a06d:steps+=1;
r1=(0u+r1);
L47a070:steps+=3;
r7=(272u+r4);
r1=(72u+r4);
{u32 t=5679488u,p=r4-4;ST(u32,4,p,4694144u,4694139u);r4=p;pc=t;goto out;}
L47a080:steps+=3;
r0=(72u+r4);
ST(u8,1,(8520u+r4),4u,4694148u);
{u32 t=6653856u,p=r4-4;ST(u32,4,p,4694161u,4694156u);r4=p;pc=t;goto out;}
L47a091:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),r0,4694164u);
if(!(cf|zf))goto L47a191;
L47a0a1:steps+=1;
{pc=LD(u32,4,(4697916u+(r0<<2)),4694177u);if(steps>=X->end)goto out_flags;goto dispatch;}
L47a0a8:steps+=2;
r0=(72u+r4);
{u32 t=6653856u,p=r4-4;ST(u32,4,p,4694193u,4694188u);r4=p;pc=t;goto out;}
L47a0b1:steps+=2;
ST(u32,4,(304u+r4),r0,4694193u);
goto L47a191;
L47a0bd:steps+=3;
r7=(104u+r4);
r1=(72u+r4);
{u32 t=5679488u,p=r4-4;ST(u32,4,p,4694218u,4694213u);r4=p;pc=t;goto out;}
L47a0ca:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(24u+r0),4694223u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a0d9;
L47a0d4:steps+=2;
r0=LD(u32,4,(4u+r0),4694228u);
goto L47a0dc;
L47a0d9:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47a0dc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4694236u);r4=p;}
{u32 t=6903958u,p=r4-4;ST(u32,4,p,4694242u,4694237u);r4=p;pc=t;goto out;}
L47a0e2:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4694242u;if(X->exec(X->cpu,5,67147518705972ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4694242u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(128u+r4),4694252u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a191;
L47a0f9:steps+=3;
r0=LD(u32,4,(108u+r4),4694265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4694269u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4694275u,4694270u);r4=p;pc=t;goto out;}
L47a103:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L47a191;
L47a10b:steps+=2;
r6=(72u+r4);
{u32 t=5679472u,p=r4-4;ST(u32,4,p,4694292u,4694287u);r4=p;pc=t;goto out;}
L47a114:steps+=2;
ST(u8,1,(304u+r4),((r0>>0)&255u),4694292u);
goto L47a191;
L47a11d:steps+=3;
r7=(36u+r4);
r1=(72u+r4);
{u32 t=5679488u,p=r4-4;ST(u32,4,p,4694314u,4694309u);r4=p;pc=t;goto out;}
L47a12a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(24u+r0),4694319u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a139;
L47a134:steps+=2;
r0=LD(u32,4,(4u+r0),4694324u);
goto L47a13c;
L47a139:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47a13c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4694332u);r4=p;}
r1=(308u+r4);
{u32 x=7334408u,p=r4-4;ST(u32,4,p,x,4694340u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4694345u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,4694351u,4694346u);r4=p;pc=t;goto out;}
L47a14f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r4),4694354u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a191;
L47a158:steps+=3;
r2=LD(u32,4,(40u+r4),4694360u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4694364u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4694370u,4694365u);r4=p;pc=t;goto out;}
L47a162:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L47a191;
L47a167:steps+=1;
{u32 t=4675824u,p=r4-4;ST(u32,4,p,4694380u,4694375u);r4=p;pc=t;goto out;}
L47a16c:steps+=8;
ST(u32,4,(304u+r4),r0,4694380u);
ST(u32,4,(9224u+r0),0u,4694387u);
r1=LD(u32,4,(304u+r4),4694397u);
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4694408u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4694409u);r4=p;}
r1=r3;
{u32 t=4697936u,p=r4-4;ST(u32,4,p,4694417u,4694412u);r4=p;pc=t;goto out;}
L47a191:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,4694419u);
goto L47a1a0;
L47a1a0:steps+=3;
r0=LD(u32,4,(20u+r3),4694432u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a26f;
L47a1ab:steps+=10;
r1=LD(u32,4,(24u+r3),4694443u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4694453u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4694453u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47a26f;
L47a1c9:steps+=3;
r0=LD(u32,4,(20u+r3),4694473u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a1ea;
L47a1d0:steps+=10;
r1=LD(u32,4,(24u+r3),4694480u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4694490u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4694490u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a1ef;
L47a1ea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4694511u,4694506u);r4=p;pc=t;goto out;}
L47a1ef:steps+=5;
r0=LD(u32,4,(20u+r3),4694511u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4694514u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(296u+r4),4694518u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(276u+r4),4694526u);
if(!cf)goto L47a20e;
L47a207:steps+=1;
r2=(276u+r4);
L47a20e:steps+=4;
r7=LD(u32,4,(20u+r0),4694542u);
r1=r7;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47a217;
L47a217:steps+=3;
{u32 x=r7,y=(LD(u32,4,(292u+r4),4694551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L47a229;
L47a222:steps+=1;
r1=LD(u32,4,(292u+r4),4694562u);
L47a229:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4694569u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a234;
L47a22f:steps+=2;
r0=LD(u32,4,(4u+r0),4694575u);
goto L47a237;
L47a234:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47a237:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4694583u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4694584u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4694585u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4694591u,4694586u);r4=p;pc=t;goto out;}
L47a23f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47a262;
L47a246:steps+=3;
r0=LD(u32,4,(292u+r4),4694598u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a262;
L47a251:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a351;
L47a262:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(20u+r4),4694629u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4694629u);}
{if(steps>=X->end){pc=4694432u;goto out_flags;}goto L47a1a0;}
L47a26f:steps+=7;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4694639u);r4=p;}
r0=(304u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4694651u);r4=p;}
r1=(280u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4694659u);r4=p;}
r1=(4u+r3);
{u32 t=4708496u,p=r4-4;ST(u32,4,p,4694668u,4694663u);r4=p;pc=t;goto out;}
L47a28c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4694668u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,4694674u,4694669u);r4=p;pc=t;goto out;}
L47a292:steps+=4;
r2=LD(u32,4,(0u+r3),4694674u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(2444u+r2),4694679u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a351;
L47a2a4:steps+=2;
{u32 x=LD(u8,1,(8u+r5),4694692u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47a351;
L47a2ae:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4694702u);r4=p;}
r7=15u;
{u32 x=7334560u,p=r4-4;ST(u32,4,p,x,4694709u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4694718u);
ST(u32,4,(64u+r4),0u,4694722u);
ST(u8,1,(48u+r4),0u,4694730u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4694740u,4694735u);r4=p;pc=t;goto out;}
L47a2d4:steps+=7;
ST(u8,1,(8520u+r4),5u,4694740u);
r0=LD(u32,4,(0u+r3),4694748u);
r0=LD(u32,4,(2444u+r0),4694750u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(40u+r4),r4,4694761u);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4694770u,4694765u);r4=p;pc=t;goto out;}
L47a2f2:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(120u+r4),r4,4694775u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4694779u);r4=p;}
ST(u8,1,(8580u+r4),6u,4694781u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4694789u);r4=p;}
r2=(336u+r4);
ST(u32,4,(24u+r1),r7,4694798u);
ST(u32,4,(20u+r1),0u,4694801u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4694808u);r4=p;}
ST(u8,1,(4u+r1),0u,4694809u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4694818u,4694813u);r4=p;pc=t;goto out;}
L47a322:steps+=4;
r7=(92u+r4);
r6=(188u+r4);
ST(u8,1,(8576u+r4),5u,4694829u);
{u32 t=4715376u,p=r4-4;ST(u32,4,p,4694842u,4694837u);r4=p;pc=t;goto out;}
L47a33a:steps+=3;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r4),4694845u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a351;
L47a344:steps+=3;
r0=LD(u32,4,(40u+r4),4694852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4694856u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4694862u,4694857u);r4=p;pc=t;goto out;}
L47a34e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a351:steps+=3;
ST(u8,1,(8520u+r4),0u,4694865u);
{u32 x=LD(u32,4,(296u+r4),4694873u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a373;
L47a363:steps+=3;
r1=LD(u32,4,(276u+r4),4694883u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4694890u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4694896u,4694891u);r4=p;pc=t;goto out;}
L47a370:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a373:steps+=2;
r0=(72u+r4);
{u32 t=5679840u,p=r4-4;ST(u32,4,p,4694908u,4694903u);r4=p;pc=t;goto out;}
L47a37c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4694128u;goto out_flags;}goto L47a070;}
L47a384:steps+=13;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4694916u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4694918u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4694925u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4694929u);r4=p;}
r6=15u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),r6,4694938u);
ST(u32,4,(20u+r1),r7,4694941u);
{u32 x=7333320u,p=r4-4;ST(u32,4,p,x,4694944u);r4=p;}
ST(u8,1,(4u+r1),0u,4694949u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4694958u,4694953u);r4=p;pc=t;goto out;}
L47a3ae:steps+=2;
r1=r3;
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4694965u,4694960u);r4=p;pc=t;goto out;}
L47a3b5:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4694965u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4694967u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4694974u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4694978u);r4=p;}
ST(u32,4,(24u+r1),r6,4694980u);
ST(u32,4,(20u+r1),r7,4694983u);
{u32 x=7333336u,p=r4-4;ST(u32,4,p,x,4694986u);r4=p;}
ST(u32,4,(112u+r4),r0,4694991u);
ST(u8,1,(4u+r1),0u,4694995u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4695004u,4694999u);r4=p;pc=t;goto out;}
L47a3dc:steps+=2;
r1=r3;
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4695011u,4695006u);r4=p;pc=t;goto out;}
L47a3e3:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4695011u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4695013u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4695020u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4695024u);r4=p;}
ST(u32,4,(24u+r1),r6,4695026u);
ST(u32,4,(20u+r1),r7,4695029u);
{u32 x=7333352u,p=r4-4;ST(u32,4,p,x,4695032u);r4=p;}
ST(u32,4,(108u+r4),r0,4695037u);
ST(u8,1,(4u+r1),0u,4695041u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4695050u,4695045u);r4=p;pc=t;goto out;}
L47a40a:steps+=2;
r1=r3;
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4695057u,4695052u);r4=p;pc=t;goto out;}
L47a411:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4695057u);r4=p;}
r1=(76u+r3);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4695061u);r4=p;}
ST(u32,4,(20u+r4),r0,4695066u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4695075u,4695070u);r4=p;pc=t;goto out;}
L47a423:steps+=4;
ST(u8,1,(19u+r4),0u,4695075u);
ST(u32,4,(20u+r4),r7,4695080u);
ST(u32,4,(24u+r4),r7,4695084u);
r1=r7;
L47a432:steps+=3;
r0=LD(u32,4,(36u+r3),4695090u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a6b2;
L47a43d:steps+=10;
r2=LD(u32,4,(40u+r3),4695101u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4695111u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4695111u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47a6b2;
L47a45b:steps+=3;
r0=LD(u32,4,(36u+r3),4695131u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a47c;
L47a462:steps+=10;
r2=LD(u32,4,(40u+r3),4695138u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4695148u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4695148u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a485;
L47a47c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4695169u,4695164u);r4=p;pc=t;goto out;}
L47a481:steps+=1;
r1=LD(u32,4,(20u+r4),4695169u);
L47a485:steps+=7;
r0=LD(u32,4,(24u+r4),4695173u);
r2=LD(u32,4,(36u+r3),4695177u);
r2=LD(u32,4,(28u+r2+(r0<<0)),4695180u);
r0=LD(u32,4,(36u+r3),4695184u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r2,4695189u);
if(zf)goto L47a4b5;
L47a49b:steps+=10;
r2=LD(u32,4,(40u+r3),4695195u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4695205u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4695205u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a4be;
L47a4b5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4695226u,4695221u);r4=p;pc=t;goto out;}
L47a4ba:steps+=1;
r1=LD(u32,4,(20u+r4),4695226u);
L47a4be:steps+=7;
r0=LD(u32,4,(36u+r3),4695230u);
r2=LD(u32,4,(24u+r4),4695233u);
r0=LD(u32,4,(32u+r2+(r0<<0)),4695237u);
ST(u32,4,(28u+r4),r0,4695241u);
r0=LD(u32,4,(36u+r3),4695245u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a4ee;
L47a4d4:steps+=10;
r2=LD(u32,4,(40u+r3),4695252u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4695262u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4695262u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a4f7;
L47a4ee:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4695283u,4695278u);r4=p;pc=t;goto out;}
L47a4f3:steps+=1;
r1=LD(u32,4,(20u+r4),4695283u);
L47a4f7:steps+=6;
r0=LD(u32,4,(24u+r4),4695287u);
r2=LD(u32,4,(36u+r3),4695291u);
r6=LD(u32,4,(36u+r2+(r0<<0)),4695294u);
r0=LD(u32,4,(32u+r4),4695298u);
{u32 x=LD(u32,4,(68u+r4),4695302u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47a530;
L47a50c:steps+=1;
if(!((sf^of)|zf))goto L47a698;
L47a512:steps+=4;
r2=LD(u32,4,(64u+r4),4695314u);
r0=LD(u32,4,(28u+r4),4695318u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47a52e;
L47a51e:steps+=1;
if(!((sf^of)|zf))goto L47a698;
L47a524:steps+=2;
{u32 x=LD(u32,4,(12u+r4),4695332u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47a698;
L47a52e:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L47a530:steps+=4;
{u32 x=LD(u32,4,(96u+r3),4695344u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(36u+r3),4695347u);
ST(u8,1,(19u+r4),1u,4695350u);
if(!zf)goto L47a5cb;
L47a541:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a55f;
L47a545:steps+=10;
r2=LD(u32,4,(40u+r3),4695365u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4695375u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4695375u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a564;
L47a55f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4695396u,4695391u);r4=p;pc=t;goto out;}
L47a564:steps+=4;
r0=LD(u32,4,(36u+r3),4695396u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),4695399u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4695403u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a576;
L47a571:steps+=2;
r0=LD(u32,4,(4u+r0),4695409u);
goto L47a579;
L47a576:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47a579:steps+=9;
r1=LD(u32,4,(28u+r4),4695417u);
r2=LD(u32,4,(32u+r4),4695421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4695425u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4695426u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4695427u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4695428u);r4=p;}
{u32 x=7334588u,p=r4-4;ST(u32,4,p,x,4695429u);r4=p;}
r6=(124u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4695443u,4695438u);r4=p;pc=t;goto out;}
L47a593:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4695446u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4695448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4695450u);r4=p;}
r1=(76u+r3);
ST(u8,1,(8532u+r4),7u,4695454u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4695467u,4695462u);r4=p;pc=t;goto out;}
L47a5ab:steps+=3;
ST(u8,1,(8520u+r4),0u,4695467u);
{u32 x=LD(u32,4,(128u+r4),4695475u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a698;
L47a5c1:steps+=3;
r0=LD(u32,4,(108u+r4),4695489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4695493u);r4=p;}
goto L47a690;
L47a5cb:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a5e9;
L47a5cf:steps+=10;
r2=LD(u32,4,(40u+r3),4695503u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4695513u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4695513u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a5ee;
L47a5e9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4695534u,4695529u);r4=p;pc=t;goto out;}
L47a5ee:steps+=4;
r0=LD(u32,4,(36u+r3),4695534u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),4695537u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),4695541u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a600;
L47a5fb:steps+=2;
r0=LD(u32,4,(4u+r0),4695547u);
goto L47a603;
L47a600:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47a603:steps+=9;
r1=LD(u32,4,(28u+r4),4695555u);
r2=LD(u32,4,(32u+r4),4695559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4695563u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4695564u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4695565u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4695566u);r4=p;}
{u32 x=7334624u,p=r4-4;ST(u32,4,p,x,4695567u);r4=p;}
r6=(124u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4695581u,4695576u);r4=p;pc=t;goto out;}
L47a61d:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4695584u);r4=p;}
r7=(76u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4695588u);r4=p;}
r6=(44u+r4);
ST(u8,1,(8528u+r4),8u,4695593u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,4695606u,4695601u);r4=p;pc=t;goto out;}
L47a636:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4695609u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4695611u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4695613u);r4=p;}
r1=r7;
ST(u8,1,(8532u+r4),9u,4695616u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4695629u,4695624u);r4=p;pc=t;goto out;}
L47a64d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(60u+r4),4695634u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a665;
L47a658:steps+=3;
r0=LD(u32,4,(40u+r4),4695640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4695644u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4695650u,4695645u);r4=p;pc=t;goto out;}
L47a662:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a665:steps+=6;
ST(u8,1,(8520u+r4),0u,4695653u);
{u32 x=LD(u32,4,(128u+r4),4695661u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),15u,4695668u);
ST(u32,4,(56u+r4),0u,4695676u);
ST(u8,1,(40u+r4),0u,4695684u);
if(cf)goto L47a698;
L47a68b:steps+=2;
r1=LD(u32,4,(108u+r4),4695691u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4695695u);r4=p;}
L47a690:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4695701u,4695696u);r4=p;pc=t;goto out;}
L47a695:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a698:steps+=7;
r1=LD(u32,4,(20u+r4),4695704u);
{u32 x=LD(u32,4,(24u+r4),4695708u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4695708u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r1,4695718u);
r6=(15u+r7);
{if(steps>=X->end){pc=4695090u;goto out_flags;}goto L47a432;}
L47a6b2:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4695730u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4694092u;goto out_flags;}goto L47a04c;}
L47a6bd:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4695741u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4695747u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4695751u);r4=p;}
ST(u32,4,(24u+r1),r6,4695753u);
ST(u32,4,(20u+r1),r7,4695756u);
{u32 x=7333320u,p=r4-4;ST(u32,4,p,x,4695759u);r4=p;}
ST(u8,1,(4u+r1),0u,4695764u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4695773u,4695768u);r4=p;pc=t;goto out;}
L47a6dd:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4695773u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4695779u,4695774u);r4=p;pc=t;goto out;}
L47a6e3:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4695779u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4695786u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4695790u);r4=p;}
ST(u32,4,(24u+r1),r6,4695792u);
ST(u32,4,(20u+r1),r7,4695795u);
{u32 x=7333336u,p=r4-4;ST(u32,4,p,x,4695798u);r4=p;}
ST(u8,1,(4u+r1),0u,4695803u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4695812u,4695807u);r4=p;pc=t;goto out;}
L47a704:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4695812u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4695818u,4695813u);r4=p;pc=t;goto out;}
L47a70a:steps+=10;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4695818u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4695825u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4695829u);r4=p;}
ST(u32,4,(24u+r1),r6,4695831u);
ST(u32,4,(20u+r1),r7,4695834u);
{u32 x=7333352u,p=r4-4;ST(u32,4,p,x,4695837u);r4=p;}
ST(u8,1,(4u+r1),0u,4695842u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4695851u,4695846u);r4=p;pc=t;goto out;}
L47a72b:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4695851u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4695857u,4695852u);r4=p;pc=t;goto out;}
L47a731:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4695857u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4695863u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4695867u);r4=p;}
ST(u32,4,(24u+r1),r6,4695869u);
ST(u32,4,(20u+r1),r7,4695872u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4695875u);r4=p;}
ST(u8,1,(4u+r1),0u,4695880u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4695889u,4695884u);r4=p;pc=t;goto out;}
L47a751:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4695896u,4695891u);r4=p;pc=t;goto out;}
L47a758:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a784;
L47a75c:steps+=11;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4695900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4695901u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4695907u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4695911u);r4=p;}
ST(u32,4,(24u+r1),r6,4695913u);
ST(u32,4,(20u+r1),r7,4695916u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4695919u);r4=p;}
ST(u8,1,(4u+r1),0u,4695924u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4695933u,4695928u);r4=p;pc=t;goto out;}
L47a77d:steps+=2;
r1=r3;
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4695940u,4695935u);r4=p;pc=t;goto out;}
L47a784:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4695940u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4695946u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4695950u);r4=p;}
ST(u32,4,(24u+r1),r6,4695952u);
ST(u32,4,(20u+r1),r7,4695955u);
{u32 x=7319524u,p=r4-4;ST(u32,4,p,x,4695958u);r4=p;}
ST(u8,1,(4u+r1),0u,4695963u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4695972u,4695967u);r4=p;pc=t;goto out;}
L47a7a4:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4695979u,4695974u);r4=p;pc=t;goto out;}
L47a7ab:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a7d7;
L47a7af:steps+=11;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4695983u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4695984u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4695990u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4695994u);r4=p;}
ST(u32,4,(24u+r1),r6,4695996u);
ST(u32,4,(20u+r1),r7,4695999u);
{u32 x=7319524u,p=r4-4;ST(u32,4,p,x,4696002u);r4=p;}
ST(u8,1,(4u+r1),0u,4696007u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696016u,4696011u);r4=p;pc=t;goto out;}
L47a7d0:steps+=2;
r1=r3;
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4696023u,4696018u);r4=p;pc=t;goto out;}
L47a7d7:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696023u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696029u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4696033u);r4=p;}
ST(u32,4,(24u+r1),r6,4696035u);
ST(u32,4,(20u+r1),r7,4696038u);
{u32 x=7333368u,p=r4-4;ST(u32,4,p,x,4696041u);r4=p;}
ST(u8,1,(4u+r1),0u,4696046u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696055u,4696050u);r4=p;pc=t;goto out;}
L47a7f7:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4696062u,4696057u);r4=p;pc=t;goto out;}
L47a7fe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47a827;
L47a802:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696066u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696072u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4696076u);r4=p;}
ST(u32,4,(24u+r1),r6,4696078u);
ST(u32,4,(20u+r1),r7,4696081u);
{u32 x=7333368u,p=r4-4;ST(u32,4,p,x,4696084u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4696089u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696097u,4696092u);r4=p;pc=t;goto out;}
L47a821:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696097u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4696103u,4696098u);r4=p;pc=t;goto out;}
L47a827:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696103u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696109u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4696113u);r4=p;}
ST(u32,4,(24u+r1),r6,4696115u);
ST(u32,4,(20u+r1),r7,4696118u);
{u32 x=7333376u,p=r4-4;ST(u32,4,p,x,4696121u);r4=p;}
ST(u8,1,(4u+r1),0u,4696126u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696135u,4696130u);r4=p;pc=t;goto out;}
L47a847:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4696142u,4696137u);r4=p;pc=t;goto out;}
L47a84e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47a877;
L47a852:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696146u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696152u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4696156u);r4=p;}
ST(u32,4,(24u+r1),r6,4696158u);
ST(u32,4,(20u+r1),r7,4696161u);
{u32 x=7333376u,p=r4-4;ST(u32,4,p,x,4696164u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4696169u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696177u,4696172u);r4=p;pc=t;goto out;}
L47a871:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696177u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4696183u,4696178u);r4=p;pc=t;goto out;}
L47a877:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696183u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696189u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4696193u);r4=p;}
ST(u32,4,(24u+r1),r6,4696195u);
ST(u32,4,(20u+r1),r7,4696198u);
{u32 x=7333388u,p=r4-4;ST(u32,4,p,x,4696201u);r4=p;}
ST(u8,1,(4u+r1),0u,4696206u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696215u,4696210u);r4=p;pc=t;goto out;}
L47a897:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4696222u,4696217u);r4=p;pc=t;goto out;}
L47a89e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47a8cc;
L47a8a2:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4696226u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4696226u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4696233u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4696233u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r4,4696237u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4696241u);r4=p;}
ST(u32,4,(24u+r1),r6,4696243u);
ST(u32,4,(20u+r1),r7,4696246u);
{u32 x=7333388u,p=r4-4;ST(u32,4,p,x,4696249u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4696254u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696262u,4696257u);r4=p;pc=t;goto out;}
L47a8c6:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696262u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4696268u,4696263u);r4=p;pc=t;goto out;}
L47a8cc:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696268u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696274u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4696278u);r4=p;}
ST(u32,4,(24u+r1),r6,4696280u);
ST(u32,4,(20u+r1),r7,4696283u);
{u32 x=7333404u,p=r4-4;ST(u32,4,p,x,4696286u);r4=p;}
ST(u8,1,(4u+r1),0u,4696291u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696300u,4696295u);r4=p;pc=t;goto out;}
L47a8ec:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4696307u,4696302u);r4=p;pc=t;goto out;}
L47a8f3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47a91d;
L47a8f7:steps+=10;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4696311u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696318u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4696322u);r4=p;}
ST(u32,4,(24u+r1),r6,4696324u);
ST(u32,4,(20u+r1),r7,4696327u);
{u32 x=7333404u,p=r4-4;ST(u32,4,p,x,4696330u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4696335u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696343u,4696338u);r4=p;pc=t;goto out;}
L47a917:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696343u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4696349u,4696344u);r4=p;pc=t;goto out;}
L47a91d:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696349u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696355u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4696359u);r4=p;}
ST(u32,4,(24u+r1),r6,4696361u);
ST(u32,4,(20u+r1),r7,4696364u);
{u32 x=7333416u,p=r4-4;ST(u32,4,p,x,4696367u);r4=p;}
ST(u8,1,(4u+r1),0u,4696372u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696381u,4696376u);r4=p;pc=t;goto out;}
L47a93d:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4696388u,4696383u);r4=p;pc=t;goto out;}
L47a944:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47a96e;
L47a948:steps+=10;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4696392u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696399u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4696403u);r4=p;}
ST(u32,4,(24u+r1),r6,4696405u);
ST(u32,4,(20u+r1),r7,4696408u);
{u32 x=7333416u,p=r4-4;ST(u32,4,p,x,4696411u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4696416u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696424u,4696419u);r4=p;pc=t;goto out;}
L47a968:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696424u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4696430u,4696425u);r4=p;pc=t;goto out;}
L47a96e:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696430u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696436u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4696440u);r4=p;}
ST(u32,4,(24u+r1),r6,4696442u);
ST(u32,4,(20u+r1),r7,4696445u);
{u32 x=7307432u,p=r4-4;ST(u32,4,p,x,4696448u);r4=p;}
ST(u8,1,(4u+r1),0u,4696453u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696462u,4696457u);r4=p;pc=t;goto out;}
L47a98e:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4696469u,4696464u);r4=p;pc=t;goto out;}
L47a995:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47a9be;
L47a999:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696473u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696479u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4696483u);r4=p;}
ST(u32,4,(24u+r1),r6,4696485u);
ST(u32,4,(20u+r1),r7,4696488u);
{u32 x=7307432u,p=r4-4;ST(u32,4,p,x,4696491u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4696496u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696504u,4696499u);r4=p;pc=t;goto out;}
L47a9b8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696504u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4696510u,4696505u);r4=p;pc=t;goto out;}
L47a9be:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696510u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696516u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4696520u);r4=p;}
ST(u32,4,(24u+r1),r6,4696522u);
ST(u32,4,(20u+r1),r7,4696525u);
{u32 x=7333432u,p=r4-4;ST(u32,4,p,x,4696528u);r4=p;}
ST(u8,1,(4u+r1),0u,4696533u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696542u,4696537u);r4=p;pc=t;goto out;}
L47a9de:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4696549u,4696544u);r4=p;pc=t;goto out;}
L47a9e5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47aa13;
L47a9e9:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4696553u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4696553u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4696560u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4696560u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r4,4696564u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4696568u);r4=p;}
ST(u32,4,(24u+r1),r6,4696570u);
ST(u32,4,(20u+r1),r7,4696573u);
{u32 x=7333432u,p=r4-4;ST(u32,4,p,x,4696576u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4696581u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696589u,4696584u);r4=p;pc=t;goto out;}
L47aa0d:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696589u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4696595u,4696590u);r4=p;pc=t;goto out;}
L47aa13:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696595u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696601u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4696605u);r4=p;}
ST(u32,4,(24u+r1),r6,4696607u);
ST(u32,4,(20u+r1),r7,4696610u);
{u32 x=7334660u,p=r4-4;ST(u32,4,p,x,4696613u);r4=p;}
ST(u8,1,(4u+r1),0u,4696618u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696627u,4696622u);r4=p;pc=t;goto out;}
L47aa33:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4696634u,4696629u);r4=p;pc=t;goto out;}
L47aa3a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47aa9d;
L47aa3e:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,4696643u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4696647u);r4=p;}
ST(u32,4,(24u+r1),r6,4696649u);
ST(u32,4,(20u+r1),r7,4696652u);
{u32 x=7334660u,p=r4-4;ST(u32,4,p,x,4696655u);r4=p;}
ST(u8,1,(4u+r1),0u,4696660u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696669u,4696664u);r4=p;pc=t;goto out;}
L47aa5d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696669u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4698480u,p=r4-4;ST(u32,4,p,4696677u,4696672u);r4=p;pc=t;goto out;}
L47aa65:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47aa9d;
L47aa69:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4696681u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696688u);
{u32 x=7333468u,p=r4-4;ST(u32,4,p,x,4696692u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4696702u,4696697u);r4=p;pc=t;goto out;}
L47aa7e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696702u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4696708u,4696703u);r4=p;pc=t;goto out;}
L47aa84:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,4696713u);
{u32 x=7334660u,p=r4-4;ST(u32,4,p,x,4696717u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4696727u,4696722u);r4=p;pc=t;goto out;}
L47aa97:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696727u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4696733u,4696728u);r4=p;pc=t;goto out;}
L47aa9d:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696733u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696739u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4696743u);r4=p;}
ST(u32,4,(24u+r1),r6,4696745u);
ST(u32,4,(20u+r1),r7,4696748u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4696751u);r4=p;}
ST(u8,1,(4u+r1),0u,4696756u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696765u,4696760u);r4=p;pc=t;goto out;}
L47aabd:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4696772u,4696767u);r4=p;pc=t;goto out;}
L47aac4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ab14;
L47aac8:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4696776u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4696778u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4696785u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4696789u);r4=p;}
ST(u32,4,(24u+r1),r6,4696791u);
ST(u32,4,(20u+r1),r7,4696794u);
{u32 x=7308624u,p=r4-4;ST(u32,4,p,x,4696797u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4696802u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696810u,4696805u);r4=p;pc=t;goto out;}
L47aaea:steps+=2;
r1=r3;
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4696817u,4696812u);r4=p;pc=t;goto out;}
L47aaf1:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47aafa;
L47aaf6:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4696822u);r4=p;}
goto L47aafb;
L47aafa:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696826u);r4=p;}
L47aafb:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696832u);
{u32 x=7321660u,p=r4-4;ST(u32,4,p,x,4696836u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4696846u,4696841u);r4=p;pc=t;goto out;}
L47ab0e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696846u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4696852u,4696847u);r4=p;pc=t;goto out;}
L47ab14:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696852u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696858u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4696862u);r4=p;}
ST(u32,4,(24u+r1),r6,4696864u);
ST(u32,4,(20u+r1),r7,4696867u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4696870u);r4=p;}
ST(u8,1,(4u+r1),0u,4696875u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696884u,4696879u);r4=p;pc=t;goto out;}
L47ab34:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4696891u,4696886u);r4=p;pc=t;goto out;}
L47ab3b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ab65;
L47ab3f:steps+=10;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4696895u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696902u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4696906u);r4=p;}
ST(u32,4,(24u+r1),r6,4696908u);
ST(u32,4,(20u+r1),r7,4696911u);
{u32 x=7311380u,p=r4-4;ST(u32,4,p,x,4696914u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4696919u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696927u,4696922u);r4=p;pc=t;goto out;}
L47ab5f:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696927u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4696933u,4696928u);r4=p;pc=t;goto out;}
L47ab65:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696933u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696939u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4696943u);r4=p;}
ST(u32,4,(24u+r1),r6,4696945u);
ST(u32,4,(20u+r1),r7,4696948u);
{u32 x=7311400u,p=r4-4;ST(u32,4,p,x,4696951u);r4=p;}
ST(u8,1,(4u+r1),0u,4696956u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4696965u,4696960u);r4=p;pc=t;goto out;}
L47ab85:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4696972u,4696967u);r4=p;pc=t;goto out;}
L47ab8c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47abb6;
L47ab90:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4696976u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4696983u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4696987u);r4=p;}
ST(u32,4,(24u+r1),r6,4696989u);
ST(u32,4,(20u+r1),r7,4696992u);
{u32 x=7311400u,p=r4-4;ST(u32,4,p,x,4696995u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4697000u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697008u,4697003u);r4=p;pc=t;goto out;}
L47abb0:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4697008u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4697014u,4697009u);r4=p;pc=t;goto out;}
L47abb6:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697014u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697020u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4697024u);r4=p;}
ST(u32,4,(24u+r1),r6,4697026u);
ST(u32,4,(20u+r1),r7,4697029u);
{u32 x=7311424u,p=r4-4;ST(u32,4,p,x,4697032u);r4=p;}
ST(u8,1,(4u+r1),0u,4697037u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697046u,4697041u);r4=p;pc=t;goto out;}
L47abd6:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4697053u,4697048u);r4=p;pc=t;goto out;}
L47abdd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ac07;
L47abe1:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4697057u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697064u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4697068u);r4=p;}
ST(u32,4,(24u+r1),r6,4697070u);
ST(u32,4,(20u+r1),r7,4697073u);
{u32 x=7311424u,p=r4-4;ST(u32,4,p,x,4697076u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4697081u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697089u,4697084u);r4=p;pc=t;goto out;}
L47ac01:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4697089u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4697095u,4697090u);r4=p;pc=t;goto out;}
L47ac07:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697095u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697101u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4697105u);r4=p;}
ST(u32,4,(24u+r1),r6,4697107u);
ST(u32,4,(20u+r1),r7,4697110u);
{u32 x=7321448u,p=r4-4;ST(u32,4,p,x,4697113u);r4=p;}
ST(u8,1,(4u+r1),0u,4697118u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697127u,4697122u);r4=p;pc=t;goto out;}
L47ac27:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4697134u,4697129u);r4=p;pc=t;goto out;}
L47ac2e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ac57;
L47ac32:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697138u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697144u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4697148u);r4=p;}
ST(u32,4,(24u+r1),r6,4697150u);
ST(u32,4,(20u+r1),r7,4697153u);
{u32 x=7321448u,p=r4-4;ST(u32,4,p,x,4697156u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4697161u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697169u,4697164u);r4=p;pc=t;goto out;}
L47ac51:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4697169u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4697175u,4697170u);r4=p;pc=t;goto out;}
L47ac57:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697175u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697181u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4697185u);r4=p;}
ST(u32,4,(24u+r1),r6,4697187u);
ST(u32,4,(20u+r1),r7,4697190u);
{u32 x=7321464u,p=r4-4;ST(u32,4,p,x,4697193u);r4=p;}
ST(u8,1,(4u+r1),0u,4697198u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697207u,4697202u);r4=p;pc=t;goto out;}
L47ac77:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4697214u,4697209u);r4=p;pc=t;goto out;}
L47ac7e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47aca7;
L47ac82:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697218u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697224u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4697228u);r4=p;}
ST(u32,4,(24u+r1),r6,4697230u);
ST(u32,4,(20u+r1),r7,4697233u);
{u32 x=7321464u,p=r4-4;ST(u32,4,p,x,4697236u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4697241u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697249u,4697244u);r4=p;pc=t;goto out;}
L47aca1:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4697249u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4697255u,4697250u);r4=p;pc=t;goto out;}
L47aca7:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697255u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697261u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4697265u);r4=p;}
ST(u32,4,(24u+r1),r6,4697266u);
ST(u32,4,(20u+r1),r7,4697269u);
{u32 x=7321476u,p=r4-4;ST(u32,4,p,x,4697272u);r4=p;}
ST(u8,1,(4u+r1),0u,4697277u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697286u,4697281u);r4=p;pc=t;goto out;}
L47acc6:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4697293u,4697288u);r4=p;pc=t;goto out;}
L47accd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47acfa;
L47acd1:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4697297u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4697297u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4697304u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4697304u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r4,4697308u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4697312u);r4=p;}
ST(u32,4,(24u+r1),r6,4697313u);
ST(u32,4,(20u+r1),r7,4697316u);
{u32 x=7321476u,p=r4-4;ST(u32,4,p,x,4697319u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4697324u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697332u,4697327u);r4=p;pc=t;goto out;}
L47acf4:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4697332u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4697338u,4697333u);r4=p;pc=t;goto out;}
L47acfa:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697338u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697344u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4697348u);r4=p;}
ST(u32,4,(24u+r1),r6,4697350u);
ST(u32,4,(20u+r1),r7,4697353u);
{u32 x=7321492u,p=r4-4;ST(u32,4,p,x,4697356u);r4=p;}
ST(u8,1,(4u+r1),0u,4697361u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697370u,4697365u);r4=p;pc=t;goto out;}
L47ad1a:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4697377u,4697372u);r4=p;pc=t;goto out;}
L47ad21:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ad4b;
L47ad25:steps+=10;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4697381u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697388u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4697392u);r4=p;}
ST(u32,4,(24u+r1),r6,4697394u);
ST(u32,4,(20u+r1),r7,4697397u);
{u32 x=7321492u,p=r4-4;ST(u32,4,p,x,4697400u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4697405u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697413u,4697408u);r4=p;pc=t;goto out;}
L47ad45:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4697413u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4697419u,4697414u);r4=p;pc=t;goto out;}
L47ad4b:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697419u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697425u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4697429u);r4=p;}
ST(u32,4,(24u+r1),r6,4697430u);
ST(u32,4,(20u+r1),r7,4697433u);
{u32 x=7321508u,p=r4-4;ST(u32,4,p,x,4697436u);r4=p;}
ST(u8,1,(4u+r1),0u,4697441u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697450u,4697445u);r4=p;pc=t;goto out;}
L47ad6a:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4697457u,4697452u);r4=p;pc=t;goto out;}
L47ad71:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ad90;
L47ad75:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4697461u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697468u);
{u32 x=7321508u,p=r4-4;ST(u32,4,p,x,4697472u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4697482u,4697477u);r4=p;pc=t;goto out;}
L47ad8a:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4697482u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4697488u,4697483u);r4=p;pc=t;goto out;}
L47ad90:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697488u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697494u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4697498u);r4=p;}
ST(u32,4,(24u+r1),r6,4697500u);
ST(u32,4,(20u+r1),r7,4697503u);
{u32 x=7321524u,p=r4-4;ST(u32,4,p,x,4697506u);r4=p;}
ST(u8,1,(4u+r1),0u,4697511u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697520u,4697515u);r4=p;pc=t;goto out;}
L47adb0:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4697527u,4697522u);r4=p;pc=t;goto out;}
L47adb7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47add5;
L47adbb:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697531u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697537u);
{u32 x=7321524u,p=r4-4;ST(u32,4,p,x,4697541u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4697551u,4697546u);r4=p;pc=t;goto out;}
L47adcf:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4697551u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4697557u,4697552u);r4=p;pc=t;goto out;}
L47add5:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697557u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697563u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4697567u);r4=p;}
ST(u32,4,(24u+r1),r6,4697569u);
ST(u32,4,(20u+r1),r7,4697572u);
{u32 x=7321560u,p=r4-4;ST(u32,4,p,x,4697575u);r4=p;}
ST(u8,1,(4u+r1),0u,4697580u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697589u,4697584u);r4=p;pc=t;goto out;}
L47adf5:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4697596u,4697591u);r4=p;pc=t;goto out;}
L47adfc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ae1f;
L47ae00:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4697600u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4697600u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4697605u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4697605u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
ST(u32,4,(44u+r4),r4,4697611u);
{u32 x=7321560u,p=r4-4;ST(u32,4,p,x,4697615u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4697625u,4697620u);r4=p;pc=t;goto out;}
L47ae19:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4697625u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4697631u,4697626u);r4=p;pc=t;goto out;}
L47ae1f:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697631u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697637u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4697641u);r4=p;}
ST(u32,4,(24u+r1),r6,4697643u);
ST(u32,4,(20u+r1),r7,4697646u);
{u32 x=7307460u,p=r4-4;ST(u32,4,p,x,4697649u);r4=p;}
ST(u8,1,(4u+r1),0u,4697654u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697663u,4697658u);r4=p;pc=t;goto out;}
L47ae3f:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4697670u,4697665u);r4=p;pc=t;goto out;}
L47ae46:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ae64;
L47ae4a:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697674u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697680u);
{u32 x=7307460u,p=r4-4;ST(u32,4,p,x,4697684u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4697694u,4697689u);r4=p;pc=t;goto out;}
L47ae5e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4697694u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4697700u,4697695u);r4=p;pc=t;goto out;}
L47ae64:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697700u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697706u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4697710u);r4=p;}
ST(u32,4,(24u+r1),r6,4697712u);
ST(u32,4,(20u+r1),r7,4697715u);
{u32 x=7320956u,p=r4-4;ST(u32,4,p,x,4697718u);r4=p;}
ST(u8,1,(4u+r1),0u,4697723u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4697732u,4697727u);r4=p;pc=t;goto out;}
L47ae84:steps+=2;
r1=r3;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4697739u,4697734u);r4=p;pc=t;goto out;}
L47ae8b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47aea9;
L47ae8f:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697743u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4697749u);
{u32 x=7320956u,p=r4-4;ST(u32,4,p,x,4697753u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4697763u,4697758u);r4=p;pc=t;goto out;}
L47aea3:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4697763u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4697769u,4697764u);r4=p;pc=t;goto out;}
L47aea9:steps+=3;
r2=LD(u32,4,(0u+r3),4697769u);
{u32 x=LD(u32,4,(2444u+r2),4697771u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47af0c;
L47aeb3:steps+=2;
{u32 x=LD(u8,1,(8u+r5),4697779u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47af0c;
L47aeb9:steps+=3;
{u32 x=7334672u,p=r4-4;ST(u32,4,p,x,4697785u);r4=p;}
r1=(40u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4697799u,4697794u);r4=p;pc=t;goto out;}
L47aec7:steps+=7;
ST(u8,1,(8520u+r4),10u,4697799u);
r0=LD(u32,4,(0u+r3),4697807u);
r0=LD(u32,4,(2444u+r0),4697809u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(40u+r4),r4,4697820u);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4697829u,4697824u);r4=p;pc=t;goto out;}
L47aee5:steps+=3;
r7=(64u+r4);
r6=(160u+r4);
{u32 t=4663808u,p=r4-4;ST(u32,4,p,4697845u,4697840u);r4=p;pc=t;goto out;}
L47aef5:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r4),4697848u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47af0c;
L47aeff:steps+=3;
r1=LD(u32,4,(40u+r4),4697855u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4697859u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4697865u,4697860u);r4=p;pc=t;goto out;}
L47af09:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47af0c:steps+=2;
r1=(72u+r4);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,4697877u,4697872u);r4=p;pc=t;goto out;}
L47af15:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L47af17:steps+=8;
r1=LD(u32,4,(8512u+r4),4697879u);
ST(u32,4,(0u+X->fs),r1,4697886u);
{u32 x=LD(u32,4,r4,4697893u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4697894u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4697895u);r4+=4;r6=x;}
r1=LD(u32,4,(8492u+r4),4697896u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4697910u,4697905u);r4=p;pc=t;goto out;}
L47af36:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4697912u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4697913u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47af50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4697936u:goto L47af50;
case 4697960u:goto L47af68;
case 4697965u:goto L47af6d;
case 4697974u:goto L47af76;
case 4697978u:goto L47af7a;
case 4697993u:goto L47af89;
case 4697998u:goto L47af8e;
case 4698003u:goto L47af93;
case 4698006u:goto L47af96;
case 4698021u:goto L47afa5;
case 4698030u:goto L47afae;
case 4698040u:goto L47afb8;
case 4698045u:goto L47afbd;
case 4698056u:goto L47afc8;
case 4698059u:goto L47afcb;
case 4698066u:goto L47afd2;
case 4698081u:goto L47afe1;
case 4698088u:goto L47afe8;
case 4698095u:goto L47afef;
case 4698106u:goto L47affa;
case 4698117u:goto L47b005;
case 4698122u:goto L47b00a;
case 4698127u:goto L47b00f;
case 4698130u:goto L47b012;
case 4698136u:goto L47b018;
case 4698155u:goto L47b02b;
case 4698165u:goto L47b035;
case 4698173u:goto L47b03d;
case 4698178u:goto L47b042;
case 4698189u:goto L47b04d;
case 4698200u:goto L47b058;
case 4698205u:goto L47b05d;
case 4698210u:goto L47b062;
case 4698213u:goto L47b065;
case 4698231u:goto L47b077;
case 4698240u:goto L47b080;
case 4698250u:goto L47b08a;
case 4698255u:goto L47b08f;
case 4698264u:goto L47b098;
case 4698281u:goto L47b0a9;
case 4698298u:goto L47b0ba;
case 4698334u:goto L47b0de;
case 4698341u:goto L47b0e5;
case 4698361u:goto L47b0f9;
case 4698376u:goto L47b108;
case 4698392u:goto L47b118;
case 4698405u:goto L47b125;
case 4698415u:goto L47b12f;
case 4698422u:goto L47b136;
case 4698426u:goto L47b13a;
case 4698436u:goto L47b144;
default:goto out_flags;}
L47af50:steps+=9;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4697939u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4697940u);r4=p;}
r5=LD(u32,4,(72u+r4),4697941u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4697945u);r4=p;}
r6=LD(u32,4,(80u+r4),4697946u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697950u);r4=p;}
ST(u32,4,(16u+r4),r1,4697951u);
r3=16u;
L47af68:steps+=1;
{u32 t=5679472u,p=r4-4;ST(u32,4,p,4697965u,4697960u);r4=p;pc=t;goto out;}
L47af6d:steps+=2;
ST(u8,1,(84u+r4),((r0>>0)&255u),4697965u);
{u32 t=5679472u,p=r4-4;ST(u32,4,p,4697974u,4697969u);r4=p;pc=t;goto out;}
L47af76:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47afbd;
L47af7a:steps+=4;
r7=(20u+r4);
r1=r6;
ST(u8,1,(0u+r5),1u,4697984u);
{u32 t=5679488u,p=r4-4;ST(u32,4,p,4697993u,4697988u);r4=p;pc=t;goto out;}
L47af89:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4697993u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47af93;
L47af8e:steps+=2;
r0=LD(u32,4,(4u+r0),4697998u);
goto L47af96;
L47af93:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47af96:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698006u);r4=p;}
r0=(4u+r5);
{u32 x=7334408u,p=r4-4;ST(u32,4,p,x,4698010u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698015u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,4698021u,4698016u);r4=p;pc=t;goto out;}
L47afa5:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),4698024u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47afcb;
L47afae:steps+=3;
r1=LD(u32,4,(24u+r4),4698030u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4698034u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4698040u,4698035u);r4=p;pc=t;goto out;}
L47afb8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L47afcb;
L47afbd:steps+=3;
r0=r6;
ST(u8,1,(0u+r5),0u,4698047u);
{u32 t=6653856u,p=r4-4;ST(u32,4,p,4698056u,4698051u);r4=p;pc=t;goto out;}
L47afc8:steps+=1;
ST(u32,4,(4u+r5),r0,4698056u);
L47afcb:steps+=2;
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,4698066u,4698061u);r4=p;pc=t;goto out;}
L47afd2:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1028u+r5),r0,4698069u);
if(!(cf|zf))goto L47b0de;
L47afe1:steps+=1;
{pc=LD(u32,4,(4698448u+(r0<<2)),4698081u);if(steps>=X->end)goto out_flags;goto dispatch;}
L47afe8:steps+=2;
r0=r6;
{u32 t=6653856u,p=r4-4;ST(u32,4,p,4698095u,4698090u);r4=p;pc=t;goto out;}
L47afef:steps+=2;
ST(u32,4,(1032u+r5),r0,4698095u);
goto L47b0de;
L47affa:steps+=3;
r7=(20u+r4);
r1=r6;
{u32 t=5679488u,p=r4-4;ST(u32,4,p,4698117u,4698112u);r4=p;pc=t;goto out;}
L47b005:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4698117u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b00f;
L47b00a:steps+=2;
r0=LD(u32,4,(4u+r0),4698122u);
goto L47b012;
L47b00f:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47b012:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698130u);r4=p;}
{u32 t=6903958u,p=r4-4;ST(u32,4,p,4698136u,4698131u);r4=p;pc=t;goto out;}
L47b018:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4698136u;if(X->exec(X->cpu,5,67422396613640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4698136u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),4698145u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b0de;
L47b02b:steps+=3;
r2=LD(u32,4,(24u+r4),4698155u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4698159u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4698165u,4698160u);r4=p;pc=t;goto out;}
L47b035:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L47b0de;
L47b03d:steps+=1;
{u32 t=5679472u,p=r4-4;ST(u32,4,p,4698178u,4698173u);r4=p;pc=t;goto out;}
L47b042:steps+=2;
ST(u8,1,(1032u+r5),((r0>>0)&255u),4698178u);
goto L47b0de;
L47b04d:steps+=3;
r7=(48u+r4);
r1=r6;
{u32 t=5679488u,p=r4-4;ST(u32,4,p,4698200u,4698195u);r4=p;pc=t;goto out;}
L47b058:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4698200u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b062;
L47b05d:steps+=2;
r0=LD(u32,4,(4u+r0),4698205u);
goto L47b065;
L47b062:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47b065:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698213u);r4=p;}
r0=(1032u+r5);
{u32 x=7334408u,p=r4-4;ST(u32,4,p,x,4698220u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698225u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,4698231u,4698226u);r4=p;pc=t;goto out;}
L47b077:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(72u+r4),4698234u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b0de;
L47b080:steps+=3;
r1=LD(u32,4,(52u+r4),4698240u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4698244u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4698250u,4698245u);r4=p;pc=t;goto out;}
L47b08a:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L47b0de;
L47b08f:steps+=2;
{u32 x=LD(u8,1,(7893154u),4698255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b0a9;
L47b098:steps+=2;
ST(u32,4,(7894344u),9228u,4698264u);
ST(u8,1,(7893154u),1u,4698274u);
L47b0a9:steps+=3;
{u32 x=LD(u32,4,(7893172u),4698281u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893172u),z,4698281u);}
{u32 x=9228u,p=r4-4;ST(u32,4,p,x,4698288u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,4698298u,4698293u);r4=p;pc=t;goto out;}
L47b0ba:steps+=8;
r1=LD(u32,4,(20u+r4),4698298u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(1032u+r5),r0,4698305u);
ST(u32,4,(9224u+r0),0u,4698311u);
r2=LD(u32,4,(1032u+r5),4698321u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4698327u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4698328u);r4=p;}
{u32 t=4697936u,p=r4-4;ST(u32,4,p,4698334u,4698329u);r4=p;pc=t;goto out;}
L47b0de:steps+=2;
{u32 x=LD(u8,1,(84u+r4),4698334u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b125;
L47b0e5:steps+=4;
r0=1u;
{u32 x=LD(u32,4,(7893168u),4698346u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893168u),z,4698346u);}
{u32 x=LD(u8,1,(7893154u),4698352u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b108;
L47b0f9:steps+=2;
ST(u32,4,(7894344u),9228u,4698361u);
ST(u8,1,(7893154u),((r0>>0)&255u),4698371u);
L47b108:steps+=3;
{u32 x=LD(u32,4,(7893172u),4698376u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893172u),z,4698376u);}
{u32 x=9228u,p=r4-4;ST(u32,4,p,x,4698382u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,4698392u,4698387u);r4=p;pc=t;goto out;}
L47b118:steps+=4;
ST(u32,4,(9224u+r5),r0,4698392u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r0;
goto L47b12f;
L47b125:steps+=1;
ST(u32,4,(9224u+r5),0u,4698405u);
L47b12f:steps+=2;
r0=r6;
{u32 t=5679840u,p=r4-4;ST(u32,4,p,4698422u,4698417u);r4=p;pc=t;goto out;}
L47b136:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b144;
L47b13a:steps+=2;
{u32 x=LD(u8,1,(84u+r4),4698426u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4697960u;goto out_flags;}goto L47af68;}
L47b144:steps+=6;
{u32 x=LD(u32,4,r4,4698436u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4698437u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4698438u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4698439u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4698443u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47b170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4698480u:goto L47b170;
case 4698566u:goto L47b1c6;
case 4698576u:goto L47b1d0;
case 4698583u:goto L47b1d7;
case 4698593u:goto L47b1e1;
case 4698596u:goto L47b1e4;
default:goto out_flags;}
L47b170:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4698480u);r4=p;}
{u32 x=7069192u,p=r4-4;ST(u32,4,p,x,4698482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4698487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698493u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4698497u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698504u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4698509u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4698515u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(15u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4698522u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r0,4698528u);
ST(u32,4,(48u+r4),r4,4698532u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4698536u);r4=p;}
ST(u32,4,(20u+r1),r0,4698538u);
ST(u32,4,(24u+r1),15u,4698541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698548u);r4=p;}
ST(u8,1,(55u+r4),((r0>>0)&255u),4698549u);
ST(u8,1,(4u+r1),((r0>>0)&255u),4698553u);
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698560u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4698566u,4698561u);r4=p;pc=t;goto out;}
L47b1c6:steps+=3;
r1=LD(u32,4,(68u+r4),4698566u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4698570u);r4=p;}
{u32 t=4690208u,p=r4-4;ST(u32,4,p,4698576u,4698571u);r4=p;pc=t;goto out;}
L47b1d0:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4698576u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b1e4;
L47b1d7:steps+=3;
r2=LD(u32,4,(40u+r4),4698583u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4698587u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4698593u,4698588u);r4=p;pc=t;goto out;}
L47b1e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47b1e4:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(11u+r4),4698596u)))<<0)&255u);
r1=LD(u32,4,(16u+r4),4698600u);
ST(u32,4,(0u+X->fs),r1,4698604u);
{u32 x=LD(u32,4,r4,4698611u);r4+=4;r1=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4698615u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47b200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4698624u:goto L47b200;
case 4698706u:goto L47b252;
case 4698713u:goto L47b259;
case 4698717u:goto L47b25d;
case 4698766u:goto L47b28e;
case 4698772u:goto L47b294;
case 4698779u:goto L47b29b;
case 4698789u:goto L47b2a5;
case 4698792u:goto L47b2a8;
case 4698816u:goto L47b2c0;
case 4698821u:goto L47b2c5;
case 4698872u:goto L47b2f8;
case 4698878u:goto L47b2fe;
case 4698887u:goto L47b307;
case 4698896u:goto L47b310;
case 4698906u:goto L47b31a;
case 4698909u:goto L47b31d;
case 4698931u:goto L47b333;
case 4698936u:goto L47b338;
case 4698942u:goto L47b33e;
case 4698951u:goto L47b347;
case 4698953u:goto L47b349;
case 4698960u:goto L47b350;
case 4698970u:goto L47b35a;
case 4698973u:goto L47b35d;
default:goto out_flags;}
L47b200:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4698624u);r4=p;}
{u32 x=7167880u,p=r4-4;ST(u32,4,p,x,4698626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4698631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698637u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4698638u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4698639u);r4=p;}
r0=LD(u32,4,(7721152u),4698640u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698647u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4698652u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4698662u);
r0=LD(u32,4,(60u+r4),4698666u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698670u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4698676u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4698680u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4698682u);r4=p;}
r2=(68u+r4);
ST(u32,4,(24u+r1),15u,4698687u);
ST(u32,4,(20u+r1),r3,4698694u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4698697u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4698698u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4698706u,4698701u);r4=p;pc=t;goto out;}
L47b252:steps+=2;
r1=r6;
{u32 t=4699776u,p=r4-4;ST(u32,4,p,4698713u,4698708u);r4=p;pc=t;goto out;}
L47b259:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2c0;
L47b25d:steps+=16;
r0=LD(u32,4,(56u+r4),4698717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698721u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4698726u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4698732u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4698736u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4698738u);r4=p;}
r2=(72u+r4);
ST(u32,4,(24u+r1),15u,4698743u);
ST(u32,4,(20u+r1),r3,4698750u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4698753u);r4=p;}
ST(u32,4,(108u+r4),r3,4698754u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4698758u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4698766u,4698761u);r4=p;pc=t;goto out;}
L47b28e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4698766u);r4=p;}
{u32 t=4689776u,p=r4-4;ST(u32,4,p,4698772u,4698767u);r4=p;pc=t;goto out;}
L47b294:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4698772u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b2a8;
L47b29b:steps+=3;
r0=LD(u32,4,(32u+r4),4698779u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698783u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4698789u,4698784u);r4=p;pc=t;goto out;}
L47b2a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47b2a8:steps+=8;
r0=LD(u32,4,(60u+r4),4698792u);
r1=LD(u32,4,(12u+r4),4698796u);
ST(u32,4,(0u+X->fs),r1,4698800u);
{u32 x=LD(u32,4,r4,4698807u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4698808u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4698809u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4698813u);r4+=40;goto out;}
L47b2c0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b333;
L47b2c5:steps+=17;
r1=LD(u32,4,(56u+r4),4698821u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4698825u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4698825u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4698827u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4698828u;if(X->exec(X->cpu,5,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4698828u;}LOAD_REGS;LOAD_FLAGS;
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4698836u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4698842u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4698846u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4698848u);r4=p;}
r0=(72u+r4);
ST(u32,4,(24u+r1),15u,4698853u);
ST(u32,4,(20u+r1),r3,4698860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698863u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4698864u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4698872u,4698867u);r4=p;pc=t;goto out;}
L47b2f8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4698872u);r4=p;}
{u32 t=4690000u,p=r4-4;ST(u32,4,p,4698878u,4698873u);r4=p;pc=t;goto out;}
L47b2fe:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4698878u;if(X->exec(X->cpu,3,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4698878u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4698887u,4698882u);r4=p;pc=t;goto out;}
L47b307:steps+=3;
{u32 x=LD(u32,4,(52u+r4),4698887u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L47b31d;
L47b310:steps+=3;
r1=LD(u32,4,(32u+r4),4698896u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4698900u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4698906u,4698901u);r4=p;pc=t;goto out;}
L47b31a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47b31d:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),4698911u);
ST(u32,4,(0u+X->fs),r1,4698915u);
{u32 x=LD(u32,4,r4,4698922u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4698923u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4698924u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4698928u);r4+=40;goto out;}
L47b333:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b349;
L47b338:steps+=2;
{u32 x=LD(u8,1,(56u+r4),4698936u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b349;
L47b33e:steps+=2;
r1=(28u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4698951u,4698946u);r4=p;pc=t;goto out;}
L47b347:steps+=1;
goto L47b35d;
L47b349:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4698953u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b35d;
L47b350:steps+=3;
r2=LD(u32,4,(32u+r4),4698960u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4698964u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4698970u,4698965u);r4=p;pc=t;goto out;}
L47b35a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47b35d:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),4698975u);
ST(u32,4,(0u+X->fs),r1,4698979u);
{u32 x=LD(u32,4,r4,4698986u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4698987u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4698988u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4698992u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47b380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4699008u:goto L47b380;
case 4699088u:goto L47b3d0;
case 4699095u:goto L47b3d7;
case 4699099u:goto L47b3db;
case 4699148u:goto L47b40c;
case 4699154u:goto L47b412;
case 4699169u:goto L47b421;
case 4699179u:goto L47b42b;
case 4699182u:goto L47b42e;
case 4699205u:goto L47b445;
case 4699210u:goto L47b44a;
case 4699261u:goto L47b47d;
case 4699267u:goto L47b483;
case 4699274u:goto L47b48a;
case 4699284u:goto L47b494;
case 4699287u:goto L47b497;
case 4699310u:goto L47b4ae;
case 4699315u:goto L47b4b3;
case 4699321u:goto L47b4b9;
case 4699330u:goto L47b4c2;
case 4699351u:goto L47b4d7;
case 4699358u:goto L47b4de;
case 4699368u:goto L47b4e8;
case 4699371u:goto L47b4eb;
default:goto out_flags;}
L47b380:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4699008u);r4=p;}
{u32 x=7167832u,p=r4-4;ST(u32,4,p,x,4699010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4699015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699021u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4699022u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4699023u);r4=p;}
r0=LD(u32,4,(7721152u),4699024u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699031u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4699036u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4699044u);
r0=LD(u32,4,(60u+r4),4699048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699052u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4699058u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4699062u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4699064u);r4=p;}
r2=(68u+r4);
ST(u32,4,(24u+r1),15u,4699069u);
ST(u32,4,(20u+r1),r3,4699076u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4699079u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4699080u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4699088u,4699083u);r4=p;pc=t;goto out;}
L47b3d0:steps+=2;
r1=r6;
{u32 t=4699776u,p=r4-4;ST(u32,4,p,4699095u,4699090u);r4=p;pc=t;goto out;}
L47b3d7:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b445;
L47b3db:steps+=16;
r0=LD(u32,4,(56u+r4),4699099u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699103u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4699108u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4699114u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4699118u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4699120u);r4=p;}
r2=(72u+r4);
ST(u32,4,(24u+r1),15u,4699125u);
ST(u32,4,(20u+r1),r3,4699132u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4699135u);r4=p;}
ST(u32,4,(108u+r4),r3,4699136u);
ST(u8,1,(4u+r1),((r3>>0)&255u),4699140u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4699148u,4699143u);r4=p;pc=t;goto out;}
L47b40c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4699148u);r4=p;}
{u32 t=4689776u,p=r4-4;ST(u32,4,p,4699154u,4699149u);r4=p;pc=t;goto out;}
L47b412:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4699154u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4699154u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(52u+r4),4699158u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4699163u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4699163u;}LOAD_REGS;LOAD_FLAGS;
if(cf)goto L47b42e;
L47b421:steps+=3;
r0=LD(u32,4,(32u+r4),4699169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699173u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4699179u,4699174u);r4=p;pc=t;goto out;}
L47b42b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47b42e:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4699182u;if(X->exec(X->cpu,3,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4699182u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r4),4699186u);
ST(u32,4,(0u+X->fs),r1,4699190u);
{u32 x=LD(u32,4,r4,4699197u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4699198u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4699202u);r4+=40;goto out;}
L47b445:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b4ae;
L47b44a:steps+=17;
r1=LD(u32,4,(56u+r4),4699210u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4699214u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4699214u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4699216u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4699217u;if(X->exec(X->cpu,5,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4699217u;}LOAD_REGS;LOAD_FLAGS;
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4699225u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4699231u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4699235u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4699237u);r4=p;}
r0=(72u+r4);
ST(u32,4,(24u+r1),15u,4699242u);
ST(u32,4,(20u+r1),r3,4699249u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699252u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4699253u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4699261u,4699256u);r4=p;pc=t;goto out;}
L47b47d:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4699261u);r4=p;}
{u32 t=4690000u,p=r4-4;ST(u32,4,p,4699267u,4699262u);r4=p;pc=t;goto out;}
L47b483:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4699267u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b497;
L47b48a:steps+=3;
r1=LD(u32,4,(32u+r4),4699274u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4699278u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4699284u,4699279u);r4=p;pc=t;goto out;}
L47b494:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47b497:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4699287u;if(X->exec(X->cpu,3,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4699287u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r4),4699291u);
ST(u32,4,(0u+X->fs),r1,4699295u);
{u32 x=LD(u32,4,r4,4699302u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4699303u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4699307u);r4+=40;goto out;}
L47b4ae:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b4d7;
L47b4b3:steps+=2;
{u32 x=LD(u8,1,(56u+r4),4699315u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b4d7;
L47b4b9:steps+=2;
r1=(28u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4699330u,4699325u);r4=p;pc=t;goto out;}
L47b4c2:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4699330u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4699330u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r4),4699332u);
ST(u32,4,(0u+X->fs),r1,4699336u);
{u32 x=LD(u32,4,r4,4699343u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4699344u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4699348u);r4+=40;goto out;}
L47b4d7:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4699351u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b4eb;
L47b4de:steps+=3;
r2=LD(u32,4,(32u+r4),4699358u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4699362u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4699368u,4699363u);r4=p;pc=t;goto out;}
L47b4e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47b4eb:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4699371u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4699371u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r4),4699373u);
ST(u32,4,(0u+X->fs),r1,4699377u);
{u32 x=LD(u32,4,r4,4699384u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4699385u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4699389u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47b500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4699392u:goto L47b500;
case 4699500u:goto L47b56c;
case 4699512u:goto L47b578;
case 4699519u:goto L47b57f;
case 4699529u:goto L47b589;
case 4699532u:goto L47b58c;
default:goto out_flags;}
L47b500:steps+=33;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4699392u);r4=p;}
{u32 x=7117649u,p=r4-4;ST(u32,4,p,x,4699394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4699399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699405u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4699409u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699416u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4699421u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r6,4699429u);
ST(u32,4,(8u+r4),r0,4699433u);
r1=1u;
ST(u32,4,(28u+r4),r1,4699442u);
r2=15u;
ST(u32,4,(24u+r6),r2,4699451u);
ST(u32,4,(20u+r6),r0,4699454u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4699457u);
ST(u32,4,(8u+r4),r1,4699460u);
r1=LD(u32,4,(68u+r4),4699464u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4699468u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4699474u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4699478u);r4=p;}
ST(u32,4,(24u+r1),r2,4699480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699483u);r4=p;}
r2=(80u+r4);
ST(u32,4,(20u+r1),r0,4699488u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4699491u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4699492u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4699500u,4699495u);r4=p;pc=t;goto out;}
L47b56c:steps+=4;
r0=LD(u32,4,(68u+r4),4699500u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699504u);r4=p;}
r1=r6;
{u32 t=4690416u,p=r4-4;ST(u32,4,p,4699512u,4699507u);r4=p;pc=t;goto out;}
L47b578:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4699512u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b58c;
L47b57f:steps+=3;
r1=LD(u32,4,(44u+r4),4699519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4699523u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4699529u,4699524u);r4=p;pc=t;goto out;}
L47b589:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47b58c:steps+=6;
r0=r6;
r1=LD(u32,4,(20u+r4),4699534u);
ST(u32,4,(0u+X->fs),r1,4699538u);
{u32 x=LD(u32,4,r4,4699545u);r4+=4;r1=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4699549u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47b5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4699552u:goto L47b5a0;
case 4699576u:goto L47b5b8;
case 4699664u:goto L47b610;
case 4699677u:goto L47b61d;
case 4699693u:goto L47b62d;
case 4699706u:goto L47b63a;
case 4699719u:goto L47b647;
case 4699722u:goto L47b64a;
case 4699753u:goto L47b669;
default:goto out_flags;}
L47b5a0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4699552u);r4=p;}
{u32 x=7069128u,p=r4-4;ST(u32,4,p,x,4699554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4699559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699565u);r4=p;}
r0=8212u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4699576u,4699571u);r4=p;pc=t;goto out;}
L47b5b8:steps+=24;
r0=LD(u32,4,(7721152u),4699576u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8208u+r4),r0,4699583u);
r0=LD(u32,4,(7721152u),4699590u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699597u);r4=p;}
r0=(8216u+r4);
ST(u32,4,(0u+X->fs),r0,4699605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4699611u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4699616u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r4;
ST(u32,4,(8260u+r4),r0,4699624u);
ST(u32,4,(44u+r4),r4,4699631u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4699635u);r4=p;}
ST(u32,4,(20u+r1),r0,4699637u);
ST(u32,4,(24u+r1),15u,4699640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699647u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4699648u);
r0=(8280u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699658u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4699664u,4699659u);r4=p;pc=t;goto out;}
L47b610:steps+=3;
r1=LD(u32,4,(8268u+r4),4699664u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4699671u);r4=p;}
{u32 t=4690656u,p=r4-4;ST(u32,4,p,4699677u,4699672u);r4=p;pc=t;goto out;}
L47b61d:steps+=5;
{u32 x=8196u,p=r4-4;ST(u32,4,p,x,4699677u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4699686u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4699687u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,4699693u,4699688u);r4=p;pc=t;goto out;}
L47b62d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8260u+r4),4699696u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b64a;
L47b63a:steps+=3;
r0=LD(u32,4,(8240u+r4),4699706u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699713u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4699719u,4699714u);r4=p;pc=t;goto out;}
L47b647:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47b64a:steps+=7;
r0=r6;
r1=LD(u32,4,(8216u+r4),4699724u);
ST(u32,4,(0u+X->fs),r1,4699731u);
{u32 x=LD(u32,4,r4,4699738u);r4+=4;r1=x;}
r1=LD(u32,4,(8208u+r4),4699739u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4699753u,4699748u);r4=p;pc=t;goto out;}
L47b669:steps+=2;
{u32 x=r4,y=(8224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4699759u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47b680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4699776u:goto L47b680;
case 4699800u:goto L47b698;
case 4699880u:goto L47b6e8;
case 4699887u:goto L47b6ef;
case 4699891u:goto L47b6f3;
case 4699901u:goto L47b6fd;
case 4699914u:goto L47b70a;
case 4699917u:goto L47b70d;
case 4699924u:goto L47b714;
case 4699964u:goto L47b73c;
case 4699975u:goto L47b747;
case 4699987u:goto L47b753;
case 4700000u:goto L47b760;
case 4700003u:goto L47b763;
case 4700005u:goto L47b765;
default:goto out_flags;}
L47b680:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4699776u);r4=p;}
{u32 x=7167784u,p=r4-4;ST(u32,4,p,x,4699778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4699783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699789u);r4=p;}
r0=8204u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4699800u,4699795u);r4=p;pc=t;goto out;}
L47b698:steps+=23;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4699800u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4699801u);r4=p;}
r0=LD(u32,4,(7721152u),4699802u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699809u);r4=p;}
r0=(8216u+r4);
ST(u32,4,(0u+X->fs),r0,4699817u);
r6=r1;
r0=LD(u32,4,(8260u+r4),4699825u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699832u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4699838u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4699844u);r4=p;}
ST(u32,4,(8260u+r4),r3,4699846u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4699853u);r4=p;}
r2=(8272u+r4);
ST(u32,4,(24u+r1),15u,4699861u);
ST(u32,4,(20u+r1),r3,4699868u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4699871u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4699872u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4699880u,4699875u);r4=p;pc=t;goto out;}
L47b6e8:steps+=2;
r1=r6;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4699887u,4699882u);r4=p;pc=t;goto out;}
L47b6ef:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b714;
L47b6f3:steps+=2;
{u32 x=LD(u32,4,(8256u+r4),4699891u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b70d;
L47b6fd:steps+=3;
r0=LD(u32,4,(8236u+r4),4699901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699908u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4699914u,4699909u);r4=p;pc=t;goto out;}
L47b70a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47b70d:steps+=2;
r0=5u;
goto L47b765;
L47b714:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4699924u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4699931u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4699935u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4699937u);r4=p;}
r2=(8272u+r4);
ST(u32,4,(24u+r1),15u,4699945u);
ST(u32,4,(20u+r1),r3,4699952u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4699955u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4699956u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4699964u,4699959u);r4=p;pc=t;goto out;}
L47b73c:steps+=4;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699968u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4699969u);r4=p;}
{u32 t=4690960u,p=r4-4;ST(u32,4,p,4699975u,4699970u);r4=p;pc=t;goto out;}
L47b747:steps+=3;
{u32 x=LD(u32,4,(8256u+r4),4699975u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r0),4699983u);
if(cf)goto L47b763;
L47b753:steps+=3;
r1=LD(u32,4,(8236u+r4),4699987u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4699994u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4700000u,4699995u);r4=p;pc=t;goto out;}
L47b760:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47b763:steps+=1;
r0=r6;
L47b765:steps+=7;
r1=LD(u32,4,(8216u+r4),4700005u);
ST(u32,4,(0u+X->fs),r1,4700012u);
{u32 x=LD(u32,4,r4,4700019u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4700020u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4700021u);r4+=4;r3=x;}
{u32 x=r4,y=(8216u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4700028u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47b780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4700032u:goto L47b780;
case 4700101u:goto L47b7c5;
case 4700110u:goto L47b7ce;
case 4700125u:goto L47b7dd;
case 4700139u:goto L47b7eb;
case 4700146u:goto L47b7f2;
case 4700161u:goto L47b801;
case 4700165u:goto L47b805;
case 4700174u:goto L47b80e;
case 4700183u:goto L47b817;
case 4700190u:goto L47b81e;
case 4700227u:goto L47b843;
case 4700242u:goto L47b852;
case 4700257u:goto L47b861;
case 4700261u:goto L47b865;
case 4700270u:goto L47b86e;
case 4700279u:goto L47b877;
case 4700284u:goto L47b87c;
case 4700289u:goto L47b881;
case 4700292u:goto L47b884;
case 4700322u:goto L47b8a2;
default:goto out_flags;}
L47b780:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4700032u);r4=p;}
{u32 x=7151744u,p=r4-4;ST(u32,4,p,x,4700034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4700039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700045u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4700049u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,4700056u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4700060u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4700061u);r4=p;}
r0=LD(u32,4,(7721152u),4700062u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700069u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4700074u);
r0=LD(u32,4,(7893224u),4700080u);
r0=LD(u32,4,(2444u+r0),4700085u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(7893164u),4700093u);
if(zf)goto L47b81e;
L47b7c5:steps+=2;
r6=(40u+r4);
{u32 t=4355920u,p=r4-4;ST(u32,4,p,4700110u,4700105u);r4=p;pc=t;goto out;}
L47b7ce:steps+=3;
ST(u32,4,(80u+r4),0u,4700110u);
{u32 x=LD(u32,4,(60u+r4),4700118u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b7eb;
L47b7dd:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4700125u);r4=p;}
{u32 x=7316816u,p=r4-4;ST(u32,4,p,x,4700127u);r4=p;}
r1=r6;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4700139u,4700134u);r4=p;pc=t;goto out;}
L47b7eb:steps+=2;
r1=r7;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4700146u,4700141u);r4=p;pc=t;goto out;}
L47b7f2:steps+=4;
r0=LD(u32,4,(44u+r4),4700146u);
r6=16u;
{u32 x=LD(u32,4,(64u+r4),4700155u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47b805;
L47b801:steps+=1;
r0=(44u+r4);
L47b805:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700165u);r4=p;}
r0=LD(u32,4,(120u+r7),4700166u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4700174u,4700169u);r4=p;pc=t;goto out;}
L47b80e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),4700177u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b884;
L47b817:steps+=3;
r0=LD(u32,4,(44u+r4),4700183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700187u);r4=p;}
goto L47b87c;
L47b81e:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4700190u);r4=p;}
{u32 x=7316816u,p=r4-4;ST(u32,4,p,x,4700192u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4700201u);
ST(u32,4,(40u+r4),0u,4700209u);
ST(u8,1,(24u+r4),0u,4700217u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4700227u,4700222u);r4=p;pc=t;goto out;}
L47b843:steps+=3;
r1=r7;
ST(u32,4,(80u+r4),1u,4700229u);
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4700242u,4700237u);r4=p;pc=t;goto out;}
L47b852:steps+=4;
r0=LD(u32,4,(16u+r4),4700242u);
r6=16u;
{u32 x=LD(u32,4,(36u+r4),4700251u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47b865;
L47b861:steps+=1;
r0=(16u+r4);
L47b865:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700261u);r4=p;}
r0=LD(u32,4,(120u+r7),4700262u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4700270u,4700265u);r4=p;pc=t;goto out;}
L47b86e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(36u+r4),4700273u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b884;
L47b877:steps+=2;
r1=LD(u32,4,(16u+r4),4700279u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4700283u);r4=p;}
L47b87c:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4700289u,4700284u);r4=p;pc=t;goto out;}
L47b881:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47b884:steps+=9;
r0=1u;
r1=LD(u32,4,(72u+r4),4700297u);
ST(u32,4,(0u+X->fs),r1,4700301u);
{u32 x=LD(u32,4,r4,4700308u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4700309u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4700310u);r4+=4;r6=x;}
r1=LD(u32,4,(56u+r4),4700311u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4700322u,4700317u);r4=p;pc=t;goto out;}
L47b8a2:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4700325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47b8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4700336u:goto L47b8b0;
case 4700426u:goto L47b90a;
case 4700430u:goto L47b90e;
case 4700434u:goto L47b912;
case 4700439u:goto L47b917;
case 4700447u:goto L47b91f;
case 4700452u:goto L47b924;
case 4700456u:goto L47b928;
case 4700464u:goto L47b930;
case 4700466u:goto L47b932;
case 4700477u:goto L47b93d;
case 4700484u:goto L47b944;
case 4700486u:goto L47b946;
case 4700488u:goto L47b948;
case 4700518u:goto L47b966;
case 4700527u:goto L47b96f;
case 4700543u:goto L47b97f;
case 4700572u:goto L47b99c;
case 4700583u:goto L47b9a7;
case 4700587u:goto L47b9ab;
case 4700593u:goto L47b9b1;
case 4700598u:goto L47b9b6;
case 4700603u:goto L47b9bb;
case 4700610u:goto L47b9c2;
case 4700612u:goto L47b9c4;
case 4700625u:goto L47b9d1;
case 4700637u:goto L47b9dd;
case 4700659u:goto L47b9f3;
case 4700663u:goto L47b9f7;
case 4700680u:goto L47ba08;
case 4700687u:goto L47ba0f;
case 4700700u:goto L47ba1c;
case 4700712u:goto L47ba28;
case 4700720u:goto L47ba30;
case 4700752u:goto L47ba50;
case 4700761u:goto L47ba59;
case 4700774u:goto L47ba66;
case 4700795u:goto L47ba7b;
case 4700821u:goto L47ba95;
case 4700842u:goto L47baaa;
case 4700847u:goto L47baaf;
case 4700850u:goto L47bab2;
case 4700866u:goto L47bac2;
case 4700879u:goto L47bacf;
case 4700889u:goto L47bad9;
case 4700892u:goto L47badc;
case 4700918u:goto L47baf6;
case 4700928u:goto L47bb00;
case 4700931u:goto L47bb03;
case 4700962u:goto L47bb22;
case 4700972u:goto L47bb2c;
case 4700975u:goto L47bb2f;
case 4700981u:goto L47bb35;
case 4701005u:goto L47bb4d;
case 4701009u:goto L47bb51;
case 4701026u:goto L47bb62;
case 4701034u:goto L47bb6a;
case 4701043u:goto L47bb73;
case 4701047u:goto L47bb77;
case 4701051u:goto L47bb7b;
case 4701056u:goto L47bb80;
case 4701065u:goto L47bb89;
case 4701069u:goto L47bb8d;
case 4701074u:goto L47bb92;
case 4701090u:goto L47bba2;
case 4701097u:goto L47bba9;
case 4701112u:goto L47bbb8;
case 4701114u:goto L47bbba;
case 4701153u:goto L47bbe1;
case 4701169u:goto L47bbf1;
case 4701174u:goto L47bbf6;
case 4701182u:goto L47bbfe;
case 4701186u:goto L47bc02;
case 4701191u:goto L47bc07;
case 4701195u:goto L47bc0b;
case 4701199u:goto L47bc0f;
case 4701204u:goto L47bc14;
case 4701213u:goto L47bc1d;
case 4701217u:goto L47bc21;
case 4701222u:goto L47bc26;
case 4701224u:goto L47bc28;
case 4701274u:goto L47bc5a;
case 4701290u:goto L47bc6a;
case 4701295u:goto L47bc6f;
case 4701303u:goto L47bc77;
case 4701307u:goto L47bc7b;
case 4701312u:goto L47bc80;
case 4701324u:goto L47bc8c;
case 4701339u:goto L47bc9b;
case 4701385u:goto L47bcc9;
case 4701407u:goto L47bcdf;
case 4701412u:goto L47bce4;
case 4701420u:goto L47bcec;
case 4701424u:goto L47bcf0;
case 4701429u:goto L47bcf5;
case 4701433u:goto L47bcf9;
case 4701437u:goto L47bcfd;
case 4701443u:goto L47bd03;
case 4701448u:goto L47bd08;
case 4701453u:goto L47bd0d;
case 4701460u:goto L47bd14;
case 4701462u:goto L47bd16;
case 4701507u:goto L47bd43;
case 4701523u:goto L47bd53;
case 4701528u:goto L47bd58;
case 4701536u:goto L47bd60;
case 4701540u:goto L47bd64;
case 4701545u:goto L47bd69;
case 4701570u:goto L47bd82;
case 4701585u:goto L47bd91;
case 4701590u:goto L47bd96;
case 4701598u:goto L47bd9e;
case 4701606u:goto L47bda6;
case 4701614u:goto L47bdae;
case 4701644u:goto L47bdcc;
case 4701681u:goto L47bdf1;
case 4701685u:goto L47bdf5;
case 4701692u:goto L47bdfc;
case 4701698u:goto L47be02;
case 4701703u:goto L47be07;
case 4701718u:goto L47be16;
case 4701748u:goto L47be34;
case 4701758u:goto L47be3e;
case 4701771u:goto L47be4b;
case 4701774u:goto L47be4e;
case 4701808u:goto L47be70;
default:goto out_flags;}
L47b8b0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4700336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4700342u);r4=p;}
{u32 x=7199102u,p=r4-4;ST(u32,4,p,x,4700344u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4700349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700355u);r4=p;}
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4700362u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(152u+r4),r0,4700369u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4700376u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4700377u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4700378u);r4=p;}
r0=LD(u32,4,(7721152u),4700379u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700386u);r4=p;}
r0=(176u+r4);
ST(u32,4,(0u+X->fs),r0,4700394u);
r7=LD(u32,4,(8u+r5),4700400u);
r6=LD(u32,4,(12u+r7),4700403u);
r0=LD(u32,4,(7893224u),4700406u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4700413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,4700416u);
ST(u32,4,(20u+r4),r0,4700420u);
if(!cf)goto L47b90e;
L47b90a:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b912;
L47b90e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L47b948;
L47b912:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4700434u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b91f;
L47b917:steps+=3;
r1=LD(u32,4,(8u+r6),4700439u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L47b948;
L47b91f:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4700452u,4700447u);r4=p;pc=t;goto out;}
L47b924:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b930;
L47b928:steps+=3;
r6=LD(u32,4,(8u+r6),4700456u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47b932;
L47b930:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L47b932:steps+=4;
r0=LD(u32,4,(16u+r7),4700466u);
r1=LD(u32,4,(60u+r0),4700469u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4700472u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b946;
L47b93d:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4700484u,4700479u);r4=p;pc=t;goto out;}
L47b944:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L47b946:steps+=1;
r1=r6;
L47b948:steps+=5;
r0=r1;
ST(u32,4,(164u+r4),15u,4700490u);
ST(u32,4,(160u+r4),r3,4700501u);
ST(u8,1,(144u+r4),((r3>>0)&255u),4700508u);
r6=(1u+r0);
L47b966:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4700518u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4700518u;goto out_flags;}goto L47b966;}
L47b96f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700529u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4700530u);r4=p;}
r1=(148u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4700543u,4700538u);r4=p;pc=t;goto out;}
L47b97f:steps+=8;
ST(u32,4,(184u+r4),r3,4700543u);
r0=LD(u32,4,(7893164u),4700550u);
r0=LD(u32,4,(120u+r0),4700555u);
r2=LD(u32,4,(8u+r0),4700558u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4700561u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b9d1;
L47b99c:steps+=4;
r1=LD(u32,4,(12u+r0),4700572u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),4700578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47b9c2;
L47b9a7:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b9c2;
L47b9ab:steps+=3;
r0=LD(u32,4,(0u+r1),4700587u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b9c2;
L47b9b1:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b9bb;
L47b9b6:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4700598u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b9c2;
L47b9bb:steps+=2;
r0=1u;
goto L47b9c4;
L47b9c2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47b9c4:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bb51;
L47b9d1:steps+=3;
r6=LD(u32,4,(20u+r4),4700625u);
{u32 x=LD(u8,1,(2474u+r6),4700629u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ba28;
L47b9dd:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4700637u);r4=p;}
{u32 x=7334412u,p=r4-4;ST(u32,4,p,x,4700639u);r4=p;}
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700651u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4700659u,4700654u);r4=p;pc=t;goto out;}
L47b9f3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ba1c;
L47b9f7:steps+=3;
{u32 x=LD(u32,4,(164u+r4),4700663u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(144u+r4),4700671u);
if(!cf)goto L47ba0f;
L47ba08:steps+=1;
r0=(144u+r4);
L47ba0f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700687u);r4=p;}
{u32 x=7334416u,p=r4-4;ST(u32,4,p,x,4700688u);r4=p;}
r0=r7;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4700700u,4700695u);r4=p;pc=t;goto out;}
L47ba1c:steps+=2;
{u32 x=LD(u8,1,(2474u+r6),4700700u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bb51;
L47ba28:steps+=1;
ST(u32,4,(48u+r4),7738920u,4700712u);
L47ba30:steps+=8;
r1=LD(u32,4,(48u+r4),4700720u);
r1=LD(u32,4,(0u+r1),4700724u);
r0=r1;
ST(u32,4,(80u+r4),15u,4700728u);
ST(u32,4,(76u+r4),r3,4700736u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4700740u);
r6=(1u+r0);
goto L47ba50;
L47ba50:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4700752u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4700752u;goto out_flags;}goto L47ba50;}
L47ba59:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4700764u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4700774u,4700769u);r4=p;pc=t;goto out;}
L47ba66:steps+=4;
r3=(56u+r4);
r7=(112u+r4);
ST(u8,1,(184u+r4),1u,4700782u);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4700795u,4700790u);r4=p;pc=t;goto out;}
L47ba7b:steps+=5;
r6=r0;
r3=(140u+r4);
r7=(84u+r4);
ST(u8,1,(184u+r4),2u,4700808u);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4700821u,4700816u);r4=p;pc=t;goto out;}
L47ba95:steps+=5;
ST(u8,1,(184u+r4),3u,4700821u);
r1=LD(u32,4,(20u+r6),4700829u);
r7=16u;
{u32 x=LD(u32,4,(24u+r6),4700837u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47baaf;
L47baaa:steps+=2;
r6=LD(u32,4,(4u+r6),4700842u);
goto L47bab2;
L47baaf:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L47bab2:steps+=8;
r2=LD(u32,4,(20u+r0),4700850u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4700853u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4700854u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4700855u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4700858u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4700866u,4700861u);r4=p;pc=t;goto out;}
L47bac2:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),zf,4700868u);
{u32 x=LD(u32,4,(108u+r4),4700873u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47badc;
L47bacf:steps+=3;
r0=LD(u32,4,(88u+r4),4700879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700883u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4700889u,4700884u);r4=p;pc=t;goto out;}
L47bad9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47badc:steps+=6;
{u32 x=LD(u32,4,(136u+r4),4700892u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(108u+r4),r6,4700904u);
ST(u32,4,(104u+r4),r3,4700908u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4700912u);
if(cf)goto L47bb03;
L47baf6:steps+=3;
r1=LD(u32,4,(116u+r4),4700918u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4700922u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4700928u,4700923u);r4=p;pc=t;goto out;}
L47bb00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47bb03:steps+=6;
ST(u8,1,(184u+r4),((r3>>0)&255u),4700931u);
{u32 x=LD(u32,4,(80u+r4),4700938u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r6,4700942u);
ST(u32,4,(132u+r4),r3,4700949u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4700956u);
if(cf)goto L47bb2f;
L47bb22:steps+=3;
r2=LD(u32,4,(60u+r4),4700962u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4700966u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4700972u,4700967u);r4=p;pc=t;goto out;}
L47bb2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47bb2f:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4700975u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47bb92;
L47bb35:steps+=6;
r0=LD(u32,4,(48u+r4),4700981u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(7739048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,4700995u);
if((sf^of)){if(steps>=X->end){pc=4700720u;goto out_flags;}goto L47ba30;}
L47bb4d:steps+=1;
r7=LD(u32,4,(28u+r4),4701005u);
L47bb51:steps+=5;
r0=LD(u32,4,(12u+r7),4701009u);
r1=LD(u32,4,(8u+r7),4701012u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47be34;
L47bb62:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bbf6;
L47bb6a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4701034u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47bbf6;
L47bb73:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47bbb8;
L47bb77:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bbb8;
L47bb7b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4701051u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bb8d;
L47bb80:steps+=2;
r7=(28u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,4701065u,4701060u);r4=p;pc=t;goto out;}
L47bb89:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bbb8;
L47bb8d:steps+=2;
r0=LD(u32,4,(8u+r0),4701069u);
goto L47bbba;
L47bb92:steps+=3;
{u32 x=LD(u32,4,(164u+r4),4701074u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(144u+r4),4701081u);
if(!cf)goto L47bba9;
L47bba2:steps+=1;
r0=(144u+r4);
L47bba9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701097u);r4=p;}
r0=LD(u32,4,(32u+r4),4701098u);
{u32 x=7334484u,p=r4-4;ST(u32,4,p,x,4701102u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4701112u,4701107u);r4=p;pc=t;goto out;}
L47bbb8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47bbba:steps+=12;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701114u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4701120u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4701124u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4701126u);r4=p;}
r0=(180u+r4);
ST(u32,4,(24u+r1),15u,4701134u);
ST(u32,4,(20u+r1),r3,4701141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701144u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4701145u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4701153u,4701148u);r4=p;pc=t;goto out;}
L47bbe1:steps+=4;
r1=LD(u32,4,(52u+r4),4701153u);
r2=LD(u32,4,(2444u+r1),4701157u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4701163u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4701169u,4701164u);r4=p;pc=t;goto out;}
L47bbf1:steps+=1;
goto L47be34;
L47bbf6:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47be34;
L47bbfe:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bc6f;
L47bc02:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4701186u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47bc6f;
L47bc07:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47bc26;
L47bc0b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bc26;
L47bc0f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4701199u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bc21;
L47bc14:steps+=2;
r7=(28u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,4701213u,4701208u);r4=p;pc=t;goto out;}
L47bc1d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bc26;
L47bc21:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4701217u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4701217u;}LOAD_REGS;LOAD_FLAGS;
goto L47bc28;
L47bc26:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4701222u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4701222u;}LOAD_REGS;LOAD_FLAGS;
L47bc28:steps+=14;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4701227u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4701227u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4701231u;if(X->exec(X->cpu,3,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4701231u;}LOAD_REGS;LOAD_FLAGS;
r1=r4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4701237u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4701237u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r4),r4,4701241u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4701245u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4701247u);r4=p;}
r0=(180u+r4);
ST(u32,4,(24u+r1),15u,4701255u);
ST(u32,4,(20u+r1),r3,4701262u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701265u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4701266u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4701274u,4701269u);r4=p;pc=t;goto out;}
L47bc5a:steps+=4;
r1=LD(u32,4,(52u+r4),4701274u);
r2=LD(u32,4,(2444u+r1),4701278u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4701284u);r4=p;}
{u32 t=4687424u,p=r4-4;ST(u32,4,p,4701290u,4701285u);r4=p;pc=t;goto out;}
L47bc6a:steps+=1;
goto L47be34;
L47bc6f:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47be34;
L47bc77:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bce4;
L47bc7b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4701307u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47bce4;
L47bc80:steps+=3;
r0=2u;
r1=r7;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,4701324u,4701319u);r4=p;pc=t;goto out;}
L47bc8c:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4701329u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701333u);r4=p;}
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4701339u,4701334u);r4=p;pc=t;goto out;}
L47bc9b:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u8,1,(240u+r4),4u,4701344u);
ST(u32,4,(104u+r4),r4,4701352u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4701356u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4701358u);r4=p;}
r0=(204u+r4);
ST(u32,4,(24u+r1),15u,4701366u);
ST(u32,4,(20u+r1),r3,4701373u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701376u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4701377u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4701385u,4701380u);r4=p;pc=t;goto out;}
L47bcc9:steps+=4;
r1=LD(u32,4,(76u+r4),4701385u);
ST(u8,1,(240u+r4),((r3>>0)&255u),4701389u);
r1=LD(u32,4,(2444u+r1),4701396u);
{u32 t=4688032u,p=r4-4;ST(u32,4,p,4701407u,4701402u);r4=p;pc=t;goto out;}
L47bcdf:steps+=1;
goto L47be34;
L47bce4:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47be34;
L47bcec:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bd58;
L47bcf0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4701424u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47bd58;
L47bcf5:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47bd14;
L47bcf9:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bd14;
L47bcfd:steps+=3;
r1=LD(u32,4,(0u+r0),4701437u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bd14;
L47bd03:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47bd0d;
L47bd08:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4701448u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bd14;
L47bd0d:steps+=2;
r0=1u;
goto L47bd16;
L47bd14:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47bd16:steps+=14;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(140u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4701475u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4701481u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4701485u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4701487u);r4=p;}
ST(u32,4,(24u+r1),15u,4701488u);
ST(u32,4,(20u+r1),r3,4701495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701498u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4701499u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4701507u,4701502u);r4=p;pc=t;goto out;}
L47bd43:steps+=4;
r1=LD(u32,4,(52u+r4),4701507u);
r2=LD(u32,4,(2444u+r1),4701511u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4701517u);r4=p;}
{u32 t=4687728u,p=r4-4;ST(u32,4,p,4701523u,4701518u);r4=p;pc=t;goto out;}
L47bd53:steps+=1;
goto L47be34;
L47bd58:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47be34;
L47bd60:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bd96;
L47bd64:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4701540u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47bd96;
L47bd69:steps+=8;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4701545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4701547u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(176u+r4);
r1=r4;
ST(u32,4,(64u+r4),r4,4701560u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701564u);r4=p;}
{u32 t=4200736u,p=r4-4;ST(u32,4,p,4701570u,4701565u);r4=p;pc=t;goto out;}
L47bd82:steps+=3;
r1=LD(u32,4,(56u+r4),4701570u);
r6=LD(u32,4,(2444u+r1),4701574u);
{u32 t=4689376u,p=r4-4;ST(u32,4,p,4701585u,4701580u);r4=p;pc=t;goto out;}
L47bd91:steps+=1;
goto L47be34;
L47bd96:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47be34;
L47bd9e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47be34;
L47bda6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4701606u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47be34;
L47bdae:steps+=7;
r0=LD(u32,4,(20u+r4),4701614u);
r7=LD(u32,4,(2444u+r0),4701618u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4701628u);r4=p;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(144u+r4);
{u32 t=4709760u,p=r4-4;ST(u32,4,p,4701644u,4701639u);r4=p;pc=t;goto out;}
L47bdcc:steps+=9;
r3=LD(u32,4,(20u+r4),4701644u);
r0=LD(u32,4,(2444u+r3),4701648u);
r1=LD(u32,4,(8u+r0),4701654u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(48u+r4);
r7=(28u+r4);
ST(u32,4,(52u+r4),r1,4701668u);
ST(u32,4,(48u+r4),r0,4701672u);
{u32 t=6622704u,p=r4-4;ST(u32,4,p,4701681u,4701676u);r4=p;pc=t;goto out;}
L47bdf1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47be34;
L47bdf5:steps+=2;
r6=r7;
{u32 t=4834464u,p=r4-4;ST(u32,4,p,4701692u,4701687u);r4=p;pc=t;goto out;}
L47bdfc:steps+=2;
{u32 x=LD(u32,4,(28u+r0),4701692u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47be16;
L47be02:steps+=1;
{u32 t=4834464u,p=r4-4;ST(u32,4,p,4701703u,4701698u);r4=p;pc=t;goto out;}
L47be07:steps+=4;
r2=LD(u32,4,(32u+r0),4701703u);
r1=LD(u32,4,(2444u+r3),4701706u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4701712u);r4=p;}
{u32 t=4686976u,p=r4-4;ST(u32,4,p,4701718u,4701713u);r4=p;pc=t;goto out;}
L47be16:steps+=10;
r0=LD(u32,4,(32u+r4),4701718u);
r1=LD(u32,4,(28u+r4),4701722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701726u);r4=p;}
r0=LD(u32,4,(2444u+r3),4701727u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4701733u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4701738u);r4=p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701742u);r4=p;}
{u32 t=4708832u,p=r4-4;ST(u32,4,p,4701748u,4701743u);r4=p;pc=t;goto out;}
L47be34:steps+=2;
{u32 x=LD(u32,4,(164u+r4),4701748u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47be4e;
L47be3e:steps+=3;
r1=LD(u32,4,(144u+r4),4701758u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4701765u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4701771u,4701766u);r4=p;pc=t;goto out;}
L47be4b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47be4e:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(176u+r4),4701776u);
ST(u32,4,(0u+X->fs),r1,4701783u);
{u32 x=LD(u32,4,r4,4701790u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4701791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4701792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4701793u);r4+=4;r3=x;}
r1=LD(u32,4,(152u+r4),4701794u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4701808u,4701803u);r4=p;pc=t;goto out;}
L47be70:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4701810u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4701811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47be80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4701824u:goto L47be80;
case 4701894u:goto L47bec6;
case 4701898u:goto L47beca;
case 4701902u:goto L47bece;
case 4701907u:goto L47bed3;
case 4701915u:goto L47bedb;
case 4701920u:goto L47bee0;
case 4701924u:goto L47bee4;
case 4701932u:goto L47beec;
case 4701934u:goto L47beee;
case 4701945u:goto L47bef9;
case 4701952u:goto L47bf00;
case 4701954u:goto L47bf02;
case 4701956u:goto L47bf04;
case 4701984u:goto L47bf20;
case 4701993u:goto L47bf29;
case 4702006u:goto L47bf36;
case 4702041u:goto L47bf59;
case 4702053u:goto L47bf65;
case 4702060u:goto L47bf6c;
case 4702070u:goto L47bf76;
case 4702073u:goto L47bf79;
case 4702102u:goto L47bf96;
default:goto out_flags;}
L47be80:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4701824u);r4=p;}
{u32 x=7143016u,p=r4-4;ST(u32,4,p,x,4701826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4701831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701837u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4701841u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4701848u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4701852u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4701853u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4701854u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4701855u);r4=p;}
r0=LD(u32,4,(7721152u),4701856u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701863u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4701868u);
r7=LD(u32,4,(76u+r4),4701874u);
r6=LD(u32,4,(12u+r7),4701878u);
r5=LD(u32,4,(7893224u),4701881u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4701889u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47beca;
L47bec6:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47bece;
L47beca:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L47bf04;
L47bece:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4701902u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47bedb;
L47bed3:steps+=3;
r1=LD(u32,4,(8u+r6),4701907u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L47bf04;
L47bedb:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4701920u,4701915u);r4=p;pc=t;goto out;}
L47bee0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47beec;
L47bee4:steps+=3;
r6=LD(u32,4,(8u+r6),4701924u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47beee;
L47beec:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L47beee:steps+=4;
r0=LD(u32,4,(16u+r7),4701934u);
r1=LD(u32,4,(60u+r0),4701937u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4701940u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47bf02;
L47bef9:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4701952u,4701947u);r4=p;pc=t;goto out;}
L47bf00:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L47bf02:steps+=1;
r1=r6;
L47bf04:steps+=7;
r7=15u;
r0=r1;
ST(u32,4,(52u+r4),r7,4701963u);
ST(u32,4,(48u+r4),r3,4701967u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4701971u);
r6=(1u+r0);
r3=(0u+r3);
L47bf20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4701984u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4701984u;goto out_flags;}goto L47bf20;}
L47bf29:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4701996u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4702006u,4702001u);r4=p;pc=t;goto out;}
L47bf36:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4702011u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4702015u);r4=p;}
ST(u32,4,(100u+r4),r3,4702017u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4702021u);r4=p;}
r2=(64u+r4);
ST(u32,4,(24u+r1),r7,4702026u);
ST(u32,4,(20u+r1),r3,4702029u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4702032u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4702033u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4702041u,4702036u);r4=p;pc=t;goto out;}
L47bf59:steps+=3;
r0=LD(u32,4,(2444u+r5),4702041u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702047u);r4=p;}
{u32 t=4702112u,p=r4-4;ST(u32,4,p,4702053u,4702048u);r4=p;pc=t;goto out;}
L47bf65:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4702053u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47bf79;
L47bf6c:steps+=3;
r1=LD(u32,4,(32u+r4),4702060u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4702064u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4702070u,4702065u);r4=p;pc=t;goto out;}
L47bf76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47bf79:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(60u+r4),4702075u);
ST(u32,4,(0u+X->fs),r1,4702079u);
{u32 x=LD(u32,4,r4,4702086u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4702087u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4702088u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4702089u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4702090u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),4702091u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4702102u,4702097u);r4=p;pc=t;goto out;}
L47bf96:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4702105u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47bfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4702112u:goto L47bfa0;
case 4702180u:goto L47bfe4;
case 4702195u:goto L47bff3;
case 4702199u:goto L47bff7;
case 4702204u:goto L47bffc;
case 4702214u:goto L47c006;
case 4702218u:goto L47c00a;
case 4702223u:goto L47c00f;
case 4702228u:goto L47c014;
case 4702233u:goto L47c019;
case 4702239u:goto L47c01f;
case 4702250u:goto L47c02a;
case 4702263u:goto L47c037;
case 4702270u:goto L47c03e;
case 4702280u:goto L47c048;
case 4702283u:goto L47c04b;
default:goto out_flags;}
L47bfa0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4702112u);r4=p;}
{u32 x=7101208u,p=r4-4;ST(u32,4,p,x,4702114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4702119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702125u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4702129u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4702130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4702131u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4702132u);r4=p;}
r0=LD(u32,4,(7721152u),4702133u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702140u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4702145u);
r5=LD(u32,4,(56u+r4),4702151u);
r0=(24u+r4);
r7=(4u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702162u);r4=p;}
r3=(64u+r4);
ST(u32,4,(52u+r4),0u,4702167u);
{u32 t=4709760u,p=r4-4;ST(u32,4,p,4702180u,4702175u);r4=p;pc=t;goto out;}
L47bfe4:steps+=5;
r6=LD(u32,4,(24u+r4),4702180u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),4702186u);
ST(u32,4,(36u+r4),r1,4702189u);
if(zf)goto L47bff7;
L47bff3:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bffc;
L47bff7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4702204u,4702199u);r4=p;pc=t;goto out;}
L47bffc:steps+=3;
r3=LD(u32,4,(28u+r4),4702204u);
{u32 x=r3,y=(LD(u32,4,(36u+r4),4702208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c037;
L47c006:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c00f;
L47c00a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4702223u,4702218u);r4=p;pc=t;goto out;}
L47c00f:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4702223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c019;
L47c014:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4702233u,4702228u);r4=p;pc=t;goto out;}
L47c019:steps+=2;
{u32 x=LD(u32,4,(40u+r3),4702233u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c02a;
L47c01f:steps+=4;
r0=LD(u32,4,(44u+r3),4702239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702242u);r4=p;}
r1=r5;
{u32 t=4686976u,p=r4-4;ST(u32,4,p,4702250u,4702245u);r4=p;pc=t;goto out;}
L47c02a:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4702250u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4702251u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4702256u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4702257u);r4=p;}
{u32 t=4708832u,p=r4-4;ST(u32,4,p,4702263u,4702258u);r4=p;pc=t;goto out;}
L47c037:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4702263u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c04b;
L47c03e:steps+=3;
r2=LD(u32,4,(64u+r4),4702270u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4702274u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4702280u,4702275u);r4=p;pc=t;goto out;}
L47c048:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47c04b:steps+=9;
r1=LD(u32,4,(40u+r4),4702283u);
ST(u32,4,(0u+X->fs),r1,4702287u);
{u32 x=LD(u32,4,r4,4702294u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4702295u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4702296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4702297u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4702298u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4702302u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47c070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4702320u:goto L47c070;
case 4702353u:goto L47c091;
case 4702427u:goto L47c0db;
case 4702431u:goto L47c0df;
case 4702435u:goto L47c0e3;
case 4702440u:goto L47c0e8;
case 4702448u:goto L47c0f0;
case 4702453u:goto L47c0f5;
case 4702457u:goto L47c0f9;
case 4702465u:goto L47c101;
case 4702467u:goto L47c103;
case 4702478u:goto L47c10e;
case 4702485u:goto L47c115;
case 4702487u:goto L47c117;
case 4702517u:goto L47c135;
case 4702526u:goto L47c13e;
case 4702542u:goto L47c14e;
case 4702567u:goto L47c167;
case 4702585u:goto L47c179;
case 4702589u:goto L47c17d;
case 4702595u:goto L47c183;
case 4702600u:goto L47c188;
case 4702605u:goto L47c18d;
case 4702612u:goto L47c194;
case 4702614u:goto L47c196;
case 4702621u:goto L47c19d;
case 4702633u:goto L47c1a9;
case 4702655u:goto L47c1bf;
case 4702659u:goto L47c1c3;
case 4702665u:goto L47c1c9;
case 4702682u:goto L47c1da;
case 4702689u:goto L47c1e1;
case 4702702u:goto L47c1ee;
case 4702714u:goto L47c1fa;
case 4702724u:goto L47c204;
case 4702736u:goto L47c210;
case 4702768u:goto L47c230;
case 4702777u:goto L47c239;
case 4702790u:goto L47c246;
case 4702811u:goto L47c25b;
case 4702837u:goto L47c275;
case 4702858u:goto L47c28a;
case 4702863u:goto L47c28f;
case 4702866u:goto L47c292;
case 4702882u:goto L47c2a2;
case 4702898u:goto L47c2b2;
case 4702911u:goto L47c2bf;
case 4702914u:goto L47c2c2;
case 4702946u:goto L47c2e2;
case 4702956u:goto L47c2ec;
case 4702959u:goto L47c2ef;
case 4702984u:goto L47c308;
case 4702994u:goto L47c312;
case 4702997u:goto L47c315;
case 4703003u:goto L47c31b;
case 4703027u:goto L47c333;
case 4703035u:goto L47c33b;
case 4703039u:goto L47c33f;
case 4703081u:goto L47c369;
case 4703092u:goto L47c374;
case 4703096u:goto L47c378;
case 4703128u:goto L47c398;
case 4703144u:goto L47c3a8;
case 4703151u:goto L47c3af;
case 4703166u:goto L47c3be;
case 4703206u:goto L47c3e6;
case 4703226u:goto L47c3fa;
case 4703242u:goto L47c40a;
case 4703249u:goto L47c411;
case 4703281u:goto L47c431;
case 4703303u:goto L47c447;
case 4703305u:goto L47c449;
case 4703322u:goto L47c45a;
case 4703324u:goto L47c45c;
case 4703341u:goto L47c46d;
case 4703360u:goto L47c480;
case 4703369u:goto L47c489;
case 4703371u:goto L47c48b;
case 4703389u:goto L47c49d;
case 4703404u:goto L47c4ac;
case 4703407u:goto L47c4af;
case 4703415u:goto L47c4b7;
case 4703417u:goto L47c4b9;
case 4703430u:goto L47c4c6;
case 4703433u:goto L47c4c9;
case 4703470u:goto L47c4ee;
default:goto out_flags;}
L47c070:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4702320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4702326u);r4=p;}
{u32 x=7175607u,p=r4-4;ST(u32,4,p,x,4702328u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4702333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702339u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=8372u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4702353u,4702348u);r4=p;pc=t;goto out;}
L47c091:steps+=21;
r0=LD(u32,4,(7721152u),4702353u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8368u+r4),r0,4702360u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4702367u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4702368u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4702369u);r4=p;}
r0=LD(u32,4,(7721152u),4702370u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702377u);r4=p;}
r0=(8440u+r4);
ST(u32,4,(0u+X->fs),r0,4702385u);
r7=LD(u32,4,(8u+r5),4702391u);
r6=LD(u32,4,(12u+r7),4702394u);
r0=LD(u32,4,(7893164u),4702397u);
r1=LD(u32,4,(7893224u),4702402u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4702410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r7,4702413u);
ST(u32,4,(52u+r4),r0,4702417u);
ST(u32,4,(56u+r4),r1,4702421u);
if(!cf)goto L47c0df;
L47c0db:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c0e3;
L47c0df:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47c117;
L47c0e3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4702435u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c0f0;
L47c0e8:steps+=3;
r6=LD(u32,4,(8u+r6),4702440u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47c117;
L47c0f0:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4702453u,4702448u);r4=p;pc=t;goto out;}
L47c0f5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c101;
L47c0f9:steps+=3;
r6=LD(u32,4,(8u+r6),4702457u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47c103;
L47c101:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L47c103:steps+=4;
r0=LD(u32,4,(16u+r7),4702467u);
r2=LD(u32,4,(60u+r0),4702470u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4702473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c117;
L47c10e:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4702485u,4702480u);r4=p;pc=t;goto out;}
L47c115:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L47c117:steps+=5;
r0=r6;
ST(u32,4,(176u+r4),15u,4702489u);
ST(u32,4,(172u+r4),r3,4702500u);
ST(u8,1,(156u+r4),((r3>>0)&255u),4702507u);
r2=(1u+r0);
L47c135:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4702517u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4702517u;goto out_flags;}goto L47c135;}
L47c13e:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702528u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4702529u);r4=p;}
r1=(160u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4702542u,4702537u);r4=p;pc=t;goto out;}
L47c14e:steps+=7;
ST(u32,4,(8448u+r4),r3,4702542u);
r0=LD(u32,4,(8u+r7),4702549u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),4702552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(50u+r4),((r3>>0)&255u),4702555u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c19d;
L47c167:steps+=6;
r1=LD(u32,4,(52u+r4),4702567u);
r1=LD(u32,4,(120u+r1),4702571u);
r0=LD(u32,4,(12u+r1),4702574u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4702580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47c194;
L47c179:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c194;
L47c17d:steps+=3;
r1=LD(u32,4,(0u+r0),4702589u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c194;
L47c183:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c18d;
L47c188:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4702600u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c194;
L47c18d:steps+=2;
r0=1u;
goto L47c196;
L47c194:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47c196:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(50u+r4),!zf,4702616u);
L47c19d:steps+=3;
r6=LD(u32,4,(56u+r4),4702621u);
{u32 x=LD(u8,1,(2474u+r6),4702625u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c1fa;
L47c1a9:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4702633u);r4=p;}
{u32 x=7334412u,p=r4-4;ST(u32,4,p,x,4702635u);r4=p;}
r2=(160u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4702647u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4702655u,4702650u);r4=p;pc=t;goto out;}
L47c1bf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c1ee;
L47c1c3:steps+=2;
{u32 x=LD(u8,1,(50u+r4),4702659u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c1ee;
L47c1c9:steps+=3;
{u32 x=LD(u32,4,(176u+r4),4702665u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(156u+r4),4702673u);
if(!cf)goto L47c1e1;
L47c1da:steps+=1;
r0=(156u+r4);
L47c1e1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702689u);r4=p;}
{u32 x=7334416u,p=r4-4;ST(u32,4,p,x,4702690u);r4=p;}
r0=r7;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4702702u,4702697u);r4=p;pc=t;goto out;}
L47c1ee:steps+=2;
{u32 x=LD(u8,1,(2474u+r6),4702702u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c33b;
L47c1fa:steps+=2;
{u32 x=LD(u8,1,(50u+r4),4702714u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c33f;
L47c204:steps+=2;
ST(u32,4,(60u+r4),7738920u,4702724u);
r4=(0u+r4);
L47c210:steps+=8;
r0=LD(u32,4,(60u+r4),4702736u);
r1=LD(u32,4,(0u+r0),4702740u);
r0=r1;
ST(u32,4,(120u+r4),15u,4702744u);
ST(u32,4,(116u+r4),r3,4702752u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4702756u);
r6=(1u+r0);
goto L47c230;
L47c230:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4702768u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4702768u;goto out_flags;}goto L47c230;}
L47c239:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702779u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4702780u);r4=p;}
r1=(104u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4702790u,4702785u);r4=p;pc=t;goto out;}
L47c246:steps+=4;
r3=(96u+r4);
r7=(68u+r4);
ST(u8,1,(8448u+r4),1u,4702798u);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4702811u,4702806u);r4=p;pc=t;goto out;}
L47c25b:steps+=5;
r6=r0;
r3=(152u+r4);
r7=(124u+r4);
ST(u8,1,(8448u+r4),2u,4702824u);
{u32 t=5447296u,p=r4-4;ST(u32,4,p,4702837u,4702832u);r4=p;pc=t;goto out;}
L47c275:steps+=5;
ST(u8,1,(8448u+r4),3u,4702837u);
r1=LD(u32,4,(20u+r6),4702845u);
r7=16u;
{u32 x=LD(u32,4,(24u+r6),4702853u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c28f;
L47c28a:steps+=2;
r6=LD(u32,4,(4u+r6),4702858u);
goto L47c292;
L47c28f:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L47c292:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4702866u);r4=p;}
r1=LD(u32,4,(20u+r0),4702867u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4702870u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4702871u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4702874u);r4=p;}
r1=r0;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4702882u,4702877u);r4=p;pc=t;goto out;}
L47c2a2:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(51u+r4),zf,4702884u);
{u32 x=LD(u32,4,(148u+r4),4702889u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c2c2;
L47c2b2:steps+=3;
r2=LD(u32,4,(128u+r4),4702898u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4702905u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4702911u,4702906u);r4=p;pc=t;goto out;}
L47c2bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47c2c2:steps+=6;
{u32 x=LD(u32,4,(92u+r4),4702914u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(148u+r4),r6,4702923u);
ST(u32,4,(144u+r4),r3,4702930u);
ST(u8,1,(128u+r4),((r3>>0)&255u),4702937u);
if(cf)goto L47c2ef;
L47c2e2:steps+=3;
r0=LD(u32,4,(72u+r4),4702946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702950u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4702956u,4702951u);r4=p;pc=t;goto out;}
L47c2ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47c2ef:steps+=6;
ST(u8,1,(8448u+r4),((r3>>0)&255u),4702959u);
{u32 x=LD(u32,4,(120u+r4),4702966u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r6,4702970u);
ST(u32,4,(88u+r4),r3,4702974u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4702978u);
if(cf)goto L47c315;
L47c308:steps+=3;
r1=LD(u32,4,(100u+r4),4702984u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4702988u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4702994u,4702989u);r4=p;pc=t;goto out;}
L47c312:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47c315:steps+=2;
{u32 x=LD(u8,1,(51u+r4),4702997u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c398;
L47c31b:steps+=6;
r0=LD(u32,4,(60u+r4),4703003u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(7739048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,4703017u);
if((sf^of)){if(steps>=X->end){pc=4702736u;goto out_flags;}goto L47c210;}
L47c333:steps+=2;
r7=LD(u32,4,(64u+r4),4703027u);
r6=LD(u32,4,(56u+r4),4703031u);
L47c33b:steps+=1;
{u32 x=LD(u8,1,(50u+r4),4703035u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L47c33f:steps+=13;
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(152u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4703049u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4703055u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4703059u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4703061u);r4=p;}
ST(u32,4,(24u+r1),15u,4703062u);
ST(u32,4,(20u+r1),r3,4703069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4703072u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4703073u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4703081u,4703076u);r4=p;pc=t;goto out;}
L47c369:steps+=2;
r1=LD(u32,4,(2444u+r6),4703081u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4703092u,4703087u);r4=p;pc=t;goto out;}
L47c374:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c3be;
L47c378:steps+=8;
r1=LD(u32,4,(52u+r4),4703096u);
r0=LD(u32,4,(120u+r1),4703100u);
r2=LD(u32,4,(8u+r0),4703103u);
r1=16u;
ST(u32,4,(0u+r2),r3,4703111u);
{u32 x=LD(u32,4,(8u+r0),4703113u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4703113u);}
{u32 x=LD(u32,4,(176u+r4),4703116u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L47c4b7;
L47c398:steps+=3;
{u32 x=LD(u32,4,(176u+r4),4703128u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(156u+r4),4703135u);
if(!cf)goto L47c3af;
L47c3a8:steps+=1;
r0=(156u+r4);
L47c3af:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4703151u);r4=p;}
r0=LD(u32,4,(68u+r4),4703152u);
{u32 x=7334484u,p=r4-4;ST(u32,4,p,x,4703156u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,4703166u,4703161u);r4=p;pc=t;goto out;}
L47c3be:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4703166u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4703173u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4703177u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4703179u);r4=p;}
r2=(192u+r4);
ST(u32,4,(24u+r1),15u,4703187u);
ST(u32,4,(20u+r1),r3,4703194u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4703197u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4703198u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4703206u,4703201u);r4=p;pc=t;goto out;}
L47c3e6:steps+=5;
r1=LD(u32,4,(2444u+r6),4703206u);
r0=(212u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4703219u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4703220u);r4=p;}
{u32 t=4690960u,p=r4-4;ST(u32,4,p,4703226u,4703221u);r4=p;pc=t;goto out;}
L47c3fa:steps+=3;
r0=LD(u32,4,(180u+r4),4703226u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47c4af;
L47c40a:steps+=1;
{pc=LD(u32,4,(4703476u+(r0<<2)),4703242u);if(steps>=X->end)goto out_flags;goto dispatch;}
L47c411:steps+=8;
r0=LD(u32,4,(52u+r4),4703249u);
r0=LD(u32,4,(120u+r0),4703253u);
r2=LD(u32,4,(184u+r4),4703256u);
r1=LD(u32,4,(8u+r0),4703263u);
ST(u32,4,(0u+r1),4u,4703266u);
ST(u32,4,(8u+r1),r2,4703272u);
{u32 x=LD(u32,4,(8u+r0),4703275u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4703275u);}
goto L47c4af;
L47c431:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4703281u;if(X->exec(X->cpu,3,67147518705848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4703281u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(52u+r4),4703288u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4703295u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4703295u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6567936u,p=r4-4;ST(u32,4,p,4703303u,4703298u);r4=p;pc=t;goto out;}
L47c447:steps+=1;
goto L47c4af;
L47c449:steps+=4;
r1=LD(u32,4,(184u+r4),4703305u);
r6=LD(u32,4,(52u+r4),4703312u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4703316u);r4=p;}
{u32 t=6567840u,p=r4-4;ST(u32,4,p,4703322u,4703317u);r4=p;pc=t;goto out;}
L47c45a:steps+=1;
goto L47c4af;
L47c45c:steps+=4;
r2=(184u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4703331u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4703341u,4703336u);r4=p;pc=t;goto out;}
L47c46d:steps+=4;
r7=LD(u32,4,(52u+r4),4703341u);
r6=r0;
ST(u8,1,(8448u+r4),4u,4703347u);
{u32 t=6567888u,p=r4-4;ST(u32,4,p,4703360u,4703355u);r4=p;pc=t;goto out;}
L47c480:steps+=2;
r1=(68u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4703369u,4703364u);r4=p;pc=t;goto out;}
L47c489:steps+=1;
goto L47c4af;
L47c48b:steps+=6;
r0=LD(u32,4,(52u+r4),4703371u);
r0=LD(u32,4,(120u+r0),4703375u);
r1=LD(u32,4,(8u+r0),4703378u);
ST(u32,4,(0u+r1),r3,4703381u);
{u32 x=LD(u32,4,(8u+r0),4703383u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4703383u);}
goto L47c4af;
L47c49d:steps+=5;
r2=LD(u32,4,(184u+r4),4703389u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4703396u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4703397u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4703398u);r4=p;}
{u32 t=4704160u,p=r4-4;ST(u32,4,p,4703404u,4703399u);r4=p;pc=t;goto out;}
L47c4ac:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47c4af:steps+=1;
{u32 x=LD(u32,4,(176u+r4),4703407u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L47c4b7:steps+=1;
if(cf)goto L47c4c9;
L47c4b9:steps+=3;
r0=LD(u32,4,(156u+r4),4703417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4703424u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4703430u,4703425u);r4=p;pc=t;goto out;}
L47c4c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47c4c9:steps+=10;
r0=1u;
r1=LD(u32,4,(8440u+r4),4703438u);
ST(u32,4,(0u+X->fs),r1,4703445u);
{u32 x=LD(u32,4,r4,4703452u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4703453u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4703454u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4703455u);r4+=4;r3=x;}
r1=LD(u32,4,(8368u+r4),4703456u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4703470u,4703465u);r4=p;pc=t;goto out;}
L47c4ee:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4703472u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4703473u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f47c510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4703504u:goto L47c510;
case 4703528u:goto L47c528;
case 4703599u:goto L47c56f;
case 4703603u:goto L47c573;
case 4703607u:goto L47c577;
case 4703612u:goto L47c57c;
case 4703620u:goto L47c584;
case 4703625u:goto L47c589;
case 4703629u:goto L47c58d;
case 4703637u:goto L47c595;
case 4703639u:goto L47c597;
case 4703650u:goto L47c5a2;
case 4703657u:goto L47c5a9;
case 4703659u:goto L47c5ab;
case 4703680u:goto L47c5c0;
case 4703689u:goto L47c5c9;
case 4703702u:goto L47c5d6;
case 4703733u:goto L47c5f5;
case 4703746u:goto L47c602;
case 4703750u:goto L47c606;
case 4703756u:goto L47c60c;
case 4703761u:goto L47c611;
case 4703766u:goto L47c616;
case 4703773u:goto L47c61d;
case 4703775u:goto L47c61f;
case 4703782u:goto L47c626;
case 4703819u:goto L47c64b;
case 4703834u:goto L47c65a;
case 4703838u:goto L47c65e;
case 4703863u:goto L47c677;
case 4703891u:goto L47c693;
case 4703901u:goto L47c69d;
case 4703938u:goto L47c6c2;
case 4703955u:goto L47c6d3;
case 4703961u:goto L47c6d9;
case 4703968u:goto L47c6e0;
case 4703993u:goto L47c6f9;
case 4704017u:goto L47c711;
case 4704024u:goto L47c718;
case 4704034u:goto L47c722;
case 4704047u:goto L47c72f;
case 4704072u:goto L47c748;
case 4704100u:goto L47c764;
case 4704105u:goto L47c769;
case 4704110u:goto L47c76e;
case 4704113u:goto L47c771;
case 4704151u:goto L47c797;
default:goto out_flags;}
L47c510:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4703504u);r4=p;}
{u32 x=7167723u,p=r4-4;ST(u32,4,p,x,4703506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4703511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4703517u);r4=p;}
r0=8248u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,4703528u,4703523u);r4=p;pc=t;goto out;}
L47c528:steps+=20;
r0=LD(u32,4,(7721152u),4703528u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8244u+r4),r0,4703535u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4703542u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4703543u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4703544u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4703545u);r4=p;}
r0=LD(u32,4,(7721152u),4703546u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4703553u);r4=p;}
r0=(8268u+r4);
ST(u32,4,(0u+X->fs),r0,4703561u);
r7=LD(u32,4,(8284u+r4),4703567u);
r6=LD(u32,4,(12u+r7),4703574u);
r0=LD(u32,4,(7893224u),4703577u);
r5=LD(u32,4,(7893164u),4703582u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4703590u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4703593u);
if(!cf)goto L47c573;
L47c56f:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c577;
L47c573:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47c5ab;
L47c577:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4703607u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c584;
L47c57c:steps+=3;
r6=LD(u32,4,(8u+r6),4703612u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47c5ab;
L47c584:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4703625u,4703620u);r4=p;pc=t;goto out;}
L47c589:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c595;
L47c58d:steps+=3;
r6=LD(u32,4,(8u+r6),4703629u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L47c597;
L47c595:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L47c597:steps+=4;
r0=LD(u32,4,(16u+r7),4703639u);
r1=LD(u32,4,(60u+r0),4703642u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4703645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c5ab;
L47c5a2:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4703657u,4703652u);r4=p;pc=t;goto out;}
L47c5a9:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L47c5ab:steps+=5;
r0=r6;
ST(u32,4,(60u+r4),15u,4703661u);
ST(u32,4,(56u+r4),r3,4703669u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4703673u);
r2=(1u+r0);
L47c5c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4703680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4703680u;goto out_flags;}goto L47c5c0;}
L47c5c9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4703691u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4703692u);r4=p;}
r1=(44u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4703702u,4703697u);r4=p;pc=t;goto out;}
L47c5d6:steps+=8;
ST(u32,4,(8276u+r4),r3,4703702u);
r2=LD(u32,4,(8u+r7),4703709u);
{u32 x=r2,y=(LD(u32,4,(12u+r7),4703712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(27u+r4),1u,4703715u);
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=16u;
if(!zf)goto L47c626;
L47c5f5:steps+=5;
r1=LD(u32,4,(120u+r5),4703733u);
r0=LD(u32,4,(12u+r1),4703736u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4703741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47c61d;
L47c602:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c61d;
L47c606:steps+=3;
r1=LD(u32,4,(0u+r0),4703750u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c61d;
L47c60c:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c616;
L47c611:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4703761u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c61d;
L47c616:steps+=2;
r0=1u;
goto L47c61f;
L47c61d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47c61f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),!zf,4703777u);
L47c626:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4703782u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4703789u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4703793u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4703795u);r4=p;}
r0=(76u+r4);
ST(u32,4,(24u+r1),15u,4703800u);
ST(u32,4,(20u+r1),r3,4703807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4703810u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4703811u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4703819u,4703814u);r4=p;pc=t;goto out;}
L47c64b:steps+=3;
r7=LD(u32,4,(64u+r4),4703819u);
r1=LD(u32,4,(2444u+r7),4703823u);
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4703834u,4703829u);r4=p;pc=t;goto out;}
L47c65a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c69d;
L47c65e:steps+=7;
r0=LD(u32,4,(120u+r5),4703838u);
r1=LD(u32,4,(8u+r0),4703841u);
ST(u32,4,(0u+r1),4u,4703844u);
ST(u32,4,(8u+r1),r3,4703850u);
{u32 x=LD(u32,4,(8u+r0),4703853u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4703853u);}
r1=r5;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4703863u,4703858u);r4=p;pc=t;goto out;}
L47c677:steps+=7;
r5=LD(u32,4,(120u+r5),4703863u);
r0=LD(u32,4,(8u+r5),4703866u);
ST(u32,4,(0u+r0),1u,4703869u);
ST(u32,4,(8u+r0),r3,4703875u);
{u32 x=LD(u32,4,(8u+r5),4703878u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4703878u);}
{u32 x=LD(u32,4,(60u+r4),4703881u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c771;
L47c693:steps+=3;
r1=LD(u32,4,(40u+r4),4703891u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4703895u);r4=p;}
goto L47c769;
L47c69d:steps+=12;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4703901u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(60u+r4),r4,4703908u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4703912u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4703914u);r4=p;}
r2=(76u+r4);
ST(u32,4,(24u+r1),15u,4703919u);
ST(u32,4,(20u+r1),r3,4703926u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4703929u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4703930u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4703938u,4703933u);r4=p;pc=t;goto out;}
L47c6c2:steps+=5;
r1=LD(u32,4,(2444u+r7),4703938u);
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4703948u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4703949u);r4=p;}
{u32 t=4690960u,p=r4-4;ST(u32,4,p,4703955u,4703950u);r4=p;pc=t;goto out;}
L47c6d3:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4703955u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c718;
L47c6d9:steps+=2;
{u32 x=LD(u32,4,(64u+r4),4703961u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c718;
L47c6e0:steps+=7;
r0=LD(u32,4,(120u+r5),4703968u);
r1=LD(u32,4,(8u+r0),4703971u);
ST(u32,4,(0u+r1),4u,4703974u);
ST(u32,4,(8u+r1),r3,4703980u);
{u32 x=LD(u32,4,(8u+r0),4703983u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4703983u);}
r1=r5;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4703993u,4703988u);r4=p;pc=t;goto out;}
L47c6f9:steps+=7;
r5=LD(u32,4,(120u+r5),4703993u);
r0=LD(u32,4,(8u+r5),4703996u);
ST(u32,4,(0u+r0),1u,4703999u);
ST(u32,4,(8u+r0),r3,4704005u);
{u32 x=LD(u32,4,(8u+r5),4704008u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4704008u);}
{u32 x=LD(u32,4,(60u+r4),4704011u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c771;
L47c711:steps+=3;
r2=LD(u32,4,(40u+r4),4704017u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4704021u);r4=p;}
goto L47c769;
L47c718:steps+=4;
r0=LD(u32,4,(68u+r4),4704024u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c72f;
L47c722:steps+=4;
r0=LD(u32,4,(9224u+r0),4704034u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4704034u;goto out_flags;}goto L47c722;}
L47c72f:steps+=7;
r0=LD(u32,4,(120u+r5),4704047u);
r1=LD(u32,4,(8u+r0),4704050u);
ST(u32,4,(0u+r1),4u,4704053u);
ST(u32,4,(8u+r1),r2,4704059u);
{u32 x=LD(u32,4,(8u+r0),4704062u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4704062u);}
r1=r5;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4704072u,4704067u);r4=p;pc=t;goto out;}
L47c748:steps+=7;
r5=LD(u32,4,(120u+r5),4704072u);
r0=LD(u32,4,(8u+r5),4704075u);
ST(u32,4,(0u+r0),1u,4704078u);
ST(u32,4,(8u+r0),1u,4704084u);
{u32 x=LD(u32,4,(8u+r5),4704091u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,4704091u);}
{u32 x=LD(u32,4,(60u+r4),4704094u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c771;
L47c764:steps+=2;
r0=LD(u32,4,(40u+r4),4704100u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4704104u);r4=p;}
L47c769:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4704110u,4704105u);r4=p;pc=t;goto out;}
L47c76e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47c771:steps+=11;
r0=2u;
r1=LD(u32,4,(8268u+r4),4704118u);
ST(u32,4,(0u+X->fs),r1,4704125u);
{u32 x=LD(u32,4,r4,4704132u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4704133u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4704134u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4704135u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4704136u);r4+=4;r3=x;}
r1=LD(u32,4,(8244u+r4),4704137u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4704151u,4704146u);r4=p;pc=t;goto out;}
L47c797:steps+=2;
{u32 x=r4,y=(8260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4704157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
