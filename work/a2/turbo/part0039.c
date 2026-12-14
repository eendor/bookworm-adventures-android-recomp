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
u32 a2_f4ac3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4899744u:goto L4ac3a0;
case 4899756u:goto L4ac3ac;
case 4899763u:goto L4ac3b3;
case 4899773u:goto L4ac3bd;
case 4899776u:goto L4ac3c0;
case 4899801u:goto L4ac3d9;
case 4899811u:goto L4ac3e3;
case 4899814u:goto L4ac3e6;
case 4899817u:goto L4ac3e9;
case 4899824u:goto L4ac3f0;
case 4899834u:goto L4ac3fa;
case 4899837u:goto L4ac3fd;
case 4899862u:goto L4ac416;
case 4899872u:goto L4ac420;
case 4899875u:goto L4ac423;
default:goto out_flags;}
L4ac3a0:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(32u+r4),4899744u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(76u+r4),4899749u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ac3e9;
L4ac3ac:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4899756u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac3c0;
L4ac3b3:steps+=3;
r1=LD(u32,4,(8u+r4),4899763u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4899767u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4899773u,4899768u);r4=p;pc=t;goto out;}
L4ac3bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac3c0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),4899778u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),15u,4899783u);
ST(u32,4,(24u+r4),r0,4899791u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4899795u);
if(cf)goto L4ac3e6;
L4ac3d9:steps+=3;
r2=LD(u32,4,(52u+r4),4899801u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4899805u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4899811u,4899806u);r4=p;pc=t;goto out;}
L4ac3e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac3e6:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4899816u);r4+=4;goto out;}
L4ac3e9:steps+=2;
{u32 x=LD(u32,4,(28u+r4),4899817u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac3fd;
L4ac3f0:steps+=3;
r0=LD(u32,4,(8u+r4),4899824u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899828u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4899834u,4899829u);r4=p;pc=t;goto out;}
L4ac3fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac3fd:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(72u+r4),4899839u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),15u,4899844u);
ST(u32,4,(24u+r4),r0,4899852u);
ST(u8,1,(8u+r4),((r0>>0)&255u),4899856u);
if(cf)goto L4ac423;
L4ac416:steps+=3;
r1=LD(u32,4,(52u+r4),4899862u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4899866u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4899872u,4899867u);r4=p;pc=t;goto out;}
L4ac420:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac423:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4899877u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ac430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4899888u:goto L4ac430;
case 4900008u:goto L4ac4a8;
case 4900015u:goto L4ac4af;
case 4900020u:goto L4ac4b4;
case 4900024u:goto L4ac4b8;
case 4900047u:goto L4ac4cf;
case 4900049u:goto L4ac4d1;
case 4900064u:goto L4ac4e0;
case 4900073u:goto L4ac4e9;
case 4900083u:goto L4ac4f3;
case 4900091u:goto L4ac4fb;
case 4900105u:goto L4ac509;
case 4900118u:goto L4ac516;
case 4900121u:goto L4ac519;
case 4900143u:goto L4ac52f;
case 4900156u:goto L4ac53c;
case 4900159u:goto L4ac53f;
case 4900166u:goto L4ac546;
case 4900201u:goto L4ac569;
case 4900229u:goto L4ac585;
case 4900238u:goto L4ac58e;
case 4900258u:goto L4ac5a2;
case 4900313u:goto L4ac5d9;
case 4900328u:goto L4ac5e8;
case 4900342u:goto L4ac5f6;
case 4900347u:goto L4ac5fb;
case 4900351u:goto L4ac5ff;
case 4900378u:goto L4ac61a;
case 4900380u:goto L4ac61c;
case 4900399u:goto L4ac62f;
case 4900403u:goto L4ac633;
case 4900408u:goto L4ac638;
case 4900419u:goto L4ac643;
case 4900429u:goto L4ac64d;
case 4900432u:goto L4ac650;
case 4900461u:goto L4ac66d;
case 4900471u:goto L4ac677;
case 4900474u:goto L4ac67a;
case 4900484u:goto L4ac684;
case 4900489u:goto L4ac689;
case 4900498u:goto L4ac692;
case 4900513u:goto L4ac6a1;
case 4900515u:goto L4ac6a3;
case 4900521u:goto L4ac6a9;
case 4900535u:goto L4ac6b7;
case 4900540u:goto L4ac6bc;
case 4900548u:goto L4ac6c4;
case 4900556u:goto L4ac6cc;
case 4900561u:goto L4ac6d1;
case 4900574u:goto L4ac6de;
case 4900581u:goto L4ac6e5;
case 4900589u:goto L4ac6ed;
case 4900616u:goto L4ac708;
case 4900629u:goto L4ac715;
case 4900637u:goto L4ac71d;
case 4900651u:goto L4ac72b;
case 4900659u:goto L4ac733;
case 4900673u:goto L4ac741;
case 4900686u:goto L4ac74e;
case 4900689u:goto L4ac751;
case 4900709u:goto L4ac765;
case 4900723u:goto L4ac773;
case 4900736u:goto L4ac780;
case 4900739u:goto L4ac783;
case 4900761u:goto L4ac799;
case 4900774u:goto L4ac7a6;
case 4900777u:goto L4ac7a9;
case 4900779u:goto L4ac7ab;
case 4900812u:goto L4ac7cc;
default:goto out_flags;}
L4ac430:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4899888u);r4=p;}
{u32 x=7128276u,p=r4-4;ST(u32,4,p,x,4899890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4899895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899901u);r4=p;}
{u32 x=r4,y=(444u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4899908u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(440u+r4),r0,4899915u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4899922u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4899923u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4899924u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4899925u);r4=p;}
r0=LD(u32,4,(7721152u),4899926u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4899933u);r4=p;}
r0=(464u+r4);
ST(u32,4,(0u+X->fs),r0,4899941u);
r5=LD(u32,4,(480u+r4),4899947u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r5,4899956u);
ST(u32,4,(28u+r4),r3,4899960u);
ST(u32,4,(472u+r4),r3,4899964u);
ST(u32,4,(56u+r4),r3,4899971u);
ST(u32,4,(60u+r4),r3,4899975u);
ST(u32,4,(64u+r4),r3,4899979u);
ST(u8,1,(472u+r4),1u,4899983u);
{u32 x=LD(u32,4,(508u+r4),4899991u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(488u+r4),4899999u);
if(!cf)goto L4ac4af;
L4ac4a8:steps+=1;
r6=(488u+r4);
L4ac4af:steps+=1;
{u32 t=4898064u,p=r4-4;ST(u32,4,p,4900020u,4900015u);r4=p;pc=t;goto out;}
L4ac4b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac4d1;
L4ac4b8:steps+=8;
r0=LD(u32,4,(7893196u),4900024u);
r1=LD(u32,4,(0u+r0),4900029u);
r2=LD(u32,4,(0u+r1),4900031u);
r2=LD(u32,4,(44u+r2),4900033u);
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900043u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4900044u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4900047u,4900045u);r4=p;pc=t;goto out;}
L4ac4cf:steps+=1;
goto L4ac4e0;
L4ac4d1:steps+=4;
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900056u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4900057u);r4=p;}
{u32 t=LD(u32,4,(7229664u),4900058u),p=r4-4;ST(u32,4,p,4900064u,4900058u);r4=p;pc=t;goto out;}
L4ac4e0:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4900067u);
if(!zf)goto L4ac546;
L4ac4e9:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4900073u);r4=p;}
r1=(56u+r4);
{u32 t=4406288u,p=r4-4;ST(u32,4,p,4900083u,4900078u);r4=p;pc=t;goto out;}
L4ac4f3:steps+=3;
r0=LD(u32,4,(56u+r4),4900083u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac519;
L4ac4fb:steps+=4;
r1=LD(u32,4,(32u+r4),4900091u);
r7=LD(u32,4,(60u+r4),4900095u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4900099u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4900105u,4900100u);r4=p;pc=t;goto out;}
L4ac509:steps+=4;
r2=LD(u32,4,(60u+r4),4900105u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4900112u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4900118u,4900113u);r4=p;pc=t;goto out;}
L4ac516:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac519:steps+=5;
{u32 x=LD(u32,4,(508u+r4),4900121u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r3,4900129u);
ST(u32,4,(60u+r4),r3,4900133u);
ST(u32,4,(64u+r4),r3,4900137u);
if(cf)goto L4ac53f;
L4ac52f:steps+=3;
r0=LD(u32,4,(488u+r4),4900143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900150u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4900156u,4900151u);r4=p;pc=t;goto out;}
L4ac53c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac53f:steps+=2;
r0=r5;
goto L4ac7ab;
L4ac546:steps+=7;
ST(u32,4,(40u+r4),r3,4900166u);
ST(u32,4,(44u+r4),r3,4900170u);
ST(u32,4,(48u+r4),r3,4900174u);
ST(u8,1,(472u+r4),2u,4900178u);
r7=LD(u32,4,(7229644u),4900186u);
ST(u8,1,(27u+r4),((r3>>0)&255u),4900192u);
r5=15u;
L4ac569:steps+=5;
r0=(184u+r4);
ST(u32,4,(136u+r4),r5,4900208u);
ST(u32,4,(132u+r4),r3,4900215u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4900222u);
r2=(1u+r0);
L4ac585:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4900229u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4900229u;goto out_flags;}goto L4ac585;}
L4ac58e:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900240u);r4=p;}
r1=(188u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4900248u);r4=p;}
r1=(120u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4900258u,4900253u);r4=p;pc=t;goto out;}
L4ac5a2:steps+=15;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r5,4900260u);
ST(u32,4,(88u+r4),r3,4900264u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4900268u);
ST(u32,4,(96u+r4),r0,4900272u);
ST(u32,4,(100u+r4),r0,4900276u);
ST(u32,4,(104u+r4),r0,4900280u);
ST(u32,4,(108u+r4),r0,4900284u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4900288u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4900290u);r4=p;}
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4900295u);r4=p;}
r1=(80u+r4);
ST(u8,1,(484u+r4),4u,4900300u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4900313u,4900308u);r4=p;pc=t;goto out;}
L4ac5d9:steps+=5;
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900317u);r4=p;}
r1=(164u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4900325u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,4900328u,4900326u);r4=p;pc=t;goto out;}
L4ac5e8:steps+=4;
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4900332u);r4=p;}
r6=(40u+r4);
{u32 t=4902080u,p=r4-4;ST(u32,4,p,4900342u,4900337u);r4=p;pc=t;goto out;}
L4ac5f6:steps+=1;
{u32 t=4898064u,p=r4-4;ST(u32,4,p,4900347u,4900342u);r4=p;pc=t;goto out;}
L4ac5fb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac61c;
L4ac5ff:steps+=9;
r0=LD(u32,4,(7893196u),4900351u);
r1=LD(u32,4,(0u+r0),4900356u);
r2=LD(u32,4,(0u+r1),4900358u);
r2=LD(u32,4,(48u+r2),4900360u);
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900370u);r4=p;}
r0=LD(u32,4,(32u+r4),4900371u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900375u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4900378u,4900376u);r4=p;pc=t;goto out;}
L4ac61a:steps+=1;
goto L4ac62f;
L4ac61c:steps+=5;
r1=LD(u32,4,(28u+r4),4900380u);
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900391u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4900392u);r4=p;}
{u32 t=LD(u32,4,(7229756u),4900393u),p=r4-4;ST(u32,4,p,4900399u,4900393u);r4=p;pc=t;goto out;}
L4ac62f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac638;
L4ac633:steps+=1;
ST(u8,1,(27u+r4),1u,4900403u);
L4ac638:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(92u+r4),4900413u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac650;
L4ac643:steps+=3;
r2=LD(u32,4,(72u+r4),4900419u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4900423u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4900429u,4900424u);r4=p;pc=t;goto out;}
L4ac64d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac650:steps+=6;
ST(u8,1,(472u+r4),2u,4900432u);
{u32 x=LD(u32,4,(136u+r4),4900440u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r5,4900447u);
ST(u32,4,(88u+r4),r3,4900451u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4900455u);
if(cf)goto L4ac67a;
L4ac66d:steps+=3;
r0=LD(u32,4,(116u+r4),4900461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900465u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4900471u,4900466u);r4=p;pc=t;goto out;}
L4ac677:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac67a:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4900474u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4900201u;goto out_flags;}goto L4ac569;}
L4ac684:steps+=1;
{u32 t=4898064u,p=r4-4;ST(u32,4,p,4900489u,4900484u);r4=p;pc=t;goto out;}
L4ac689:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),4900491u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900495u);r4=p;}
if(zf)goto L4ac6a3;
L4ac692:steps+=5;
r1=LD(u32,4,(7893196u),4900498u);
r1=LD(u32,4,(0u+r1),4900504u);
r2=LD(u32,4,(0u+r1),4900506u);
r2=LD(u32,4,(52u+r2),4900508u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4900513u,4900511u);r4=p;pc=t;goto out;}
L4ac6a1:steps+=1;
goto L4ac6a9;
L4ac6a3:steps+=1;
{u32 t=LD(u32,4,(7229760u),4900515u),p=r4-4;ST(u32,4,p,4900521u,4900515u);r4=p;pc=t;goto out;}
L4ac6a9:steps+=5;
r0=LD(u32,4,(44u+r4),4900521u);
r7=LD(u32,4,(40u+r4),4900525u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if((cf|zf))goto L4ac6c4;
L4ac6b7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4900540u,4900535u);r4=p;pc=t;goto out;}
L4ac6bc:steps+=2;
r0=LD(u32,4,(44u+r4),4900540u);
r7=LD(u32,4,(40u+r4),4900544u);
L4ac6c4:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(36u+r4);
if((cf|zf))goto L4ac6d1;
L4ac6cc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4900561u,4900556u);r4=p;pc=t;goto out;}
L4ac6d1:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4900561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4900562u);r4=p;}
r0=(44u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4900567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900568u);r4=p;}
{u32 t=4905136u,p=r4-4;ST(u32,4,p,4900574u,4900569u);r4=p;pc=t;goto out;}
L4ac6de:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4ac6e5:steps+=3;
r6=LD(u32,4,(40u+r4),4900581u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac71d;
L4ac6ed:steps+=10;
r1=LD(u32,4,(44u+r4),4900589u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4900600u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4900600u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ac71d;
L4ac708:steps+=4;
r1=(0u+r6+(r5<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4900619u);r4=p;}
r6=(56u+r4);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4900629u,4900624u);r4=p;pc=t;goto out;}
L4ac715:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4900581u;goto out_flags;}goto L4ac6e5;}
L4ac71d:steps+=4;
r6=LD(u32,4,(32u+r4),4900637u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4900641u);r4=p;}
r1=(56u+r4);
{u32 t=4406288u,p=r4-4;ST(u32,4,p,4900651u,4900646u);r4=p;pc=t;goto out;}
L4ac72b:steps+=3;
r0=LD(u32,4,(40u+r4),4900651u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac751;
L4ac733:steps+=4;
r2=LD(u32,4,(32u+r4),4900659u);
r7=LD(u32,4,(44u+r4),4900663u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4900667u);r4=p;}
{u32 t=4590576u,p=r4-4;ST(u32,4,p,4900673u,4900668u);r4=p;pc=t;goto out;}
L4ac741:steps+=4;
r0=LD(u32,4,(44u+r4),4900673u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900680u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4900686u,4900681u);r4=p;pc=t;goto out;}
L4ac74e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac751:steps+=6;
r0=LD(u32,4,(56u+r4),4900689u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r3,4900695u);
ST(u32,4,(44u+r4),r3,4900699u);
ST(u32,4,(48u+r4),r3,4900703u);
if(zf)goto L4ac783;
L4ac765:steps+=4;
r1=LD(u32,4,(32u+r4),4900709u);
r7=LD(u32,4,(60u+r4),4900713u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4900717u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,4900723u,4900718u);r4=p;pc=t;goto out;}
L4ac773:steps+=4;
r2=LD(u32,4,(60u+r4),4900723u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4900730u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4900736u,4900731u);r4=p;pc=t;goto out;}
L4ac780:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac783:steps+=5;
{u32 x=LD(u32,4,(508u+r4),4900739u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r3,4900747u);
ST(u32,4,(60u+r4),r3,4900751u);
ST(u32,4,(64u+r4),r3,4900755u);
if(cf)goto L4ac7a9;
L4ac799:steps+=3;
r0=LD(u32,4,(488u+r4),4900761u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900768u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4900774u,4900769u);r4=p;pc=t;goto out;}
L4ac7a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac7a9:steps+=1;
r0=r6;
L4ac7ab:steps+=10;
r1=LD(u32,4,(464u+r4),4900779u);
ST(u32,4,(0u+X->fs),r1,4900786u);
{u32 x=LD(u32,4,r4,4900793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4900794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4900795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4900796u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4900797u);r4+=4;r3=x;}
r1=LD(u32,4,(440u+r4),4900798u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4900812u,4900807u);r4=p;pc=t;goto out;}
L4ac7cc:steps+=2;
{u32 x=r4,y=(456u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4900818u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ac7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4900832u:goto L4ac7e0;
case 4900842u:goto L4ac7ea;
case 4900844u:goto L4ac7ec;
case 4900849u:goto L4ac7f1;
case 4900855u:goto L4ac7f7;
case 4900860u:goto L4ac7fc;
case 4900863u:goto L4ac7ff;
case 4900873u:goto L4ac809;
case 4900880u:goto L4ac810;
case 4900890u:goto L4ac81a;
default:goto out_flags;}
L4ac7e0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4900832u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r7),4900835u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ac81a;
L4ac7ea:steps+=1;
if((cf|zf))goto L4ac7f1;
L4ac7ec:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4900849u,4900844u);r4=p;pc=t;goto out;}
L4ac7f1:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4900849u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac7fc;
L4ac7f7:steps+=2;
r0=LD(u32,4,(4u+r7),4900855u);
goto L4ac7ff;
L4ac7fc:steps+=1;
r0=(4u+r7);
L4ac7ff:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),4900863u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4900867u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,4900873u,4900868u);r4=p;pc=t;goto out;}
L4ac809:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac81a;
L4ac810:steps+=4;
r0=LD(u32,4,(20u+r7),4900880u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4900849u;goto out_flags;}goto L4ac7f1;}
L4ac81a:steps+=3;
r0=(4294967295u+r6);
{u32 x=LD(u32,4,r4,4900893u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4900894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ac820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4900896u:goto L4ac820;
case 4900948u:goto L4ac854;
case 4900960u:goto L4ac860;
case 4900976u:goto L4ac870;
case 4900980u:goto L4ac874;
case 4900984u:goto L4ac878;
case 4900989u:goto L4ac87d;
case 4900994u:goto L4ac882;
case 4901000u:goto L4ac888;
case 4901005u:goto L4ac88d;
case 4901008u:goto L4ac890;
case 4901020u:goto L4ac89c;
case 4901025u:goto L4ac8a1;
case 4901031u:goto L4ac8a7;
case 4901036u:goto L4ac8ac;
case 4901039u:goto L4ac8af;
case 4901053u:goto L4ac8bd;
case 4901066u:goto L4ac8ca;
case 4901081u:goto L4ac8d9;
case 4901097u:goto L4ac8e9;
case 4901113u:goto L4ac8f9;
case 4901128u:goto L4ac908;
case 4901144u:goto L4ac918;
case 4901148u:goto L4ac91c;
case 4901159u:goto L4ac927;
case 4901169u:goto L4ac931;
case 4901173u:goto L4ac935;
case 4901181u:goto L4ac93d;
case 4901197u:goto L4ac94d;
case 4901214u:goto L4ac95e;
case 4901222u:goto L4ac966;
case 4901245u:goto L4ac97d;
case 4901255u:goto L4ac987;
case 4901260u:goto L4ac98c;
case 4901263u:goto L4ac98f;
case 4901269u:goto L4ac995;
case 4901280u:goto L4ac9a0;
case 4901290u:goto L4ac9aa;
case 4901293u:goto L4ac9ad;
case 4901318u:goto L4ac9c6;
case 4901323u:goto L4ac9cb;
case 4901328u:goto L4ac9d0;
case 4901331u:goto L4ac9d3;
case 4901337u:goto L4ac9d9;
case 4901348u:goto L4ac9e4;
case 4901358u:goto L4ac9ee;
case 4901361u:goto L4ac9f1;
case 4901365u:goto L4ac9f5;
case 4901373u:goto L4ac9fd;
case 4901397u:goto L4aca15;
case 4901402u:goto L4aca1a;
case 4901417u:goto L4aca29;
case 4901438u:goto L4aca3e;
default:goto out_flags;}
L4ac820:steps+=19;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4900899u);r4=p;}
r3=LD(u32,4,(60u+r4),4900900u);
r2=LD(u32,4,(20u+r3),4900904u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4900907u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4900908u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4900909u);r4=p;}
r7=LD(u32,4,(76u+r4),4900910u);
r0=LD(u32,4,(20u+r7),4900914u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,4900926u);
ST(u32,4,(32u+r4),r0,4900930u);
ST(u32,4,(20u+r4),r6,4900934u);
ST(u32,4,(24u+r4),r1,4900938u);
ST(u32,4,(28u+r4),r1,4900942u);
if(!((sf^of)|zf))goto L4ac874;
L4ac854:steps+=3;
r1=LD(u32,4,(36u+r4),4900948u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aca3e;
L4ac860:steps+=7;
{u32 x=LD(u32,4,r4,4900960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4900961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4900962u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4900965u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4900969u);r4+=4;goto out;}
L4ac870:steps+=1;
r3=LD(u32,4,(72u+r4),4900976u);
L4ac874:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=4900948u;goto out_flags;}goto L4ac854;}
L4ac878:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r3),4900984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ac882;
L4ac87d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4900994u,4900989u);r4=p;pc=t;goto out;}
L4ac882:steps+=2;
{u32 x=LD(u32,4,(24u+r3),4900994u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac88d;
L4ac888:steps+=2;
r0=LD(u32,4,(4u+r3),4901000u);
goto L4ac890;
L4ac88d:steps+=1;
r0=(4u+r3);
L4ac890:steps+=4;
{u32 x=r5,y=(LD(u32,4,(20u+r7),4901008u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),4901011u)))<<0)&255u);
ST(u8,1,(17u+r4),((r0>>0)&255u),4901014u);
if((cf|zf))goto L4ac8a1;
L4ac89c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4901025u,4901020u);r4=p;pc=t;goto out;}
L4ac8a1:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4901025u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac8ac;
L4ac8a7:steps+=2;
r0=LD(u32,4,(4u+r7),4901031u);
goto L4ac8af;
L4ac8ac:steps+=1;
r0=(4u+r7);
L4ac8af:steps+=4;
r1=(u32)(i32)(i8)(LD(u8,1,(17u+r4),4901039u));
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r5<<0)),4901044u)))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4901047u);r4=p;}
{u32 t=6902513u,p=r4-4;ST(u32,4,p,4901053u,4901048u);r4=p;pc=t;goto out;}
L4ac8bd:steps+=4;
r2=(u32)(i32)(i8)(((r3>>0)&255u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4901056u);r4=p;}
ST(u8,1,(25u+r4),((r0>>0)&255u),4901057u);
{u32 t=6902513u,p=r4-4;ST(u32,4,p,4901066u,4901061u);r4=p;pc=t;goto out;}
L4ac8ca:steps+=4;
ST(u8,1,(26u+r4),((r0>>0)&255u),4901066u);
r0=(u32)(i32)(i8)(LD(u8,1,(25u+r4),4901070u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4901075u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,4901081u,4901076u);r4=p;pc=t;goto out;}
L4ac8d9:steps+=5;
r1=(u32)(i32)(i8)(LD(u8,1,(30u+r4),4901081u));
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4901088u);r4=p;}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 t=6906878u,p=r4-4;ST(u32,4,p,4901097u,4901092u);r4=p;pc=t;goto out;}
L4ac8e9:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),4901107u);
if(zf)goto L4ac918;
L4ac8f9:steps+=4;
r7=LD(u32,4,(72u+r4),4901113u);
r0=r6;
ST(u32,4,(24u+r4),r6,4901119u);
{u32 t=4900832u,p=r4-4;ST(u32,4,p,4901128u,4901123u);r4=p;pc=t;goto out;}
L4ac908:steps+=4;
r7=LD(u32,4,(76u+r4),4901128u);
ST(u32,4,(20u+r4),r0,4901132u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(19u+r4),4901136u)))<<0)&255u);
r6=LD(u32,4,(20u+r4),4901140u);
L4ac918:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac931;
L4ac91c:steps+=3;
r0=r5;
ST(u32,4,(28u+r4),r5,4901150u);
{u32 t=4900832u,p=r4-4;ST(u32,4,p,4901159u,4901154u);r4=p;pc=t;goto out;}
L4ac927:steps+=3;
r7=LD(u32,4,(76u+r4),4901159u);
r5=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(19u+r4),4901165u)))<<0)&255u);
L4ac931:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ac95e;
L4ac935:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aca29;
L4ac93d:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(17u+r4),4901181u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(18u+r4),4901185u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ac9fd;
L4ac94d:steps+=10;
{u32 x=LD(u32,4,r4,4901197u);r4+=4;r7=x;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4901202u);r4+=4;r6=x;}
r2=(r2&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,4901206u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4901209u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901213u);r4+=4;goto out;}
L4ac95e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aca29;
L4ac966:steps+=7;
r1=LD(u32,4,(24u+r4),4901222u);
r2=LD(u32,4,(72u+r4),4901226u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4901235u);r4=p;}
r6=(44u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4901245u,4901240u);r4=p;pc=t;goto out;}
L4ac97d:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(24u+r0),4901250u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac98c;
L4ac987:steps+=2;
r0=LD(u32,4,(4u+r0),4901255u);
goto L4ac98f;
L4ac98c:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ac98f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4901263u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4901269u,4901264u);r4=p;pc=t;goto out;}
L4ac995:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),4901272u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(cf)goto L4ac9ad;
L4ac9a0:steps+=3;
r2=LD(u32,4,(44u+r4),4901280u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4901284u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4901290u,4901285u);r4=p;pc=t;goto out;}
L4ac9aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac9ad:steps+=8;
r1=LD(u32,4,(28u+r4),4901293u);
r2=LD(u32,4,(76u+r4),4901297u);
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4901308u);r4=p;}
r6=(44u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4901318u,4901313u);r4=p;pc=t;goto out;}
L4ac9c6:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4901318u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ac9d0;
L4ac9cb:steps+=2;
r0=LD(u32,4,(4u+r0),4901323u);
goto L4ac9d3;
L4ac9d0:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ac9d3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4901331u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,4901337u,4901332u);r4=p;pc=t;goto out;}
L4ac9d9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),4901340u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L4ac9f1;
L4ac9e4:steps+=3;
r1=LD(u32,4,(44u+r4),4901348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4901352u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4901358u,4901353u);r4=p;pc=t;goto out;}
L4ac9ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ac9f1:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aca1a;
L4ac9f5:steps+=2;
r6=LD(u32,4,(20u+r4),4901365u);
r7=LD(u32,4,(76u+r4),4901369u);
L4ac9fd:steps+=6;
r0=LD(u32,4,(32u+r4),4901373u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(36u+r4),4901383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,4901387u);
if((sf^of)){if(steps>=X->end){pc=4900976u;goto out_flags;}goto L4ac870;}
L4aca15:steps+=1;
{if(steps>=X->end){pc=4900948u;goto out_flags;}goto L4ac854;}
L4aca1a:steps+=9;
{u32 x=LD(u32,4,r4,4901402u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4901407u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4901408u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,4901412u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901416u);r4+=4;goto out;}
L4aca29:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(18u+r4),4901417u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4901421u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(13u+r4),4901424u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4901428u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4901429u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,4901433u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901437u);r4+=4;goto out;}
L4aca3e:steps+=10;
{u32 x=LD(u32,4,r4,4901438u);r4+=4;r7=x;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4901443u);r4+=4;r6=x;}
r2=(r2&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=LD(u32,4,r4,4901447u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4901450u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aca50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4901456u:goto L4aca50;
case 4901469u:goto L4aca5d;
case 4901484u:goto L4aca6c;
case 4901490u:goto L4aca72;
case 4901497u:goto L4aca79;
case 4901499u:goto L4aca7b;
case 4901506u:goto L4aca82;
case 4901508u:goto L4aca84;
case 4901512u:goto L4aca88;
case 4901523u:goto L4aca93;
case 4901533u:goto L4aca9d;
case 4901540u:goto L4acaa4;
case 4901550u:goto L4acaae;
case 4901561u:goto L4acab9;
case 4901571u:goto L4acac3;
case 4901581u:goto L4acacd;
case 4901588u:goto L4acad4;
case 4901590u:goto L4acad6;
case 4901597u:goto L4acadd;
case 4901608u:goto L4acae8;
case 4901618u:goto L4acaf2;
case 4901628u:goto L4acafc;
case 4901638u:goto L4acb06;
case 4901649u:goto L4acb11;
case 4901659u:goto L4acb1b;
case 4901669u:goto L4acb25;
case 4901676u:goto L4acb2c;
case 4901678u:goto L4acb2e;
case 4901685u:goto L4acb35;
case 4901687u:goto L4acb37;
case 4901694u:goto L4acb3e;
case 4901705u:goto L4acb49;
case 4901715u:goto L4acb53;
case 4901725u:goto L4acb5d;
case 4901735u:goto L4acb67;
case 4901745u:goto L4acb71;
case 4901750u:goto L4acb76;
case 4901758u:goto L4acb7e;
case 4901768u:goto L4acb88;
case 4901778u:goto L4acb92;
case 4901789u:goto L4acb9d;
case 4901796u:goto L4acba4;
case 4901806u:goto L4acbae;
case 4901816u:goto L4acbb8;
case 4901826u:goto L4acbc2;
case 4901836u:goto L4acbcc;
case 4901856u:goto L4acbe0;
case 4901858u:goto L4acbe2;
case 4901866u:goto L4acbea;
case 4901870u:goto L4acbee;
default:goto out_flags;}
L4aca50:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4901459u);r4=p;}
r6=(8u+r4);
{u32 t=4974784u,p=r4-4;ST(u32,4,p,4901469u,4901464u);r4=p;pc=t;goto out;}
L4aca5d:steps+=3;
r0=LD(u32,4,(8u+r4),4901469u);
{u32 x=r0,y=(458752u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4acb25;
L4aca6c:steps+=1;
if(zf)goto L4acb1b;
L4aca72:steps+=2;
{u32 x=r0,y=(196609u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4acacd;
L4aca79:steps+=1;
if(zf)goto L4acac3;
L4aca7b:steps+=2;
{u32 x=r0,y=(131072u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4acaae;
L4aca82:steps+=1;
if(zf)goto L4acaa4;
L4aca84:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aca9d;
L4aca88:steps+=2;
{u32 x=r0,y=(65536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4acbcc;
L4aca93:steps+=4;
r0=1u;
{u32 x=LD(u32,4,r4,4901528u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901532u);r4+=4;goto out;}
L4aca9d:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4901535u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901539u);r4+=4;goto out;}
L4acaa4:steps+=4;
r0=2u;
{u32 x=LD(u32,4,r4,4901545u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901549u);r4+=4;goto out;}
L4acaae:steps+=2;
{u32 x=r0,y=(196608u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4acbcc;
L4acab9:steps+=4;
r0=3u;
{u32 x=LD(u32,4,r4,4901566u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901570u);r4+=4;goto out;}
L4acac3:steps+=4;
r0=4u;
{u32 x=LD(u32,4,r4,4901576u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901580u);r4+=4;goto out;}
L4acacd:steps+=2;
{u32 x=r0,y=(393472u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4acb06;
L4acad4:steps+=1;
if(zf)goto L4acafc;
L4acad6:steps+=2;
{u32 x=r0,y=(327680u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acaf2;
L4acadd:steps+=2;
{u32 x=r0,y=(393216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4acbcc;
L4acae8:steps+=4;
r0=6u;
{u32 x=LD(u32,4,r4,4901613u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901617u);r4+=4;goto out;}
L4acaf2:steps+=4;
r0=5u;
{u32 x=LD(u32,4,r4,4901623u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901627u);r4+=4;goto out;}
L4acafc:steps+=4;
r0=7u;
{u32 x=LD(u32,4,r4,4901633u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901637u);r4+=4;goto out;}
L4acb06:steps+=2;
{u32 x=r0,y=(393473u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4acbcc;
L4acb11:steps+=4;
r0=8u;
{u32 x=LD(u32,4,r4,4901654u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901658u);r4+=4;goto out;}
L4acb1b:steps+=4;
r0=9u;
{u32 x=LD(u32,4,r4,4901664u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901668u);r4+=4;goto out;}
L4acb25:steps+=2;
{u32 x=r0,y=(524800u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4acb92;
L4acb2c:steps+=1;
if(zf)goto L4acb88;
L4acb2e:steps+=2;
{u32 x=r0,y=(524544u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4acb67;
L4acb35:steps+=1;
if(zf)goto L4acb5d;
L4acb37:steps+=2;
{u32 x=r0,y=(458753u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acb53;
L4acb3e:steps+=2;
{u32 x=r0,y=(524288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4acbcc;
L4acb49:steps+=4;
r0=11u;
{u32 x=LD(u32,4,r4,4901710u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901714u);r4+=4;goto out;}
L4acb53:steps+=4;
r0=10u;
{u32 x=LD(u32,4,r4,4901720u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901724u);r4+=4;goto out;}
L4acb5d:steps+=4;
r0=12u;
{u32 x=LD(u32,4,r4,4901730u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901734u);r4+=4;goto out;}
L4acb67:steps+=3;
r1=r0;
{u32 x=r1,y=(524545u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4acb7e;
L4acb71:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L4acbcc;
L4acb76:steps+=4;
r0=(14u+r1);
{u32 x=LD(u32,4,r4,4901753u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901757u);r4+=4;goto out;}
L4acb7e:steps+=4;
r0=13u;
{u32 x=LD(u32,4,r4,4901763u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901767u);r4+=4;goto out;}
L4acb88:steps+=4;
r0=15u;
{u32 x=LD(u32,4,r4,4901773u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901777u);r4+=4;goto out;}
L4acb92:steps+=3;
r1=(4294377472u+r0);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4acbcc;
L4acb9d:steps+=1;
{pc=LD(u32,4,(4901856u+(r1<<2)),4901789u);if(steps>=X->end)goto out_flags;goto dispatch;}
L4acba4:steps+=4;
r0=16u;
{u32 x=LD(u32,4,r4,4901801u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901805u);r4+=4;goto out;}
L4acbae:steps+=4;
r0=17u;
{u32 x=LD(u32,4,r4,4901811u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901815u);r4+=4;goto out;}
L4acbb8:steps+=4;
r0=18u;
{u32 x=LD(u32,4,r4,4901821u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901825u);r4+=4;goto out;}
L4acbc2:steps+=4;
r0=19u;
{u32 x=LD(u32,4,r4,4901831u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901835u);r4+=4;goto out;}
L4acbcc:steps+=7;
r1=589827u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4901848u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4901852u);r4+=4;goto out;}
L4acbe0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4901856u;if(X->exec(X->cpu,55,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 4901856u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=4901857u;X->fault=2;goto fault;
L4acbe2:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(3087026891u+r6),4901859u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3087026891u+r6),z,4901859u);}
X->fpc=4901865u;X->fault=2;goto fault;
L4acbea:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r2>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=4901869u;X->fault=2;goto fault;
L4acbee:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(4294967179u+r5),4901871u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967179u+r5),z,4901871u);}
X->fpc=4901874u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4acbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4901872u:goto L4acbf0;
case 4901875u:goto L4acbf3;
case 4901890u:goto L4acc02;
case 4901895u:goto L4acc07;
case 4901898u:goto L4acc0a;
case 4901914u:goto L4acc1a;
case 4901938u:goto L4acc32;
default:goto out_flags;}
L4acbf0:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4901872u);r4=p;}
r5=r4;
L4acbf3:steps+=6;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4901881u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(24u+r6),4901884u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4acc07;
L4acc02:steps+=2;
r0=LD(u32,4,(4u+r6),4901890u);
goto L4acc0a;
L4acc07:steps+=1;
r0=(4u+r6);
L4acc0a:steps+=6;
r1=LD(u32,4,(20u+r6),4901898u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4901903u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4901904u);r4=p;}
r1=(16u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,4901914u,4901909u);r4=p;pc=t;goto out;}
L4acc1a:steps+=9;
r2=LD(u32,4,(12u+r4),4901914u);
r0=LD(u32,4,(8u+r4),4901918u);
r1=LD(u32,4,(8u+r5),4901922u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4901925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4901926u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4901927u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4901932u);r4=p;}
{u32 t=4902240u,p=r4-4;ST(u32,4,p,4901938u,4901933u);r4=p;pc=t;goto out;}
L4acc32:steps+=4;
{u32 x=LD(u32,4,r4,4901938u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4901941u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4901942u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4acc40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4901952u:goto L4acc40;
case 4901963u:goto L4acc4b;
case 4901967u:goto L4acc4f;
case 4901975u:goto L4acc57;
case 4901979u:goto L4acc5b;
case 4901991u:goto L4acc67;
case 4902021u:goto L4acc85;
case 4902035u:goto L4acc93;
case 4902042u:goto L4acc9a;
case 4902047u:goto L4acc9f;
case 4902062u:goto L4accae;
default:goto out_flags;}
L4acc40:steps+=5;
r1=LD(u32,4,(4u+r6),4901952u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4901960u);r4=p;}
if(!zf)goto L4acc4f;
L4acc4b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4acc57;
L4acc4f:steps+=3;
r2=LD(u32,4,(8u+r6),4901967u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4acc57:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acc93;
L4acc5b:steps+=5;
r0=LD(u32,4,(12u+r6),4901979u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4acc93;
L4acc67:steps+=10;
r7=LD(u32,4,(8u+r6),4901991u);
ST(u8,1,(8u+r4),0u,4901994u);
r0=LD(u32,4,(8u+r4),4901999u);
r1=LD(u32,4,(8u+r4),4902003u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4902007u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4902008u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4902009u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4902010u);r4=p;}
r1=1u;
{u32 t=4905776u,p=r4-4;ST(u32,4,p,4902021u,4902016u);r4=p;pc=t;goto out;}
L4acc85:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4902027u);
{u32 x=LD(u32,4,r4,4902030u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4902034u);r4+=4;goto out;}
L4acc93:steps+=3;
r7=LD(u32,4,(8u+r6),4902035u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4acc9f;
L4acc9a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4902047u,4902042u);r4=p;pc=t;goto out;}
L4acc9f:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4902047u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4902048u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4902049u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4902054u);r4=p;}
r0=r6;
{u32 t=4902576u,p=r4-4;ST(u32,4,p,4902062u,4902057u);r4=p;pc=t;goto out;}
L4accae:steps+=3;
{u32 x=LD(u32,4,r4,4902062u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4902066u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4accc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4902080u:goto L4accc0;
case 4902097u:goto L4accd1;
case 4902101u:goto L4accd5;
case 4902123u:goto L4acceb;
case 4902127u:goto L4accef;
case 4902153u:goto L4acd09;
case 4902184u:goto L4acd28;
case 4902202u:goto L4acd3a;
case 4902209u:goto L4acd41;
case 4902214u:goto L4acd46;
case 4902229u:goto L4acd55;
default:goto out_flags;}
L4accc0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4902083u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4902084u);r4=p;}
r5=LD(u32,4,(24u+r4),4902085u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4902089u);r4=p;}
r7=LD(u32,4,(4u+r6),4902090u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4accd5;
L4accd1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4acceb;
L4accd5:steps+=8;
r1=LD(u32,4,(8u+r6),4902101u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4902111u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4902111u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L4acceb:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acd3a;
L4accef:steps+=10;
r2=LD(u32,4,(12u+r6),4902127u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4902137u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4902137u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4acd3a;
L4acd09:steps+=10;
r7=LD(u32,4,(8u+r6),4902153u);
ST(u8,1,(28u+r4),0u,4902156u);
r0=LD(u32,4,(28u+r4),4902161u);
r1=LD(u32,4,(28u+r4),4902165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4902169u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4902170u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4902171u);r4=p;}
r1=r5;
r2=1u;
{u32 t=4905952u,p=r4-4;ST(u32,4,p,4902184u,4902179u);r4=p;pc=t;goto out;}
L4acd28:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4902190u);
{u32 x=LD(u32,4,r4,4902193u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4902194u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4902195u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4902199u);r4+=8;goto out;}
L4acd3a:steps+=3;
r3=LD(u32,4,(8u+r6),4902202u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4acd46;
L4acd41:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4902214u,4902209u);r4=p;pc=t;goto out;}
L4acd46:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4902214u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4902215u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4902216u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4902221u);r4=p;}
r0=r6;
{u32 t=4902768u,p=r4-4;ST(u32,4,p,4902229u,4902224u);r4=p;pc=t;goto out;}
L4acd55:steps+=5;
{u32 x=LD(u32,4,r4,4902229u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4902230u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4902231u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4902235u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4acd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4902240u:goto L4acd60;
case 4902259u:goto L4acd73;
case 4902263u:goto L4acd77;
case 4902265u:goto L4acd79;
case 4902276u:goto L4acd84;
case 4902284u:goto L4acd8c;
case 4902293u:goto L4acd95;
case 4902297u:goto L4acd99;
case 4902303u:goto L4acd9f;
case 4902308u:goto L4acda4;
case 4902312u:goto L4acda8;
case 4902327u:goto L4acdb7;
case 4902333u:goto L4acdbd;
case 4902337u:goto L4acdc1;
case 4902339u:goto L4acdc3;
case 4902350u:goto L4acdce;
case 4902376u:goto L4acde8;
default:goto out_flags;}
L4acd60:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),4902243u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4902247u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4902248u);r4=p;}
r5=LD(u32,4,(28u+r4),4902249u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4902253u);r4=p;}
r3=(4u+r6);
if(cf)goto L4acd77;
L4acd73:steps+=2;
r0=LD(u32,4,(0u+r3),4902259u);
goto L4acd79;
L4acd77:steps+=1;
r0=r3;
L4acd79:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4902265u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4902266u);r4=p;}
r1=(24u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,4902276u,4902271u);r4=p;pc=t;goto out;}
L4acd84:steps+=3;
r7=LD(u32,4,(44u+r4),4902276u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acda8;
L4acd8c:steps+=3;
r0=LD(u32,4,(40u+r4),4902284u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acda4;
L4acd95:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acd9f;
L4acd99:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),4902297u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acda4;
L4acd9f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4902308u,4902303u);r4=p;pc=t;goto out;}
L4acda4:steps+=1;
{u32 x=r7,y=(LD(u32,4,(20u+r4),4902308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4acda8:steps+=6;
r0=LD(u32,4,(36u+r4),4902312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4902316u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4902317u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4902319u);r4=p;}
r1=r6;
{u32 t=4902992u,p=r4-4;ST(u32,4,p,4902327u,4902322u);r4=p;pc=t;goto out;}
L4acdb7:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4902327u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4acdc1;
L4acdbd:steps+=2;
r0=LD(u32,4,(0u+r3),4902333u);
goto L4acdc3;
L4acdc1:steps+=1;
r0=r3;
L4acdc3:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4902339u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4902340u);r4=p;}
r1=(24u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,4902350u,4902345u);r4=p;pc=t;goto out;}
L4acdce:steps+=7;
r1=LD(u32,4,(16u+r4),4902350u);
r2=LD(u32,4,(20u+r4),4902354u);
ST(u32,4,(40u+r4),r1,4902358u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4902362u);r4=p;}
r1=(44u+r4);
ST(u32,4,(48u+r4),r2,4902367u);
{u32 t=4904976u,p=r4-4;ST(u32,4,p,4902376u,4902371u);r4=p;pc=t;goto out;}
L4acde8:steps+=10;
r0=LD(u32,4,(40u+r4),4902376u);
r1=LD(u32,4,(44u+r4),4902380u);
ST(u32,4,(0u+r5),r0,4902384u);
{u32 x=LD(u32,4,r4,4902387u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r1,4902388u);
r0=r5;
{u32 x=LD(u32,4,r4,4902393u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4902394u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4902398u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ace10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4902416u:goto L4ace10;
case 4902428u:goto L4ace1c;
case 4902436u:goto L4ace24;
case 4902441u:goto L4ace29;
case 4902443u:goto L4ace2b;
case 4902458u:goto L4ace3a;
case 4902463u:goto L4ace3f;
case 4902465u:goto L4ace41;
case 4902480u:goto L4ace50;
case 4902484u:goto L4ace54;
case 4902497u:goto L4ace61;
case 4902504u:goto L4ace68;
case 4902511u:goto L4ace6f;
case 4902515u:goto L4ace73;
case 4902520u:goto L4ace78;
case 4902527u:goto L4ace7f;
case 4902541u:goto L4ace8d;
case 4902554u:goto L4ace9a;
default:goto out_flags;}
L4ace10:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4902416u);r4=p;}
r0=LD(u32,4,(20u+r7),4902417u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4902423u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4902424u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4902425u);r4=p;}
if(cf)goto L4ace9a;
L4ace1c:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ace29;
L4ace24:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4ace2b;
L4ace29:steps+=1;
r1=r0;
L4ace2b:steps+=5;
r0=LD(u32,4,(24u+r7),4902443u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,4902449u);
r5=(4u+r7);
if(cf)goto L4ace3f;
L4ace3a:steps+=2;
r0=LD(u32,4,(0u+r5),4902458u);
goto L4ace41;
L4ace3f:steps+=1;
r0=r5;
L4ace41:steps+=4;
r6=(0u+r0+(r1<<0));
r0=LD(u32,4,(20u+r4),4902468u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4902472u)))<<0)&255u);
r3=(0u+r3);
L4ace50:steps+=2;
{u32 x=LD(u8,1,(0u+r6),4902480u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ace68;
L4ace54:steps+=5;
r1=LD(u32,4,(20u+r4),4902484u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4902488u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4902490u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4902491u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4902497u,4902492u);r4=p;pc=t;goto out;}
L4ace61:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ace78;
L4ace68:steps+=2;
r1=r7;
{u32 t=4201360u,p=r4-4;ST(u32,4,p,4902511u,4902506u);r4=p;pc=t;goto out;}
L4ace6f:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ace9a;
L4ace73:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4902480u;goto out_flags;}goto L4ace50;}
L4ace78:steps+=2;
{u32 x=LD(u32,4,(12u+r4),4902520u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ace8d;
L4ace7f:steps+=8;
r1=LD(u32,4,(0u+r5),4902527u);
r0=r6;
{u32 x=LD(u32,4,r4,4902532u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4902533u);r4+=4;r5=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4902536u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4902537u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4902538u);r4+=8;goto out;}
L4ace8d:steps+=8;
r0=r6;
{u32 x=LD(u32,4,r4,4902543u);r4+=4;r6=x;}
r1=r5;
{u32 x=LD(u32,4,r4,4902546u);r4+=4;r5=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4902549u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4902550u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4902551u);r4+=8;goto out;}
L4ace9a:steps+=6;
{u32 x=LD(u32,4,r4,4902554u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4902555u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4902559u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4902560u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4902561u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aceb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4902576u:goto L4aceb0;
case 4902594u:goto L4acec2;
case 4902606u:goto L4acece;
case 4902610u:goto L4aced2;
case 4902614u:goto L4aced6;
case 4902619u:goto L4acedb;
case 4902623u:goto L4acedf;
case 4902627u:goto L4acee3;
case 4902632u:goto L4acee8;
case 4902641u:goto L4acef1;
case 4902658u:goto L4acf02;
case 4902666u:goto L4acf0a;
case 4902671u:goto L4acf0f;
case 4902685u:goto L4acf1d;
case 4902690u:goto L4acf22;
case 4902695u:goto L4acf27;
default:goto out_flags;}
L4aceb0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4902576u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4902577u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4902578u);r4=p;}
r5=LD(u32,4,(24u+r4),4902579u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4902583u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),4902586u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4902591u);r4=p;}
if(zf)goto L4acece;
L4acec2:steps+=5;
r0=LD(u32,4,(8u+r6),4902594u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L4aced2;
L4acece:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4acef1;
L4aced2:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4acedb;
L4aced6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4902619u,4902614u);r4=p;pc=t;goto out;}
L4acedb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acee3;
L4acedf:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acee8;
L4acee3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4902632u,4902627u);r4=p;pc=t;goto out;}
L4acee8:steps+=3;
r7=LD(u32,4,(36u+r4),4902632u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(5u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L4acef1:steps+=6;
r2=LD(u32,4,(36u+r4),4902641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4902645u);r4=p;}
r2=LD(u32,4,(32u+r4),4902646u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4902650u);r4=p;}
r1=r6;
{u32 t=4903312u,p=r4-4;ST(u32,4,p,4902658u,4902653u);r4=p;pc=t;goto out;}
L4acf02:steps+=3;
r3=LD(u32,4,(4u+r6),4902658u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4902661u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4acf0f;
L4acf0a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4902671u,4902666u);r4=p;pc=t;goto out;}
L4acf0f:steps+=5;
{u32 k=(5u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4902676u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4902679u);
if(!(cf|zf))goto L4acf22;
L4acf1d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4902685u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4acf27;
L4acf22:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4902695u,4902690u);r4=p;pc=t;goto out;}
L4acf27:steps+=9;
r0=LD(u32,4,(24u+r4),4902695u);
ST(u32,4,(4u+r0),r7,4902699u);
{u32 x=LD(u32,4,r4,4902702u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4902703u);
{u32 x=LD(u32,4,r4,4902705u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4902706u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4902707u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4902708u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4902709u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4acf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4902720u:goto L4acf40;
case 4902742u:goto L4acf56;
default:goto out_flags;}
L4acf40:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4902720u);r4=p;}
ST(u8,1,(0u+r4),0u,4902721u);
r0=LD(u32,4,(0u+r4),4902725u);
r1=LD(u32,4,(0u+r4),4902728u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4902731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4902732u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4902733u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4902734u);r4=p;}
r1=r6;
{u32 t=4905776u,p=r4-4;ST(u32,4,p,4902742u,4902737u);r4=p;pc=t;goto out;}
L4acf56:steps+=5;
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4902752u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4acf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4902768u:goto L4acf70;
case 4902786u:goto L4acf82;
case 4902812u:goto L4acf9c;
case 4902820u:goto L4acfa4;
case 4902824u:goto L4acfa8;
case 4902829u:goto L4acfad;
case 4902837u:goto L4acfb5;
case 4902841u:goto L4acfb9;
case 4902846u:goto L4acfbe;
case 4902867u:goto L4acfd3;
case 4902880u:goto L4acfe0;
case 4902888u:goto L4acfe8;
case 4902893u:goto L4acfed;
case 4902907u:goto L4acffb;
case 4902912u:goto L4ad000;
case 4902917u:goto L4ad005;
default:goto out_flags;}
L4acf70:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4902768u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4902769u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4902770u);r4=p;}
r5=LD(u32,4,(28u+r4),4902771u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4902775u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4902776u);r4=p;}
r7=r0;
r6=LD(u32,4,(4u+r7),4902779u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acf9c;
L4acf82:steps+=10;
r3=LD(u32,4,(8u+r7),4902786u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4902798u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4902798u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4acfa4;
L4acf9c:steps+=3;
r3=LD(u32,4,(32u+r4),4902812u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4acfd3;
L4acfa4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4acfad;
L4acfa8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4902829u,4902824u);r4=p;pc=t;goto out;}
L4acfad:steps+=3;
r3=LD(u32,4,(32u+r4),4902829u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acfb9;
L4acfb5:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4acfbe;
L4acfb9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4902846u,4902841u);r4=p;pc=t;goto out;}
L4acfbe:steps+=8;
r1=r5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4902855u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4902855u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4acfd3:steps+=5;
r2=LD(u32,4,(28u+r4),4902867u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4902871u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4902872u);r4=p;}
r1=r7;
{u32 t=4904032u,p=r4-4;ST(u32,4,p,4902880u,4902875u);r4=p;pc=t;goto out;}
L4acfe0:steps+=3;
r3=LD(u32,4,(4u+r7),4902880u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4902883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4acfed;
L4acfe8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4902893u,4902888u);r4=p;pc=t;goto out;}
L4acfed:steps+=5;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4902898u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4902901u);
if(!(cf|zf))goto L4ad000;
L4acffb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4902907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad005;
L4ad000:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4902917u,4902912u);r4=p;pc=t;goto out;}
L4ad005:steps+=9;
r0=LD(u32,4,(24u+r4),4902917u);
ST(u32,4,(0u+r0),r7,4902921u);
{u32 x=LD(u32,4,r4,4902923u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4902924u);
{u32 x=LD(u32,4,r4,4902927u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4902928u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4902929u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4902930u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4902931u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ad020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4902944u:goto L4ad020;
case 4902970u:goto L4ad03a;
default:goto out_flags;}
L4ad020:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4902944u);r4=p;}
r1=LD(u32,4,(8u+r4),4902945u);
ST(u8,1,(0u+r4),0u,4902949u);
r0=LD(u32,4,(0u+r4),4902953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4902956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4902957u);r4=p;}
r1=LD(u32,4,(16u+r4),4902958u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4902962u);r4=p;}
r2=r6;
{u32 t=4905952u,p=r4-4;ST(u32,4,p,4902970u,4902965u);r4=p;pc=t;goto out;}
L4ad03a:steps+=5;
r0=r6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4902980u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ad050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4902992u:goto L4ad050;
case 4903006u:goto L4ad05e;
case 4903011u:goto L4ad063;
case 4903025u:goto L4ad071;
case 4903030u:goto L4ad076;
case 4903038u:goto L4ad07e;
case 4903049u:goto L4ad089;
case 4903054u:goto L4ad08e;
case 4903061u:goto L4ad095;
case 4903073u:goto L4ad0a1;
case 4903075u:goto L4ad0a3;
case 4903081u:goto L4ad0a9;
case 4903089u:goto L4ad0b1;
case 4903098u:goto L4ad0ba;
case 4903102u:goto L4ad0be;
case 4903110u:goto L4ad0c6;
case 4903124u:goto L4ad0d4;
case 4903139u:goto L4ad0e3;
case 4903146u:goto L4ad0ea;
case 4903151u:goto L4ad0ef;
case 4903156u:goto L4ad0f4;
case 4903159u:goto L4ad0f7;
case 4903187u:goto L4ad113;
case 4903204u:goto L4ad124;
case 4903213u:goto L4ad12d;
case 4903229u:goto L4ad13d;
case 4903236u:goto L4ad144;
case 4903237u:goto L4ad145;
default:goto out_flags;}
L4ad050:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4902992u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4902993u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4902994u);r4=p;}
r7=LD(u32,4,(16u+r4),4902995u);
r6=r1;
{u32 x=LD(u32,4,(20u+r6),4903001u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad063;
L4ad05e:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,4903011u,4903006u);r4=p;pc=t;goto out;}
L4ad063:steps+=5;
r5=LD(u32,4,(20u+r4),4903011u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),4903018u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4ad076;
L4ad071:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,4903030u,4903025u);r4=p;pc=t;goto out;}
L4ad076:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ad145;
L4ad07e:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4903038u);r4=p;}
r3=LD(u32,4,(20u+r6),4903039u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ad08e;
L4ad089:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,4903054u,4903049u);r4=p;pc=t;goto out;}
L4ad08e:steps+=3;
r0=LD(u32,4,(24u+r6),4903054u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad0ba;
L4ad095:steps+=5;
r1=LD(u32,4,(20u+r6),4903061u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4903064u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4903065u);r4=p;}
r1=r6;
{u32 t=4201776u,p=r4-4;ST(u32,4,p,4903073u,4903068u);r4=p;pc=t;goto out;}
L4ad0a1:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4ad0a3:steps+=1;
if((cf|zf))goto L4ad144;
L4ad0a9:steps+=3;
r0=LD(u32,4,(24u+r6),4903081u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ad0e3;
L4ad0b1:steps+=3;
r2=LD(u32,4,(4u+r6),4903089u);
ST(u32,4,(20u+r4),r2,4903092u);
goto L4ad0ea;
L4ad0ba:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4903075u;goto out_flags;}goto L4ad0a3;}
L4ad0be:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r3,4903105u);
if(cf)goto L4ad0d4;
L4ad0c6:steps+=8;
r0=LD(u32,4,(4u+r6),4903110u);
ST(u8,1,(0u+r0),((r3>>0)&255u),4903113u);
{u32 x=LD(u32,4,r4,4903115u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4903116u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4903119u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4903120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4903121u);r4+=16;goto out;}
L4ad0d4:steps+=8;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,4903127u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4903128u);r4+=4;r7=x;}
ST(u8,1,(0u+r0),0u,4903129u);
r0=r6;
{u32 x=LD(u32,4,r4,4903134u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4903135u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4903136u);r4+=16;goto out;}
L4ad0e3:steps+=2;
r1=(4u+r6);
ST(u32,4,(20u+r4),r1,4903142u);
L4ad0ea:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ad0f4;
L4ad0ef:steps+=2;
r1=LD(u32,4,(4u+r6),4903151u);
goto L4ad0f7;
L4ad0f4:steps+=1;
r1=(4u+r6);
L4ad0f7:steps+=13;
r2=LD(u32,4,(20u+r6),4903159u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4903164u);r4=p;}
r2=LD(u32,4,(24u+r4),4903165u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4903173u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903178u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4903181u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,4903187u,4903182u);r4=p;pc=t;goto out;}
L4ad113:steps+=7;
r0=LD(u32,4,(44u+r4),4903187u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903194u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4903195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4903196u);r4=p;}
r1=r6;
{u32 t=4308096u,p=r4-4;ST(u32,4,p,4903204u,4903199u);r4=p;pc=t;goto out;}
L4ad124:steps+=3;
{u32 x=LD(u32,4,(24u+r6),4903204u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r3,4903208u);
if(cf)goto L4ad13d;
L4ad12d:steps+=8;
r0=LD(u32,4,(4u+r6),4903213u);
ST(u8,1,(0u+r0+(r3<<0)),0u,4903216u);
{u32 x=LD(u32,4,r4,4903220u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4903221u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4903224u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4903225u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4903226u);r4+=16;goto out;}
L4ad13d:steps+=2;
r0=(4u+r6);
ST(u8,1,(0u+r0+(r3<<0)),0u,4903232u);
L4ad144:steps+=1;
{u32 x=LD(u32,4,r4,4903236u);r4+=4;r3=x;}
L4ad145:steps+=5;
{u32 x=LD(u32,4,r4,4903237u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4903240u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4903241u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4903242u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ad150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4903248u:goto L4ad150;
case 4903278u:goto L4ad16e;
default:goto out_flags;}
L4ad150:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(0u+r1),4903251u);
r1=LD(u32,4,(4u+r1),4903253u);
r2=LD(u32,4,(20u+r4),4903256u);
ST(u32,4,(4u+r4),r1,4903260u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4903264u);r4=p;}
r1=(4u+r4);
ST(u32,4,(4u+r4),r0,4903269u);
{u32 t=4904976u,p=r4-4;ST(u32,4,p,4903278u,4903273u);r4=p;pc=t;goto out;}
L4ad16e:steps+=7;
r0=LD(u32,4,(16u+r4),4903278u);
r1=LD(u32,4,(0u+r4),4903282u);
r2=LD(u32,4,(4u+r4),4903285u);
ST(u32,4,(0u+r0),r1,4903289u);
ST(u32,4,(4u+r0),r2,4903291u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4903297u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ad190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4903312u:goto L4ad190;
case 4903393u:goto L4ad1e1;
case 4903409u:goto L4ad1f1;
case 4903413u:goto L4ad1f5;
case 4903421u:goto L4ad1fd;
case 4903425u:goto L4ad201;
case 4903429u:goto L4ad205;
case 4903437u:goto L4ad20d;
case 4903449u:goto L4ad219;
case 4903454u:goto L4ad21e;
case 4903458u:goto L4ad222;
case 4903462u:goto L4ad226;
case 4903470u:goto L4ad22e;
case 4903481u:goto L4ad239;
case 4903496u:goto L4ad248;
case 4903500u:goto L4ad24c;
case 4903502u:goto L4ad24e;
case 4903506u:goto L4ad252;
case 4903510u:goto L4ad256;
case 4903518u:goto L4ad25e;
case 4903525u:goto L4ad265;
case 4903529u:goto L4ad269;
case 4903533u:goto L4ad26d;
case 4903541u:goto L4ad275;
case 4903544u:goto L4ad278;
case 4903548u:goto L4ad27c;
case 4903554u:goto L4ad282;
case 4903562u:goto L4ad28a;
case 4903569u:goto L4ad291;
case 4903572u:goto L4ad294;
case 4903604u:goto L4ad2b4;
case 4903639u:goto L4ad2d7;
case 4903673u:goto L4ad2f9;
case 4903683u:goto L4ad303;
case 4903687u:goto L4ad307;
case 4903695u:goto L4ad30f;
case 4903705u:goto L4ad319;
case 4903717u:goto L4ad325;
case 4903726u:goto L4ad32e;
case 4903732u:goto L4ad334;
case 4903759u:goto L4ad34f;
case 4903776u:goto L4ad360;
case 4903782u:goto L4ad366;
case 4903794u:goto L4ad372;
case 4903813u:goto L4ad385;
case 4903822u:goto L4ad38e;
case 4903851u:goto L4ad3ab;
case 4903873u:goto L4ad3c1;
case 4903897u:goto L4ad3d9;
case 4903909u:goto L4ad3e5;
case 4903923u:goto L4ad3f3;
case 4903954u:goto L4ad412;
case 4903962u:goto L4ad41a;
case 4903970u:goto L4ad422;
case 4903976u:goto L4ad428;
case 4903985u:goto L4ad431;
case 4903988u:goto L4ad434;
case 4904012u:goto L4ad44c;
default:goto out_flags;}
L4ad190:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4903312u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4903315u);r4=p;}
{u32 x=7117000u,p=r4-4;ST(u32,4,p,x,4903317u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4903322u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903328u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4903332u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4903339u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4903342u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4903343u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4903344u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903345u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4903349u);
ST(u32,4,(4294967280u+r5),r4,4903355u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4903358u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4903366u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4903367u);r4=p;}
r1=(4294967244u+r5);
ST(u32,4,(4294967240u+r5),r3,4903371u);
ST(u32,4,(4294967268u+r5),15u,4903374u);
ST(u32,4,(4294967264u+r5),r7,4903381u);
ST(u8,1,(4294967248u+r5),0u,4903384u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4903393u,4903388u);r4=p;pc=t;goto out;}
L4ad1e1:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r6),4903393u)))<<0)&255u);
ST(u8,1,(4294967272u+r5),((r0>>0)&255u),4903396u);
ST(u32,4,(4294967292u+r5),r7,4903399u);
r0=LD(u32,4,(4u+r3),4903402u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad1f5;
L4ad1f1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4ad1fd;
L4ad1f5:steps+=3;
r6=LD(u32,4,(12u+r3),4903413u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4ad1fd:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad205;
L4ad201:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4ad20d;
L4ad205:steps+=3;
r1=LD(u32,4,(8u+r3),4903429u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4ad20d:steps+=4;
r2=134217727u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad21e;
L4ad219:steps+=1;
{u32 t=4217840u,p=r4-4;ST(u32,4,p,4903454u,4903449u);r4=p;pc=t;goto out;}
L4ad21e:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad226;
L4ad222:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4ad22e;
L4ad226:steps+=3;
r1=LD(u32,4,(8u+r3),4903462u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4ad22e:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad372;
L4ad239:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=134217727u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad24c;
L4ad248:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4ad24e;
L4ad24c:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4ad24e:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad256;
L4ad252:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4ad25e;
L4ad256:steps+=3;
r1=LD(u32,4,(8u+r3),4903510u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4ad25e:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad278;
L4ad265:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad26d;
L4ad269:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4ad275;
L4ad26d:steps+=3;
r6=LD(u32,4,(8u+r3),4903533u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4ad275:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4ad278:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4ad28a;
L4ad27c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4903548u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4903554u,4903549u);r4=p;pc=t;goto out;}
L4ad282:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967232u+r5),r0,4903557u);
goto L4ad294;
L4ad28a:steps+=2;
r1=r6;
{u32 t=4927296u,p=r4-4;ST(u32,4,p,4903569u,4903564u);r4=p;pc=t;goto out;}
L4ad291:steps+=1;
ST(u32,4,(4294967232u+r5),r0,4903569u);
L4ad294:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4903572u);
r1=LD(u32,4,(4u+r3),4903576u);
ST(u8,1,(4294967240u+r5),0u,4903579u);
r2=LD(u32,4,(4294967240u+r5),4903583u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4903586u);r4=p;}
r2=LD(u32,4,(4294967240u+r5),4903587u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4903590u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903591u);r4=p;}
ST(u32,4,(4294967236u+r5),r0,4903592u);
r0=LD(u32,4,(12u+r5),4903595u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903598u);r4=p;}
{u32 t=4911488u,p=r4-4;ST(u32,4,p,4903604u,4903599u);r4=p;pc=t;goto out;}
L4ad2b4:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967240u+r5),0u,4903607u);
r1=LD(u32,4,(4294967240u+r5),4903611u);
r2=LD(u32,4,(4294967240u+r5),4903614u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4903617u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4903620u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903624u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4903625u);r4=p;}
r1=1u;
ST(u32,4,(4294967236u+r5),r7,4903631u);
{u32 t=4905776u,p=r4-4;ST(u32,4,p,4903639u,4903634u);r4=p;pc=t;goto out;}
L4ad2d7:steps+=13;
r0=LD(u32,4,(8u+r3),4903639u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967240u+r5),0u,4903645u);
r1=LD(u32,4,(4294967240u+r5),4903649u);
r2=LD(u32,4,(4294967240u+r5),4903652u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4903655u);r4=p;}
r1=LD(u32,4,(12u+r5),4903656u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4903659u);r4=p;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4903663u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903664u);r4=p;}
ST(u32,4,(4294967236u+r5),r7,4903665u);
{u32 t=4911488u,p=r4-4;ST(u32,4,p,4903673u,4903668u);r4=p;pc=t;goto out;}
L4ad2f9:steps+=4;
r0=LD(u32,4,(4u+r3),4903673u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad307;
L4ad303:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4ad30f;
L4ad307:steps+=3;
r1=LD(u32,4,(8u+r3),4903687u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4ad30f:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967240u+r5),r1,4903700u);
if(zf)goto L4ad334;
L4ad319:steps+=4;
r1=LD(u32,4,(4294967240u+r5),4903705u);
r7=LD(u32,4,(8u+r3),4903708u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4903711u);r4=p;}
{u32 t=4224416u,p=r4-4;ST(u32,4,p,4903717u,4903712u);r4=p;pc=t;goto out;}
L4ad325:steps+=3;
r2=LD(u32,4,(4u+r3),4903717u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4903720u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4903726u,4903721u);r4=p;pc=t;goto out;}
L4ad32e:steps+=2;
r1=LD(u32,4,(4294967240u+r5),4903726u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ad334:steps+=9;
r0=LD(u32,4,(4294967232u+r5),4903732u);
{u32 k=(5u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r3),r6,4903745u);
ST(u32,4,(8u+r3),r1,4903748u);
ST(u32,4,(4u+r3),r0,4903751u);
goto L4ad422;
L4ad34f:steps+=6;
r0=LD(u32,4,(4294967240u+r5),4903759u);
r6=LD(u32,4,(4294967232u+r5),4903762u);
r7=LD(u32,4,(4294967236u+r5),4903765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903768u);r4=p;}
r0=r6;
{u32 t=4224416u,p=r4-4;ST(u32,4,p,4903776u,4903771u);r4=p;pc=t;goto out;}
L4ad360:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4903776u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4903782u,4903777u);r4=p;pc=t;goto out;}
L4ad366:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4903785u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4903787u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4903794u,4903789u);r4=p;pc=t;goto out;}
L4ad372:steps+=8;
r7=LD(u32,4,(8u+r3),4903794u);
r6=LD(u32,4,(12u+r5),4903797u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4903810u);r4=p;}
if(!cf)goto L4ad3e5;
L4ad385:steps+=3;
r2=(32u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4903816u);r4=p;}
{u32 t=4905216u,p=r4-4;ST(u32,4,p,4903822u,4903817u);r4=p;pc=t;goto out;}
L4ad38e:steps+=9;
ST(u8,1,(4294967292u+r5),3u,4903822u);
r7=LD(u32,4,(8u+r3),4903826u);
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=1u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967244u+r5);
{u32 t=4902720u,p=r4-4;ST(u32,4,p,4903851u,4903846u);r4=p;pc=t;goto out;}
L4ad3ab:steps+=6;
r0=LD(u32,4,(12u+r5),4903851u);
ST(u32,4,(4294967292u+r5),0u,4903854u);
{u32 x=LD(u32,4,(8u+r3),4903861u),y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4903861u);}
r3=LD(u32,4,(8u+r3),4903865u);
{u32 x=r3,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4ad41a;
L4ad3c1:steps+=8;
r0=LD(u32,4,(4294967240u+r5),4903873u);
r1=LD(u32,4,(4294967240u+r5),4903876u);
r7=LD(u32,4,(8u+r1),4903879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903882u);r4=p;}
r0=LD(u32,4,(12u+r5),4903883u);
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4224416u,p=r4-4;ST(u32,4,p,4903897u,4903892u);r4=p;pc=t;goto out;}
L4ad3d9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4903900u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4903902u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4903909u,4903904u);r4=p;pc=t;goto out;}
L4ad3e5:steps+=5;
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903912u);r4=p;}
r2=r7;
ST(u32,4,(4294967236u+r5),r0,4903915u);
{u32 t=4905216u,p=r4-4;ST(u32,4,p,4903923u,4903918u);r4=p;pc=t;goto out;}
L4ad3f3:steps+=12;
ST(u8,1,(4294967240u+r5),0u,4903923u);
r2=LD(u32,4,(4294967240u+r5),4903927u);
r1=LD(u32,4,(4294967240u+r5),4903930u);
ST(u32,4,(8u+r3),r0,4903933u);
r0=LD(u32,4,(4294967240u+r5),4903936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4903939u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4903940u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4903941u);r4=p;}
r1=LD(u32,4,(4294967236u+r5),4903942u);
r0=r7;
r3=r6;
{u32 t=4909360u,p=r4-4;ST(u32,4,p,4903954u,4903949u);r4=p;pc=t;goto out;}
L4ad412:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(32u+r6);
r0=r6;
L4ad41a:steps+=2;
r7=(4294967244u+r5);
{u32 t=4905264u,p=r4-4;ST(u32,4,p,4903970u,4903965u);r4=p;pc=t;goto out;}
L4ad422:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),4903970u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ad434;
L4ad428:steps+=3;
r2=LD(u32,4,(4294967248u+r5),4903976u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4903979u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4903985u,4903980u);r4=p;pc=t;goto out;}
L4ad431:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ad434:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4903988u);
ST(u32,4,(0u+X->fs),r1,4903991u);
{u32 x=LD(u32,4,r4,4903998u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4903999u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4904000u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4904001u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4904002u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4904012u,4904007u);r4=p;pc=t;goto out;}
L4ad44c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4904014u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4904015u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ad460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4904032u:goto L4ad460;
case 4904113u:goto L4ad4b1;
case 4904147u:goto L4ad4d3;
case 4904151u:goto L4ad4d7;
case 4904173u:goto L4ad4ed;
case 4904177u:goto L4ad4f1;
case 4904181u:goto L4ad4f5;
case 4904203u:goto L4ad50b;
case 4904215u:goto L4ad517;
case 4904220u:goto L4ad51c;
case 4904224u:goto L4ad520;
case 4904228u:goto L4ad524;
case 4904250u:goto L4ad53a;
case 4904261u:goto L4ad545;
case 4904276u:goto L4ad554;
case 4904280u:goto L4ad558;
case 4904282u:goto L4ad55a;
case 4904286u:goto L4ad55e;
case 4904290u:goto L4ad562;
case 4904312u:goto L4ad578;
case 4904319u:goto L4ad57f;
case 4904326u:goto L4ad586;
case 4904331u:goto L4ad58b;
case 4904335u:goto L4ad58f;
case 4904341u:goto L4ad595;
case 4904349u:goto L4ad59d;
case 4904356u:goto L4ad5a4;
case 4904359u:goto L4ad5a7;
case 4904390u:goto L4ad5c6;
case 4904424u:goto L4ad5e8;
case 4904457u:goto L4ad609;
case 4904467u:goto L4ad613;
case 4904471u:goto L4ad617;
case 4904493u:goto L4ad62d;
case 4904503u:goto L4ad637;
case 4904517u:goto L4ad645;
case 4904529u:goto L4ad651;
case 4904535u:goto L4ad657;
case 4904562u:goto L4ad672;
case 4904579u:goto L4ad683;
case 4904588u:goto L4ad68c;
case 4904600u:goto L4ad698;
case 4904633u:goto L4ad6b9;
case 4904642u:goto L4ad6c2;
case 4904686u:goto L4ad6ee;
case 4904709u:goto L4ad705;
case 4904733u:goto L4ad71d;
case 4904745u:goto L4ad729;
case 4904759u:goto L4ad737;
case 4904772u:goto L4ad744;
case 4904778u:goto L4ad74a;
case 4904786u:goto L4ad752;
case 4904789u:goto L4ad755;
case 4904795u:goto L4ad75b;
case 4904804u:goto L4ad764;
case 4904807u:goto L4ad767;
case 4904831u:goto L4ad77f;
default:goto out_flags;}
L4ad460:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4904032u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4904035u);r4=p;}
{u32 x=7099208u,p=r4-4;ST(u32,4,p,x,4904037u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4904042u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904048u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4904052u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4904059u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4904062u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4904063u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4904064u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904065u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4904069u);
ST(u32,4,(4294967280u+r5),r4,4904075u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4904078u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
r6=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4904086u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4904087u);r4=p;}
r1=(4294967232u+r5);
ST(u32,4,(4294967228u+r5),r3,4904091u);
ST(u32,4,(4294967256u+r5),15u,4904094u);
ST(u32,4,(4294967252u+r5),r7,4904101u);
ST(u8,1,(4294967236u+r5),0u,4904104u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4904113u,4904108u);r4=p;pc=t;goto out;}
L4ad4b1:steps+=12;
r0=LD(u32,4,(28u+r6),4904113u);
r1=LD(u32,4,(32u+r6),4904116u);
r2=LD(u32,4,(36u+r6),4904119u);
ST(u32,4,(4294967260u+r5),r0,4904122u);
r0=LD(u32,4,(40u+r6),4904125u);
ST(u32,4,(4294967264u+r5),r1,4904128u);
ST(u32,4,(4294967268u+r5),r2,4904131u);
ST(u32,4,(4294967272u+r5),r0,4904134u);
ST(u32,4,(4294967292u+r5),r7,4904137u);
r1=LD(u32,4,(4u+r3),4904140u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad4d7;
L4ad4d3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4ad4ed;
L4ad4d7:steps+=8;
r2=LD(u32,4,(12u+r3),4904151u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4904161u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4904161u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4ad4ed:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad4f5;
L4ad4f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4ad50b;
L4ad4f5:steps+=8;
r2=LD(u32,4,(8u+r3),4904181u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4904191u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4904191u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ad50b:steps+=4;
r2=97612893u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad51c;
L4ad517:steps+=1;
{u32 t=4904848u,p=r4-4;ST(u32,4,p,4904220u,4904215u);r4=p;pc=t;goto out;}
L4ad51c:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad524;
L4ad520:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4ad53a;
L4ad524:steps+=8;
r2=LD(u32,4,(8u+r3),4904228u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4904238u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4904238u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ad53a:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad698;
L4ad545:steps+=6;
r0=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=97612893u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad558;
L4ad554:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4ad55a;
L4ad558:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4ad55a:steps+=2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad562;
L4ad55e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4ad578;
L4ad562:steps+=8;
r2=LD(u32,4,(8u+r3),4904290u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4904300u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4904300u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ad578:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad58b;
L4ad57f:steps+=2;
r1=r3;
{u32 t=5333392u,p=r4-4;ST(u32,4,p,4904326u,4904321u);r4=p;pc=t;goto out;}
L4ad586:steps+=2;
r6=r0;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4ad58b:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4ad59d;
L4ad58f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4904335u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4904341u,4904336u);r4=p;pc=t;goto out;}
L4ad595:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967224u+r5),r0,4904344u);
goto L4ad5a7;
L4ad59d:steps+=2;
r1=r6;
{u32 t=4585280u,p=r4-4;ST(u32,4,p,4904356u,4904351u);r4=p;pc=t;goto out;}
L4ad5a4:steps+=1;
ST(u32,4,(4294967224u+r5),r0,4904356u);
L4ad5a7:steps+=11;
ST(u8,1,(4294967292u+r5),1u,4904359u);
r2=LD(u32,4,(4u+r3),4904363u);
ST(u8,1,(4294967228u+r5),0u,4904366u);
r1=LD(u32,4,(4294967228u+r5),4904370u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4904373u);r4=p;}
r1=LD(u32,4,(4294967228u+r5),4904374u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4904377u);r4=p;}
r1=LD(u32,4,(12u+r5),4904378u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904381u);r4=p;}
ST(u32,4,(4294967220u+r5),r0,4904382u);
{u32 t=4911664u,p=r4-4;ST(u32,4,p,4904390u,4904385u);r4=p;pc=t;goto out;}
L4ad5c6:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
ST(u8,1,(4294967228u+r5),0u,4904395u);
r2=LD(u32,4,(4294967228u+r5),4904399u);
r0=LD(u32,4,(4294967228u+r5),4904402u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4904405u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904406u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4904407u);r4=p;}
r1=(4294967232u+r5);
r2=1u;
ST(u32,4,(4294967220u+r5),r7,4904416u);
{u32 t=4905952u,p=r4-4;ST(u32,4,p,4904424u,4904419u);r4=p;pc=t;goto out;}
L4ad5e8:steps+=12;
r1=LD(u32,4,(8u+r3),4904424u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967228u+r5),0u,4904430u);
r2=LD(u32,4,(4294967228u+r5),4904434u);
r0=LD(u32,4,(4294967228u+r5),4904437u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4904440u);r4=p;}
r2=LD(u32,4,(12u+r5),4904441u);
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904447u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4904448u);r4=p;}
ST(u32,4,(4294967220u+r5),r7,4904449u);
{u32 t=4911664u,p=r4-4;ST(u32,4,p,4904457u,4904452u);r4=p;pc=t;goto out;}
L4ad609:steps+=4;
r1=LD(u32,4,(4u+r3),4904457u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad617;
L4ad613:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4ad62d;
L4ad617:steps+=8;
r2=LD(u32,4,(8u+r3),4904471u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4904481u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4904481u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ad62d:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967228u+r5),r0,4904498u);
if(zf)goto L4ad657;
L4ad637:steps+=5;
r2=LD(u32,4,(4294967228u+r5),4904503u);
r7=LD(u32,4,(8u+r3),4904506u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4904509u);r4=p;}
r0=r1;
{u32 t=4590576u,p=r4-4;ST(u32,4,p,4904517u,4904512u);r4=p;pc=t;goto out;}
L4ad645:steps+=4;
r0=LD(u32,4,(4u+r3),4904517u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904523u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4904529u,4904524u);r4=p;pc=t;goto out;}
L4ad651:steps+=2;
r0=LD(u32,4,(4294967228u+r5),4904529u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ad657:steps+=9;
r1=LD(u32,4,(4294967224u+r5),4904535u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r3),r6,4904548u);
ST(u32,4,(8u+r3),r0,4904551u);
ST(u32,4,(4u+r3),r1,4904554u);
goto L4ad755;
L4ad672:steps+=6;
r1=LD(u32,4,(4294967228u+r5),4904562u);
r6=LD(u32,4,(4294967224u+r5),4904565u);
r7=LD(u32,4,(4294967220u+r5),4904568u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4904571u);r4=p;}
r0=r6;
{u32 t=4590576u,p=r4-4;ST(u32,4,p,4904579u,4904574u);r4=p;pc=t;goto out;}
L4ad683:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4904582u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4904588u,4904583u);r4=p;pc=t;goto out;}
L4ad68c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4904591u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4904593u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4904600u,4904595u);r4=p;pc=t;goto out;}
L4ad698:steps+=13;
r7=LD(u32,4,(8u+r3),4904600u);
r6=LD(u32,4,(12u+r5),4904603u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4904615u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4904615u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4904630u);r4=p;}
if(!cf)goto L4ad729;
L4ad6b9:steps+=3;
r2=(44u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4904636u);r4=p;}
{u32 t=4905312u,p=r4-4;ST(u32,4,p,4904642u,4904637u);r4=p;pc=t;goto out;}
L4ad6c2:steps+=15;
ST(u8,1,(4294967292u+r5),3u,4904642u);
r7=LD(u32,4,(8u+r3),4904646u);
r1=(4294967232u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4904652u);r4=p;}
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4904662u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4904662u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4902944u,p=r4-4;ST(u32,4,p,4904686u,4904681u);r4=p;pc=t;goto out;}
L4ad6ee:steps+=7;
r0=LD(u32,4,(12u+r5),4904686u);
ST(u32,4,(4294967292u+r5),0u,4904689u);
{u32 x=LD(u32,4,(8u+r3),4904696u),y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4904696u);}
r3=LD(u32,4,(8u+r3),4904700u);
{u32 x=r3,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4904706u);r4=p;}
goto L4ad74a;
L4ad705:steps+=8;
r2=LD(u32,4,(4294967228u+r5),4904709u);
r1=LD(u32,4,(4294967228u+r5),4904712u);
r7=LD(u32,4,(8u+r2),4904715u);
r0=LD(u32,4,(12u+r5),4904718u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4904721u);r4=p;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4590576u,p=r4-4;ST(u32,4,p,4904733u,4904728u);r4=p;pc=t;goto out;}
L4ad71d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4904736u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4904738u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4904745u,4904740u);r4=p;pc=t;goto out;}
L4ad729:steps+=5;
r0=(4294967252u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904748u);r4=p;}
r2=r7;
ST(u32,4,(4294967228u+r5),r0,4904751u);
{u32 t=4905312u,p=r4-4;ST(u32,4,p,4904759u,4904754u);r4=p;pc=t;goto out;}
L4ad737:steps+=4;
ST(u32,4,(8u+r3),r0,4904759u);
r0=LD(u32,4,(4294967228u+r5),4904762u);
r3=r6;
{u32 t=4905360u,p=r4-4;ST(u32,4,p,4904772u,4904767u);r4=p;pc=t;goto out;}
L4ad744:steps+=3;
r0=(44u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904775u);r4=p;}
r0=r6;
L4ad74a:steps+=2;
r7=(4294967232u+r5);
{u32 t=4906096u,p=r4-4;ST(u32,4,p,4904786u,4904781u);r4=p;pc=t;goto out;}
L4ad752:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ad755:steps+=2;
{u32 x=LD(u32,4,(4294967256u+r5),4904789u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ad767;
L4ad75b:steps+=3;
r1=LD(u32,4,(4294967236u+r5),4904795u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4904798u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4904804u,4904799u);r4=p;pc=t;goto out;}
L4ad764:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ad767:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4904807u);
ST(u32,4,(0u+X->fs),r1,4904810u);
{u32 x=LD(u32,4,r4,4904817u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4904818u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4904819u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4904820u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4904821u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4904831u,4904826u);r4=p;pc=t;goto out;}
L4ad77f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4904833u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4904834u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ad790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4904848u:goto L4ad790;
case 4904920u:goto L4ad7d8;
case 4904942u:goto L4ad7ee;
case 4904965u:goto L4ad805;
default:goto out_flags;}
L4ad790:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4904848u);r4=p;}
{u32 x=7099160u,p=r4-4;ST(u32,4,p,x,4904850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4904855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904861u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4904865u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904872u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,4904877u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4904883u);r4=p;}
{u32 x=7302740u,p=r4-4;ST(u32,4,p,x,4904885u);r4=p;}
r1=(12u+r4);
ST(u32,4,(36u+r4),15u,4904894u);
ST(u32,4,(32u+r4),0u,4904902u);
ST(u8,1,(16u+r4),0u,4904910u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4904920u,4904915u);r4=p;pc=t;goto out;}
L4ad7d8:steps+=5;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4904924u);r4=p;}
r1=(36u+r4);
ST(u32,4,(84u+r4),0u,4904929u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4904942u,4904937u);r4=p;pc=t;goto out;}
L4ad7ee:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4904942u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4904951u);r4=p;}
ST(u32,4,(40u+r4),7231132u,4904952u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4904965u,4904960u);r4=p;pc=t;goto out;}
L4ad805:steps+=1;
X->fpc=4904965u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ad810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4904976u:goto L4ad810;
case 4904991u:goto L4ad81f;
case 4904995u:goto L4ad823;
case 4905000u:goto L4ad828;
case 4905008u:goto L4ad830;
case 4905013u:goto L4ad835;
case 4905016u:goto L4ad838;
case 4905032u:goto L4ad848;
case 4905038u:goto L4ad84e;
case 4905043u:goto L4ad853;
case 4905046u:goto L4ad856;
case 4905050u:goto L4ad85a;
case 4905055u:goto L4ad85f;
default:goto out_flags;}
L4ad810:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4904976u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4904979u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4904984u);r4=p;}
r7=LD(u32,4,(12u+r4),4904985u);
if(zf)goto L4ad85f;
L4ad81f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ad828;
L4ad823:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4905000u,4904995u);r4=p;pc=t;goto out;}
L4ad828:steps+=3;
r0=LD(u32,4,(0u+r6),4905000u);
{u32 x=LD(u32,4,(24u+r0),4905002u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ad835;
L4ad830:steps+=2;
r2=LD(u32,4,(4u+r0),4905008u);
goto L4ad838;
L4ad835:steps+=1;
r2=(4u+r0);
L4ad838:steps+=8;
r1=LD(u32,4,(4u+r6),4905016u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4905019u);r4=p;}
r5=LD(u32,4,(20u+r0),4905020u);
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4905029u);r4+=4;r5=x;}
if(!(cf|zf))goto L4ad85a;
L4ad848:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4905032u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4ad853;
L4ad84e:steps+=2;
r0=LD(u32,4,(4u+r0),4905038u);
goto L4ad856;
L4ad853:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4ad856:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ad85f;
L4ad85a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4905055u,4905050u);r4=p;pc=t;goto out;}
L4ad85f:steps+=5;
{u32 x=LD(u32,4,(4u+r6),4905055u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,4905055u);}
{u32 x=LD(u32,4,r4,4905058u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,4905061u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4905062u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ad870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4905072u:goto L4ad870;
case 4905081u:goto L4ad879;
case 4905097u:goto L4ad889;
case 4905104u:goto L4ad890;
case 4905120u:goto L4ad8a0;
default:goto out_flags;}
L4ad870:steps+=3;
{u32 x=LD(u32,4,(24u+r0),4905072u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r0),4905076u);
if(cf)goto L4ad890;
L4ad879:steps+=7;
r0=LD(u32,4,(4u+r0),4905081u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4905084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905085u);r4=p;}
r0=LD(u32,4,(20u+r1),4905086u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905089u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4905090u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4905097u,4905092u);r4=p;pc=t;goto out;}
L4ad889:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4905103u);r4+=4;goto out;}
L4ad890:steps+=7;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4905104u);r4=p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905108u);r4=p;}
r0=LD(u32,4,(20u+r1),4905109u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905112u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4905113u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4905120u,4905115u);r4=p;pc=t;goto out;}
L4ad8a0:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4905126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ad8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4905136u:goto L4ad8b0;
case 4905147u:goto L4ad8bb;
case 4905153u:goto L4ad8c1;
case 4905158u:goto L4ad8c6;
case 4905200u:goto L4ad8f0;
default:goto out_flags;}
L4ad8b0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4905136u);r4=p;}
r0=LD(u32,4,(16u+r4),4905137u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4905143u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4905144u);r4=p;}
if(zf)goto L4ad8c1;
L4ad8bb:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),4905147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ad8c6;
L4ad8c1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4905158u,4905153u);r4=p;pc=t;goto out;}
L4ad8c6:steps+=15;
r6=LD(u32,4,(28u+r4),4905158u);
r7=LD(u32,4,(20u+r4),4905162u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4905175u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4905175u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=4899744u,p=r4-4;ST(u32,4,p,x,4905185u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905192u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4905193u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4905194u);r4=p;}
{u32 t=4905440u,p=r4-4;ST(u32,4,p,4905200u,4905195u);r4=p;pc=t;goto out;}
L4ad8f0:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4905203u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4905204u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4905205u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4905206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ad900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4905216u:goto L4ad900;
case 4905245u:goto L4ad91d;
default:goto out_flags;}
L4ad900:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4905216u);r4=p;}
r1=LD(u32,4,(12u+r4),4905217u);
ST(u8,1,(0u+r4),0u,4905221u);
r0=LD(u32,4,(0u+r4),4905225u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905228u);r4=p;}
r0=LD(u32,4,(16u+r4),4905229u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4905233u);r4=p;}
r1=LD(u32,4,(16u+r4),4905234u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4905238u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905239u);r4=p;}
{u32 t=4911488u,p=r4-4;ST(u32,4,p,4905245u,4905240u);r4=p;pc=t;goto out;}
L4ad91d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4905248u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ad930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4905264u:goto L4ad930;
case 4905271u:goto L4ad937;
case 4905283u:goto L4ad943;
case 4905296u:goto L4ad950;
default:goto out_flags;}
L4ad930:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4905264u);r4=p;}
r6=r0;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ad950;
L4ad937:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4905271u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4905273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4905275u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4905283u,4905278u);r4=p;pc=t;goto out;}
L4ad943:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r7),4905283u)))<<0)&255u);
ST(u8,1,(28u+r6),((r0>>0)&255u),4905286u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4905271u;goto out_flags;}goto L4ad937;}
L4ad950:steps+=2;
{u32 x=LD(u32,4,r4,4905296u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4905297u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ad960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4905312u:goto L4ad960;
case 4905340u:goto L4ad97c;
default:goto out_flags;}
L4ad960:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4905312u);r4=p;}
r1=LD(u32,4,(12u+r4),4905313u);
ST(u8,1,(0u+r4),0u,4905317u);
r0=LD(u32,4,(0u+r4),4905321u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905324u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4905325u);r4=p;}
r1=LD(u32,4,(20u+r4),4905326u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4905330u);r4=p;}
r2=LD(u32,4,(20u+r4),4905331u);
{u32 t=4911664u,p=r4-4;ST(u32,4,p,4905340u,4905335u);r4=p;pc=t;goto out;}
L4ad97c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4905343u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ad990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4905360u:goto L4ad990;
case 4905400u:goto L4ad9b8;
default:goto out_flags;}
L4ad990:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4905363u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),4905368u);
r1=LD(u32,4,(8u+r4),4905372u);
r2=LD(u32,4,(8u+r4),4905376u);
ST(u8,1,(4u+r4),((r0>>0)&255u),4905380u);
r0=LD(u32,4,(4u+r4),4905384u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905388u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4905389u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4905390u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4905391u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4905392u);r4=p;}
r0=r6;
{u32 t=4910096u,p=r4-4;ST(u32,4,p,4905400u,4905395u);r4=p;pc=t;goto out;}
L4ad9b8:steps+=15;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4905407u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4905407u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4905431u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4905435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ad9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4905440u:goto L4ad9e0;
case 4905485u:goto L4ada0d;
case 4905489u:goto L4ada11;
case 4905497u:goto L4ada19;
case 4905514u:goto L4ada2a;
case 4905593u:goto L4ada79;
case 4905610u:goto L4ada8a;
case 4905614u:goto L4ada8e;
case 4905627u:goto L4ada9b;
case 4905631u:goto L4ada9f;
case 4905664u:goto L4adac0;
case 4905669u:goto L4adac5;
case 4905681u:goto L4adad1;
case 4905684u:goto L4adad4;
case 4905692u:goto L4adadc;
case 4905697u:goto L4adae1;
case 4905723u:goto L4adafb;
case 4905736u:goto L4adb08;
case 4905739u:goto L4adb0b;
case 4905752u:goto L4adb18;
default:goto out_flags;}
L4ad9e0:steps+=17;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4905443u);r4=p;}
r3=LD(u32,4,(20u+r4),4905444u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4905448u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4905449u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4905450u);r4=p;}
r7=LD(u32,4,(36u+r4),4905451u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4905464u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4905464u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4adac0;
L4ada0d:steps+=1;
r6=LD(u32,4,(40u+r4),4905485u);
L4ada11:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4adadc;
L4ada19:steps+=6;
r2=LD(u32,4,(44u+r4),4905497u);
r0=(16u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4905505u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905506u);r4=p;}
r1=r7;
{u32 t=4906176u,p=r4-4;ST(u32,4,p,4905514u,4905509u);r4=p;pc=t;goto out;}
L4ada2a:steps+=31;
r5=LD(u32,4,(28u+r4),4905514u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4905543u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4905543u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(24u+r4),4905545u);
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r0,4905561u);
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4905570u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4905570u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(44u+r4),4905572u);
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4ada8e;
L4ada79:steps+=7;
r2=LD(u32,4,(44u+r4),4905593u);
r0=LD(u32,4,(16u+r4),4905597u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4905601u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4905602u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905603u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4905604u);r4=p;}
{u32 t=4905440u,p=r4-4;ST(u32,4,p,4905610u,4905605u);r4=p;pc=t;goto out;}
L4ada8a:steps+=2;
r3=r5;
goto L4ada9f;
L4ada8e:steps+=6;
r1=LD(u32,4,(44u+r4),4905614u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4905618u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4905619u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4905620u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4905621u);r4=p;}
{u32 t=4905440u,p=r4-4;ST(u32,4,p,4905627u,4905622u);r4=p;pc=t;goto out;}
L4ada9b:steps+=1;
r7=LD(u32,4,(32u+r4),4905627u);
L4ada9f:steps+=11;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4905640u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4905640u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4905489u;goto out_flags;}goto L4ada11;}
L4adac0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4adad4;
L4adac5:steps+=5;
r0=LD(u32,4,(44u+r4),4905669u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905673u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4905674u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4905675u);r4=p;}
{u32 t=4908832u,p=r4-4;ST(u32,4,p,4905681u,4905676u);r4=p;pc=t;goto out;}
L4adad1:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4adad4:steps+=6;
{u32 x=LD(u32,4,r4,4905684u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4905685u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4905686u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4905687u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4905691u);r4+=4;goto out;}
L4adadc:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4905664u;goto out_flags;}goto L4adac0;}
L4adae1:steps+=10;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4905706u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4905706u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4adb0b;
L4adafb:steps+=5;
r1=LD(u32,4,(44u+r4),4905723u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4905727u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4905728u);r4=p;}
r0=r7;
{u32 t=4909744u,p=r4-4;ST(u32,4,p,4905736u,4905731u);r4=p;pc=t;goto out;}
L4adb08:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4adb0b:steps+=5;
r2=LD(u32,4,(44u+r4),4905739u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4905743u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4905744u);r4=p;}
r0=r3;
{u32 t=4909920u,p=r4-4;ST(u32,4,p,4905752u,4905747u);r4=p;pc=t;goto out;}
L4adb18:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4905755u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4905756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4905757u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4905758u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4905762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4adb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4905776u:goto L4adb30;
case 4905832u:goto L4adb68;
case 4905836u:goto L4adb6c;
case 4905850u:goto L4adb7a;
case 4905877u:goto L4adb95;
case 4905886u:goto L4adb9e;
case 4905900u:goto L4adbac;
case 4905910u:goto L4adbb6;
case 4905915u:goto L4adbbb;
case 4905922u:goto L4adbc2;
case 4905931u:goto L4adbcb;
default:goto out_flags;}
L4adb30:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4905776u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4905779u);r4=p;}
{u32 x=7075793u,p=r4-4;ST(u32,4,p,x,4905781u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4905786u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905792u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4905796u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4905797u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4905798u);r4=p;}
r0=LD(u32,4,(7721152u),4905799u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905806u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4905810u);
ST(u32,4,(4294967280u+r5),r4,4905816u);
r7=r1;
r6=LD(u32,4,(8u+r5),4905821u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4905826u);
ST(u32,4,(4294967292u+r5),r3,4905829u);
L4adb68:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4adbcb;
L4adb6c:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4905836u);
ST(u32,4,(4294967268u+r5),r6,4905839u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4905844u);
if(zf)goto L4adb9e;
L4adb7a:steps+=9;
r0=LD(u32,4,(12u+r5),4905850u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4905853u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4905855u);r4=p;}
ST(u32,4,(24u+r6),15u,4905856u);
ST(u32,4,(20u+r6),r3,4905863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905866u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4905869u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4905877u,4905872u);r4=p;pc=t;goto out;}
L4adb95:steps+=3;
r1=LD(u32,4,(12u+r5),4905877u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(28u+r1),4905880u)))<<0)&255u);
ST(u8,1,(28u+r6),((r2>>0)&255u),4905883u);
L4adb9e:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4905892u);
ST(u32,4,(8u+r5),r6,4905895u);
{if(steps>=X->end){pc=4905832u;goto out_flags;}goto L4adb68;}
L4adbac:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4905900u);
r7=LD(u32,4,(8u+r5),4905903u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4adbc2;
L4adbb6:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4905915u,4905910u);r4=p;pc=t;goto out;}
L4adbbb:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4905910u;goto out_flags;}goto L4adbb6;}
L4adbc2:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4905924u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4905925u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4905931u,4905926u);r4=p;pc=t;goto out;}
L4adbcb:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4905931u);
ST(u32,4,(0u+X->fs),r1,4905934u);
{u32 x=LD(u32,4,r4,4905941u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4905942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4905943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4905944u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4905947u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4905948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4adbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4905952u:goto L4adbe0;
case 4906016u:goto L4adc20;
case 4906020u:goto L4adc24;
case 4906025u:goto L4adc29;
case 4906036u:goto L4adc34;
case 4906046u:goto L4adc3e;
case 4906048u:goto L4adc40;
case 4906053u:goto L4adc45;
case 4906060u:goto L4adc4c;
case 4906069u:goto L4adc55;
default:goto out_flags;}
L4adbe0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4905952u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4905955u);r4=p;}
{u32 x=7075744u,p=r4-4;ST(u32,4,p,x,4905957u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4905962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905968u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4905972u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4905973u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4905974u);r4=p;}
r0=LD(u32,4,(7721152u),4905975u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4905982u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4905986u);
ST(u32,4,(4294967280u+r5),r4,4905992u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),4905999u);
ST(u32,4,(4294967276u+r5),r6,4906002u);
ST(u32,4,(4294967292u+r5),0u,4906005u);
r4=(0u+r4);
L4adc20:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4adc55;
L4adc24:steps+=1;
{u32 t=4909440u,p=r4-4;ST(u32,4,p,4906025u,4906020u);r4=p;pc=t;goto out;}
L4adc29:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4906031u);
{if(steps>=X->end){pc=4906016u;goto out_flags;}goto L4adc20;}
L4adc34:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4906036u);
r7=LD(u32,4,(8u+r5),4906039u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4adc4c;
L4adc3e:steps+=1;
r7=r7;
L4adc40:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4906053u,4906048u);r4=p;pc=t;goto out;}
L4adc45:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4906048u;goto out_flags;}goto L4adc40;}
L4adc4c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4906060u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4906062u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4906069u,4906064u);r4=p;pc=t;goto out;}
L4adc55:steps+=9;
r1=LD(u32,4,(4294967284u+r5),4906069u);
ST(u32,4,(0u+X->fs),r1,4906072u);
{u32 x=LD(u32,4,r4,4906079u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4906080u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4906081u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4906082u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4906085u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4906086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4adc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4906096u:goto L4adc70;
case 4906108u:goto L4adc7c;
case 4906112u:goto L4adc80;
case 4906124u:goto L4adc8c;
case 4906157u:goto L4adcad;
case 4906158u:goto L4adcae;
default:goto out_flags;}
L4adc70:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4906096u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4906097u);r4=p;}
r5=LD(u32,4,(12u+r4),4906098u);
r3=r0;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4adcae;
L4adc7c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4906108u);r4=p;}
r6=(28u+r3);
L4adc80:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4906112u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4906114u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4906116u);r4=p;}
r1=r3;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4906124u,4906119u);r4=p;pc=t;goto out;}
L4adc8c:steps+=12;
r0=LD(u32,4,(28u+r7),4906124u);
ST(u32,4,(0u+r6),r0,4906127u);
r1=LD(u32,4,(32u+r7),4906129u);
ST(u32,4,(4u+r6),r1,4906132u);
r2=LD(u32,4,(36u+r7),4906135u);
ST(u32,4,(8u+r6),r2,4906138u);
r0=LD(u32,4,(40u+r7),4906141u);
ST(u32,4,(12u+r6),r0,4906144u);
{u32 x=r3,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4906112u;goto out_flags;}goto L4adc80;}
L4adcad:steps+=1;
{u32 x=LD(u32,4,r4,4906157u);r4+=4;r6=x;}
L4adcae:steps+=3;
{u32 x=LD(u32,4,r4,4906158u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4906159u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4906160u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4adcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4906176u:goto L4adcc0;
case 4906313u:goto L4add49;
case 4906329u:goto L4add59;
case 4906332u:goto L4add5c;
case 4906371u:goto L4add83;
case 4906437u:goto L4addc5;
case 4906476u:goto L4addec;
case 4906487u:goto L4addf7;
case 4906525u:goto L4ade1d;
case 4906599u:goto L4ade67;
case 4906638u:goto L4ade8e;
case 4906645u:goto L4ade95;
case 4906661u:goto L4adea5;
case 4906671u:goto L4adeaf;
case 4906674u:goto L4adeb2;
case 4906713u:goto L4aded9;
case 4906787u:goto L4adf23;
case 4906826u:goto L4adf4a;
case 4906837u:goto L4adf55;
case 4906875u:goto L4adf7b;
case 4906949u:goto L4adfc5;
case 4906988u:goto L4adfec;
case 4906995u:goto L4adff3;
case 4907011u:goto L4ae003;
case 4907024u:goto L4ae010;
case 4907034u:goto L4ae01a;
case 4907040u:goto L4ae020;
case 4907079u:goto L4ae047;
case 4907156u:goto L4ae094;
case 4907195u:goto L4ae0bb;
case 4907206u:goto L4ae0c6;
case 4907244u:goto L4ae0ec;
case 4907318u:goto L4ae136;
case 4907357u:goto L4ae15d;
case 4907368u:goto L4ae168;
case 4907537u:goto L4ae211;
case 4907550u:goto L4ae21e;
case 4907554u:goto L4ae222;
case 4907564u:goto L4ae22c;
case 4907568u:goto L4ae230;
case 4907609u:goto L4ae259;
case 4907692u:goto L4ae2ac;
case 4907735u:goto L4ae2d7;
case 4907746u:goto L4ae2e2;
case 4907789u:goto L4ae30d;
case 4907869u:goto L4ae35d;
case 4907912u:goto L4ae388;
case 4907923u:goto L4ae393;
case 4908090u:goto L4ae43a;
case 4908114u:goto L4ae452;
case 4908122u:goto L4ae45a;
case 4908128u:goto L4ae460;
case 4908138u:goto L4ae46a;
case 4908146u:goto L4ae472;
case 4908294u:goto L4ae506;
case 4908502u:goto L4ae5d6;
case 4908519u:goto L4ae5e7;
case 4908526u:goto L4ae5ee;
case 4908534u:goto L4ae5f6;
case 4908602u:goto L4ae63a;
case 4908613u:goto L4ae645;
case 4908684u:goto L4ae68c;
case 4908690u:goto L4ae692;
case 4908768u:goto L4ae6e0;
case 4908810u:goto L4ae70a;
default:goto out_flags;}
L4adcc0:steps+=44;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4906176u);r4=p;}
{u32 x=7099096u,p=r4-4;ST(u32,4,p,x,4906178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4906183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4906189u);r4=p;}
{u32 x=r4,y=(208u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4906196u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(204u+r4),r0,4906203u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4906210u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4906211u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4906212u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4906213u);r4=p;}
r0=LD(u32,4,(7721152u),4906214u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4906221u);r4=p;}
r0=(228u+r4);
ST(u32,4,(0u+X->fs),r0,4906229u);
r5=LD(u32,4,(248u+r4),4906235u);
r0=LD(u32,4,(244u+r4),4906242u);
ST(u32,4,(44u+r4),r0,4906249u);
r3=r1;
r6=r2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4906264u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4906264u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(32u+r4),r3,4906286u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4906290u);r4=p;}
{u32 x=r3,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4906296u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4906297u);r4=p;}
r0=r5;
ST(u32,4,(48u+r4),r5,4906300u);
ST(u32,4,(40u+r4),r6,4906304u);
{u32 t=4909568u,p=r4-4;ST(u32,4,p,4906313u,4906308u);r4=p;pc=t;goto out;}
L4add49:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
r3=(44u+r7);
if(!cf)goto L4adea5;
L4add59:steps+=1;
{u32 x=r7,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4add5c:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
ST(u32,4,(68u+r4),r4,4906337u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4906341u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4906343u);r4=p;}
ST(u32,4,(24u+r5),15u,4906345u);
ST(u32,4,(20u+r5),0u,4906352u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4906359u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,4906362u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4906371u,4906366u);r4=p;pc=t;goto out;}
L4add83:steps+=21;
r1=LD(u32,4,(72u+r7),4906371u);
ST(u32,4,(28u+r5),r1,4906374u);
r2=LD(u32,4,(76u+r7),4906377u);
ST(u32,4,(32u+r5),r2,4906380u);
r0=LD(u32,4,(80u+r7),4906383u);
ST(u32,4,(36u+r5),r0,4906386u);
r1=LD(u32,4,(84u+r7),4906389u);
ST(u32,4,(40u+r5),r1,4906392u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r4,4906402u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4906406u);r4=p;}
ST(u32,4,(328u+r4),r0,4906408u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4906415u);r4=p;}
ST(u32,4,(24u+r5),15u,4906416u);
ST(u32,4,(20u+r5),r0,4906423u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4906426u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),((r0>>0)&255u),4906429u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4906437u,4906432u);r4=p;pc=t;goto out;}
L4addc5:steps+=10;
r2=LD(u32,4,(28u+r7),4906437u);
ST(u32,4,(28u+r5),r2,4906440u);
r0=LD(u32,4,(32u+r7),4906443u);
ST(u32,4,(32u+r5),r0,4906446u);
r1=LD(u32,4,(36u+r7),4906449u);
ST(u32,4,(36u+r5),r1,4906452u);
r2=LD(u32,4,(40u+r7),4906455u);
ST(u32,4,(40u+r5),r2,4906458u);
ST(u32,4,(324u+r4),4294967295u,4906461u);
{u32 t=LD(u32,4,(116u+r4),4906472u),p=r4-4;ST(u32,4,p,4906476u,4906472u);r4=p;pc=t;goto out;}
L4addec:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4adea5;
L4addf7:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
ST(u32,4,(68u+r4),r4,4906492u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4906496u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4906498u);r4=p;}
ST(u32,4,(24u+r5),15u,4906500u);
ST(u32,4,(20u+r5),0u,4906507u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4906514u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),((r0>>0)&255u),4906517u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4906525u,4906520u);r4=p;pc=t;goto out;}
L4ade1d:steps+=20;
r0=LD(u32,4,(28u+r7),4906525u);
ST(u32,4,(28u+r5),r0,4906528u);
r1=LD(u32,4,(32u+r7),4906531u);
ST(u32,4,(32u+r5),r1,4906534u);
r2=LD(u32,4,(36u+r7),4906537u);
ST(u32,4,(36u+r5),r2,4906540u);
r0=LD(u32,4,(40u+r7),4906543u);
ST(u32,4,(40u+r5),r0,4906546u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
ST(u32,4,(108u+r4),r4,4906554u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4906558u);r4=p;}
ST(u32,4,(328u+r4),1u,4906560u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4906571u);r4=p;}
ST(u32,4,(24u+r5),15u,4906573u);
ST(u32,4,(20u+r5),0u,4906580u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4906587u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,4906590u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4906599u,4906594u);r4=p;pc=t;goto out;}
L4ade67:steps+=10;
r1=LD(u32,4,(72u+r7),4906599u);
ST(u32,4,(28u+r5),r1,4906602u);
r2=LD(u32,4,(76u+r7),4906605u);
ST(u32,4,(32u+r5),r2,4906608u);
r0=LD(u32,4,(80u+r7),4906611u);
ST(u32,4,(36u+r5),r0,4906614u);
r1=LD(u32,4,(84u+r7),4906617u);
ST(u32,4,(40u+r5),r1,4906620u);
ST(u32,4,(324u+r4),4294967295u,4906623u);
{u32 t=LD(u32,4,(116u+r4),4906634u),p=r4-4;ST(u32,4,p,4906638u,4906634u);r4=p;pc=t;goto out;}
L4ade8e:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4adea5;
L4ade95:steps+=4;
{u32 x=r6,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),4906651u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4906332u;goto out_flags;}goto L4add5c;}
L4adea5:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r4),4906661u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ae003;
L4adeaf:steps+=1;
r5=(28u+r3);
L4adeb2:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
ST(u32,4,(68u+r4),r4,4906679u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4906683u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4906685u);r4=p;}
ST(u32,4,(24u+r7),15u,4906687u);
ST(u32,4,(20u+r7),0u,4906694u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4906701u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,4906704u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4906713u,4906708u);r4=p;pc=t;goto out;}
L4aded9:steps+=20;
r2=LD(u32,4,(28u+r6),4906713u);
ST(u32,4,(28u+r7),r2,4906716u);
r0=LD(u32,4,(32u+r6),4906719u);
ST(u32,4,(32u+r7),r0,4906722u);
r1=LD(u32,4,(36u+r6),4906725u);
ST(u32,4,(36u+r7),r1,4906728u);
r2=LD(u32,4,(40u+r6),4906731u);
ST(u32,4,(40u+r7),r2,4906734u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
ST(u32,4,(108u+r4),r4,4906742u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4906746u);r4=p;}
ST(u32,4,(328u+r4),2u,4906748u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4906759u);r4=p;}
ST(u32,4,(24u+r7),15u,4906761u);
ST(u32,4,(20u+r7),0u,4906768u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4906775u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,4906778u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4906787u,4906782u);r4=p;pc=t;goto out;}
L4adf23:steps+=10;
r0=LD(u32,4,(0u+r5),4906787u);
ST(u32,4,(28u+r7),r0,4906790u);
r1=LD(u32,4,(4u+r5),4906793u);
ST(u32,4,(32u+r7),r1,4906796u);
r2=LD(u32,4,(8u+r5),4906799u);
ST(u32,4,(36u+r7),r2,4906802u);
r0=LD(u32,4,(12u+r5),4906805u);
ST(u32,4,(40u+r7),r0,4906808u);
ST(u32,4,(324u+r4),4294967295u,4906811u);
{u32 t=LD(u32,4,(116u+r4),4906822u),p=r4-4;ST(u32,4,p,4906826u,4906822u);r4=p;pc=t;goto out;}
L4adf4a:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ae003;
L4adf55:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
ST(u32,4,(68u+r4),r4,4906842u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4906846u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4906848u);r4=p;}
ST(u32,4,(24u+r7),15u,4906850u);
ST(u32,4,(20u+r7),0u,4906857u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4906864u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r0>>0)&255u),4906867u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4906875u,4906870u);r4=p;pc=t;goto out;}
L4adf7b:steps+=20;
r1=LD(u32,4,(0u+r5),4906875u);
ST(u32,4,(28u+r7),r1,4906878u);
r2=LD(u32,4,(4u+r5),4906881u);
ST(u32,4,(32u+r7),r2,4906884u);
r0=LD(u32,4,(8u+r5),4906887u);
ST(u32,4,(36u+r7),r0,4906890u);
r1=LD(u32,4,(12u+r5),4906893u);
ST(u32,4,(40u+r7),r1,4906896u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r4;
ST(u32,4,(108u+r4),r4,4906904u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4906908u);r4=p;}
ST(u32,4,(328u+r4),3u,4906910u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4906921u);r4=p;}
ST(u32,4,(24u+r7),15u,4906923u);
ST(u32,4,(20u+r7),0u,4906930u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4906937u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,4906940u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4906949u,4906944u);r4=p;pc=t;goto out;}
L4adfc5:steps+=10;
r2=LD(u32,4,(28u+r6),4906949u);
ST(u32,4,(28u+r7),r2,4906952u);
r0=LD(u32,4,(32u+r6),4906955u);
ST(u32,4,(32u+r7),r0,4906958u);
r1=LD(u32,4,(36u+r6),4906961u);
ST(u32,4,(36u+r7),r1,4906964u);
r2=LD(u32,4,(40u+r6),4906967u);
ST(u32,4,(40u+r7),r2,4906970u);
ST(u32,4,(324u+r4),4294967295u,4906973u);
{u32 t=LD(u32,4,(116u+r4),4906984u),p=r4-4;ST(u32,4,p,4906988u,4906984u);r4=p;pc=t;goto out;}
L4adfec:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ae003;
L4adff3:steps+=4;
{u32 x=r3,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(32u+r4),4907001u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4906674u;goto out_flags;}goto L4adeb2;}
L4ae003:steps+=4;
r1=r6;
r7=r3;
ST(u32,4,(20u+r4),r1,4907015u);
goto L4ae010;
L4ae010:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r4),4907024u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4ae222;
L4ae01a:steps+=1;
r3=(0u+r3);
L4ae020:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
ST(u32,4,(68u+r4),r4,4907045u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4907049u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4907051u);r4=p;}
ST(u32,4,(24u+r5),15u,4907053u);
ST(u32,4,(20u+r5),0u,4907060u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4907067u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,4907070u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4907079u,4907074u);r4=p;pc=t;goto out;}
L4ae047:steps+=20;
r0=LD(u32,4,(28u+r7),4907079u);
ST(u32,4,(28u+r5),r0,4907082u);
r1=LD(u32,4,(32u+r7),4907085u);
ST(u32,4,(32u+r5),r1,4907088u);
r2=LD(u32,4,(36u+r7),4907091u);
ST(u32,4,(36u+r5),r2,4907094u);
r0=LD(u32,4,(40u+r7),4907097u);
ST(u32,4,(40u+r5),r0,4907100u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
ST(u32,4,(324u+r4),4u,4907108u);
ST(u32,4,(128u+r4),r4,4907119u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4907126u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4907128u);r4=p;}
ST(u32,4,(24u+r5),15u,4907130u);
ST(u32,4,(20u+r5),0u,4907137u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4907144u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,4907147u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4907156u,4907151u);r4=p;pc=t;goto out;}
L4ae094:steps+=10;
r1=LD(u32,4,(28u+r6),4907156u);
ST(u32,4,(28u+r5),r1,4907159u);
r2=LD(u32,4,(32u+r6),4907162u);
ST(u32,4,(32u+r5),r2,4907165u);
r0=LD(u32,4,(36u+r6),4907168u);
ST(u32,4,(36u+r5),r0,4907171u);
r1=LD(u32,4,(40u+r6),4907174u);
ST(u32,4,(40u+r5),r1,4907177u);
ST(u32,4,(324u+r4),4294967295u,4907180u);
{u32 t=LD(u32,4,(116u+r4),4907191u),p=r4-4;ST(u32,4,p,4907195u,4907191u);r4=p;pc=t;goto out;}
L4ae0bb:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ae211;
L4ae0c6:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
ST(u32,4,(84u+r4),r4,4907211u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4907215u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4907217u);r4=p;}
ST(u32,4,(24u+r5),15u,4907219u);
ST(u32,4,(20u+r5),0u,4907226u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4907233u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),((r0>>0)&255u),4907236u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4907244u,4907239u);r4=p;pc=t;goto out;}
L4ae0ec:steps+=20;
r2=LD(u32,4,(28u+r6),4907244u);
ST(u32,4,(28u+r5),r2,4907247u);
r0=LD(u32,4,(32u+r6),4907250u);
ST(u32,4,(32u+r5),r0,4907253u);
r1=LD(u32,4,(36u+r6),4907256u);
ST(u32,4,(36u+r5),r1,4907259u);
r2=LD(u32,4,(40u+r6),4907262u);
ST(u32,4,(40u+r5),r2,4907265u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
ST(u32,4,(324u+r4),5u,4907273u);
ST(u32,4,(112u+r4),r4,4907284u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4907288u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4907290u);r4=p;}
ST(u32,4,(24u+r5),15u,4907292u);
ST(u32,4,(20u+r5),0u,4907299u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4907306u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,4907309u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4907318u,4907313u);r4=p;pc=t;goto out;}
L4ae136:steps+=10;
r0=LD(u32,4,(28u+r7),4907318u);
ST(u32,4,(28u+r5),r0,4907321u);
r1=LD(u32,4,(32u+r7),4907324u);
ST(u32,4,(32u+r5),r1,4907327u);
r2=LD(u32,4,(36u+r7),4907330u);
ST(u32,4,(36u+r5),r2,4907333u);
r0=LD(u32,4,(40u+r7),4907336u);
ST(u32,4,(40u+r5),r0,4907339u);
ST(u32,4,(324u+r4),4294967295u,4907342u);
{u32 t=LD(u32,4,(116u+r4),4907353u),p=r4-4;ST(u32,4,p,4907357u,4907353u);r4=p;pc=t;goto out;}
L4ae15d:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ae21e;
L4ae168:steps+=50;
r0=r3;
r5=LD(u32,4,(12u+r0),4907370u);
r1=LD(u32,4,(4u+r0),4907373u);
r2=LD(u32,4,(8u+r0),4907376u);
ST(u32,4,(184u+r4),r5,4907379u);
r5=LD(u32,4,(16u+r0),4907386u);
ST(u32,4,(188u+r4),r5,4907389u);
r5=LD(u32,4,(4u+r7),4907396u);
ST(u32,4,(4u+r0),r5,4907399u);
r5=LD(u32,4,(8u+r7),4907402u);
ST(u32,4,(8u+r0),r5,4907405u);
r5=LD(u32,4,(12u+r7),4907408u);
ST(u32,4,(12u+r0),r5,4907411u);
r5=LD(u32,4,(16u+r7),4907414u);
ST(u32,4,(16u+r0),r5,4907417u);
ST(u32,4,(4u+r7),r1,4907420u);
r1=LD(u32,4,(184u+r4),4907423u);
ST(u32,4,(8u+r7),r2,4907430u);
r2=LD(u32,4,(188u+r4),4907433u);
ST(u32,4,(12u+r7),r1,4907440u);
ST(u32,4,(16u+r7),r2,4907443u);
r1=LD(u32,4,(20u+r0),4907446u);
r2=LD(u32,4,(20u+r7),4907449u);
ST(u32,4,(20u+r0),r2,4907452u);
r2=LD(u32,4,(24u+r7),4907455u);
ST(u32,4,(20u+r7),r1,4907458u);
r1=LD(u32,4,(24u+r0),4907461u);
ST(u32,4,(24u+r0),r2,4907464u);
ST(u32,4,(24u+r7),r1,4907467u);
r5=LD(u32,4,(36u+r0),4907470u);
r1=LD(u32,4,(28u+r0),4907473u);
r2=LD(u32,4,(32u+r0),4907476u);
ST(u32,4,(104u+r4),r5,4907479u);
r5=LD(u32,4,(40u+r0),4907483u);
ST(u32,4,(108u+r4),r5,4907486u);
r5=LD(u32,4,(28u+r7),4907490u);
ST(u32,4,(28u+r0),r5,4907493u);
r5=LD(u32,4,(32u+r7),4907496u);
ST(u32,4,(32u+r0),r5,4907499u);
r5=LD(u32,4,(36u+r7),4907502u);
ST(u32,4,(36u+r0),r5,4907505u);
r5=LD(u32,4,(40u+r7),4907508u);
ST(u32,4,(40u+r0),r5,4907511u);
r0=LD(u32,4,(104u+r4),4907514u);
ST(u32,4,(28u+r7),r1,4907518u);
r1=LD(u32,4,(108u+r4),4907521u);
ST(u32,4,(32u+r7),r2,4907525u);
ST(u32,4,(36u+r7),r0,4907528u);
{u32 x=r3,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(40u+r7),r1,4907534u);
L4ae211:steps+=3;
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(32u+r4),4907540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4907040u;goto out_flags;}goto L4ae020;}
L4ae21e:steps+=1;
r1=LD(u32,4,(20u+r4),4907550u);
L4ae222:steps+=2;
{u32 x=r1,y=(LD(u32,4,(36u+r4),4907554u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4ae45a;
L4ae22c:steps+=2;
r5=(4294967272u+r1);

L4ae230:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(84u+r4),r4,4907573u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4907577u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4907579u);r4=p;}
ST(u32,4,(24u+r1),15u,4907581u);
ST(u32,4,(20u+r1),0u,4907588u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4907595u);r4=p;}
ST(u32,4,(80u+r4),r1,4907596u);
ST(u8,1,(4u+r1),0u,4907600u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4907609u,4907604u);r4=p;pc=t;goto out;}
L4ae259:steps+=22;
r2=LD(u32,4,(28u+r6),4907609u);
r0=LD(u32,4,(68u+r4),4907612u);
ST(u32,4,(28u+r0),r2,4907616u);
r1=LD(u32,4,(32u+r6),4907619u);
ST(u32,4,(32u+r0),r1,4907622u);
r2=LD(u32,4,(36u+r6),4907625u);
ST(u32,4,(36u+r0),r2,4907628u);
r1=LD(u32,4,(40u+r6),4907631u);
ST(u32,4,(40u+r0),r1,4907634u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(324u+r4),7u,4907642u);
ST(u32,4,(112u+r4),r4,4907653u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4907657u);r4=p;}
r0=(4294967276u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4907662u);r4=p;}
ST(u32,4,(24u+r1),15u,4907664u);
ST(u32,4,(20u+r1),0u,4907671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4907678u);r4=p;}
ST(u32,4,(124u+r4),r1,4907679u);
ST(u8,1,(4u+r1),0u,4907683u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4907692u,4907687u);r4=p;pc=t;goto out;}
L4ae2ac:steps+=11;
r2=LD(u32,4,(8u+r5),4907692u);
r0=LD(u32,4,(112u+r4),4907695u);
ST(u32,4,(28u+r0),r2,4907699u);
r1=LD(u32,4,(12u+r5),4907702u);
ST(u32,4,(32u+r0),r1,4907705u);
r2=LD(u32,4,(16u+r5),4907708u);
ST(u32,4,(36u+r0),r2,4907711u);
r1=LD(u32,4,(20u+r5),4907714u);
ST(u32,4,(40u+r0),r1,4907717u);
ST(u32,4,(324u+r4),4294967295u,4907720u);
{u32 t=LD(u32,4,(116u+r4),4907731u),p=r4-4;ST(u32,4,p,4907735u,4907731u);r4=p;pc=t;goto out;}
L4ae2d7:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ae43a;
L4ae2e2:steps+=12;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(84u+r4),r4,4907751u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4907755u);r4=p;}
ST(u32,4,(24u+r1),15u,4907757u);
ST(u32,4,(20u+r1),0u,4907764u);
ST(u8,1,(4u+r1),((r0>>0)&255u),4907771u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4907774u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4907779u);r4=p;}
ST(u32,4,(80u+r4),r1,4907780u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4907789u,4907784u);r4=p;pc=t;goto out;}
L4ae30d:steps+=21;
r2=LD(u32,4,(8u+r5),4907789u);
r0=LD(u32,4,(68u+r4),4907792u);
ST(u32,4,(28u+r0),r2,4907796u);
r1=LD(u32,4,(12u+r5),4907799u);
ST(u32,4,(32u+r0),r1,4907802u);
r2=LD(u32,4,(16u+r5),4907805u);
ST(u32,4,(36u+r0),r2,4907808u);
r1=LD(u32,4,(20u+r5),4907811u);
ST(u32,4,(40u+r0),r1,4907814u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(324u+r4),8u,4907822u);
ST(u32,4,(112u+r4),r4,4907833u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4907837u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4907839u);r4=p;}
ST(u32,4,(24u+r1),15u,4907841u);
ST(u32,4,(20u+r1),0u,4907848u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4907855u);r4=p;}
ST(u32,4,(124u+r4),r1,4907856u);
ST(u8,1,(4u+r1),0u,4907860u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4907869u,4907864u);r4=p;pc=t;goto out;}
L4ae35d:steps+=11;
r2=LD(u32,4,(28u+r6),4907869u);
r0=LD(u32,4,(112u+r4),4907872u);
ST(u32,4,(28u+r0),r2,4907876u);
r1=LD(u32,4,(32u+r6),4907879u);
ST(u32,4,(32u+r0),r1,4907882u);
r2=LD(u32,4,(36u+r6),4907885u);
ST(u32,4,(36u+r0),r2,4907888u);
r1=LD(u32,4,(40u+r6),4907891u);
ST(u32,4,(40u+r0),r1,4907894u);
ST(u32,4,(324u+r4),4294967295u,4907897u);
{u32 t=LD(u32,4,(116u+r4),4907908u),p=r4-4;ST(u32,4,p,4907912u,4907908u);r4=p;pc=t;goto out;}
L4ae388:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4ae452;
L4ae393:steps+=49;
r2=LD(u32,4,(4294967264u+r6),4907923u);
r0=LD(u32,4,(4294967256u+r6),4907926u);
r1=LD(u32,4,(4294967260u+r6),4907929u);
{u32 x=r6,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(200u+r4),r2,4907935u);
r2=LD(u32,4,(16u+r6),4907942u);
ST(u32,4,(204u+r4),r2,4907945u);
r2=LD(u32,4,(4294967280u+r5),4907952u);
ST(u32,4,(4u+r6),r2,4907955u);
r2=LD(u32,4,(4294967284u+r5),4907958u);
ST(u32,4,(8u+r6),r2,4907961u);
r2=LD(u32,4,(4294967288u+r5),4907964u);
ST(u32,4,(12u+r6),r2,4907967u);
r2=LD(u32,4,(4294967292u+r5),4907970u);
ST(u32,4,(16u+r6),r2,4907973u);
r2=LD(u32,4,(0u+r5),4907976u);
ST(u32,4,(4294967280u+r5),r0,4907979u);
r0=LD(u32,4,(200u+r4),4907982u);
ST(u32,4,(4294967284u+r5),r1,4907989u);
r1=LD(u32,4,(204u+r4),4907992u);
ST(u32,4,(4294967288u+r5),r0,4907999u);
ST(u32,4,(4294967292u+r5),r1,4908002u);
r0=LD(u32,4,(20u+r6),4908005u);
ST(u32,4,(20u+r6),r2,4908008u);
r1=LD(u32,4,(4u+r5),4908011u);
ST(u32,4,(0u+r5),r0,4908014u);
r0=LD(u32,4,(24u+r6),4908017u);
ST(u32,4,(24u+r6),r1,4908020u);
ST(u32,4,(4u+r5),r0,4908023u);
r2=LD(u32,4,(36u+r6),4908026u);
r0=LD(u32,4,(28u+r6),4908029u);
r1=LD(u32,4,(32u+r6),4908032u);
ST(u32,4,(72u+r4),r2,4908035u);
r2=LD(u32,4,(40u+r6),4908039u);
ST(u32,4,(76u+r4),r2,4908042u);
r2=LD(u32,4,(8u+r5),4908046u);
ST(u32,4,(28u+r6),r2,4908049u);
r2=LD(u32,4,(12u+r5),4908052u);
ST(u32,4,(32u+r6),r2,4908055u);
r2=LD(u32,4,(16u+r5),4908058u);
ST(u32,4,(36u+r6),r2,4908061u);
r2=LD(u32,4,(20u+r5),4908064u);
ST(u32,4,(40u+r6),r2,4908067u);
ST(u32,4,(8u+r5),r0,4908070u);
r0=LD(u32,4,(72u+r4),4908073u);
ST(u32,4,(12u+r5),r1,4908077u);
r1=LD(u32,4,(76u+r4),4908080u);
ST(u32,4,(16u+r5),r0,4908084u);
ST(u32,4,(20u+r5),r1,4908087u);
L4ae43a:steps+=6;
r0=LD(u32,4,(20u+r4),4908090u);
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(36u+r4),4908100u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4908104u);
if(cf){if(steps>=X->end){pc=4907568u;goto out_flags;}goto L4ae230;}
L4ae452:steps+=2;
r1=LD(u32,4,(20u+r4),4908114u);
{u32 x=r1,y=(LD(u32,4,(36u+r4),4908118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4ae45a:steps+=1;
if(!zf)goto L4ae5d6;
L4ae460:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r4),4908128u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ae6e0;
L4ae46a:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ae506;
L4ae472:steps+=44;
r5=LD(u32,4,(16u+r6),4908146u);
r0=LD(u32,4,(4u+r6),4908149u);
r1=LD(u32,4,(8u+r6),4908152u);
r2=LD(u32,4,(12u+r6),4908155u);
ST(u32,4,(220u+r4),r5,4908158u);
r5=LD(u32,4,(4u+r3),4908165u);
ST(u32,4,(4u+r6),r5,4908168u);
r5=LD(u32,4,(8u+r3),4908171u);
ST(u32,4,(8u+r6),r5,4908174u);
r5=LD(u32,4,(12u+r3),4908177u);
ST(u32,4,(12u+r6),r5,4908180u);
r5=LD(u32,4,(16u+r3),4908183u);
ST(u32,4,(16u+r6),r5,4908186u);
ST(u32,4,(4u+r3),r0,4908189u);
ST(u32,4,(8u+r3),r1,4908192u);
r1=LD(u32,4,(20u+r3),4908195u);
ST(u32,4,(12u+r3),r2,4908198u);
r2=LD(u32,4,(220u+r4),4908201u);
ST(u32,4,(16u+r3),r2,4908208u);
r0=LD(u32,4,(20u+r6),4908211u);
ST(u32,4,(20u+r6),r1,4908214u);
r2=LD(u32,4,(24u+r3),4908217u);
ST(u32,4,(20u+r3),r0,4908220u);
r0=LD(u32,4,(24u+r6),4908223u);
ST(u32,4,(24u+r6),r2,4908226u);
ST(u32,4,(24u+r3),r0,4908229u);
r5=LD(u32,4,(40u+r6),4908232u);
r0=LD(u32,4,(28u+r6),4908235u);
r1=LD(u32,4,(32u+r6),4908238u);
r2=LD(u32,4,(36u+r6),4908241u);
ST(u32,4,(156u+r4),r5,4908244u);
r5=LD(u32,4,(28u+r3),4908251u);
ST(u32,4,(28u+r6),r5,4908254u);
r5=LD(u32,4,(32u+r3),4908257u);
ST(u32,4,(32u+r6),r5,4908260u);
r5=LD(u32,4,(36u+r3),4908263u);
ST(u32,4,(36u+r6),r5,4908266u);
r5=LD(u32,4,(40u+r3),4908269u);
ST(u32,4,(40u+r6),r5,4908272u);
ST(u32,4,(28u+r3),r0,4908275u);
r0=LD(u32,4,(156u+r4),4908278u);
ST(u32,4,(32u+r3),r1,4908285u);
ST(u32,4,(36u+r3),r2,4908288u);
ST(u32,4,(40u+r3),r0,4908291u);
L4ae506:steps+=59;
r2=r6;
r5=LD(u32,4,(8u+r2),4908296u);
r1=LD(u32,4,(4u+r2),4908299u);
r0=r7;
ST(u32,4,(164u+r4),r5,4908304u);
r5=LD(u32,4,(12u+r2),4908311u);
ST(u32,4,(168u+r4),r5,4908314u);
r5=LD(u32,4,(16u+r2),4908321u);
ST(u32,4,(172u+r4),r5,4908324u);
r5=LD(u32,4,(4u+r0),4908331u);
ST(u32,4,(4u+r2),r5,4908334u);
r5=LD(u32,4,(8u+r0),4908337u);
ST(u32,4,(8u+r2),r5,4908340u);
r5=LD(u32,4,(12u+r0),4908343u);
ST(u32,4,(12u+r2),r5,4908346u);
r5=LD(u32,4,(16u+r0),4908349u);
ST(u32,4,(16u+r2),r5,4908352u);
r5=LD(u32,4,(20u+r0),4908355u);
ST(u32,4,(4u+r0),r1,4908358u);
r1=LD(u32,4,(164u+r4),4908361u);
ST(u32,4,(8u+r0),r1,4908368u);
r1=LD(u32,4,(168u+r4),4908371u);
ST(u32,4,(12u+r0),r1,4908378u);
r1=LD(u32,4,(172u+r4),4908381u);
ST(u32,4,(16u+r0),r1,4908388u);
r1=LD(u32,4,(20u+r2),4908391u);
ST(u32,4,(20u+r2),r5,4908394u);
r5=LD(u32,4,(24u+r0),4908397u);
ST(u32,4,(20u+r0),r1,4908400u);
r1=LD(u32,4,(24u+r2),4908403u);
ST(u32,4,(24u+r2),r5,4908406u);
ST(u32,4,(24u+r0),r1,4908409u);
r5=LD(u32,4,(32u+r2),4908412u);
r1=LD(u32,4,(28u+r2),4908415u);
ST(u32,4,(52u+r4),r5,4908418u);
r5=LD(u32,4,(36u+r2),4908422u);
ST(u32,4,(56u+r4),r5,4908425u);
r5=LD(u32,4,(40u+r2),4908429u);
ST(u32,4,(60u+r4),r5,4908432u);
r5=LD(u32,4,(28u+r0),4908436u);
ST(u32,4,(28u+r2),r5,4908439u);
r5=LD(u32,4,(32u+r0),4908442u);
ST(u32,4,(32u+r2),r5,4908445u);
r5=LD(u32,4,(36u+r0),4908448u);
ST(u32,4,(36u+r2),r5,4908451u);
r5=LD(u32,4,(40u+r0),4908454u);
ST(u32,4,(40u+r2),r5,4908457u);
r2=LD(u32,4,(52u+r4),4908460u);
ST(u32,4,(28u+r0),r1,4908464u);
r1=LD(u32,4,(56u+r4),4908467u);
ST(u32,4,(32u+r0),r2,4908471u);
r2=LD(u32,4,(60u+r4),4908474u);
ST(u32,4,(36u+r0),r1,4908478u);
r1=LD(u32,4,(20u+r4),4908481u);
{u32 x=r3,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r0),r2,4908494u);
{if(steps>=X->end){pc=4907024u;goto out_flags;}goto L4ae010;}
L4ae5d6:steps+=4;
{u32 x=r1,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(LD(u32,4,(32u+r4),4908505u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4908509u);
if(!zf)goto L4ae68c;
L4ae5e7:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ae63a;
L4ae5ee:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4908526u);r4=p;}
r1=r6;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4908534u,4908529u);r4=p;pc=t;goto out;}
L4ae5f6:steps+=21;
r0=LD(u32,4,(20u+r4),4908534u);
r5=LD(u32,4,(36u+r0),4908538u);
r1=LD(u32,4,(28u+r0),4908541u);
r2=LD(u32,4,(32u+r0),4908544u);
ST(u32,4,(88u+r4),r5,4908547u);
r5=LD(u32,4,(40u+r0),4908551u);
ST(u32,4,(92u+r4),r5,4908554u);
r5=LD(u32,4,(28u+r6),4908558u);
ST(u32,4,(28u+r0),r5,4908561u);
r5=LD(u32,4,(32u+r6),4908564u);
ST(u32,4,(32u+r0),r5,4908567u);
r5=LD(u32,4,(36u+r6),4908570u);
ST(u32,4,(36u+r0),r5,4908573u);
r5=LD(u32,4,(40u+r6),4908576u);
ST(u32,4,(40u+r0),r5,4908579u);
r0=LD(u32,4,(88u+r4),4908582u);
ST(u32,4,(28u+r6),r1,4908586u);
r1=LD(u32,4,(92u+r4),4908589u);
ST(u32,4,(32u+r6),r2,4908593u);
ST(u32,4,(36u+r6),r0,4908596u);
ST(u32,4,(40u+r6),r1,4908599u);
L4ae63a:steps+=4;
{u32 x=r3,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4908605u);r4=p;}
r1=r3;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4908613u,4908608u);r4=p;pc=t;goto out;}
L4ae645:steps+=20;
r5=LD(u32,4,(40u+r6),4908613u);
r1=LD(u32,4,(32u+r6),4908616u);
r2=LD(u32,4,(36u+r6),4908619u);
r0=LD(u32,4,(28u+r6),4908622u);
ST(u32,4,(140u+r4),r5,4908625u);
r5=LD(u32,4,(28u+r3),4908632u);
ST(u32,4,(28u+r6),r5,4908635u);
r5=LD(u32,4,(32u+r3),4908638u);
ST(u32,4,(32u+r6),r5,4908641u);
r5=LD(u32,4,(36u+r3),4908644u);
ST(u32,4,(36u+r6),r5,4908647u);
r5=LD(u32,4,(40u+r3),4908650u);
ST(u32,4,(40u+r6),r5,4908653u);
ST(u32,4,(28u+r3),r0,4908656u);
ST(u32,4,(32u+r3),r1,4908659u);
r1=LD(u32,4,(20u+r4),4908662u);
ST(u32,4,(36u+r3),r2,4908666u);
r2=LD(u32,4,(140u+r4),4908669u);
ST(u32,4,(40u+r3),r2,4908676u);
{if(steps>=X->end){pc=4907024u;goto out_flags;}goto L4ae010;}
L4ae68c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4908684u);r4=p;}
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4908690u,4908685u);r4=p;pc=t;goto out;}
L4ae692:steps+=24;
r0=LD(u32,4,(36u+r7),4908690u);
r1=LD(u32,4,(28u+r7),4908693u);
r2=LD(u32,4,(32u+r7),4908696u);
ST(u32,4,(120u+r4),r0,4908699u);
r0=LD(u32,4,(40u+r7),4908703u);
ST(u32,4,(124u+r4),r0,4908706u);
r0=LD(u32,4,(20u+r4),4908710u);
r5=LD(u32,4,(28u+r0),4908714u);
ST(u32,4,(28u+r7),r5,4908717u);
r5=LD(u32,4,(32u+r0),4908720u);
ST(u32,4,(32u+r7),r5,4908723u);
r5=LD(u32,4,(36u+r0),4908726u);
ST(u32,4,(36u+r7),r5,4908729u);
r5=LD(u32,4,(40u+r0),4908732u);
ST(u32,4,(40u+r7),r5,4908735u);
ST(u32,4,(28u+r0),r1,4908738u);
r1=LD(u32,4,(120u+r4),4908741u);
ST(u32,4,(32u+r0),r2,4908745u);
r2=LD(u32,4,(124u+r4),4908748u);
ST(u32,4,(36u+r0),r1,4908752u);
ST(u32,4,(40u+r0),r2,4908755u);
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r0;
{if(steps>=X->end){pc=4907024u;goto out_flags;}goto L4ae010;}
L4ae6e0:steps+=13;
r0=LD(u32,4,(44u+r4),4908768u);
ST(u32,4,(0u+r0),r6,4908772u);
ST(u32,4,(4u+r0),r3,4908774u);
r1=LD(u32,4,(228u+r4),4908777u);
ST(u32,4,(0u+X->fs),r1,4908784u);
{u32 x=LD(u32,4,r4,4908791u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4908792u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4908793u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4908794u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4908795u);r4+=4;r3=x;}
r1=LD(u32,4,(204u+r4),4908796u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4908810u,4908805u);r4=p;pc=t;goto out;}
L4ae70a:steps+=2;
{u32 x=r4,y=(220u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4908816u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ae720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4908832u:goto L4ae720;
case 4908887u:goto L4ae757;
case 4908902u:goto L4ae766;
case 4908912u:goto L4ae770;
case 4908945u:goto L4ae791;
case 4909013u:goto L4ae7d5;
case 4909055u:goto L4ae7ff;
case 4909062u:goto L4ae806;
case 4909074u:goto L4ae812;
case 4909082u:goto L4ae81a;
case 4909092u:goto L4ae824;
case 4909100u:goto L4ae82c;
case 4909104u:goto L4ae830;
case 4909131u:goto L4ae84b;
case 4909144u:goto L4ae858;
case 4909218u:goto L4ae8a2;
case 4909260u:goto L4ae8cc;
case 4909271u:goto L4ae8d7;
case 4909281u:goto L4ae8e1;
case 4909287u:goto L4ae8e7;
case 4909299u:goto L4ae8f3;
case 4909302u:goto L4ae8f6;
case 4909310u:goto L4ae8fe;
case 4909330u:goto L4ae912;
default:goto out_flags;}
L4ae720:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4908832u);r4=p;}
{u32 x=7075712u,p=r4-4;ST(u32,4,p,x,4908834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4908839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4908845u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4908849u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4908850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4908851u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4908852u);r4=p;}
r0=LD(u32,4,(7721152u),4908853u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4908860u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4908865u);
r5=LD(u32,4,(52u+r4),4908871u);
r0=LD(u32,4,(56u+r4),4908875u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ae912;
L4ae757:steps+=4;
r7=(44u+r5);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,4908892u);
if(zf)goto L4ae912;
L4ae766:steps+=3;
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L4ae770;
L4ae770:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(68u+r4),r4,4908917u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4908921u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4908923u);r4=p;}
ST(u32,4,(24u+r6),15u,4908924u);
ST(u32,4,(20u+r6),r3,4908931u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4908934u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4908937u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4908945u,4908940u);r4=p;pc=t;goto out;}
L4ae791:steps+=21;
r0=LD(u32,4,(28u+r5),4908945u);
ST(u32,4,(28u+r6),r0,4908948u);
r1=LD(u32,4,(32u+r5),4908951u);
ST(u32,4,(32u+r6),r1,4908954u);
r2=LD(u32,4,(36u+r5),4908957u);
ST(u32,4,(36u+r6),r2,4908960u);
r0=LD(u32,4,(40u+r5),4908963u);
ST(u32,4,(40u+r6),r0,4908966u);
r1=LD(u32,4,(64u+r4),4908969u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(132u+r4),r3,4908978u);
ST(u32,4,(116u+r4),r4,4908985u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4908989u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4908991u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4908992u);r4=p;}
ST(u32,4,(24u+r6),15u,4908993u);
ST(u32,4,(20u+r6),r3,4909000u);
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4909005u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4909013u,4909008u);r4=p;pc=t;goto out;}
L4ae7d5:steps+=10;
r2=LD(u32,4,(4294967280u+r7),4909013u);
ST(u32,4,(28u+r6),r2,4909016u);
r0=LD(u32,4,(4294967284u+r7),4909019u);
ST(u32,4,(32u+r6),r0,4909022u);
r1=LD(u32,4,(4294967288u+r7),4909025u);
ST(u32,4,(36u+r6),r1,4909028u);
r2=LD(u32,4,(4294967292u+r7),4909031u);
ST(u32,4,(40u+r6),r2,4909034u);
ST(u32,4,(132u+r4),4294967295u,4909037u);
{u32 t=LD(u32,4,(148u+r4),4909048u),p=r4-4;ST(u32,4,p,4909055u,4909048u);r4=p;pc=t;goto out;}
L4ae7ff:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ae82c;
L4ae806:steps+=3;
r6=LD(u32,4,(20u+r4),4909062u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ae8fe;
L4ae812:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ae8fe;
L4ae81a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4909082u);r4=p;}
r1=r7;
r2=r5;
{u32 t=4912256u,p=r4-4;ST(u32,4,p,4909092u,4909087u);r4=p;pc=t;goto out;}
L4ae824:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4ae8fe;
L4ae82c:steps+=1;
r5=LD(u32,4,(20u+r4),4909100u);
L4ae830:steps+=13;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(72u+r4),r4,4909109u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4909113u);r4=p;}
ST(u32,4,(72u+r4),r5,4909115u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4909119u);r4=p;}
{u32 x=r5,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r6),15u,4909123u);
ST(u32,4,(20u+r6),r3,4909130u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4909133u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4909136u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4909144u,4909139u);r4=p;pc=t;goto out;}
L4ae84b:steps+=5;
{u32 x=LD(u32,4,r4,4909131u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(85u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4909136u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4909144u,4909139u);r4=p;pc=t;goto out;}
L4ae858:steps+=22;
r1=LD(u32,4,(28u+r5),4909144u);
r0=(28u+r6);
ST(u32,4,(0u+r0),r1,4909150u);
r2=LD(u32,4,(32u+r5),4909152u);
ST(u32,4,(4u+r0),r2,4909155u);
r1=LD(u32,4,(36u+r5),4909158u);
ST(u32,4,(8u+r0),r1,4909161u);
r2=LD(u32,4,(40u+r5),4909164u);
ST(u32,4,(12u+r0),r2,4909167u);
r0=LD(u32,4,(64u+r4),4909170u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(120u+r4),r4,4909179u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4909183u);r4=p;}
ST(u32,4,(136u+r4),1u,4909185u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4909196u);r4=p;}
ST(u32,4,(24u+r6),15u,4909197u);
ST(u32,4,(20u+r6),r3,4909204u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4909207u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4909210u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4909218u,4909213u);r4=p;pc=t;goto out;}
L4ae8a2:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4909218u);
ST(u32,4,(28u+r6),r1,4909221u);
r2=LD(u32,4,(4294967284u+r7),4909224u);
ST(u32,4,(32u+r6),r2,4909227u);
r0=LD(u32,4,(4294967288u+r7),4909230u);
ST(u32,4,(36u+r6),r0,4909233u);
r1=LD(u32,4,(4294967292u+r7),4909236u);
ST(u32,4,(40u+r6),r1,4909239u);
ST(u32,4,(132u+r4),4294967295u,4909242u);
{u32 t=LD(u32,4,(148u+r4),4909253u),p=r4-4;ST(u32,4,p,4909260u,4909253u);r4=p;pc=t;goto out;}
L4ae8cc:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4909104u;goto out_flags;}goto L4ae830;}
L4ae8d7:steps+=3;
r2=LD(u32,4,(24u+r4),4909271u);
{u32 x=r2,y=(LD(u32,4,(20u+r4),4909275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ae8f6;
L4ae8e1:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4909281u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ae8f6;
L4ae8e7:steps+=4;
r0=LD(u32,4,(20u+r4),4909287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4909291u);r4=p;}
r1=r7;
{u32 t=4912256u,p=r4-4;ST(u32,4,p,4909299u,4909294u);r4=p;pc=t;goto out;}
L4ae8f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4ae8f6:steps+=2;
r6=LD(u32,4,(20u+r4),4909302u);
r5=LD(u32,4,(52u+r4),4909306u);
L4ae8fe:steps+=5;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(56u+r4),4909316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,4909320u);
if(!zf){if(steps>=X->end){pc=4908912u;goto out_flags;}goto L4ae770;}
L4ae912:steps+=9;
r1=LD(u32,4,(36u+r4),4909330u);
ST(u32,4,(0u+X->fs),r1,4909334u);
{u32 x=LD(u32,4,r4,4909341u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4909342u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4909343u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4909344u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4909345u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4909349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ae930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4909360u:goto L4ae930;
case 4909385u:goto L4ae949;
case 4909392u:goto L4ae950;
case 4909408u:goto L4ae960;
case 4909419u:goto L4ae96b;
default:goto out_flags;}
L4ae930:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4909360u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4909361u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4909364u);r4=p;}
r7=r0;
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=r7;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4ae96b;
L4ae949:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4ae950;
L4ae950:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4909392u);r4=p;}
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4909397u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4909399u);r4=p;}
r1=(0u+r7+(r6<<0));
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4909408u,4909403u);r4=p;pc=t;goto out;}
L4ae960:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(28u+r6),4909410u)))<<0)&255u);
ST(u8,1,(28u+r7+(r6<<0)),((r1>>0)&255u),4909413u);
if(!zf){if(steps>=X->end){pc=4909392u;goto out_flags;}goto L4ae950;}
L4ae96b:steps+=5;
{u32 x=LD(u32,4,r4,4909419u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4909420u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4909423u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4909424u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4ae980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4909440u:goto L4ae980;
case 4909493u:goto L4ae9b5;
case 4909517u:goto L4ae9cd;
case 4909546u:goto L4ae9ea;
default:goto out_flags;}
L4ae980:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4909440u);r4=p;}
{u32 x=7075665u,p=r4-4;ST(u32,4,p,x,4909442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4909447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4909453u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4909457u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4909464u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4909469u);
ST(u32,4,(4u+r4),r6,4909475u);
ST(u32,4,(8u+r4),r6,4909479u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4909487u);
if(zf)goto L4ae9ea;
L4ae9b5:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4909493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4909495u);r4=p;}
ST(u32,4,(24u+r6),15u,4909496u);
ST(u32,4,(20u+r6),r0,4909503u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4909506u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r0>>0)&255u),4909509u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4909517u,4909512u);r4=p;pc=t;goto out;}
L4ae9cd:steps+=10;
r2=LD(u32,4,(28u+r7),4909517u);
r0=(28u+r7);
r1=(28u+r6);
ST(u32,4,(0u+r1),r2,4909526u);
r2=LD(u32,4,(4u+r0),4909528u);
ST(u32,4,(4u+r1),r2,4909531u);
r2=LD(u32,4,(8u+r0),4909534u);
ST(u32,4,(8u+r1),r2,4909537u);
r0=LD(u32,4,(12u+r0),4909540u);
ST(u32,4,(12u+r1),r0,4909543u);
L4ae9ea:steps+=5;
r1=LD(u32,4,(12u+r4),4909546u);
ST(u32,4,(0u+X->fs),r1,4909550u);
{u32 x=LD(u32,4,r4,4909557u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4909561u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aea00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4909568u:goto L4aea00;
case 4909603u:goto L4aea23;
case 4909648u:goto L4aea50;
case 4909670u:goto L4aea66;
case 4909691u:goto L4aea7b;
case 4909706u:goto L4aea8a;
case 4909715u:goto L4aea93;
case 4909730u:goto L4aeaa2;
default:goto out_flags;}
L4aea00:steps+=15;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4909568u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4909569u);r4=p;}
r6=LD(u32,4,(16u+r4),4909570u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4909574u);r4=p;}
r7=r0;
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4909586u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4909586u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4aea93;
L4aea23:steps+=18;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4909607u);r4=p;}
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4909616u);r4=p;}
r5=r0;
r3=r0;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(88u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
r0=LD(u32,4,(32u+r4),4909624u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4909631u);r4=p;}
r1=(0u+r7+(r5<<0));
r6=(0u+r3+(r7<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4909638u);r4=p;}
ST(u32,4,(24u+r4),r6,4909639u);
{u32 t=4910192u,p=r4-4;ST(u32,4,p,4909648u,4909643u);r4=p;pc=t;goto out;}
L4aea50:steps+=8;
r6=LD(u32,4,(32u+r4),4909648u);
r2=LD(u32,4,(40u+r4),4909652u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4909656u);r4=p;}
r0=(0u+r3+(r6<<0));
r7=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4909662u);r4=p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4910192u,p=r4-4;ST(u32,4,p,4909670u,4909665u);r4=p;pc=t;goto out;}
L4aea66:steps+=8;
r7=LD(u32,4,(44u+r4),4909670u);
r6=r7;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u32,4,(48u+r4),4909678u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4909682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4909683u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4910192u,p=r4-4;ST(u32,4,p,4909691u,4909686u);r4=p;pc=t;goto out;}
L4aea7b:steps+=5;
r7=LD(u32,4,(40u+r4),4909691u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4909695u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4909696u);r4=p;}
r6=LD(u32,4,(56u+r4),4909697u);
{u32 t=4910192u,p=r4-4;ST(u32,4,p,4909706u,4909701u);r4=p;pc=t;goto out;}
L4aea8a:steps+=7;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4909709u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4909710u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4909711u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4909712u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4909713u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4909714u);r4+=4;goto out;}
L4aea93:steps+=5;
r1=LD(u32,4,(24u+r4),4909715u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4909719u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4909720u);r4=p;}
r6=LD(u32,4,(24u+r4),4909721u);
{u32 t=4910192u,p=r4-4;ST(u32,4,p,4909730u,4909725u);r4=p;pc=t;goto out;}
L4aeaa2:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4909733u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4909734u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4909735u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4909736u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aeab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4909744u:goto L4aeab0;
case 4909795u:goto L4aeae3;
case 4909808u:goto L4aeaf0;
case 4909814u:goto L4aeaf6;
case 4909858u:goto L4aeb22;
case 4909895u:goto L4aeb47;
case 4909902u:goto L4aeb4e;
default:goto out_flags;}
L4aeab0:steps+=23;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4909747u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4909748u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4909749u);r4=p;}
r6=LD(u32,4,(24u+r4),4909750u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4909763u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4909763u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4909780u);r4=p;}
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4909789u);
if(((sf^of)|zf))goto L4aeb4e;
L4aeae3:steps+=4;
r5=r7;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L4aeaf6;
L4aeaf0:steps+=2;
r3=LD(u32,4,(16u+r4),4909808u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4aeaf6:steps+=15;
r1=LD(u32,4,(32u+r4),4909814u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4909818u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(68u+r4),r4,4909824u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4909828u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4909830u);r4=p;}
{u32 x=r5,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r6),15u,4909834u);
ST(u32,4,(20u+r6),r0,4909841u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4909844u);r4=p;}
r1=r6;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(4u+r6),((r0>>0)&255u),4909850u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4909858u,4909853u);r4=p;pc=t;goto out;}
L4aeb22:steps+=13;
r2=LD(u32,4,(28u+r5),4909858u);
r0=(28u+r6);
ST(u32,4,(0u+r0),r2,4909864u);
r1=LD(u32,4,(32u+r5),4909866u);
ST(u32,4,(4u+r0),r1,4909869u);
r2=LD(u32,4,(36u+r5),4909872u);
ST(u32,4,(8u+r0),r2,4909875u);
r1=LD(u32,4,(40u+r5),4909878u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4909881u);r4=p;}
r3=LD(u32,4,(80u+r4),4909882u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4909886u);r4=p;}
ST(u32,4,(12u+r0),r1,4909887u);
{u32 t=4910928u,p=r4-4;ST(u32,4,p,4909895u,4909890u);r4=p;pc=t;goto out;}
L4aeb47:steps+=3;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4909808u;goto out_flags;}goto L4aeaf0;}
L4aeb4e:steps+=6;
{u32 x=LD(u32,4,r4,4909902u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4909903u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4909904u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4909905u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4909909u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aeb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4909920u:goto L4aeb60;
case 4909956u:goto L4aeb84;
case 4909971u:goto L4aeb93;
case 4910010u:goto L4aebba;
case 4910049u:goto L4aebe1;
case 4910052u:goto L4aebe4;
case 4910080u:goto L4aec00;
default:goto out_flags;}
L4aeb60:steps+=16;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4909920u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4909921u);r4=p;}
r5=LD(u32,4,(12u+r4),4909922u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4909926u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4909927u);r4=p;}
r7=r0;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4909939u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4909939u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4aec00;
L4aeb84:steps+=5;
r3=44u;
{u32 x=r5,y=(4294967252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4aebe4;
L4aeb93:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(64u+r4),r4,4909976u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4909980u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4909982u);r4=p;}
ST(u32,4,(24u+r6),15u,4909984u);
ST(u32,4,(20u+r6),0u,4909991u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4909998u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4910001u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4910010u,4910005u);r4=p;pc=t;goto out;}
L4aebba:steps+=13;
r1=LD(u32,4,(28u+r5),4910010u);
ST(u32,4,(28u+r6),r1,4910013u);
r2=LD(u32,4,(32u+r5),4910016u);
r0=(28u+r6);
ST(u32,4,(4u+r0),r2,4910022u);
r1=LD(u32,4,(36u+r5),4910025u);
ST(u32,4,(8u+r0),r1,4910028u);
r2=LD(u32,4,(40u+r5),4910031u);
ST(u32,4,(12u+r0),r2,4910034u);
r2=LD(u32,4,(68u+r4),4910037u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4910041u);r4=p;}
r1=r5;
{u32 t=4912752u,p=r4-4;ST(u32,4,p,4910049u,4910044u);r4=p;pc=t;goto out;}
L4aebe1:steps+=1;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4aebe4:steps+=10;
{u32 x=r5,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=(0u+r3+(r5<<0));
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4910063u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4910063u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=4909971u;goto out_flags;}goto L4aeb93;}
L4aec00:steps+=5;
{u32 x=LD(u32,4,r4,4910080u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4910081u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4910082u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4910083u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4910084u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aec10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4910096u:goto L4aec10;
case 4910110u:goto L4aec1e;
case 4910118u:goto L4aec26;
case 4910142u:goto L4aec3e;
case 4910170u:goto L4aec5a;
case 4910172u:goto L4aec5c;
default:goto out_flags;}
L4aec10:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4910096u);r4=p;}
r3=r0;
{u32 x=LD(u32,4,(8u+r4),4910099u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4910103u);r4=p;}
r5=LD(u32,4,(16u+r4),4910104u);
if(zf)goto L4aec5c;
L4aec1e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4910110u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4910111u);r4=p;}
r7=(28u+r5);
r6=(28u+r3);
L4aec26:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4910118u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4910120u);r4=p;}
{u32 x=r3,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4910128u);r4=p;}
r1=r5;
{u32 x=r6,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4910142u,4910137u);r4=p;pc=t;goto out;}
L4aec3e:steps+=10;
{u32 x=r3,y=(LD(u32,4,(20u+r4),4910142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),4910146u);
ST(u32,4,(0u+r7),r0,4910148u);
r1=LD(u32,4,(4u+r6),4910150u);
ST(u32,4,(4u+r7),r1,4910153u);
r2=LD(u32,4,(8u+r6),4910156u);
ST(u32,4,(8u+r7),r2,4910159u);
r0=LD(u32,4,(12u+r6),4910162u);
ST(u32,4,(12u+r7),r0,4910165u);
if(!zf){if(steps>=X->end){pc=4910118u;goto out_flags;}goto L4aec26;}
L4aec5a:steps+=2;
{u32 x=LD(u32,4,r4,4910170u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4910171u);r4+=4;r6=x;}
L4aec5c:steps+=4;
r0=r5;
{u32 x=LD(u32,4,r4,4910174u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4910175u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4910176u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aec70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4910192u:goto L4aec70;
case 4910272u:goto L4aecc0;
case 4910338u:goto L4aed02;
case 4910380u:goto L4aed2c;
case 4910387u:goto L4aed33;
case 4910395u:goto L4aed3b;
case 4910451u:goto L4aed73;
case 4910490u:goto L4aed9a;
case 4910564u:goto L4aede4;
case 4910608u:goto L4aee10;
case 4910615u:goto L4aee17;
case 4910623u:goto L4aee1f;
case 4910687u:goto L4aee5f;
case 4910726u:goto L4aee86;
case 4910803u:goto L4aeed3;
case 4910840u:goto L4aeef8;
case 4910847u:goto L4aeeff;
case 4910855u:goto L4aef07;
case 4910903u:goto L4aef37;
default:goto out_flags;}
L4aec70:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4910192u);r4=p;}
{u32 x=7098968u,p=r4-4;ST(u32,4,p,x,4910194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4910199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4910205u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4910209u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4910210u);r4=p;}
r0=LD(u32,4,(7721152u),4910211u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4910218u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4910223u);
r5=LD(u32,4,(48u+r4),4910229u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
ST(u32,4,(92u+r4),r4,4910238u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4910242u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4910244u);r4=p;}
ST(u32,4,(24u+r3),15u,4910246u);
ST(u32,4,(20u+r3),0u,4910253u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4910260u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,4910263u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4910272u,4910267u);r4=p;pc=t;goto out;}
L4aecc0:steps+=21;
r0=LD(u32,4,(28u+r7),4910272u);
ST(u32,4,(28u+r3),r0,4910275u);
r1=LD(u32,4,(32u+r7),4910278u);
ST(u32,4,(32u+r3),r1,4910281u);
r2=LD(u32,4,(36u+r7),4910284u);
ST(u32,4,(36u+r3),r2,4910287u);
r0=LD(u32,4,(40u+r7),4910290u);
ST(u32,4,(40u+r3),r0,4910293u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r4,4910303u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4910307u);r4=p;}
ST(u32,4,(132u+r4),r0,4910309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4910316u);r4=p;}
ST(u32,4,(24u+r3),15u,4910317u);
ST(u32,4,(20u+r3),r0,4910324u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4910327u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),((r0>>0)&255u),4910330u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4910338u,4910333u);r4=p;pc=t;goto out;}
L4aed02:steps+=10;
r1=LD(u32,4,(28u+r6),4910338u);
ST(u32,4,(28u+r3),r1,4910341u);
r2=LD(u32,4,(32u+r6),4910344u);
ST(u32,4,(32u+r3),r2,4910347u);
r0=LD(u32,4,(36u+r6),4910350u);
ST(u32,4,(36u+r3),r0,4910353u);
r1=LD(u32,4,(40u+r6),4910356u);
ST(u32,4,(40u+r3),r1,4910359u);
ST(u32,4,(128u+r4),4294967295u,4910362u);
{u32 t=LD(u32,4,(140u+r4),4910373u),p=r4-4;ST(u32,4,p,4910380u,4910373u);r4=p;pc=t;goto out;}
L4aed2c:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aed73;
L4aed33:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4910387u);r4=p;}
r1=r7;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4910395u,4910390u);r4=p;pc=t;goto out;}
L4aed3b:steps+=18;
r3=LD(u32,4,(40u+r6),4910395u);
r2=LD(u32,4,(36u+r6),4910398u);
r0=LD(u32,4,(28u+r6),4910401u);
r1=LD(u32,4,(32u+r6),4910404u);
ST(u32,4,(28u+r4),r3,4910407u);
r3=LD(u32,4,(28u+r7),4910411u);
ST(u32,4,(28u+r6),r3,4910414u);
r3=LD(u32,4,(32u+r7),4910417u);
ST(u32,4,(32u+r6),r3,4910420u);
r3=LD(u32,4,(36u+r7),4910423u);
ST(u32,4,(36u+r6),r3,4910426u);
r3=LD(u32,4,(40u+r7),4910429u);
ST(u32,4,(40u+r6),r3,4910432u);
ST(u32,4,(28u+r7),r0,4910435u);
ST(u32,4,(32u+r7),r1,4910438u);
ST(u32,4,(36u+r7),r2,4910441u);
r2=LD(u32,4,(28u+r4),4910444u);
ST(u32,4,(40u+r7),r2,4910448u);
L4aed73:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
ST(u32,4,(92u+r4),r4,4910456u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4910460u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4910462u);r4=p;}
ST(u32,4,(24u+r3),15u,4910464u);
ST(u32,4,(20u+r3),0u,4910471u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4910478u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,4910481u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4910490u,4910485u);r4=p;pc=t;goto out;}
L4aed9a:steps+=20;
r0=LD(u32,4,(28u+r6),4910490u);
ST(u32,4,(28u+r3),r0,4910493u);
r1=LD(u32,4,(32u+r6),4910496u);
ST(u32,4,(32u+r3),r1,4910499u);
r2=LD(u32,4,(36u+r6),4910502u);
ST(u32,4,(36u+r3),r2,4910505u);
r0=LD(u32,4,(40u+r6),4910508u);
ST(u32,4,(40u+r3),r0,4910511u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r4;
ST(u32,4,(100u+r4),r4,4910519u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4910523u);r4=p;}
ST(u32,4,(132u+r4),1u,4910525u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4910536u);r4=p;}
ST(u32,4,(24u+r3),15u,4910538u);
ST(u32,4,(20u+r3),0u,4910545u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4910552u);r4=p;}
r1=r3;
ST(u8,1,(4u+r3),0u,4910555u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4910564u,4910559u);r4=p;pc=t;goto out;}
L4aede4:steps+=11;
r1=LD(u32,4,(28u+r5),4910564u);
ST(u32,4,(28u+r3),r1,4910567u);
r2=LD(u32,4,(32u+r5),4910570u);
ST(u32,4,(32u+r3),r2,4910573u);
r0=LD(u32,4,(36u+r5),4910576u);
ST(u32,4,(36u+r3),r0,4910579u);
r1=LD(u32,4,(40u+r5),4910582u);
ST(u32,4,(40u+r3),r1,4910585u);
r3=LD(u32,4,(140u+r4),4910588u);
ST(u32,4,(128u+r4),4294967295u,4910595u);
{u32 t=r3,p=r4-4;ST(u32,4,p,4910608u,4910606u);r4=p;pc=t;goto out;}
L4aee10:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aee5f;
L4aee17:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4910615u);r4=p;}
r1=r6;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4910623u,4910618u);r4=p;pc=t;goto out;}
L4aee1f:steps+=20;
r2=LD(u32,4,(36u+r5),4910623u);
r0=LD(u32,4,(28u+r5),4910626u);
r1=LD(u32,4,(32u+r5),4910629u);
ST(u32,4,(24u+r4),r2,4910632u);
r2=LD(u32,4,(40u+r5),4910636u);
ST(u32,4,(28u+r4),r2,4910639u);
r2=LD(u32,4,(28u+r6),4910643u);
ST(u32,4,(28u+r5),r2,4910646u);
r2=LD(u32,4,(32u+r6),4910649u);
ST(u32,4,(32u+r5),r2,4910652u);
r2=LD(u32,4,(36u+r6),4910655u);
ST(u32,4,(36u+r5),r2,4910658u);
r2=LD(u32,4,(40u+r6),4910661u);
ST(u32,4,(40u+r5),r2,4910664u);
ST(u32,4,(28u+r6),r0,4910667u);
r0=LD(u32,4,(24u+r4),4910670u);
ST(u32,4,(32u+r6),r1,4910674u);
r1=LD(u32,4,(28u+r4),4910677u);
ST(u32,4,(36u+r6),r0,4910681u);
ST(u32,4,(40u+r6),r1,4910684u);
L4aee5f:steps+=11;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
ST(u32,4,(96u+r4),r4,4910692u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4910696u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4910698u);r4=p;}
ST(u32,4,(24u+r5),15u,4910700u);
ST(u32,4,(20u+r5),0u,4910707u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4910714u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,4910717u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4910726u,4910721u);r4=p;pc=t;goto out;}
L4aee86:steps+=20;
r2=LD(u32,4,(28u+r7),4910726u);
ST(u32,4,(28u+r5),r2,4910729u);
r0=LD(u32,4,(32u+r7),4910732u);
ST(u32,4,(32u+r5),r0,4910735u);
r1=LD(u32,4,(36u+r7),4910738u);
ST(u32,4,(36u+r5),r1,4910741u);
r2=LD(u32,4,(40u+r7),4910744u);
ST(u32,4,(40u+r5),r2,4910747u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r4;
ST(u32,4,(128u+r4),2u,4910755u);
ST(u32,4,(136u+r4),r4,4910766u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4910773u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4910775u);r4=p;}
ST(u32,4,(24u+r5),15u,4910777u);
ST(u32,4,(20u+r5),0u,4910784u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4910791u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,4910794u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4910803u,4910798u);r4=p;pc=t;goto out;}
L4aeed3:steps+=10;
r0=LD(u32,4,(28u+r6),4910803u);
ST(u32,4,(28u+r5),r0,4910806u);
r1=LD(u32,4,(32u+r6),4910809u);
ST(u32,4,(32u+r5),r1,4910812u);
r2=LD(u32,4,(36u+r6),4910815u);
ST(u32,4,(36u+r5),r2,4910818u);
r0=LD(u32,4,(40u+r6),4910821u);
ST(u32,4,(40u+r5),r0,4910824u);
ST(u32,4,(128u+r4),4294967295u,4910827u);
{u32 t=r3,p=r4-4;ST(u32,4,p,4910840u,4910838u);r4=p;pc=t;goto out;}
L4aeef8:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aef37;
L4aeeff:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4910847u);r4=p;}
r1=r7;
{u32 t=4225552u,p=r4-4;ST(u32,4,p,4910855u,4910850u);r4=p;pc=t;goto out;}
L4aef07:steps+=16;
r5=LD(u32,4,(28u+r7),4910855u);
r0=LD(u32,4,(28u+r6),4910858u);
r1=LD(u32,4,(32u+r6),4910861u);
r2=LD(u32,4,(36u+r6),4910864u);
r3=LD(u32,4,(40u+r6),4910867u);
ST(u32,4,(28u+r6),r5,4910870u);
r5=LD(u32,4,(32u+r7),4910873u);
ST(u32,4,(32u+r6),r5,4910876u);
r5=LD(u32,4,(36u+r7),4910879u);
ST(u32,4,(36u+r6),r5,4910882u);
r5=LD(u32,4,(40u+r7),4910885u);
ST(u32,4,(40u+r6),r5,4910888u);
ST(u32,4,(28u+r7),r0,4910891u);
ST(u32,4,(32u+r7),r1,4910894u);
ST(u32,4,(36u+r7),r2,4910897u);
ST(u32,4,(40u+r7),r3,4910900u);
L4aef37:steps+=7;
r1=LD(u32,4,(32u+r4),4910903u);
ST(u32,4,(0u+X->fs),r1,4910907u);
{u32 x=LD(u32,4,r4,4910914u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4910915u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4910916u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4910920u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aef50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4910928u:goto L4aef50;
case 4911006u:goto L4aef9e;
case 4911056u:goto L4aefd0;
case 4911132u:goto L4af01c;
case 4911174u:goto L4af046;
case 4911181u:goto L4af04d;
case 4911184u:goto L4af050;
case 4911212u:goto L4af06c;
case 4911259u:goto L4af09b;
case 4911269u:goto L4af0a5;
case 4911271u:goto L4af0a7;
case 4911297u:goto L4af0c1;
case 4911336u:goto L4af0e8;
case 4911379u:goto L4af113;
case 4911436u:goto L4af14c;
case 4911446u:goto L4af156;
case 4911456u:goto L4af160;
case 4911459u:goto L4af163;
default:goto out_flags;}
L4aef50:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4910928u);r4=p;}
{u32 x=7075616u,p=r4-4;ST(u32,4,p,x,4910930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4910935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4910941u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4910945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4910946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4910947u);r4=p;}
r0=LD(u32,4,(7721152u),4910948u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4910955u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,4910960u);
r0=LD(u32,4,(100u+r4),4910966u);
ST(u32,4,(16u+r4),r0,4910970u);
r5=LD(u32,4,(48u+r4),4910974u);
r0=LD(u32,4,(52u+r4),4910978u);
r7=(2u+r5+(r5<<0));
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),0u,4910988u);
ST(u32,4,(20u+r4),r5,4910996u);
if(!(sf^of))goto L4af0a5;
L4aef9e:steps+=15;
r1=r7;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(72u+r4),r4,4911016u);
r5=(0u+r1+(r3<<0));
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4911023u);r4=p;}
r0=(4294967252u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4911028u);r4=p;}
ST(u32,4,(24u+r6),15u,4911030u);
ST(u32,4,(20u+r6),0u,4911037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4911044u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4911047u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4911056u,4911051u);r4=p;pc=t;goto out;}
L4aefd0:steps+=22;
r2=LD(u32,4,(4294967280u+r5),4911056u);
r0=(4294967280u+r5);
r1=(28u+r6);
ST(u32,4,(0u+r1),r2,4911065u);
r2=LD(u32,4,(4u+r0),4911067u);
ST(u32,4,(4u+r1),r2,4911070u);
r2=LD(u32,4,(8u+r0),4911073u);
ST(u32,4,(8u+r1),r2,4911076u);
r0=LD(u32,4,(12u+r0),4911079u);
ST(u32,4,(12u+r1),r0,4911082u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(112u+r4),r4,4911090u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4911094u);r4=p;}
ST(u8,1,(132u+r4),1u,4911096u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4911104u);r4=p;}
ST(u32,4,(24u+r6),15u,4911106u);
ST(u32,4,(20u+r6),0u,4911113u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4911120u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4911123u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4911132u,4911127u);r4=p;pc=t;goto out;}
L4af01c:steps+=12;
r2=LD(u32,4,(28u+r5),4911132u);
r0=(28u+r5);
ST(u32,4,(28u+r6),r2,4911138u);
r2=LD(u32,4,(4u+r0),4911141u);
r1=(28u+r6);
ST(u32,4,(4u+r1),r2,4911147u);
r2=LD(u32,4,(8u+r0),4911150u);
ST(u32,4,(8u+r1),r2,4911153u);
r0=LD(u32,4,(12u+r0),4911156u);
ST(u32,4,(12u+r1),r0,4911159u);
ST(u8,1,(128u+r4),0u,4911162u);
{u32 t=LD(u32,4,(104u+r4),4911170u),p=r4-4;ST(u32,4,p,4911174u,4911170u);r4=p;pc=t;goto out;}
L4af046:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4af050;
L4af04d:steps+=1;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4af050:steps+=11;
r5=LD(u32,4,(48u+r4),4911184u);
r6=r7;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4911196u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4911198u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4911204u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4911212u,4911207u);r4=p;pc=t;goto out;}
L4af06c:steps+=14;
r2=LD(u32,4,(28u+r6),4911212u);
r0=(28u+r6);
r1=(28u+r5);
ST(u32,4,(0u+r1),r2,4911221u);
r2=LD(u32,4,(4u+r0),4911223u);
ST(u32,4,(4u+r1),r2,4911226u);
r2=LD(u32,4,(8u+r0),4911229u);
ST(u32,4,(8u+r1),r2,4911232u);
r0=LD(u32,4,(12u+r0),4911235u);
ST(u32,4,(48u+r4),r7,4911238u);
r7=(2u+r7+(r7<<0));
{u32 x=r7,y=(LD(u32,4,(52u+r4),4911246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r1),r0,4911250u);
if((sf^of)){if(steps>=X->end){pc=4911006u;goto out_flags;}goto L4aef9e;}
L4af09b:steps+=3;
r0=LD(u32,4,(52u+r4),4911259u);
r5=LD(u32,4,(48u+r4),4911263u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L4af0a5:steps+=1;
if(!zf)goto L4af0e8;
L4af0a7:steps+=10;
r6=r5;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4911279u);r4=p;}
r7=(4294967252u+r0+(r3<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4911285u);r4=p;}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4911289u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4911297u,4911292u);r4=p;pc=t;goto out;}
L4af0c1:steps+=13;
r2=LD(u32,4,(28u+r7),4911297u);
r0=(28u+r7);
ST(u32,4,(28u+r6),r2,4911303u);
r2=LD(u32,4,(4u+r0),4911306u);
r1=(28u+r6);
ST(u32,4,(4u+r1),r2,4911312u);
r2=LD(u32,4,(8u+r0),4911315u);
ST(u32,4,(8u+r1),r2,4911318u);
r0=LD(u32,4,(12u+r0),4911321u);
ST(u32,4,(12u+r1),r0,4911324u);
r1=LD(u32,4,(52u+r4),4911327u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r1;
L4af0e8:steps+=12;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(68u+r4),r4,4911341u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4911345u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4911347u);r4=p;}
r2=(108u+r4);
ST(u32,4,(24u+r6),15u,4911353u);
ST(u32,4,(20u+r6),0u,4911360u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4911367u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4911370u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4911379u,4911374u);r4=p;pc=t;goto out;}
L4af113:steps+=14;
r0=LD(u32,4,(128u+r4),4911379u);
ST(u32,4,(28u+r6),r0,4911386u);
r1=LD(u32,4,(132u+r4),4911389u);
ST(u32,4,(32u+r6),r1,4911396u);
r2=LD(u32,4,(136u+r4),4911399u);
r1=LD(u32,4,(64u+r4),4911406u);
ST(u32,4,(36u+r6),r2,4911410u);
r0=LD(u32,4,(140u+r4),4911413u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4911420u);r4=p;}
r1=LD(u32,4,(64u+r4),4911421u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4911425u);r4=p;}
r2=r5;
ST(u32,4,(40u+r6),r0,4911428u);
{u32 t=4911808u,p=r4-4;ST(u32,4,p,4911436u,4911431u);r4=p;pc=t;goto out;}
L4af14c:steps+=3;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(80u+r4),4911439u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4af163;
L4af156:steps+=3;
r2=LD(u32,4,(60u+r4),4911446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4911450u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4911456u,4911451u);r4=p;pc=t;goto out;}
L4af160:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4af163:steps+=8;
r1=LD(u32,4,(32u+r4),4911459u);
ST(u32,4,(0u+X->fs),r1,4911463u);
{u32 x=LD(u32,4,r4,4911470u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4911471u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4911472u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4911473u);r4+=4;r5=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4911477u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4911488u:goto L4af180;
case 4911544u:goto L4af1b8;
case 4911549u:goto L4af1bd;
case 4911563u:goto L4af1cb;
case 4911587u:goto L4af1e3;
case 4911593u:goto L4af1e9;
case 4911607u:goto L4af1f7;
case 4911617u:goto L4af201;
case 4911622u:goto L4af206;
case 4911629u:goto L4af20d;
case 4911638u:goto L4af216;
default:goto out_flags;}
L4af180:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4911488u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4911491u);r4=p;}
{u32 x=7098913u,p=r4-4;ST(u32,4,p,x,4911493u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4911498u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4911504u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4911508u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4911509u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4911510u);r4=p;}
r0=LD(u32,4,(7721152u),4911511u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4911518u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4911522u);
ST(u32,4,(4294967280u+r5),r4,4911528u);
r6=LD(u32,4,(12u+r5),4911531u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,4911538u);
ST(u32,4,(4294967292u+r5),r3,4911541u);
L4af1b8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),4911544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4af216;
L4af1bd:steps+=5;
ST(u32,4,(4294967272u+r5),r6,4911549u);
ST(u32,4,(4294967268u+r5),r6,4911552u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4911557u);
if(zf)goto L4af1e9;
L4af1cb:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4911563u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4911565u);r4=p;}
ST(u32,4,(24u+r6),15u,4911566u);
ST(u32,4,(20u+r6),r3,4911573u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4911576u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4911579u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4911587u,4911582u);r4=p;pc=t;goto out;}
L4af1e3:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r7),4911587u)))<<0)&255u);
ST(u8,1,(28u+r6),((r0>>0)&255u),4911590u);
L4af1e9:steps+=5;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),4911596u);
ST(u32,4,(12u+r5),r6,4911599u);
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4911544u;goto out_flags;}goto L4af1b8;}
L4af1f7:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4911607u);
r7=LD(u32,4,(12u+r5),4911610u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4af20d;
L4af201:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4911622u,4911617u);r4=p;pc=t;goto out;}
L4af206:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4911617u;goto out_flags;}goto L4af201;}
L4af20d:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4911631u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4911632u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4911638u,4911633u);r4=p;pc=t;goto out;}
L4af216:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4911640u);
ST(u32,4,(0u+X->fs),r1,4911643u);
{u32 x=LD(u32,4,r4,4911650u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4911651u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4911652u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4911653u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4911656u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4911657u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4911664u:goto L4af230;
case 4911728u:goto L4af270;
case 4911732u:goto L4af274;
case 4911737u:goto L4af279;
case 4911748u:goto L4af284;
case 4911758u:goto L4af28e;
case 4911760u:goto L4af290;
case 4911765u:goto L4af295;
case 4911772u:goto L4af29c;
case 4911781u:goto L4af2a5;
default:goto out_flags;}
L4af230:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4911664u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4911667u);r4=p;}
{u32 x=7098864u,p=r4-4;ST(u32,4,p,x,4911669u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4911674u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4911680u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4911684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4911685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4911686u);r4=p;}
r0=LD(u32,4,(7721152u),4911687u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4911694u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4911698u);
ST(u32,4,(4294967280u+r5),r4,4911704u);
r6=LD(u32,4,(8u+r5),4911707u);
r3=r1;
r7=r2;
ST(u32,4,(4294967276u+r5),r6,4911714u);
ST(u32,4,(4294967292u+r5),0u,4911717u);
r4=(0u+r4);
L4af270:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4af2a5;
L4af274:steps+=1;
{u32 t=4909440u,p=r4-4;ST(u32,4,p,4911737u,4911732u);r4=p;pc=t;goto out;}
L4af279:steps+=4;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r5),r6,4911740u);
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4911728u;goto out_flags;}goto L4af270;}
L4af284:steps+=4;
r6=LD(u32,4,(4294967276u+r5),4911748u);
r7=LD(u32,4,(8u+r5),4911751u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4af29c;
L4af28e:steps+=1;
r7=r7;
L4af290:steps+=1;
{u32 t=4549456u,p=r4-4;ST(u32,4,p,4911765u,4911760u);r4=p;pc=t;goto out;}
L4af295:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4911760u;goto out_flags;}goto L4af290;}
L4af29c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4911772u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4911774u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4911781u,4911776u);r4=p;pc=t;goto out;}
L4af2a5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4911783u);
ST(u32,4,(0u+X->fs),r1,4911786u);
{u32 x=LD(u32,4,r4,4911793u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4911794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4911795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4911796u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4911799u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4911800u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4911808u:goto L4af2c0;
case 4911889u:goto L4af311;
case 4911932u:goto L4af33c;
case 4912031u:goto L4af39f;
case 4912070u:goto L4af3c6;
case 4912077u:goto L4af3cd;
case 4912098u:goto L4af3e2;
case 4912150u:goto L4af416;
case 4912173u:goto L4af42d;
case 4912208u:goto L4af450;
case 4912218u:goto L4af45a;
case 4912221u:goto L4af45d;
default:goto out_flags;}
L4af2c0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4911808u);r4=p;}
{u32 x=7075568u,p=r4-4;ST(u32,4,p,x,4911810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4911815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4911821u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4911825u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4911826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4911827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4911828u);r4=p;}
r0=LD(u32,4,(7721152u),4911829u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4911836u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4911841u);
r3=r2;
r0=LD(u32,4,(52u+r4),4911849u);
ST(u32,4,(20u+r4),r0,4911853u);
ST(u32,4,(24u+r4),r1,4911857u);
r0=(4294967295u+r3);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=LD(u32,4,(56u+r4),4911871u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),0u,4911875u);
if(!(sf^of))goto L4af416;
L4af311:steps+=12;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(72u+r4),r4,4911894u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4911898u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4911900u);r4=p;}
r2=(112u+r4);
ST(u32,4,(24u+r6),15u,4911906u);
ST(u32,4,(20u+r6),0u,4911913u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4911920u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4911923u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4911932u,4911927u);r4=p;pc=t;goto out;}
L4af33c:steps+=24;
r0=LD(u32,4,(132u+r4),4911932u);
ST(u32,4,(28u+r6),r0,4911939u);
r1=LD(u32,4,(136u+r4),4911942u);
ST(u32,4,(32u+r6),r1,4911949u);
r2=LD(u32,4,(140u+r4),4911952u);
ST(u32,4,(36u+r6),r2,4911959u);
r0=LD(u32,4,(144u+r4),4911962u);
ST(u32,4,(40u+r6),r0,4911969u);
r2=LD(u32,4,(64u+r4),4911972u);
r1=r5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(120u+r4),r4,4911986u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4911990u);r4=p;}
ST(u8,1,(136u+r4),1u,4911992u);
r7=(0u+r1+(r2<<0));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4912003u);r4=p;}
ST(u32,4,(24u+r6),15u,4912005u);
ST(u32,4,(20u+r6),0u,4912012u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4912019u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4912022u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4912031u,4912026u);r4=p;pc=t;goto out;}
L4af39f:steps+=11;
r1=LD(u32,4,(28u+r7),4912031u);
ST(u32,4,(28u+r6),r1,4912034u);
r2=LD(u32,4,(32u+r7),4912037u);
r0=(28u+r6);
ST(u32,4,(4u+r0),r2,4912043u);
r1=LD(u32,4,(36u+r7),4912046u);
ST(u32,4,(8u+r0),r1,4912049u);
r2=LD(u32,4,(40u+r7),4912052u);
ST(u32,4,(12u+r0),r2,4912055u);
ST(u8,1,(132u+r4),0u,4912058u);
{u32 t=LD(u32,4,(112u+r4),4912066u),p=r4-4;ST(u32,4,p,4912070u,4912066u);r4=p;pc=t;goto out;}
L4af3c6:steps+=3;
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4af416;
L4af3cd:steps+=8;
r6=r3;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),4912082u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4912086u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4912088u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4912090u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4912098u,4912093u);r4=p;pc=t;goto out;}
L4af3e2:steps+=18;
r2=LD(u32,4,(28u+r7),4912098u);
r0=(28u+r7);
ST(u32,4,(28u+r6),r2,4912104u);
r2=LD(u32,4,(4u+r0),4912107u);
r1=(28u+r6);
ST(u32,4,(4u+r1),r2,4912113u);
r2=LD(u32,4,(8u+r0),4912116u);
ST(u32,4,(8u+r1),r2,4912119u);
r0=LD(u32,4,(12u+r0),4912122u);
ST(u32,4,(12u+r1),r0,4912125u);
r0=(4294967295u+r5);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r5;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(56u+r4),4912138u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if((sf^of)){if(steps>=X->end){pc=4911889u;goto out_flags;}goto L4af311;}
L4af416:steps+=8;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),4912153u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4912157u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4912159u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4912165u);r4=p;}
r1=r3;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4912173u,4912168u);r4=p;pc=t;goto out;}
L4af42d:steps+=10;
{u32 x=LD(u32,4,(84u+r4),4912173u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(88u+r4),4912178u);
r0=LD(u32,4,(92u+r4),4912182u);
r1=LD(u32,4,(96u+r4),4912186u);
ST(u32,4,(28u+r3),r2,4912190u);
r2=LD(u32,4,(100u+r4),4912193u);
ST(u32,4,(32u+r3),r0,4912197u);
ST(u32,4,(36u+r3),r1,4912200u);
ST(u32,4,(40u+r3),r2,4912203u);
if(cf)goto L4af45d;
L4af450:steps+=3;
r0=LD(u32,4,(64u+r4),4912208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4912212u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4912218u,4912213u);r4=p;pc=t;goto out;}
L4af45a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4af45d:steps+=9;
r1=LD(u32,4,(36u+r4),4912221u);
ST(u32,4,(0u+X->fs),r1,4912225u);
{u32 x=LD(u32,4,r4,4912232u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4912233u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4912234u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4912235u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4912236u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4912240u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4912256u:goto L4af480;
case 4912372u:goto L4af4f4;
case 4912389u:goto L4af505;
case 4912397u:goto L4af50d;
case 4912405u:goto L4af515;
case 4912434u:goto L4af532;
case 4912438u:goto L4af536;
case 4912475u:goto L4af55b;
case 4912526u:goto L4af58e;
case 4912530u:goto L4af592;
case 4912534u:goto L4af596;
case 4912546u:goto L4af5a2;
case 4912602u:goto L4af5da;
case 4912608u:goto L4af5e0;
case 4912619u:goto L4af5eb;
case 4912623u:goto L4af5ef;
case 4912639u:goto L4af5ff;
case 4912682u:goto L4af62a;
case 4912692u:goto L4af634;
case 4912695u:goto L4af637;
case 4912717u:goto L4af64d;
case 4912744u:goto L4af668;
default:goto out_flags;}
L4af480:steps+=41;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4912256u);r4=p;}
{u32 x=7075512u,p=r4-4;ST(u32,4,p,x,4912258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4912263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4912269u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4912273u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4912280u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4912284u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4912285u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4912286u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4912287u);r4=p;}
r0=LD(u32,4,(7721152u),4912288u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4912295u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4912300u);
r0=LD(u32,4,(104u+r4),4912306u);
r7=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4912321u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4912321u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
ST(u32,4,(32u+r4),r1,4912328u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4912344u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4912344u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(28u+r4),r7,4912360u);
ST(u32,4,(20u+r4),r0,4912364u);
r6=r5;
if(zf)goto L4af505;
L4af4f4:steps+=7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4912373u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4912373u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r6,4912375u);
r0=LD(u32,4,(20u+r4),4912379u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(!zf){if(steps>=X->end){pc=4912372u;goto out_flags;}goto L4af4f4;}
L4af505:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4af64d;
L4af50d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4af64d;
L4af515:steps+=10;
r3=r0;
r6=r5;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=28u;
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r6,4912424u);
ST(u32,4,(36u+r4),r0,4912428u);
goto L4af536;
L4af532:steps+=1;
r6=LD(u32,4,(24u+r4),4912434u);
L4af536:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4912438u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4912440u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4912442u);r4=p;}
r1=(52u+r4);
r7=r3;
ST(u32,4,(76u+r4),15u,4912449u);
ST(u32,4,(72u+r4),0u,4912457u);
ST(u8,1,(56u+r4),0u,4912465u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4912475u,4912470u);r4=p;pc=t;goto out;}
L4af55b:steps+=13;
r0=LD(u32,4,(36u+r4),4912475u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(0u+r0+(r6<<0)),4912481u);
r2=LD(u32,4,(4u+r0+(r6<<0)),4912484u);
ST(u32,4,(68u+r4),r1,4912488u);
r1=LD(u32,4,(8u+r0+(r6<<0)),4912492u);
ST(u32,4,(72u+r4),r2,4912496u);
r2=LD(u32,4,(12u+r0+(r6<<0)),4912500u);
ST(u32,4,(76u+r4),r1,4912504u);
ST(u32,4,(80u+r4),r2,4912508u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),4912512u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),0u,4912516u);
if(!zf)goto L4af592;
L4af58e:steps+=1;
r6=LD(u32,4,(28u+r4),4912526u);
L4af592:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4af5ef;
L4af596:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4912534u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4912536u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4912538u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4912546u,4912541u);r4=p;pc=t;goto out;}
L4af5a2:steps+=20;
r1=LD(u32,4,(28u+r6),4912546u);
ST(u32,4,(28u+r7),r1,4912549u);
r2=LD(u32,4,(32u+r6),4912552u);
r0=(28u+r7);
ST(u32,4,(4u+r0),r2,4912558u);
r1=LD(u32,4,(36u+r6),4912561u);
ST(u32,4,(8u+r0),r1,4912564u);
r2=LD(u32,4,(40u+r6),4912567u);
r1=LD(u32,4,(32u+r4),4912570u);
ST(u32,4,(12u+r0),r2,4912574u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4912584u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4912584u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!(sf^of))goto L4af5e0;
L4af5da:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4912602u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4af5eb;
L4af5e0:steps+=4;
r6=r5;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(28u+r4),4912615u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4af5eb:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4912534u;goto out_flags;}goto L4af596;}
L4af5ef:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4912623u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4912625u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4912631u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4912639u,4912634u);r4=p;pc=t;goto out;}
L4af5ff:steps+=11;
r1=LD(u32,4,(68u+r4),4912639u);
r2=LD(u32,4,(72u+r4),4912643u);
r0=LD(u32,4,(76u+r4),4912647u);
ST(u32,4,(28u+r7),r1,4912651u);
r1=LD(u32,4,(80u+r4),4912654u);
ST(u32,4,(32u+r7),r2,4912658u);
ST(u32,4,(96u+r4),4294967295u,4912661u);
{u32 x=LD(u32,4,(64u+r4),4912669u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r7),r0,4912674u);
ST(u32,4,(40u+r7),r1,4912677u);
if(cf)goto L4af637;
L4af62a:steps+=3;
r2=LD(u32,4,(44u+r4),4912682u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4912686u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4912692u,4912687u);r4=p;pc=t;goto out;}
L4af634:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4af637:steps+=6;
r0=LD(u32,4,(20u+r4),4912695u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4912707u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4912434u;goto out_flags;}goto L4af532;}
L4af64d:steps+=10;
r1=LD(u32,4,(88u+r4),4912717u);
ST(u32,4,(0u+X->fs),r1,4912721u);
{u32 x=LD(u32,4,r4,4912728u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4912729u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4912730u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4912731u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4912732u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),4912733u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4912744u,4912739u);r4=p;pc=t;goto out;}
L4af668:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4912747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4912752u:goto L4af670;
case 4912814u:goto L4af6ae;
case 4912885u:goto L4af6f5;
case 4912945u:goto L4af731;
case 4912955u:goto L4af73b;
case 4912965u:goto L4af745;
case 4912968u:goto L4af748;
default:goto out_flags;}
L4af670:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4912752u);r4=p;}
{u32 x=7098824u,p=r4-4;ST(u32,4,p,x,4912754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4912759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4912765u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4912766u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4912767u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4912768u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4912769u);r4=p;}
r0=LD(u32,4,(7721152u),4912770u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4912777u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4912782u);
r5=LD(u32,4,(36u+r4),4912788u);
r6=r1;
r3=r2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4912796u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4912798u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4912800u);r4=p;}
ST(u32,4,(40u+r4),0u,4912801u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4912814u,4912809u);r4=p;pc=t;goto out;}
L4af6ae:steps+=22;
r1=LD(u32,4,(28u+r7),4912814u);
ST(u32,4,(28u+r6),r1,4912817u);
r2=LD(u32,4,(32u+r7),4912820u);
r0=(28u+r6);
ST(u32,4,(4u+r0),r2,4912826u);
r1=LD(u32,4,(36u+r7),4912829u);
ST(u32,4,(8u+r0),r1,4912832u);
r2=LD(u32,4,(40u+r7),4912835u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4912838u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(64u+r4),r4,4912844u);
ST(u32,4,(12u+r0),r2,4912848u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4912851u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4912853u);r4=p;}
r0=(96u+r4);
ST(u32,4,(24u+r6),15u,4912859u);
ST(u32,4,(20u+r6),0u,4912866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4912873u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4912876u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4912885u,4912880u);r4=p;pc=t;goto out;}
L4af6f5:steps+=19;
r1=LD(u32,4,(116u+r4),4912885u);
ST(u32,4,(28u+r6),r1,4912889u);
r2=LD(u32,4,(120u+r4),4912892u);
ST(u32,4,(32u+r6),r2,4912896u);
r0=LD(u32,4,(124u+r4),4912899u);
ST(u32,4,(36u+r6),r0,4912903u);
r1=LD(u32,4,(128u+r4),4912906u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4912920u;if(X->exec(X->cpu,2,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4912920u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4912932u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4912933u);r4=p;}
r3=r7;
ST(u32,4,(40u+r6),r1,4912937u);
{u32 t=4910928u,p=r4-4;ST(u32,4,p,4912945u,4912940u);r4=p;pc=t;goto out;}
L4af731:steps+=3;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),4912948u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4af748;
L4af73b:steps+=3;
r1=LD(u32,4,(44u+r4),4912955u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4912959u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4912965u,4912960u);r4=p;pc=t;goto out;}
L4af745:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4af748:steps+=8;
r1=LD(u32,4,(20u+r4),4912968u);
ST(u32,4,(0u+X->fs),r1,4912972u);
{u32 x=LD(u32,4,r4,4912979u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4912980u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4912981u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4912982u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4912986u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4912992u:goto L4af760;
default:goto out_flags;}
L4af760:steps+=4;
r0=LD(u32,4,(4u+r4),4912992u);
ST(u32,4,(52u+r1),r0,4912996u);
ST(u32,4,(56u+r1),0u,4912999u);
{pc=LD(u32,4,r4,4913006u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4913024u:goto L4af780;
case 4913034u:goto L4af78a;
default:goto out_flags;}
L4af780:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4913024u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4913027u);
r2=LD(u32,4,(44u+r0),4913029u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4913034u,4913032u);r4=p;pc=t;goto out;}
L4af78a:steps+=11;
r0=LD(u32,4,(8u+r4),4913034u);
r1=LD(u32,4,(12u+r4),4913038u);
r2=LD(u32,4,(16u+r4),4913042u);
ST(u32,4,(80u+r6),r0,4913046u);
r0=LD(u32,4,(20u+r4),4913049u);
ST(u32,4,(84u+r6),r1,4913053u);
ST(u32,4,(88u+r6),r2,4913056u);
ST(u8,1,(75u+r6),1u,4913059u);
ST(u32,4,(92u+r6),r0,4913063u);
{u32 x=LD(u32,4,r4,4913066u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4913067u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4913072u:goto L4af7b0;
default:goto out_flags;}
L4af7b0:steps+=2;
ST(u8,1,(75u+r1),0u,4913072u);
{pc=LD(u32,4,r4,4913076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4913088u:goto L4af7c0;
case 4913098u:goto L4af7ca;
default:goto out_flags;}
L4af7c0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4913088u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4913091u);
r2=LD(u32,4,(36u+r0),4913093u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4913098u,4913096u);r4=p;pc=t;goto out;}
L4af7ca:steps+=11;
r0=LD(u32,4,(8u+r4),4913098u);
r1=LD(u32,4,(12u+r4),4913102u);
r2=LD(u32,4,(16u+r4),4913106u);
ST(u32,4,(96u+r6),r0,4913110u);
r0=LD(u32,4,(20u+r4),4913113u);
ST(u32,4,(100u+r6),r1,4913117u);
ST(u32,4,(104u+r6),r2,4913120u);
ST(u8,1,(76u+r6),1u,4913123u);
ST(u32,4,(108u+r6),r0,4913127u);
{u32 x=LD(u32,4,r4,4913130u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4913131u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4913136u:goto L4af7f0;
default:goto out_flags;}
L4af7f0:steps+=2;
ST(u8,1,(76u+r1),0u,4913136u);
{pc=LD(u32,4,r4,4913140u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4913152u:goto L4af800;
default:goto out_flags;}
L4af800:steps+=4;
r0=LD(u32,4,(4u+r4),4913152u);
ST(u32,4,(20u+r1),r0,4913156u);
ST(u32,4,(24u+r1),0u,4913159u);
{pc=LD(u32,4,r4,4913166u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4913184u:goto L4af820;
case 4913236u:goto L4af854;
case 4913244u:goto L4af85c;
case 4913300u:goto L4af894;
default:goto out_flags;}
L4af820:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4913184u);r4=p;}
{u32 x=7116953u,p=r4-4;ST(u32,4,p,x,4913186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4913191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4913197u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4913198u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4913199u);r4=p;}
r0=LD(u32,4,(7721152u),4913200u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4913207u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4913212u);
r6=LD(u32,4,(28u+r4),4913218u);
r0=(80u+r6);
ST(u32,4,(0u+r6),7356108u,4913225u);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4913236u,4913231u);r4=p;pc=t;goto out;}
L4af854:steps+=2;
r0=(96u+r6);
{u32 t=4995840u,p=r4-4;ST(u32,4,p,4913244u,4913239u);r4=p;pc=t;goto out;}
L4af85c:steps+=14;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r6),r0,4913246u);
ST(u32,4,(128u+r6),r0,4913249u);
ST(u32,4,(132u+r6),r0,4913255u);
ST(u32,4,(20u+r4),r0,4913261u);
ST(u32,4,(140u+r6),r0,4913265u);
ST(u32,4,(144u+r6),r0,4913271u);
ST(u32,4,(148u+r6),r0,4913277u);
ST(u8,1,(20u+r4),1u,4913283u);
ST(u32,4,(116u+r6),r0,4913288u);
r0=LD(u32,4,(0u+r6),4913291u);
r2=LD(u32,4,(16u+r0),4913293u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4913300u,4913298u);r4=p;pc=t;goto out;}
L4af894:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),4913302u);
ST(u32,4,(0u+X->fs),r1,4913306u);
{u32 x=LD(u32,4,r4,4913313u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4913314u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4913318u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4913328u:goto L4af8b0;
case 4913336u:goto L4af8b8;
case 4913343u:goto L4af8bf;
case 4913349u:goto L4af8c5;
case 4913352u:goto L4af8c8;
default:goto out_flags;}
L4af8b0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4913328u);r4=p;}
r6=r1;
{u32 t=4913360u,p=r4-4;ST(u32,4,p,4913336u,4913331u);r4=p;pc=t;goto out;}
L4af8b8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4913336u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4af8c8;
L4af8bf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4913343u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4913349u,4913344u);r4=p;pc=t;goto out;}
L4af8c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4af8c8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4913354u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4913355u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4913360u:goto L4af8d0;
case 4913379u:goto L4af8e3;
case 4913394u:goto L4af8f2;
case 4913400u:goto L4af8f8;
case 4913403u:goto L4af8fb;
case 4913428u:goto L4af914;
case 4913434u:goto L4af91a;
case 4913437u:goto L4af91d;
default:goto out_flags;}
L4af8d0:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4913360u);r4=p;}
r6=r1;
r0=LD(u32,4,(116u+r6),4913363u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4913366u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4913367u);r4=p;}
ST(u32,4,(0u+r6),7356108u,4913368u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4913379u,4913374u);r4=p;pc=t;goto out;}
L4af8e3:steps+=5;
r0=LD(u32,4,(140u+r6),4913379u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4af8fb;
L4af8f2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4913394u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4913400u,4913395u);r4=p;pc=t;goto out;}
L4af8f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4af8fb:steps+=6;
ST(u32,4,(140u+r6),r7,4913403u);
ST(u32,4,(144u+r6),r7,4913409u);
ST(u32,4,(148u+r6),r7,4913415u);
r0=LD(u32,4,(124u+r6),4913421u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4af91d;
L4af914:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4913428u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4913434u,4913429u);r4=p;pc=t;goto out;}
L4af91a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4af91d:steps+=6;
ST(u32,4,(124u+r6),r7,4913437u);
ST(u32,4,(128u+r6),r7,4913440u);
ST(u32,4,(132u+r6),r7,4913446u);
{u32 x=LD(u32,4,r4,4913452u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4913453u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4913454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4913456u:goto L4af930;
case 4913575u:goto L4af9a7;
case 4913582u:goto L4af9ae;
case 4913589u:goto L4af9b5;
case 4913619u:goto L4af9d3;
default:goto out_flags;}
L4af930:steps+=39;
SAVE_REGS;SAVE_FLAGS;*X->eip=4913456u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4913456u;}LOAD_REGS;LOAD_FLAGS;
r0=1u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4913463u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4913466u);r4=p;}
r6=r1;
ST(u32,4,(16u+r6),r0,4913469u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4913472u;if(X->exec(X->cpu,20,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4913472u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r6),r0,4913475u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4913478u;if(X->exec(X->cpu,5,67697274519612ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4913478u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r6),r0,4913481u);
ST(u8,1,(70u+r6),((r0>>0)&255u),4913484u);
ST(u8,1,(73u+r6),((r0>>0)&255u),4913487u);
ST(u32,4,(40u+r6),r0,4913490u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r6),r0,4913496u);
ST(u32,4,(56u+r6),r0,4913499u);
ST(u32,4,(52u+r6),r0,4913502u);
r0=LD(u32,4,(116u+r6),4913505u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4913508u);r4=p;}
ST(u8,1,(68u+r6),1u,4913509u);
ST(u32,4,(8u+r6),r3,4913513u);
ST(u32,4,(4u+r6),r3,4913516u);
ST(u8,1,(69u+r6),((r3>>0)&255u),4913519u);
ST(u8,1,(74u+r6),((r3>>0)&255u),4913522u);
ST(u8,1,(71u+r6),((r3>>0)&255u),4913525u);
ST(u8,1,(72u+r6),((r3>>0)&255u),4913528u);
ST(u32,4,(20u+r6),r3,4913531u);
ST(u32,4,(24u+r6),r3,4913534u);
ST(u32,4,(112u+r6),r3,4913537u);
ST(u32,4,(32u+r6),r3,4913540u);
ST(u32,4,(28u+r6),r3,4913543u);
ST(u32,4,(48u+r6),r3,4913546u);
ST(u8,1,(153u+r6),((r3>>0)&255u),4913549u);
ST(u8,1,(152u+r6),((r3>>0)&255u),4913555u);
ST(u8,1,(75u+r6),((r3>>0)&255u),4913561u);
ST(u8,1,(76u+r6),((r3>>0)&255u),4913564u);
ST(u8,1,(77u+r6),((r3>>0)&255u),4913567u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4913575u,4913570u);r4=p;pc=t;goto out;}
L4af9a7:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,4913575u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4913582u,4913577u);r4=p;pc=t;goto out;}
L4af9ae:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4af9d3;
L4af9b5:steps+=12;
ST(u32,4,(0u+r0),r3,4913589u);
ST(u32,4,(16u+r0),r3,4913591u);
ST(u32,4,(12u+r0),r3,4913594u);
ST(u32,4,(8u+r0),r3,4913597u);
ST(u32,4,(4u+r0),r3,4913600u);
ST(u32,4,(20u+r0),r3,4913603u);
ST(u32,4,(24u+r0),r3,4913606u);
ST(u8,1,(28u+r0),1u,4913609u);
ST(u32,4,(116u+r6),r0,4913613u);
{u32 x=LD(u32,4,r4,4913616u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4913617u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4913618u);r4+=4;goto out;}
L4af9d3:steps+=4;
ST(u32,4,(116u+r6),r3,4913619u);
{u32 x=LD(u32,4,r4,4913622u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4913623u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4913624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4913632u:goto L4af9e0;
default:goto out_flags;}
L4af9e0:steps+=3;
r0=LD(u32,4,(4u+r4),4913632u);
ST(u32,4,(8u+r1),r0,4913636u);
{pc=LD(u32,4,r4,4913639u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4af9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4913648u:goto L4af9f0;
case 4913668u:goto L4afa04;
case 4913678u:goto L4afa0e;
case 4913680u:goto L4afa10;
case 4913690u:goto L4afa1a;
default:goto out_flags;}
L4af9f0:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4913648u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4913651u);r4=p;}
r7=LD(u32,4,(12u+r4),4913652u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
ST(u32,4,(112u+r6),r0,4913660u);
ST(u32,4,(8u+r6),r0,4913663u);
if(zf)goto L4afa1a;
L4afa04:steps+=4;
r0=LD(u32,4,(48u+r7),4913668u);
r1=LD(u32,4,(44u+r7),4913671u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4afa10;
L4afa0e:steps+=1;
r0=r1;
L4afa10:steps+=5;
r2=LD(u32,4,(0u+r6),4913680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4913682u);r4=p;}
r0=LD(u32,4,(48u+r2),4913683u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4913690u,4913688u);r4=p;pc=t;goto out;}
L4afa1a:steps+=4;
ST(u32,4,(112u+r6),r7,4913690u);
{u32 x=LD(u32,4,r4,4913693u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4913694u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4913695u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4afa30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4913712u:goto L4afa30;
case 4913745u:goto L4afa51;
case 4913751u:goto L4afa57;
case 4913765u:goto L4afa65;
case 4913770u:goto L4afa6a;
case 4913782u:goto L4afa76;
case 4913787u:goto L4afa7b;
case 4913791u:goto L4afa7f;
case 4913805u:goto L4afa8d;
case 4913816u:goto L4afa98;
case 4913824u:goto L4afaa0;
case 4913831u:goto L4afaa7;
case 4913843u:goto L4afab3;
case 4913847u:goto L4afab7;
case 4913859u:goto L4afac3;
case 4913864u:goto L4afac8;
case 4913878u:goto L4afad6;
default:goto out_flags;}
L4afa30:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4913712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),4913718u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4913724u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4913725u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4913726u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(36u+r7),4913729u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r7),r0,4913733u);
ST(u32,4,(8u+r7),0u,4913736u);
if(!(sf^of))goto L4afa57;
L4afa51:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,4913748u);
L4afa57:steps+=4;
r6=LD(u32,4,(128u+r7),4913751u);
{u32 x=LD(u32,4,(124u+r7),4913757u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(120u+r7);
if((cf|zf))goto L4afa6a;
L4afa65:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4913770u,4913765u);r4=p;pc=t;goto out;}
L4afa6a:steps+=4;
r0=LD(u32,4,(4u+r3),4913770u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),4913773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4913776u);
if((cf|zf))goto L4afa7f;
L4afa76:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4913787u,4913782u);r4=p;pc=t;goto out;}
L4afa7b:steps+=1;
r0=LD(u32,4,(16u+r4),4913787u);
L4afa7f:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4913791u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4913792u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4913793u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4913794u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4913799u);r4=p;}
{u32 t=5344384u,p=r4-4;ST(u32,4,p,4913805u,4913800u);r4=p;pc=t;goto out;}
L4afa8d:steps+=4;
r1=LD(u32,4,(12u+r7),4913805u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4913808u);r4=p;}
r0=r3;
{u32 t=4918688u,p=r4-4;ST(u32,4,p,4913816u,4913811u);r4=p;pc=t;goto out;}
L4afa98:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(0u+r3);
L4afaa0:steps+=3;
r1=LD(u32,4,(4u+r3),4913824u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4afad6;
L4afaa7:steps+=5;
r0=LD(u32,4,(8u+r3),4913831u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4afad6;
L4afab3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4afac3;
L4afab7:steps+=5;
r0=LD(u32,4,(8u+r3),4913847u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4afac8;
L4afac3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4913864u,4913859u);r4=p;pc=t;goto out;}
L4afac8:steps+=5;
r2=LD(u32,4,(4u+r3),4913864u);
r0=LD(u32,4,(16u+r7),4913867u);
ST(u32,4,(0u+r2+(r6<<2)),r0,4913870u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4913824u;goto out_flags;}goto L4afaa0;}
L4afad6:steps+=6;
{u32 x=LD(u32,4,r4,4913878u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4913879u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4913880u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4913883u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4913884u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4afae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4913888u:goto L4afae0;
default:goto out_flags;}
L4afae0:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r4),4913888u)))<<0)&255u);
ST(u8,1,(68u+r1),((r0>>0)&255u),4913892u);
{pc=LD(u32,4,r4,4913895u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4afaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4913904u:goto L4afaf0;
case 4913920u:goto L4afb00;
case 4913933u:goto L4afb0d;
case 4913938u:goto L4afb12;
case 4913950u:goto L4afb1e;
case 4914008u:goto L4afb58;
case 4914037u:goto L4afb75;
case 4914047u:goto L4afb7f;
case 4914147u:goto L4afbe3;
default:goto out_flags;}
L4afaf0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4913904u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4913905u);r4=p;}
r5=LD(u32,4,(12u+r4),4913906u);
r3=r1;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4afbe3;
L4afb00:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4913922u);r4=p;}
ST(u32,4,(112u+r3),r0,4913923u);
r6=LD(u32,4,(116u+r5),4913926u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4afb12;
L4afb0d:steps+=2;
ST(u32,4,(116u+r3),r0,4913933u);
goto L4afb1e;
L4afb12:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4913938u);r4=p;}
r7=LD(u32,4,(116u+r3),4913939u);
r1=8u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4913947u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 4913947u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4913949u);r4+=4;r7=x;}
L4afb1e:steps+=20;
r0=LD(u32,4,(52u+r5),4913950u);
ST(u32,4,(52u+r3),r0,4913953u);
r1=LD(u32,4,(56u+r5),4913956u);
ST(u32,4,(56u+r3),r1,4913959u);
r2=LD(u32,4,(4u+r5),4913962u);
ST(u32,4,(4u+r3),r2,4913965u);
r0=LD(u8,1,(70u+r5),4913968u);
ST(u8,1,(70u+r3),((r0>>0)&255u),4913972u);
r1=LD(u8,1,(72u+r5),4913975u);
ST(u8,1,(72u+r3),((r1>>0)&255u),4913979u);
r2=LD(u8,1,(73u+r5),4913982u);
ST(u8,1,(73u+r3),((r2>>0)&255u),4913986u);
r0=LD(u32,4,(16u+r5),4913989u);
r2=LD(u32,4,(0u+r3),4913992u);
r2=LD(u32,4,(48u+r2),4913994u);
ST(u32,4,(16u+r3),r0,4913997u);
r0=LD(u32,4,(12u+r5),4914000u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4914003u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4914008u,4914006u);r4=p;pc=t;goto out;}
L4afb58:steps+=10;
r0=LD(u8,1,(68u+r5),4914008u);
ST(u8,1,(68u+r3),((r0>>0)&255u),4914012u);
r1=LD(u8,1,(69u+r5),4914015u);
ST(u8,1,(69u+r3),((r1>>0)&255u),4914019u);
r2=LD(u8,1,(71u+r5),4914022u);
ST(u8,1,(71u+r3),((r2>>0)&255u),4914026u);
r0=LD(u32,4,(112u+r5),4914029u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4914034u);r4+=4;r6=x;}
if(zf)goto L4afb7f;
L4afb75:steps+=5;
r2=LD(u32,4,(0u+r3),4914037u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4914039u);r4=p;}
r0=LD(u32,4,(52u+r2),4914040u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4914047u,4914045u);r4=p;pc=t;goto out;}
L4afb7f:steps+=33;
r1=LD(u32,4,(20u+r5),4914047u);
ST(u32,4,(20u+r3),r1,4914050u);
r2=LD(u32,4,(24u+r5),4914053u);
ST(u32,4,(24u+r3),r2,4914056u);
r0=LD(u32,4,(28u+r5),4914059u);
ST(u32,4,(28u+r3),r0,4914062u);
r1=LD(u32,4,(32u+r5),4914065u);
ST(u32,4,(32u+r3),r1,4914068u);
r2=LD(u32,4,(36u+r5),4914071u);
ST(u32,4,(36u+r3),r2,4914074u);
r0=LD(u32,4,(40u+r5),4914077u);
ST(u32,4,(40u+r3),r0,4914080u);
r1=LD(u8,1,(74u+r5),4914083u);
ST(u8,1,(74u+r3),((r1>>0)&255u),4914087u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4914090u;if(X->exec(X->cpu,3,67422396612668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4914090u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4914093u;if(X->exec(X->cpu,5,66872640798780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4914093u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4914096u;if(X->exec(X->cpu,3,67422396612672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4914096u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4914099u;if(X->exec(X->cpu,5,66872640798784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4914099u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(48u+r5),4914102u);
ST(u32,4,(48u+r3),r2,4914105u);
r0=LD(u32,4,(44u+r5),4914108u);
ST(u32,4,(44u+r3),r0,4914111u);
r1=LD(u8,1,(75u+r5),4914114u);
r0=(80u+r5);
ST(u8,1,(75u+r3),((r1>>0)&255u),4914121u);
r2=LD(u32,4,(0u+r0),4914124u);
ST(u32,4,(80u+r3),r2,4914126u);
r1=LD(u32,4,(4u+r0),4914129u);
ST(u32,4,(84u+r3),r1,4914132u);
r2=LD(u32,4,(8u+r0),4914135u);
ST(u32,4,(88u+r3),r2,4914138u);
r0=LD(u32,4,(12u+r0),4914141u);
ST(u32,4,(92u+r3),r0,4914144u);
L4afbe3:steps+=4;
{u32 x=LD(u32,4,r4,4914147u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,4914150u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4914151u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4afbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4914160u:goto L4afbf0;
case 4914197u:goto L4afc15;
case 4914207u:goto L4afc1f;
case 4914213u:goto L4afc25;
case 4914221u:goto L4afc2d;
case 4914227u:goto L4afc33;
case 4914237u:goto L4afc3d;
case 4914247u:goto L4afc47;
case 4914253u:goto L4afc4d;
case 4914266u:goto L4afc5a;
case 4914280u:goto L4afc68;
case 4914297u:goto L4afc79;
case 4914307u:goto L4afc83;
case 4914311u:goto L4afc87;
case 4914321u:goto L4afc91;
case 4914329u:goto L4afc99;
case 4914332u:goto L4afc9c;
case 4914339u:goto L4afca3;
case 4914357u:goto L4afcb5;
case 4914365u:goto L4afcbd;
case 4914379u:goto L4afccb;
case 4914386u:goto L4afcd2;
case 4914395u:goto L4afcdb;
case 4914409u:goto L4afce9;
case 4914419u:goto L4afcf3;
case 4914425u:goto L4afcf9;
case 4914440u:goto L4afd08;
case 4914446u:goto L4afd0e;
case 4914450u:goto L4afd12;
case 4914462u:goto L4afd1e;
case 4914469u:goto L4afd25;
case 4914482u:goto L4afd32;
case 4914490u:goto L4afd3a;
case 4914503u:goto L4afd47;
case 4914522u:goto L4afd5a;
case 4914533u:goto L4afd65;
case 4914536u:goto L4afd68;
case 4914540u:goto L4afd6c;
case 4914548u:goto L4afd74;
case 4914555u:goto L4afd7b;
case 4914558u:goto L4afd7e;
case 4914561u:goto L4afd81;
case 4914566u:goto L4afd86;
case 4914571u:goto L4afd8b;
case 4914578u:goto L4afd92;
case 4914588u:goto L4afd9c;
case 4914597u:goto L4afda5;
case 4914605u:goto L4afdad;
case 4914621u:goto L4afdbd;
case 4914627u:goto L4afdc3;
case 4914636u:goto L4afdcc;
case 4914648u:goto L4afdd8;
case 4914652u:goto L4afddc;
case 4914659u:goto L4afde3;
case 4914668u:goto L4afdec;
case 4914684u:goto L4afdfc;
case 4914688u:goto L4afe00;
case 4914693u:goto L4afe05;
case 4914699u:goto L4afe0b;
case 4914705u:goto L4afe11;
case 4914709u:goto L4afe15;
case 4914715u:goto L4afe1b;
case 4914724u:goto L4afe24;
case 4914732u:goto L4afe2c;
case 4914745u:goto L4afe39;
case 4914758u:goto L4afe46;
case 4914762u:goto L4afe4a;
case 4914767u:goto L4afe4f;
case 4914771u:goto L4afe53;
case 4914777u:goto L4afe59;
case 4914785u:goto L4afe61;
case 4914789u:goto L4afe65;
case 4914797u:goto L4afe6d;
case 4914811u:goto L4afe7b;
case 4914816u:goto L4afe80;
case 4914827u:goto L4afe8b;
case 4914847u:goto L4afe9f;
case 4914849u:goto L4afea1;
case 4914856u:goto L4afea8;
case 4914860u:goto L4afeac;
case 4914868u:goto L4afeb4;
case 4914873u:goto L4afeb9;
case 4914890u:goto L4afeca;
case 4914899u:goto L4afed3;
case 4914915u:goto L4afee3;
case 4914919u:goto L4afee7;
case 4914927u:goto L4afeef;
case 4914934u:goto L4afef6;
case 4914940u:goto L4afefc;
case 4914944u:goto L4aff00;
default:goto out_flags;}
L4afbf0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4914160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4914169u);r4=p;}
r3=r1;
r0=LD(u32,4,(52u+r3),4914172u);
r2=1u;
{u32 x=LD(u32,4,(4u+r3),4914180u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r3),z,4914180u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4914185u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4914186u);r4=p;}
ST(u32,4,(28u+r4),r3,4914187u);
ST(u8,1,(73u+r3),0u,4914191u);
if(((sf^of)|zf))goto L4afc33;
L4afc15:steps+=2;
{u32 x=LD(u8,1,(68u+r3),4914197u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4afef6;
L4afc1f:steps+=2;
{u32 x=LD(u8,1,(72u+r3),4914207u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4afc33;
L4afc25:steps+=3;
{u32 x=LD(u32,4,(56u+r3),4914213u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r3),z,4914213u);}
{u32 x=LD(u32,4,(56u+r3),4914216u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4afc33;
L4afc2d:steps+=2;
ST(u8,1,(68u+r3),((r2>>0)&255u),4914221u);
ST(u8,1,(72u+r3),((r2>>0)&255u),4914224u);
L4afc33:steps+=2;
{u32 x=LD(u8,1,(68u+r3),4914227u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4afef6;
L4afc3d:steps+=2;
{u32 x=LD(u8,1,(72u+r3),4914237u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4afef6;
L4afc47:steps+=2;
{u32 x=LD(u8,1,(69u+r3),4914247u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4afc5a;
L4afc4d:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(70u+r3),4914253u)))<<0)&255u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,4914260u);
goto L4afc68;
L4afc5a:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r3),4914268u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,4914276u);
L4afc68:steps+=6;
r1=LD(u32,4,(124u+r3),4914280u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(12u+r3),4914285u);
r0=(120u+r3);
ST(u32,4,(20u+r4),r6,4914291u);
if(zf)goto L4afc99;
L4afc79:steps+=4;
r7=LD(u32,4,(8u+r0),4914297u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
if(zf)goto L4afc99;
L4afc83:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4afc99;
L4afc87:steps+=3;
r7=LD(u32,4,(8u+r3),4914311u);
r6=r0;
{u32 t=4372816u,p=r4-4;ST(u32,4,p,4914321u,4914316u);r4=p;pc=t;goto out;}
L4afc91:steps+=3;
r7=LD(u32,4,(0u+r0),4914321u);
r6=LD(u32,4,(20u+r4),4914323u);
goto L4afc9c;
L4afc99:steps+=1;
r7=LD(u32,4,(16u+r3),4914329u);
L4afc9c:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(74u+r3),4914332u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4afcb5;
L4afca3:steps+=6;
r0=LD(u32,4,(28u+r3),4914339u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,4914345u);
r0=LD(u32,4,(32u+r3),4914349u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L4afcb5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4afee7;
L4afcbd:steps+=5;
r0=LD(u32,4,(4u+r3),4914365u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4914369u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4914369u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4afee7;
L4afccb:steps+=3;
r7=LD(u32,4,(20u+r3),4914379u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4afcdb;
L4afcd2:steps+=2;
{u32 x=LD(u32,4,(24u+r3),4914386u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4afee7;
L4afcdb:steps+=3;
{u32 x=LD(u8,1,(69u+r3),4914395u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(73u+r3),1u,4914399u);
if(zf)goto L4afdbd;
L4afce9:steps+=2;
{u32 x=LD(u8,1,(77u+r3),4914409u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4afe39;
L4afcf3:steps+=2;
{u32 x=LD(u8,1,(70u+r3),4914419u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4afd47;
L4afcf9:steps+=4;
r2=LD(u32,4,(40u+r3),4914425u);
{u32 x=LD(u32,4,(8u+r3),4914428u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4914428u);}
{u32 x=LD(u32,4,(8u+r3),4914431u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4afee7;
L4afd08:steps+=2;
{u32 x=LD(u8,1,(8u+r5),4914440u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4afd12;
L4afd0e:steps+=1;
{u32 x=LD(u32,4,(24u+r3),4914446u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,4914446u);}
L4afd12:steps+=4;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r3),4914453u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r3),r6,4914457u);
if(!zf)goto L4afd25;
L4afd1e:steps+=1;
ST(u32,4,(8u+r3),0u,4914462u);
L4afd25:steps+=3;
{u32 x=LD(u32,4,(24u+r3),4914469u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(70u+r3),1u,4914472u);
if((sf^of))goto L4afee7;
L4afd32:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4afee7;
L4afd3a:steps+=3;
ST(u8,1,(72u+r3),1u,4914490u);
ST(u8,1,(68u+r3),1u,4914494u);
goto L4afee7;
L4afd47:steps+=5;
r0=LD(u32,4,(40u+r3),4914503u);
r2=LD(u32,4,(12u+r4),4914506u);
{u32 x=LD(u32,4,(8u+r3),4914510u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4914510u);}
{u32 x=LD(u32,4,(8u+r3),4914513u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4afee7;
L4afd5a:steps+=3;
{u32 x=LD(u8,1,(8u+r5),4914522u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=1u;
if(zf)goto L4afd68;
L4afd65:steps+=1;
{u32 x=LD(u32,4,(24u+r3),4914533u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,4914533u);}
L4afd68:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4afd74;
L4afd6c:steps+=3;
r1=(2u+r2);
ST(u32,4,(8u+r3),r1,4914543u);
goto L4afd81;
L4afd74:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(2u+r2);
if((sf^of))goto L4afd7e;
L4afd7b:steps+=1;
r0=(1u+r2);
L4afd7e:steps+=1;
ST(u32,4,(8u+r3),r0,4914558u);
L4afd81:steps+=2;
{u32 x=LD(u32,4,(12u+r3),4914561u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4afd92;
L4afd86:steps+=2;
{u32 x=LD(u32,4,(8u+r3),4914566u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4afd92;
L4afd8b:steps+=1;
ST(u32,4,(8u+r3),0u,4914571u);
L4afd92:steps+=3;
{u32 x=LD(u8,1,(71u+r3),4914578u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(70u+r3),0u,4914582u);
if(!zf)goto L4afdad;
L4afd9c:steps+=2;
{u32 x=LD(u32,4,(24u+r3),4914588u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4afee7;
L4afda5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4afee7;
L4afdad:steps+=4;
ST(u32,4,(8u+r3),r2,4914605u);
ST(u8,1,(68u+r3),1u,4914608u);
ST(u8,1,(72u+r3),1u,4914612u);
goto L4afee7;
L4afdbd:steps+=2;
{u32 x=LD(u8,1,(77u+r3),4914621u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4afe39;
L4afdc3:steps+=3;
{u32 x=LD(u32,4,(36u+r3),4914627u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(40u+r3),4914631u);
if((sf^of))goto L4afdec;
L4afdcc:steps+=3;
{u32 x=LD(u32,4,(8u+r3),4914636u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4914636u);}
{u32 x=LD(u32,4,(8u+r3),4914639u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4afee7;
L4afdd8:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4afde3;
L4afddc:steps+=2;
r0=LD(u32,4,(28u+r3),4914652u);
ST(u32,4,(12u+r4),r0,4914655u);
L4afde3:steps+=3;
r1=LD(u32,4,(12u+r4),4914659u);
ST(u32,4,(8u+r3),r1,4914663u);
goto L4afe0b;
L4afdec:steps+=4;
r0=LD(u32,4,(12u+r4),4914668u);
{u32 x=LD(u32,4,(8u+r3),4914672u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4914672u);}
{u32 x=LD(u32,4,(8u+r3),4914675u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4afee7;
L4afdfc:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4afe05;
L4afe00:steps+=2;
r1=LD(u32,4,(32u+r3),4914688u);
r6=r1;
L4afe05:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r3),r6,4914696u);
L4afe0b:steps+=2;
{u32 x=LD(u8,1,(8u+r5),4914699u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4afe15;
L4afe11:steps+=1;
{u32 x=LD(u32,4,(24u+r3),4914705u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,4914705u);}
L4afe15:steps+=2;
{u32 x=LD(u8,1,(71u+r3),4914709u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4afe2c;
L4afe1b:steps+=2;
{u32 x=LD(u32,4,(24u+r3),4914715u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4afee7;
L4afe24:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4afee7;
L4afe2c:steps+=3;
ST(u8,1,(68u+r3),1u,4914732u);
ST(u8,1,(72u+r3),1u,4914736u);
goto L4afee7;
L4afe39:steps+=3;
r7=(136u+r3);
r0=r7;
{u32 t=4303968u,p=r4-4;ST(u32,4,p,4914758u,4914753u);r4=p;pc=t;goto out;}
L4afe46:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4afea1;
L4afe4a:steps+=2;
{u32 x=LD(u8,1,(8u+r5),4914762u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4afe53;
L4afe4f:steps+=1;
{u32 x=LD(u32,4,(24u+r3),4914767u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,4914767u);}
L4afe53:steps+=2;
{u32 x=LD(u8,1,(71u+r3),4914771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4afe65;
L4afe59:steps+=3;
r0=LD(u32,4,(20u+r3),4914777u);
{u32 x=LD(u32,4,(24u+r3),4914780u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4afe6d;
L4afe61:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4afe6d;
L4afe65:steps+=2;
ST(u8,1,(68u+r3),1u,4914789u);
ST(u8,1,(72u+r3),1u,4914793u);
L4afe6d:steps+=3;
{u32 x=LD(u32,4,(12u+r3),4914797u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,4914801u);
if(((sf^of)|zf))goto L4afea1;
L4afe7b:steps+=1;
goto L4afe80;
L4afe80:steps+=3;
r3=(20u+r4);
r6=r7;
{u32 t=4301760u,p=r4-4;ST(u32,4,p,4914827u,4914822u);r4=p;pc=t;goto out;}
L4afe8b:steps+=6;
r0=LD(u32,4,(20u+r4),4914827u);
r2=LD(u32,4,(28u+r4),4914831u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r2),4914838u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4914841u);
if((sf^of)){if(steps>=X->end){pc=4914816u;goto out_flags;}goto L4afe80;}
L4afe9f:steps+=1;
r3=r2;
L4afea1:steps+=3;
r0=LD(u32,4,(4u+r7),4914849u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4afeac;
L4afea8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4afeb4;
L4afeac:steps+=3;
r6=LD(u32,4,(8u+r7),4914860u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L4afeb4:steps+=1;
{u32 t=5445904u,p=r4-4;ST(u32,4,p,4914873u,4914868u);r4=p;pc=t;goto out;}
L4afeb9:steps+=6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4914875u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4914875u;}LOAD_REGS;LOAD_FLAGS;
r6=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4914881u);r4=p;}
ST(u32,4,(8u+r3),r2,4914882u);
{u32 t=4301728u,p=r4-4;ST(u32,4,p,4914890u,4914885u);r4=p;pc=t;goto out;}
L4afeca:steps+=2;
r3=(24u+r4);
{u32 t=4304096u,p=r4-4;ST(u32,4,p,4914899u,4914894u);r4=p;pc=t;goto out;}
L4afed3:steps+=6;
r1=LD(u32,4,(4u+r0),4914899u);
r2=LD(u32,4,(0u+r0),4914902u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4914904u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4914905u);r4=p;}
r3=(20u+r4);
{u32 t=4301856u,p=r4-4;ST(u32,4,p,4914915u,4914910u);r4=p;pc=t;goto out;}
L4afee3:steps+=1;
r3=LD(u32,4,(28u+r4),4914915u);
L4afee7:steps+=3;
r0=LD(u32,4,(116u+r3),4914919u);
{u32 x=LD(u32,4,(0u+r0),4914922u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4afef6;
L4afeef:steps+=2;
r0=r3;
{u32 t=4914960u,p=r4-4;ST(u32,4,p,4914934u,4914929u);r4=p;pc=t;goto out;}
L4afef6:steps+=2;
{u32 x=LD(u32,4,(12u+r3),4914934u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aff00;
L4afefc:steps+=1;
ST(u8,1,(73u+r3),0u,4914940u);
L4aff00:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(73u+r3),4914944u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4914947u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4914948u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4914949u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4914952u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4914953u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aff10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4914960u:goto L4aff10;
case 4914968u:goto L4aff18;
case 4914985u:goto L4aff29;
case 4914997u:goto L4aff35;
case 4915001u:goto L4aff39;
case 4915012u:goto L4aff44;
case 4915029u:goto L4aff55;
case 4915041u:goto L4aff61;
case 4915045u:goto L4aff65;
case 4915054u:goto L4aff6e;
case 4915063u:goto L4aff77;
case 4915078u:goto L4aff86;
case 4915082u:goto L4aff8a;
default:goto out_flags;}
L4aff10:steps+=3;
r1=LD(u32,4,(116u+r0),4914960u);
{u32 x=LD(u32,4,(0u+r1),4914963u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aff44;
L4aff18:steps+=6;
r2=LD(u32,4,(8u+r1),4914968u);
{u32 x=LD(u32,4,(20u+r1),4914971u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r1),z,4914971u);}
r1=LD(u32,4,(116u+r0),4914974u);
r2=LD(u32,4,(16u+r1),4914977u);
{u32 x=LD(u32,4,(20u+r1),4914980u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4aff6e;
L4aff29:steps+=4;
ST(u32,4,(20u+r1),r2,4914985u);
r1=LD(u32,4,(116u+r0),4914988u);
{u32 x=LD(u32,4,(24u+r1),4914991u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4aff39;
L4aff35:steps+=1;
{u32 x=LD(u32,4,(24u+r1),4914997u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r1),z,4914997u);}
L4aff39:steps+=3;
r1=LD(u32,4,(116u+r0),4915001u);
ST(u32,4,(0u+r1),1u,4915004u);
goto L4aff6e;
L4aff44:steps+=6;
r2=LD(u32,4,(4u+r1),4915012u);
{u32 x=LD(u32,4,(20u+r1),4915015u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r1),z,4915015u);}
r1=LD(u32,4,(116u+r0),4915018u);
r2=LD(u32,4,(12u+r1),4915021u);
{u32 x=LD(u32,4,(20u+r1),4915024u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4aff6e;
L4aff55:steps+=4;
ST(u32,4,(20u+r1),r2,4915029u);
r1=LD(u32,4,(116u+r0),4915032u);
{u32 x=LD(u32,4,(24u+r1),4915035u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4aff65;
L4aff61:steps+=1;
{u32 x=LD(u32,4,(24u+r1),4915041u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r1),z,4915041u);}
L4aff65:steps+=2;
r1=LD(u32,4,(116u+r0),4915045u);
ST(u32,4,(0u+r1),2u,4915048u);
L4aff6e:steps+=3;
r1=LD(u32,4,(116u+r0),4915054u);
{u32 x=LD(u32,4,(24u+r1),4915057u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4aff8a;
L4aff77:steps+=4;
ST(u32,4,(0u+r1),0u,4915063u);
r2=LD(u32,4,(116u+r0),4915069u);
{u32 x=LD(u8,1,(28u+r2),4915072u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4aff8a;
L4aff86:steps+=1;
ST(u8,1,(72u+r0),1u,4915078u);
L4aff8a:steps+=1;
{pc=LD(u32,4,r4,4915082u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4aff90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4915088u:goto L4aff90;
default:goto out_flags;}
L4aff90:steps+=6;
r0=LD(u32,4,(4u+r4),4915088u);
r2=LD(u32,4,(8u+r4),4915092u);
ST(u8,1,(74u+r1),1u,4915096u);
ST(u32,4,(28u+r1),r0,4915100u);
ST(u32,4,(32u+r1),r2,4915103u);
{pc=LD(u32,4,r4,4915106u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4affb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4915120u:goto L4affb0;
case 4915131u:goto L4affbb;
case 4915140u:goto L4affc4;
default:goto out_flags;}
L4affb0:steps+=4;
r0=LD(u32,4,(4u+r4),4915120u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r1),r0,4915126u);
if(!(sf^of))goto L4affc4;
L4affbb:steps+=3;
r0=LD(u32,4,(12u+r1),4915131u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4915137u);
L4affc4:steps+=1;
{pc=LD(u32,4,r4,4915140u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4affd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4915152u:goto L4affd0;
case 4915162u:goto L4affda;
case 4915166u:goto L4affde;
case 4915172u:goto L4affe4;
default:goto out_flags;}
L4affd0:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(36u+r1),4915154u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(68u+r1),((r2>>0)&255u),4915157u);
if((sf^of))goto L4affde;
L4affda:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4affe4;
L4affde:steps+=2;
r0=LD(u32,4,(12u+r1),4915166u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4affe4:steps+=10;
ST(u32,4,(8u+r1),r0,4915172u);
r0=LD(u32,4,(12u+r1),4915175u);
ST(u8,1,(72u+r1),((r2>>0)&255u),4915178u);
ST(u32,4,(24u+r1),r2,4915181u);
ST(u32,4,(28u+r1),r2,4915184u);
ST(u32,4,(32u+r1),r0,4915187u);
ST(u8,1,(74u+r1),((r2>>0)&255u),4915190u);
ST(u32,4,(56u+r1),r2,4915193u);
ST(u32,4,(4u+r1),r2,4915196u);
{pc=LD(u32,4,r4,4915199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4b0000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4915200u:goto L4b0000;
case 4915215u:goto L4b000f;
case 4915230u:goto L4b001e;
case 4915235u:goto L4b0023;
default:goto out_flags;}
L4b0000:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4915200u);r4=p;}
r6=r1;
r1=LD(u32,4,(124u+r6),4915203u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4915208u);r4=p;}
r7=LD(u32,4,(16u+r4),4915209u);
if(zf)goto L4b001e;
L4b000f:steps+=5;
r0=LD(u32,4,(128u+r6),4915215u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4b0023;
L4b001e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4915235u,4915230u);r4=p;pc=t;goto out;}
L4b0023:steps+=7;
r1=LD(u32,4,(124u+r6),4915235u);
r0=LD(u32,4,(12u+r4),4915238u);
ST(u32,4,(0u+r1+(r7<<2)),r0,4915242u);
{u32 x=LD(u32,4,r4,4915245u);r4+=4;r7=x;}
ST(u32,4,(16u+r6),r0,4915246u);
{u32 x=LD(u32,4,r4,4915249u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4915250u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
