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
u32 a1_f44b620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4503072u:goto L44b620;
case 4503081u:goto L44b629;
case 4503086u:goto L44b62e;
case 4503106u:goto L44b642;
default:goto out_flags;}
L44b620:steps+=3;
r0=LD(u32,4,(4u+r4),4503072u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L44b642;
L44b629:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L44b642;
L44b62e:steps+=5;
r0=LD(u32,4,(0u+r1),4503086u);
r2=LD(u32,4,(8540016u),4503088u);
r0=LD(u32,4,(216u+r0),4503094u);
ST(u32,4,(4u+r4),r2,4503100u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L44b642:steps+=5;
r2=LD(u32,4,(0u+r1),4503106u);
r0=LD(u32,4,(8539132u),4503108u);
r2=LD(u32,4,(216u+r2),4503113u);
ST(u32,4,(4u+r4),r0,4503119u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44b660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4503136u:goto L44b660;
case 4503191u:goto L44b697;
case 4503210u:goto L44b6aa;
case 4503219u:goto L44b6b3;
case 4503221u:goto L44b6b5;
case 4503223u:goto L44b6b7;
case 4503251u:goto L44b6d3;
case 4503285u:goto L44b6f5;
case 4503305u:goto L44b709;
case 4503315u:goto L44b713;
case 4503329u:goto L44b721;
case 4503342u:goto L44b72e;
case 4503353u:goto L44b739;
case 4503373u:goto L44b74d;
case 4503382u:goto L44b756;
case 4503419u:goto L44b77b;
case 4503443u:goto L44b793;
case 4503450u:goto L44b79a;
case 4503460u:goto L44b7a4;
case 4503463u:goto L44b7a7;
default:goto out_flags;}
L44b660:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4503136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4503142u);r4=p;}
{u32 x=7948851u,p=r4-4;ST(u32,4,p,x,4503144u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4503149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503155u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4503159u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4503160u);r4=p;}
r0=LD(u32,4,(8474856u),4503161u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503168u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4503173u);
r6=r1;
{u32 x=468u,p=r4-4;ST(u32,4,p,x,4503181u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4503191u,4503186u);r4=p;pc=t;goto out;}
L44b697:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4503194u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),0u,4503200u);
if(zf)goto L44b6b5;
L44b6aa:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4503210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4503212u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503213u);r4=p;}
{u32 t=4286608u,p=r4-4;ST(u32,4,p,4503219u,4503214u);r4=p;pc=t;goto out;}
L44b6b3:steps+=1;
goto L44b6b7;
L44b6b5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44b6b7:steps+=7;
ST(u32,4,(56u+r4),4294967295u,4503223u);
r1=(136u+r0);
ST(u32,4,(2376u+r6),r0,4503237u);
r2=LD(u32,4,(0u+r1),4503243u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503245u);r4=p;}
r0=LD(u32,4,(12u+r2),4503246u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4503251u,4503249u);r4=p;pc=t;goto out;}
L44b6d3:steps+=10;
r0=LD(u32,4,(196u+r6),4503251u);
r1=LD(u32,4,(2376u+r6),4503257u);
r2=LD(u32,4,(0u+r1),4503263u);
r2=LD(u32,4,(160u+r2),4503265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503271u);r4=p;}
r0=LD(u32,4,(192u+r6),4503272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503278u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4503279u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4503281u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4503285u,4503283u);r4=p;pc=t;goto out;}
L44b6f5:steps+=6;
r1=LD(u32,4,(800u+r6),4503285u);
r0=LD(u32,4,(0u+r1),4503291u);
r2=LD(u32,4,(2376u+r6),4503293u);
r0=LD(u32,4,(12u+r0),4503299u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4503302u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4503305u,4503303u);r4=p;pc=t;goto out;}
L44b709:steps+=3;
r0=LD(u32,4,(2088u+r6),4503305u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b72e;
L44b713:steps+=5;
r1=LD(u32,4,(800u+r6),4503315u);
r2=LD(u32,4,(0u+r1),4503321u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503323u);r4=p;}
r0=LD(u32,4,(44u+r2),4503324u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4503329u,4503327u);r4=p;pc=t;goto out;}
L44b721:steps+=4;
r1=LD(u32,4,(2088u+r6),4503329u);
r2=LD(u32,4,(0u+r1),4503335u);
r0=LD(u32,4,(76u+r2),4503337u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4503342u,4503340u);r4=p;pc=t;goto out;}
L44b72e:steps+=2;
r7=LD(u32,4,(2376u+r6),4503342u);
{u32 t=4290960u,p=r4-4;ST(u32,4,p,4503353u,4503348u);r4=p;pc=t;goto out;}
L44b739:steps+=6;
r1=LD(u32,4,(800u+r6),4503353u);
r2=LD(u32,4,(0u+r1),4503359u);
r0=LD(u32,4,(2376u+r6),4503361u);
r2=LD(u32,4,(32u+r2),4503367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503370u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4503373u,4503371u);r4=p;pc=t;goto out;}
L44b74d:steps+=4;
r0=LD(u32,4,(0u+r6),4503373u);
r2=LD(u32,4,(60u+r0),4503375u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4503382u,4503380u);r4=p;pc=t;goto out;}
L44b756:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4503382u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4503384u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4503393u);
ST(u32,4,(44u+r4),0u,4503401u);
ST(u8,1,(28u+r4),0u,4503409u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4503419u,4503414u);r4=p;pc=t;goto out;}
L44b77b:steps+=5;
r0=(16u+r4);
ST(u32,4,(56u+r4),1u,4503423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503431u);r4=p;}
r0=LD(u32,4,(1588u+r6),4503432u);
{u32 t=5723456u,p=r4-4;ST(u32,4,p,4503443u,4503438u);r4=p;pc=t;goto out;}
L44b793:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4503443u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44b7a7;
L44b79a:steps+=3;
r1=LD(u32,4,(20u+r4),4503450u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4503454u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4503460u,4503455u);r4=p;pc=t;goto out;}
L44b7a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b7a7:steps+=8;
r1=LD(u32,4,(48u+r4),4503463u);
ST(u32,4,(0u+X->fs),r1,4503467u);
{u32 x=LD(u32,4,r4,4503474u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4503475u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4503476u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4503479u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4503480u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44b7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4503488u:goto L44b7c0;
case 4503547u:goto L44b7fb;
case 4503565u:goto L44b80d;
case 4503574u:goto L44b816;
case 4503576u:goto L44b818;
case 4503578u:goto L44b81a;
case 4503603u:goto L44b833;
case 4503635u:goto L44b853;
case 4503655u:goto L44b867;
case 4503665u:goto L44b871;
case 4503679u:goto L44b87f;
case 4503692u:goto L44b88c;
case 4503738u:goto L44b8ba;
case 4503830u:goto L44b916;
case 4503854u:goto L44b92e;
case 4503874u:goto L44b942;
case 4503883u:goto L44b94b;
case 4503915u:goto L44b96b;
case 4503936u:goto L44b980;
case 4503952u:goto L44b990;
case 4503962u:goto L44b99a;
case 4503965u:goto L44b99d;
case 4503997u:goto L44b9bd;
case 4504003u:goto L44b9c3;
case 4504013u:goto L44b9cd;
case 4504016u:goto L44b9d0;
case 4504037u:goto L44b9e5;
case 4504050u:goto L44b9f2;
case 4504053u:goto L44b9f5;
default:goto out_flags;}
L44b7c0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4503488u);r4=p;}
{u32 x=7948795u,p=r4-4;ST(u32,4,p,x,4503490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4503495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503501u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4503505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4503506u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4503507u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4503508u);r4=p;}
r0=LD(u32,4,(8474856u),4503509u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503516u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,4503521u);
r6=r1;
{u32 x=468u,p=r4-4;ST(u32,4,p,x,4503529u);r4=p;}
ST(u32,4,(72u+r4),1u,4503534u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4503547u,4503542u);r4=p;pc=t;goto out;}
L44b7fb:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4503550u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(68u+r4),2u,4503558u);
if(zf)goto L44b818;
L44b80d:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4503565u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4503567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503568u);r4=p;}
{u32 t=4286608u,p=r4-4;ST(u32,4,p,4503574u,4503569u);r4=p;pc=t;goto out;}
L44b816:steps+=1;
goto L44b81a;
L44b818:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44b81a:steps+=7;
ST(u8,1,(68u+r4),1u,4503578u);
r1=(136u+r0);
ST(u32,4,(2376u+r6),r0,4503589u);
r2=LD(u32,4,(0u+r1),4503595u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503597u);r4=p;}
r0=LD(u32,4,(12u+r2),4503598u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4503603u,4503601u);r4=p;pc=t;goto out;}
L44b833:steps+=10;
r0=LD(u32,4,(196u+r6),4503603u);
r1=LD(u32,4,(2376u+r6),4503609u);
r2=LD(u32,4,(0u+r1),4503615u);
r2=LD(u32,4,(160u+r2),4503617u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503623u);r4=p;}
r0=LD(u32,4,(192u+r6),4503624u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503630u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4503631u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4503632u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4503635u,4503633u);r4=p;pc=t;goto out;}
L44b853:steps+=6;
r1=LD(u32,4,(800u+r6),4503635u);
r0=LD(u32,4,(0u+r1),4503641u);
r2=LD(u32,4,(2376u+r6),4503643u);
r0=LD(u32,4,(12u+r0),4503649u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4503652u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4503655u,4503653u);r4=p;pc=t;goto out;}
L44b867:steps+=3;
r0=LD(u32,4,(2088u+r6),4503655u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b88c;
L44b871:steps+=5;
r1=LD(u32,4,(800u+r6),4503665u);
r2=LD(u32,4,(0u+r1),4503671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503673u);r4=p;}
r0=LD(u32,4,(44u+r2),4503674u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4503679u,4503677u);r4=p;pc=t;goto out;}
L44b87f:steps+=4;
r1=LD(u32,4,(2088u+r6),4503679u);
r2=LD(u32,4,(0u+r1),4503685u);
r0=LD(u32,4,(76u+r2),4503687u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4503692u,4503690u);r4=p;pc=t;goto out;}
L44b88c:steps+=13;
r1=LD(u32,4,(156u+r4),4503692u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4503699u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4503705u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4503709u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4503711u);r4=p;}
r2=(168u+r4);
ST(u32,4,(24u+r1),15u,4503719u);
ST(u32,4,(20u+r1),r3,4503726u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4503729u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4503730u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4503738u,4503733u);r4=p;pc=t;goto out;}
L44b8ba:steps+=22;
r0=LD(u32,4,(156u+r4),4503738u);
r1=LD(u32,4,(152u+r4),4503745u);
r2=LD(u32,4,(148u+r4),4503752u);
r7=LD(u32,4,(140u+r4),4503759u);
r5=LD(u32,4,(136u+r4),4503766u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503773u);r4=p;}
r0=LD(u32,4,(148u+r4),4503774u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4503781u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4503782u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503783u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(104u+r4),r4,4503789u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4503793u);r4=p;}
ST(u8,1,(148u+r4),3u,4503795u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4503803u);r4=p;}
r2=(160u+r4);
ST(u32,4,(24u+r1),15u,4503811u);
ST(u32,4,(20u+r1),r3,4503818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4503821u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4503822u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4503830u,4503825u);r4=p;pc=t;goto out;}
L44b916:steps+=6;
r0=LD(u32,4,(2376u+r6),4503830u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503836u);r4=p;}
r2=r7;
r1=r5;
ST(u8,1,(148u+r4),1u,4503841u);
{u32 t=4292880u,p=r4-4;ST(u32,4,p,4503854u,4503849u);r4=p;pc=t;goto out;}
L44b92e:steps+=6;
r1=LD(u32,4,(800u+r6),4503854u);
r2=LD(u32,4,(0u+r1),4503860u);
r0=LD(u32,4,(2376u+r6),4503862u);
r2=LD(u32,4,(32u+r2),4503868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503871u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4503874u,4503872u);r4=p;pc=t;goto out;}
L44b942:steps+=4;
r0=LD(u32,4,(0u+r6),4503874u);
r2=LD(u32,4,(60u+r0),4503876u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4503883u,4503881u);r4=p;pc=t;goto out;}
L44b94b:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4503883u);r4=p;}
r5=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4503889u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r5,4503898u);
ST(u32,4,(60u+r4),r3,4503902u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4503906u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4503915u,4503910u);r4=p;pc=t;goto out;}
L44b96b:steps+=5;
r0=(32u+r4);
ST(u8,1,(68u+r4),4u,4503919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4503924u);r4=p;}
r0=LD(u32,4,(1588u+r6),4503925u);
{u32 t=5723456u,p=r4-4;ST(u32,4,p,4503936u,4503931u);r4=p;pc=t;goto out;}
L44b980:steps+=4;
r7=16u;
ST(u8,1,(68u+r4),1u,4503941u);
{u32 x=LD(u32,4,(56u+r4),4503946u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44b99d;
L44b990:steps+=3;
r1=LD(u32,4,(36u+r4),4503952u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4503956u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4503962u,4503957u);r4=p;pc=t;goto out;}
L44b99a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b99d:steps+=10;
r6=LD(u32,4,(884u+r6),4503965u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4503971u;if(X->exec(X->cpu,4,70171183665020ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4503971u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),4503977u);
r0=LD(u32,4,(84u+r2),4503979u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4503982u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4503984u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4503985u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4503985u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=150u,p=r4-4;ST(u32,4,p,x,4503988u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4503997u,4503995u);r4=p;pc=t;goto out;}
L44b9bd:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4503997u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44b9d0;
L44b9c3:steps+=3;
r1=LD(u32,4,(80u+r4),4504003u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4504007u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4504013u,4504008u);r4=p;pc=t;goto out;}
L44b9cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b9d0:steps+=5;
{u32 x=LD(u32,4,(152u+r4),4504016u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r5,4504023u);
ST(u32,4,(96u+r4),r3,4504027u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4504031u);
if(cf)goto L44b9f5;
L44b9e5:steps+=3;
r2=LD(u32,4,(132u+r4),4504037u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4504044u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4504050u,4504045u);r4=p;pc=t;goto out;}
L44b9f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44b9f5:steps+=9;
r1=LD(u32,4,(60u+r4),4504053u);
ST(u32,4,(0u+X->fs),r1,4504057u);
{u32 x=LD(u32,4,r4,4504064u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4504065u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4504066u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4504067u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4504068u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4504072u);r4+=88;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44ba10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4504080u:goto L44ba10;
case 4504145u:goto L44ba51;
case 4504180u:goto L44ba74;
case 4504208u:goto L44ba90;
case 4504220u:goto L44ba9c;
case 4504238u:goto L44baae;
case 4504248u:goto L44bab8;
case 4504251u:goto L44babb;
case 4504272u:goto L44bad0;
case 4504282u:goto L44bada;
case 4504297u:goto L44bae9;
case 4504301u:goto L44baed;
case 4504316u:goto L44bafc;
case 4504321u:goto L44bb01;
case 4504335u:goto L44bb0f;
case 4504349u:goto L44bb1d;
case 4504357u:goto L44bb25;
case 4504372u:goto L44bb34;
case 4504380u:goto L44bb3c;
case 4504391u:goto L44bb47;
case 4504398u:goto L44bb4e;
case 4504403u:goto L44bb53;
case 4504415u:goto L44bb5f;
case 4504429u:goto L44bb6d;
case 4504448u:goto L44bb80;
case 4504454u:goto L44bb86;
case 4504468u:goto L44bb94;
case 4504489u:goto L44bba9;
default:goto out_flags;}
L44ba10:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4504080u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4504086u);r4=p;}
{u32 x=7906955u,p=r4-4;ST(u32,4,p,x,4504088u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4504093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504099u);r4=p;}
{u32 x=r4,y=(172u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4504106u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4504107u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4504108u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4504109u);r4=p;}
r0=LD(u32,4,(8474856u),4504110u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504117u);r4=p;}
r0=(192u+r4);
ST(u32,4,(0u+X->fs),r0,4504125u);
r6=r1;
r0=LD(u32,4,(2384u+r6),4504133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504139u);r4=p;}
{u32 t=4759376u,p=r4-4;ST(u32,4,p,4504145u,4504140u);r4=p;pc=t;goto out;}
L44ba51:steps+=9;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4504145u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
{u32 x=8054620u,p=r4-4;ST(u32,4,p,x,4504154u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r7,4504163u);
ST(u32,4,(52u+r4),r3,4504167u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4504171u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4504180u,4504175u);r4=p;pc=t;goto out;}
L44ba74:steps+=9;
ST(u32,4,(200u+r4),r3,4504180u);
r1=LD(u32,4,(8547524u),4504187u);
r2=LD(u32,4,(0u+r1),4504193u);
r2=LD(u32,4,(32u+r2),4504195u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4504198u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4504200u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504205u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4504208u,4504206u);r4=p;pc=t;goto out;}
L44ba90:steps+=4;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4504212u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4504220u,4504215u);r4=p;pc=t;goto out;}
L44ba9c:steps+=3;
ST(u32,4,(200u+r4),4294967295u,4504220u);
{u32 x=LD(u32,4,(48u+r4),4504231u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44babb;
L44baae:steps+=3;
r2=LD(u32,4,(28u+r4),4504238u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4504242u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4504248u,4504243u);r4=p;pc=t;goto out;}
L44bab8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44babb:steps+=5;
ST(u32,4,(48u+r4),r7,4504251u);
ST(u32,4,(44u+r4),r3,4504255u);
ST(u8,1,(28u+r4),0u,4504259u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(0u+r3);
L44bad0:steps+=3;
r1=LD(u32,4,(1932u+r6),4504272u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44bb3c;
L44bada:steps+=5;
r0=LD(u32,4,(1936u+r6),4504282u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44bb3c;
L44bae9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44bafc;
L44baed:steps+=5;
r0=LD(u32,4,(1936u+r6),4504301u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44bb01;
L44bafc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4504321u,4504316u);r4=p;pc=t;goto out;}
L44bb01:steps+=4;
r0=LD(u32,4,(1932u+r6),4504321u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r0),4504329u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44bb25;
L44bb0f:steps+=5;
r1=LD(u32,4,(1588u+r6),4504335u);
r2=LD(u32,4,(0u+r1),4504341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504343u);r4=p;}
r0=LD(u32,4,(24u+r2),4504344u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4504349u,4504347u);r4=p;pc=t;goto out;}
L44bb1d:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4504272u;goto out_flags;}goto L44bad0;}
L44bb25:steps+=4;
r1=LD(u32,4,(60u+r0),4504357u);
r7=LD(u32,4,(1992u+r6),4504360u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4504366u);r4=p;}
{u32 t=4743488u,p=r4-4;ST(u32,4,p,4504372u,4504367u);r4=p;pc=t;goto out;}
L44bb34:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4504272u;goto out_flags;}goto L44bad0;}
L44bb3c:steps+=2;
r7=LD(u32,4,(1992u+r6),4504380u);
{u32 t=4744112u,p=r4-4;ST(u32,4,p,4504391u,4504386u);r4=p;pc=t;goto out;}
L44bb47:steps+=2;
r1=r6;
{u32 t=5565632u,p=r4-4;ST(u32,4,p,4504398u,4504393u);r4=p;pc=t;goto out;}
L44bb4e:steps+=1;
{u32 t=4506080u,p=r4-4;ST(u32,4,p,4504403u,4504398u);r4=p;pc=t;goto out;}
L44bb53:steps+=4;
r0=LD(u32,4,(2376u+r6),4504403u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44bb86;
L44bb5f:steps+=5;
r1=LD(u32,4,(800u+r6),4504415u);
r2=LD(u32,4,(0u+r1),4504421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504423u);r4=p;}
r0=LD(u32,4,(16u+r2),4504424u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4504429u,4504427u);r4=p;pc=t;goto out;}
L44bb6d:steps+=6;
r2=LD(u32,4,(0u+r6),4504429u);
r0=LD(u32,4,(2376u+r6),4504431u);
r2=LD(u32,4,(136u+r2),4504437u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504443u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4504448u,4504446u);r4=p;pc=t;goto out;}
L44bb80:steps+=1;
ST(u32,4,(2376u+r6),r7,4504448u);
L44bb86:steps+=5;
r0=LD(u32,4,(0u+r6),4504454u);
r2=LD(u32,4,(252u+r0),4504456u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4504462u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4504468u,4504466u);r4=p;pc=t;goto out;}
L44bb94:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4504468u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4504469u);r4=p;}
r1=r6;
ST(u32,4,(8538832u),r7,4504472u);
ST(u32,4,(2376u+r6),r7,4504478u);
{u32 t=4494640u,p=r4-4;ST(u32,4,p,4504489u,4504484u);r4=p;pc=t;goto out;}
L44bba9:steps+=11;
ST(u8,1,(2415u+r6),0u,4504489u);
r1=LD(u32,4,(192u+r4),4504496u);
ST(u32,4,(0u+X->fs),r1,4504503u);
{u32 x=LD(u32,4,r4,4504510u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4504511u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4504512u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4504513u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4504514u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4504517u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4504518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44bbd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4504528u:goto L44bbd0;
case 4504592u:goto L44bc10;
case 4504603u:goto L44bc1b;
case 4504637u:goto L44bc3d;
case 4504665u:goto L44bc59;
case 4504677u:goto L44bc65;
case 4504695u:goto L44bc77;
case 4504705u:goto L44bc81;
case 4504708u:goto L44bc84;
case 4504720u:goto L44bc90;
case 4504730u:goto L44bc9a;
case 4504745u:goto L44bca9;
case 4504749u:goto L44bcad;
case 4504764u:goto L44bcbc;
case 4504769u:goto L44bcc1;
case 4504785u:goto L44bcd1;
case 4504799u:goto L44bcdf;
case 4504809u:goto L44bce9;
case 4504824u:goto L44bcf8;
case 4504834u:goto L44bd02;
case 4504845u:goto L44bd0d;
case 4504852u:goto L44bd14;
case 4504857u:goto L44bd19;
case 4504869u:goto L44bd25;
case 4504883u:goto L44bd33;
case 4504897u:goto L44bd41;
case 4504911u:goto L44bd4f;
case 4504930u:goto L44bd62;
case 4504948u:goto L44bd74;
case 4504962u:goto L44bd82;
case 4504980u:goto L44bd94;
case 4505008u:goto L44bdb0;
case 4505012u:goto L44bdb4;
case 4505032u:goto L44bdc8;
case 4505047u:goto L44bdd7;
case 4505064u:goto L44bde8;
case 4505088u:goto L44be00;
case 4505101u:goto L44be0d;
case 4505115u:goto L44be1b;
case 4505143u:goto L44be37;
case 4505156u:goto L44be44;
case 4505170u:goto L44be52;
case 4505198u:goto L44be6e;
case 4505211u:goto L44be7b;
case 4505225u:goto L44be89;
case 4505265u:goto L44beb1;
case 4505270u:goto L44beb6;
case 4505275u:goto L44bebb;
case 4505277u:goto L44bebd;
case 4505285u:goto L44bec5;
case 4505289u:goto L44bec9;
case 4505291u:goto L44becb;
case 4505297u:goto L44bed1;
case 4505315u:goto L44bee3;
case 4505332u:goto L44bef4;
case 4505334u:goto L44bef6;
case 4505354u:goto L44bf0a;
case 4505364u:goto L44bf14;
case 4505378u:goto L44bf22;
default:goto out_flags;}
L44bbd0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4504528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4504534u);r4=p;}
{u32 x=7882795u,p=r4-4;ST(u32,4,p,x,4504536u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4504541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504547u);r4=p;}
{u32 x=r4,y=(312u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4504554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4504555u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4504556u);r4=p;}
r0=LD(u32,4,(8474856u),4504557u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504564u);r4=p;}
r0=(328u+r4);
ST(u32,4,(0u+X->fs),r0,4504572u);
r6=r1;
r0=LD(u32,4,(2384u+r6),4504580u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504586u);r4=p;}
{u32 t=4759376u,p=r4-4;ST(u32,4,p,4504592u,4504587u);r4=p;pc=t;goto out;}
L44bc10:steps+=2;
r1=LD(u32,4,(2404u+r6),4504592u);
{u32 t=4243104u,p=r4-4;ST(u32,4,p,4504603u,4504598u);r4=p;pc=t;goto out;}
L44bc1b:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4504603u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8054620u,p=r4-4;ST(u32,4,p,x,4504607u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4504616u);
ST(u32,4,(52u+r4),r3,4504624u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4504628u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4504637u,4504632u);r4=p;pc=t;goto out;}
L44bc3d:steps+=9;
ST(u32,4,(336u+r4),r3,4504637u);
r1=LD(u32,4,(8547524u),4504644u);
r2=LD(u32,4,(0u+r1),4504650u);
r2=LD(u32,4,(32u+r2),4504652u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4504655u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4504657u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504662u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4504665u,4504663u);r4=p;pc=t;goto out;}
L44bc59:steps+=4;
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4504669u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4504677u,4504672u);r4=p;pc=t;goto out;}
L44bc65:steps+=3;
ST(u32,4,(336u+r4),4294967295u,4504677u);
{u32 x=LD(u32,4,(48u+r4),4504688u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44bc84;
L44bc77:steps+=3;
r2=LD(u32,4,(28u+r4),4504695u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4504699u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4504705u,4504700u);r4=p;pc=t;goto out;}
L44bc81:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44bc84:steps+=2;
ST(u32,4,(20u+r4),r3,4504708u);
goto L44bc90;
L44bc90:steps+=3;
r1=LD(u32,4,(1932u+r6),4504720u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44bd02;
L44bc9a:steps+=5;
r0=LD(u32,4,(1936u+r6),4504730u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44bd02;
L44bca9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44bcbc;
L44bcad:steps+=5;
r0=LD(u32,4,(1936u+r6),4504749u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44bcc1;
L44bcbc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4504769u,4504764u);r4=p;pc=t;goto out;}
L44bcc1:steps+=4;
r0=LD(u32,4,(1932u+r6),4504769u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4504775u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r0),4504779u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44bce9;
L44bcd1:steps+=5;
r1=LD(u32,4,(1588u+r6),4504785u);
r2=LD(u32,4,(0u+r1),4504791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504793u);r4=p;}
r0=LD(u32,4,(24u+r2),4504794u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4504799u,4504797u);r4=p;pc=t;goto out;}
L44bcdf:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),4504802u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4504802u);}
{if(steps>=X->end){pc=4504720u;goto out_flags;}goto L44bc90;}
L44bce9:steps+=4;
r1=LD(u32,4,(60u+r0),4504809u);
r7=LD(u32,4,(1992u+r6),4504812u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4504818u);r4=p;}
{u32 t=4743488u,p=r4-4;ST(u32,4,p,4504824u,4504819u);r4=p;pc=t;goto out;}
L44bcf8:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),4504827u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4504827u);}
{if(steps>=X->end){pc=4504720u;goto out_flags;}goto L44bc90;}
L44bd02:steps+=2;
r7=LD(u32,4,(1992u+r6),4504834u);
{u32 t=4744112u,p=r4-4;ST(u32,4,p,4504845u,4504840u);r4=p;pc=t;goto out;}
L44bd0d:steps+=2;
r1=r6;
{u32 t=5565632u,p=r4-4;ST(u32,4,p,4504852u,4504847u);r4=p;pc=t;goto out;}
L44bd14:steps+=1;
{u32 t=4506080u,p=r4-4;ST(u32,4,p,4504857u,4504852u);r4=p;pc=t;goto out;}
L44bd19:steps+=4;
r0=LD(u32,4,(2376u+r6),4504857u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44bd94;
L44bd25:steps+=5;
r1=LD(u32,4,(800u+r6),4504869u);
r2=LD(u32,4,(0u+r1),4504875u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504877u);r4=p;}
r0=LD(u32,4,(16u+r2),4504878u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4504883u,4504881u);r4=p;pc=t;goto out;}
L44bd33:steps+=5;
r2=LD(u32,4,(0u+r6),4504883u);
r0=LD(u32,4,(252u+r2),4504885u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4504891u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4504897u,4504895u);r4=p;pc=t;goto out;}
L44bd41:steps+=5;
r2=LD(u32,4,(0u+r6),4504897u);
r0=LD(u32,4,(252u+r2),4504899u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4504905u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4504911u,4504909u);r4=p;pc=t;goto out;}
L44bd4f:steps+=6;
r2=LD(u32,4,(0u+r6),4504911u);
r0=LD(u32,4,(2376u+r6),4504913u);
r2=LD(u32,4,(136u+r2),4504919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4504925u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4504930u,4504928u);r4=p;pc=t;goto out;}
L44bd62:steps+=5;
r1=LD(u32,4,(2376u+r6),4504930u);
r0=LD(u32,4,(0u+r1),4504936u);
r2=LD(u32,4,(148u+r0),4504938u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4504944u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4504948u,4504946u);r4=p;pc=t;goto out;}
L44bd74:steps+=5;
r1=LD(u32,4,(2376u+r6),4504948u);
r0=LD(u32,4,(0u+r1),4504954u);
r2=LD(u32,4,(124u+r0),4504956u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4504959u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4504962u,4504960u);r4=p;pc=t;goto out;}
L44bd82:steps+=3;
r0=LD(u32,4,(2376u+r6),4504962u);
ST(u8,1,(226u+r0),0u,4504968u);
{u32 t=4319472u,p=r4-4;ST(u32,4,p,4504980u,4504975u);r4=p;pc=t;goto out;}
L44bd94:steps+=6;
r1=LD(u32,4,(2372u+r6),4504980u);
ST(u32,4,(2376u+r6),r7,4504986u);
r0=LD(u32,4,(0u+r1),4504992u);
r2=LD(u32,4,(368u+r0),4504994u);
ST(u32,4,(8538832u),r7,4505000u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4505008u,4505006u);r4=p;pc=t;goto out;}
L44bdb0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44bdc8;
L44bdb4:steps+=6;
r1=LD(u32,4,(800u+r6),4505012u);
r0=LD(u32,4,(0u+r1),4505018u);
r2=LD(u32,4,(1980u+r6),4505020u);
r0=LD(u32,4,(32u+r0),4505026u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4505029u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4505032u,4505030u);r4=p;pc=t;goto out;}
L44bdc8:steps+=5;
r1=LD(u32,4,(1980u+r6),4505032u);
r2=LD(u32,4,(0u+r1),4505038u);
r0=LD(u32,4,(124u+r2),4505040u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4505043u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4505047u,4505045u);r4=p;pc=t;goto out;}
L44bdd7:steps+=5;
r1=LD(u32,4,(1980u+r6),4505047u);
r2=LD(u32,4,(0u+r1),4505053u);
r0=LD(u32,4,(148u+r2),4505055u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4505061u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4505064u,4505062u);r4=p;pc=t;goto out;}
L44bde8:steps+=5;
r0=LD(u32,4,(1980u+r6),4505064u);
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(20u+r4);
ST(u32,4,(20u+r4),r7,4505079u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4505088u,4505083u);r4=p;pc=t;goto out;}
L44be00:steps+=6;
r7=LD(u32,4,(0u+r0),4505088u);
r2=LD(u32,4,(0u+r7),4505090u);
r0=LD(u32,4,(124u+r2),4505092u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4505095u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4505101u,4505099u);r4=p;pc=t;goto out;}
L44be0d:steps+=5;
r2=LD(u32,4,(0u+r7),4505101u);
r0=LD(u32,4,(148u+r2),4505103u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4505109u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4505115u,4505113u);r4=p;pc=t;goto out;}
L44be1b:steps+=5;
r0=LD(u32,4,(1980u+r6),4505115u);
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(20u+r4);
ST(u32,4,(20u+r4),1u,4505130u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4505143u,4505138u);r4=p;pc=t;goto out;}
L44be37:steps+=6;
r7=LD(u32,4,(0u+r0),4505143u);
r2=LD(u32,4,(0u+r7),4505145u);
r0=LD(u32,4,(124u+r2),4505147u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4505150u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4505156u,4505154u);r4=p;pc=t;goto out;}
L44be44:steps+=5;
r2=LD(u32,4,(0u+r7),4505156u);
r0=LD(u32,4,(148u+r2),4505158u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4505164u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4505170u,4505168u);r4=p;pc=t;goto out;}
L44be52:steps+=5;
r0=LD(u32,4,(1980u+r6),4505170u);
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(20u+r4);
ST(u32,4,(20u+r4),2u,4505185u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4505198u,4505193u);r4=p;pc=t;goto out;}
L44be6e:steps+=6;
r7=LD(u32,4,(0u+r0),4505198u);
r2=LD(u32,4,(0u+r7),4505200u);
r0=LD(u32,4,(124u+r2),4505202u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4505205u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4505211u,4505209u);r4=p;pc=t;goto out;}
L44be7b:steps+=5;
r2=LD(u32,4,(0u+r7),4505211u);
r0=LD(u32,4,(148u+r2),4505213u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4505219u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4505225u,4505223u);r4=p;pc=t;goto out;}
L44be89:steps+=14;
r1=LD(u32,4,(20u+r5),4505225u);
r2=LD(u32,4,(16u+r5),4505228u);
r0=LD(u32,4,(12u+r5),4505231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4505234u);r4=p;}
r1=LD(u32,4,(8u+r5),4505235u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4505238u);r4=p;}
r2=LD(u32,4,(1980u+r6),4505239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505245u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4505246u);r4=p;}
{u32 x=r2,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4505253u);r4=p;}
r7=(72u+r4);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4557200u,p=r4-4;ST(u32,4,p,4505265u,4505260u);r4=p;pc=t;goto out;}
L44beb1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4505265u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44bebd;
L44beb6:steps+=1;
{u32 t=7118304u,p=r4-4;ST(u32,4,p,4505275u,4505270u);r4=p;pc=t;goto out;}
L44bebb:steps+=1;
goto L44bec5;
L44bebd:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4505277u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4505277u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4505285u,4505280u);r4=p;pc=t;goto out;}
L44bec5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44becb;
L44bec9:steps+=1;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L44becb:steps+=2;
{u32 x=LD(u8,1,(20u+r5),4505291u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44bf0a;
L44bed1:steps+=5;
r1=LD(u32,4,(1980u+r6),4505297u);
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4505311u);r4=p;}
if(zf)goto L44bef6;
L44bee3:steps+=6;
r0=LD(u32,4,(0u+r1),4505315u);
r0=LD(u32,4,(32u+r0),4505317u);
{u32 x=8054640u,p=r4-4;ST(u32,4,p,x,4505320u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4505329u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4505332u,4505330u);r4=p;pc=t;goto out;}
L44bef4:steps+=1;
goto L44bf0a;
L44bef6:steps+=6;
r2=LD(u32,4,(0u+r1),4505334u);
r2=LD(u32,4,(32u+r2),4505336u);
{u32 x=8054012u,p=r4-4;ST(u32,4,p,x,4505339u);r4=p;}
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505351u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4505354u,4505352u);r4=p;pc=t;goto out;}
L44bf0a:steps+=3;
r0=LD(u32,4,(2088u+r6),4505354u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44bf22;
L44bf14:steps+=5;
r1=LD(u32,4,(800u+r6),4505364u);
r2=LD(u32,4,(0u+r1),4505370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505372u);r4=p;}
r0=LD(u32,4,(44u+r2),4505373u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4505378u,4505376u);r4=p;pc=t;goto out;}
L44bf22:steps+=9;
r1=LD(u32,4,(328u+r4),4505378u);
ST(u32,4,(0u+X->fs),r1,4505385u);
{u32 x=LD(u32,4,r4,4505392u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4505393u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4505394u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4505395u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4505398u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4505399u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44bf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4505408u:goto L44bf40;
case 4505464u:goto L44bf78;
case 4505483u:goto L44bf8b;
case 4505489u:goto L44bf91;
case 4505493u:goto L44bf95;
case 4505495u:goto L44bf97;
case 4505521u:goto L44bfb1;
case 4505535u:goto L44bfbf;
case 4505554u:goto L44bfd2;
case 4505577u:goto L44bfe9;
case 4505610u:goto L44c00a;
case 4505639u:goto L44c027;
case 4505672u:goto L44c048;
case 4505695u:goto L44c05f;
case 4505728u:goto L44c080;
case 4505742u:goto L44c08e;
case 4505756u:goto L44c09c;
case 4505771u:goto L44c0ab;
default:goto out_flags;}
L44bf40:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4505408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4505414u);r4=p;}
{u32 x=7940363u,p=r4-4;ST(u32,4,p,x,4505416u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4505421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505427u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4505431u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4505432u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4505433u);r4=p;}
r0=LD(u32,4,(8474856u),4505434u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505441u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4505446u);
r3=r1;
{u32 x=308u,p=r4-4;ST(u32,4,p,x,4505454u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4505464u,4505459u);r4=p;pc=t;goto out;}
L44bf78:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4505467u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),0u,4505473u);
if(zf)goto L44bf95;
L44bf8b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505483u);r4=p;}
{u32 t=4857136u,p=r4-4;ST(u32,4,p,4505489u,4505484u);r4=p;pc=t;goto out;}
L44bf91:steps+=2;
r7=r0;
goto L44bf97;
L44bf95:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L44bf97:steps+=7;
ST(u32,4,(64u+r4),4294967295u,4505495u);
r1=LD(u32,4,(800u+r3),4505503u);
r0=LD(u32,4,(0u+r1),4505509u);
r2=LD(u32,4,(12u+r0),4505511u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4505514u);r4=p;}
ST(u32,4,(20u+r4),r7,4505515u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4505521u,4505519u);r4=p;pc=t;goto out;}
L44bfb1:steps+=5;
r1=LD(u32,4,(800u+r3),4505521u);
r0=LD(u32,4,(0u+r1),4505527u);
r2=LD(u32,4,(44u+r0),4505529u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4505532u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4505535u,4505533u);r4=p;pc=t;goto out;}
L44bfbf:steps+=6;
r1=LD(u32,4,(8538940u),4505535u);
r0=LD(u32,4,(0u+r7),4505541u);
r2=LD(u32,4,(424u+r0),4505543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4505549u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4505554u,4505552u);r4=p;pc=t;goto out;}
L44bfd2:steps+=7;
r6=LD(u32,4,(0u+r7),4505554u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4505556u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 x=r6,y=(464u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4505577u,4505572u);r4=p;pc=t;goto out;}
L44bfe9:steps+=13;
r2=LD(u32,4,(0u+r0),4505577u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4505584u);
r2=LD(u32,4,(4u+r0),4505586u);
ST(u32,4,(4u+r1),r2,4505589u);
r2=LD(u32,4,(8u+r0),4505592u);
r0=LD(u32,4,(12u+r0),4505595u);
ST(u32,4,(8u+r1),r2,4505598u);
r2=LD(u32,4,(0u+r6),4505601u);
ST(u32,4,(12u+r1),r0,4505603u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4505610u,4505608u);r4=p;pc=t;goto out;}
L44c00a:steps+=7;
r6=LD(u32,4,(0u+r7),4505610u);
r2=255u;
{u32 x=225u,p=r4-4;ST(u32,4,p,x,4505617u);r4=p;}
r1=r2;
r0=(24u+r4);
{u32 x=r6,y=(472u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4505639u,4505634u);r4=p;pc=t;goto out;}
L44c027:steps+=13;
r2=LD(u32,4,(0u+r0),4505639u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4505646u);
r2=LD(u32,4,(4u+r0),4505648u);
ST(u32,4,(4u+r1),r2,4505651u);
r2=LD(u32,4,(8u+r0),4505654u);
r0=LD(u32,4,(12u+r0),4505657u);
ST(u32,4,(8u+r1),r2,4505660u);
r2=LD(u32,4,(0u+r6),4505663u);
ST(u32,4,(12u+r1),r0,4505665u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4505672u,4505670u);r4=p;pc=t;goto out;}
L44c048:steps+=7;
r6=LD(u32,4,(0u+r7),4505672u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4505674u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(40u+r4);
{u32 x=r6,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4505695u,4505690u);r4=p;pc=t;goto out;}
L44c05f:steps+=13;
r2=LD(u32,4,(0u+r0),4505695u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4505702u);
r2=LD(u32,4,(4u+r0),4505704u);
ST(u32,4,(4u+r1),r2,4505707u);
r2=LD(u32,4,(8u+r0),4505710u);
r0=LD(u32,4,(12u+r0),4505713u);
ST(u32,4,(8u+r1),r2,4505716u);
r2=LD(u32,4,(0u+r6),4505719u);
ST(u32,4,(12u+r1),r0,4505721u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4505728u,4505726u);r4=p;pc=t;goto out;}
L44c080:steps+=5;
r0=LD(u32,4,(0u+r7),4505728u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4505730u);r4=p;}
r1=r7;
r2=LD(u32,4,(484u+r0),4505734u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4505742u,4505740u);r4=p;pc=t;goto out;}
L44c08e:steps+=5;
r0=LD(u32,4,(0u+r7),4505742u);
r2=LD(u32,4,(488u+r0),4505744u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4505750u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4505756u,4505754u);r4=p;pc=t;goto out;}
L44c09c:steps+=3;
r6=(1944u+r3);
r3=(16u+r4);
{u32 t=4530896u,p=r4-4;ST(u32,4,p,4505771u,4505766u);r4=p;pc=t;goto out;}
L44c0ab:steps+=10;
r0=r7;
r1=LD(u32,4,(56u+r4),4505773u);
ST(u32,4,(0u+X->fs),r1,4505777u);
{u32 x=LD(u32,4,r4,4505784u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4505785u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4505786u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4505787u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4505790u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4505791u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44c0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4505792u:goto L44c0c0;
case 4505832u:goto L44c0e8;
case 4505837u:goto L44c0ed;
case 4505845u:goto L44c0f5;
case 4505850u:goto L44c0fa;
case 4505858u:goto L44c102;
case 4505863u:goto L44c107;
case 4505871u:goto L44c10f;
case 4505872u:goto L44c110;
case 4505879u:goto L44c117;
case 4505886u:goto L44c11e;
case 4505890u:goto L44c122;
case 4505894u:goto L44c126;
case 4505899u:goto L44c12b;
case 4505909u:goto L44c135;
case 4505931u:goto L44c14b;
case 4505946u:goto L44c15a;
case 4505950u:goto L44c15e;
case 4505955u:goto L44c163;
case 4505965u:goto L44c16d;
case 4505978u:goto L44c17a;
case 4505992u:goto L44c188;
case 4506013u:goto L44c19d;
case 4506021u:goto L44c1a5;
case 4506031u:goto L44c1af;
case 4506035u:goto L44c1b3;
case 4506045u:goto L44c1bd;
case 4506056u:goto L44c1c8;
default:goto out_flags;}
L44c0c0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4505792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(1952u+r1),4505801u);
{u32 x=LD(u32,4,(1948u+r1),4505807u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4505813u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4505814u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4505815u);r4=p;}
r7=(1944u+r1);
ST(u32,4,(12u+r4),r1,4505822u);
ST(u32,4,(16u+r4),r0,4505826u);
if((cf|zf))goto L44c0ed;
L44c0e8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4505837u,4505832u);r4=p;pc=t;goto out;}
L44c0ed:steps+=3;
r3=LD(u32,4,(8u+r7),4505837u);
{u32 x=LD(u32,4,(4u+r7),4505840u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44c0fa;
L44c0f5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4505850u,4505845u);r4=p;pc=t;goto out;}
L44c0fa:steps+=3;
r6=LD(u32,4,(4u+r7),4505850u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4505853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44c107;
L44c102:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4505863u,4505858u);r4=p;pc=t;goto out;}
L44c107:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,4505865u);
if(zf)goto L44c11e;
L44c10f:steps+=1;

L44c110:steps+=3;
r0=LD(u32,4,(8u+r5),4505872u);
{u32 x=LD(u32,4,(0u+r6),4505875u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c11e;
L44c117:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4505872u;goto out_flags;}goto L44c110;}
L44c11e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c126;
L44c122:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c12b;
L44c126:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4505899u,4505894u);r4=p;pc=t;goto out;}
L44c12b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(16u+r4),4505899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c1c8;
L44c135:steps+=5;
r6=LD(u32,4,(12u+r4),4505909u);
{u32 x=r6,y=(1960u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(8u+r5);
r0=(16u+r4);
{u32 t=4532128u,p=r4-4;ST(u32,4,p,4505931u,4505926u);r4=p;pc=t;goto out;}
L44c14b:steps+=5;
r3=LD(u32,4,(16u+r4),4505931u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),4505937u);
ST(u32,4,(28u+r4),r1,4505940u);
if(zf)goto L44c15e;
L44c15a:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c163;
L44c15e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4505955u,4505950u);r4=p;pc=t;goto out;}
L44c163:steps+=3;
r0=LD(u32,4,(20u+r4),4505955u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),4505959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c17a;
L44c16d:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4505965u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4505966u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4505971u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4505972u);r4=p;}
{u32 t=4531376u,p=r4-4;ST(u32,4,p,4505978u,4505973u);r4=p;pc=t;goto out;}
L44c17a:steps+=4;
r0=(8u+r5);
r3=(24u+r4);
r1=r7;
{u32 t=4530608u,p=r4-4;ST(u32,4,p,4505992u,4505987u);r4=p;pc=t;goto out;}
L44c188:steps+=7;
r7=LD(u32,4,(12u+r4),4505992u);
r1=LD(u32,4,(800u+r7),4505996u);
r0=LD(u32,4,(0u+r1),4506002u);
r6=LD(u32,4,(8u+r5),4506004u);
r2=LD(u32,4,(16u+r0),4506007u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4506010u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4506013u,4506011u);r4=p;pc=t;goto out;}
L44c19d:steps+=2;
{u32 x=LD(u32,4,(1996u+r7),4506013u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c1af;
L44c1a5:steps+=1;
ST(u32,4,(1996u+r7),0u,4506021u);
L44c1af:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c1bd;
L44c1b3:steps+=5;
r0=LD(u32,4,(0u+r6),4506035u);
r2=LD(u32,4,(0u+r0),4506037u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4506039u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4506045u,4506043u);r4=p;pc=t;goto out;}
L44c1bd:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4506047u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4506048u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4506049u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4506052u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4506053u);r4+=8;goto out;}
L44c1c8:steps+=7;
{u32 x=LD(u32,4,r4,4506056u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4506057u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4506060u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4506063u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4506064u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44c1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4506080u:goto L44c1e0;
case 4506096u:goto L44c1f0;
case 4506110u:goto L44c1fe;
case 4506129u:goto L44c211;
case 4506133u:goto L44c215;
case 4506148u:goto L44c224;
case 4506153u:goto L44c229;
case 4506170u:goto L44c23a;
case 4506176u:goto L44c240;
case 4506186u:goto L44c24a;
case 4506201u:goto L44c259;
case 4506206u:goto L44c25e;
case 4506229u:goto L44c275;
case 4506239u:goto L44c27f;
case 4506254u:goto L44c28e;
case 4506259u:goto L44c293;
case 4506272u:goto L44c2a0;
case 4506280u:goto L44c2a8;
case 4506288u:goto L44c2b0;
case 4506298u:goto L44c2ba;
case 4506303u:goto L44c2bf;
case 4506317u:goto L44c2cd;
case 4506322u:goto L44c2d2;
case 4506326u:goto L44c2d6;
case 4506351u:goto L44c2ef;
case 4506360u:goto L44c2f8;
case 4506363u:goto L44c2fb;
case 4506369u:goto L44c301;
default:goto out_flags;}
L44c1e0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4506080u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4506081u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4506082u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L44c1f0;
L44c1f0:steps+=3;
r1=LD(u32,4,(1948u+r6),4506096u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c2b0;
L44c1fe:steps+=5;
r0=LD(u32,4,(1952u+r6),4506110u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44c2b0;
L44c211:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c224;
L44c215:steps+=5;
r0=LD(u32,4,(1952u+r6),4506133u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c229;
L44c224:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4506153u,4506148u);r4=p;pc=t;goto out;}
L44c229:steps+=4;
r0=LD(u32,4,(1948u+r6),4506153u);
r1=LD(u32,4,(1996u+r6),4506159u);
{u32 x=r1,y=(LD(u32,4,(0u+r0+(r7<<2)),4506165u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c240;
L44c23a:steps+=1;
ST(u32,4,(1996u+r6),r3,4506170u);
L44c240:steps+=3;
r1=LD(u32,4,(1948u+r6),4506176u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c259;
L44c24a:steps+=5;
r0=LD(u32,4,(1952u+r6),4506186u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c25e;
L44c259:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4506206u,4506201u);r4=p;pc=t;goto out;}
L44c25e:steps+=7;
r1=LD(u32,4,(800u+r6),4506206u);
r0=LD(u32,4,(1948u+r6),4506212u);
r2=LD(u32,4,(0u+r1),4506218u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4506220u);
r2=LD(u32,4,(16u+r2),4506223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506226u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4506229u,4506227u);r4=p;pc=t;goto out;}
L44c275:steps+=3;
r1=LD(u32,4,(1948u+r6),4506229u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c28e;
L44c27f:steps+=5;
r0=LD(u32,4,(1952u+r6),4506239u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c293;
L44c28e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4506259u,4506254u);r4=p;pc=t;goto out;}
L44c293:steps+=4;
r0=LD(u32,4,(1948u+r6),4506259u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4506265u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c2a8;
L44c2a0:steps+=4;
r2=LD(u32,4,(0u+r1),4506272u);
r0=LD(u32,4,(0u+r2),4506274u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4506276u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4506280u,4506278u);r4=p;pc=t;goto out;}
L44c2a8:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4506096u;goto out_flags;}goto L44c1f0;}
L44c2b0:steps+=3;
r3=LD(u32,4,(1952u+r6),4506288u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44c2bf;
L44c2ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4506303u,4506298u);r4=p;pc=t;goto out;}
L44c2bf:steps+=3;
r7=LD(u32,4,(1948u+r6),4506303u);
{u32 x=r7,y=(LD(u32,4,(1952u+r6),4506309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44c2d2;
L44c2cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4506322u,4506317u);r4=p;pc=t;goto out;}
L44c2d2:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c301;
L44c2d6:steps+=7;
r0=LD(u32,4,(1952u+r6),4506326u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r5=(0u+r1+(r7<<0));
if(((sf^of)|zf))goto L44c2fb;
L44c2ef:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4506351u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4506352u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4506353u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4506354u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4506360u,4506355u);r4=p;pc=t;goto out;}
L44c2f8:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c2fb:steps+=1;
ST(u32,4,(1952u+r6),r5,4506363u);
L44c301:steps+=4;
{u32 x=LD(u32,4,r4,4506369u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4506370u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4506371u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4506372u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44c310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4506384u:goto L44c310;
case 4506427u:goto L44c33b;
case 4506441u:goto L44c349;
case 4506451u:goto L44c353;
case 4506459u:goto L44c35b;
case 4506469u:goto L44c365;
case 4506488u:goto L44c378;
case 4506494u:goto L44c37e;
case 4506496u:goto L44c380;
case 4506498u:goto L44c382;
case 4506526u:goto L44c39e;
case 4506560u:goto L44c3c0;
default:goto out_flags;}
L44c310:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4506384u);r4=p;}
{u32 x=7872363u,p=r4-4;ST(u32,4,p,x,4506386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4506391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506397u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4506398u);r4=p;}
r0=LD(u32,4,(8474856u),4506399u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506406u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4506411u);
r0=LD(u32,4,(2372u+r6),4506417u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c349;
L44c33b:steps+=5;
r1=LD(u32,4,(800u+r6),4506427u);
r2=LD(u32,4,(0u+r1),4506433u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506435u);r4=p;}
r0=LD(u32,4,(16u+r2),4506436u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4506441u,4506439u);r4=p;pc=t;goto out;}
L44c349:steps+=3;
r1=LD(u32,4,(2372u+r6),4506441u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c35b;
L44c353:steps+=4;
r2=LD(u32,4,(0u+r1),4506451u);
r0=LD(u32,4,(0u+r2),4506453u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4506455u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4506459u,4506457u);r4=p;pc=t;goto out;}
L44c35b:steps+=2;
{u32 x=536u,p=r4-4;ST(u32,4,p,x,4506459u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4506469u,4506464u);r4=p;pc=t;goto out;}
L44c365:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r0,4506472u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4506478u);
if(zf)goto L44c380;
L44c378:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506488u);r4=p;}
{u32 t=4388656u,p=r4-4;ST(u32,4,p,4506494u,4506489u);r4=p;pc=t;goto out;}
L44c37e:steps+=1;
goto L44c382;
L44c380:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44c382:steps+=7;
ST(u32,4,(16u+r4),4294967295u,4506498u);
r1=LD(u32,4,(800u+r6),4506506u);
ST(u32,4,(2372u+r6),r0,4506512u);
r2=LD(u32,4,(0u+r1),4506518u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506520u);r4=p;}
r0=LD(u32,4,(12u+r2),4506521u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4506526u,4506524u);r4=p;pc=t;goto out;}
L44c39e:steps+=10;
r0=LD(u32,4,(196u+r6),4506526u);
r1=LD(u32,4,(2372u+r6),4506532u);
r2=LD(u32,4,(0u+r1),4506538u);
r2=LD(u32,4,(160u+r2),4506540u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506546u);r4=p;}
r0=LD(u32,4,(192u+r6),4506547u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506553u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4506554u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4506556u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4506560u,4506558u);r4=p;pc=t;goto out;}
L44c3c0:steps+=5;
r1=LD(u32,4,(8u+r4),4506560u);
ST(u32,4,(0u+X->fs),r1,4506564u);
{u32 x=LD(u32,4,r4,4506571u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4506575u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44c3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4506576u:goto L44c3d0;
case 4506652u:goto L44c41c;
case 4506678u:goto L44c436;
case 4506685u:goto L44c43d;
case 4506695u:goto L44c447;
case 4506698u:goto L44c44a;
case 4506705u:goto L44c451;
case 4506715u:goto L44c45b;
case 4506718u:goto L44c45e;
default:goto out_flags;}
L44c3d0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4506576u);r4=p;}
{u32 x=7812688u,p=r4-4;ST(u32,4,p,x,4506578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4506583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506589u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4506593u);r4=p;}
r0=LD(u32,4,(8474856u),4506594u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506601u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4506606u);
r6=r1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4506616u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4506620u);r4=p;}
{u32 x=8039452u,p=r4-4;ST(u32,4,p,x,4506622u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4506631u);
ST(u32,4,(36u+r4),r0,4506639u);
ST(u8,1,(20u+r4),((r0>>0)&255u),4506643u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4506652u,4506647u);r4=p;pc=t;goto out;}
L44c41c:steps+=10;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4506652u);r4=p;}
ST(u8,1,(48u+r4),1u,4506654u);
r0=LD(u32,4,(0u+r6),4506659u);
r0=LD(u32,4,(120u+r0),4506661u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4506668u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4506673u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4506678u,4506676u);r4=p;pc=t;goto out;}
L44c436:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4506678u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c44a;
L44c43d:steps+=3;
r1=LD(u32,4,(12u+r4),4506685u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4506689u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4506695u,4506690u);r4=p;pc=t;goto out;}
L44c447:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c44a:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4506698u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c45e;
L44c451:steps+=3;
r2=LD(u32,4,(56u+r4),4506705u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4506709u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4506715u,4506710u);r4=p;pc=t;goto out;}
L44c45b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c45e:steps+=6;
r1=LD(u32,4,(36u+r4),4506718u);
ST(u32,4,(0u+X->fs),r1,4506722u);
{u32 x=LD(u32,4,r4,4506729u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4506730u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4506734u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44c480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4506752u:goto L44c480;
case 4506784u:goto L44c4a0;
case 4506798u:goto L44c4ae;
case 4506817u:goto L44c4c1;
case 4506821u:goto L44c4c5;
case 4506836u:goto L44c4d4;
case 4506841u:goto L44c4d9;
case 4506867u:goto L44c4f3;
case 4506885u:goto L44c505;
case 4506889u:goto L44c509;
case 4506901u:goto L44c515;
case 4506910u:goto L44c51e;
case 4506919u:goto L44c527;
case 4506929u:goto L44c531;
case 4506938u:goto L44c53a;
case 4506944u:goto L44c540;
case 4506959u:goto L44c54f;
case 4506963u:goto L44c553;
case 4506973u:goto L44c55d;
case 4506991u:goto L44c56f;
case 4507005u:goto L44c57d;
case 4507012u:goto L44c584;
case 4507022u:goto L44c58e;
case 4507032u:goto L44c598;
case 4507042u:goto L44c5a2;
default:goto out_flags;}
L44c480:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4506752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4506761u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4506764u);r4=p;}
ST(u8,1,(11u+r4),0u,4506765u);
ST(u32,4,(12u+r4),r6,4506770u);
goto L44c4a0;
L44c4a0:steps+=3;
r1=LD(u32,4,(1948u+r3),4506784u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c57d;
L44c4ae:steps+=5;
r0=LD(u32,4,(1952u+r3),4506798u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44c57d;
L44c4c1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c4d4;
L44c4c5:steps+=5;
r0=LD(u32,4,(1952u+r3),4506821u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c4d9;
L44c4d4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4506841u,4506836u);r4=p;pc=t;goto out;}
L44c4d9:steps+=8;
r0=LD(u32,4,(1948u+r3),4506841u);
r7=LD(u32,4,(0u+r0+(r6<<2)),4506847u);
r2=LD(u32,4,(0u+r7),4506850u);
r2=LD(u32,4,(496u+r2),4506852u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506862u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4506867u,4506865u);r4=p;pc=t;goto out;}
L44c4f3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4506867u);r4=p;}
r0=LD(u32,4,(2404u+r3),4506868u);
r6=LD(u32,4,(252u+r0),4506874u);
{u32 t=4727776u,p=r4-4;ST(u32,4,p,4506885u,4506880u);r4=p;pc=t;goto out;}
L44c505:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c56f;
L44c509:steps+=4;
r2=LD(u32,4,(0u+r7),4506889u);
r0=LD(u32,4,(492u+r2),4506891u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4506901u,4506899u);r4=p;pc=t;goto out;}
L44c515:steps+=4;
r1=LD(u32,4,(0u+r0),4506901u);
r2=LD(u32,4,(8u+r5),4506903u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L44c56f;
L44c51e:steps+=4;
r6=LD(u32,4,(8u+r0),4506910u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L44c56f;
L44c527:steps+=4;
r1=LD(u32,4,(4u+r0),4506919u);
r2=LD(u32,4,(12u+r5),4506922u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L44c56f;
L44c531:steps+=4;
r0=LD(u32,4,(12u+r0),4506929u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L44c56f;
L44c53a:steps+=2;
{u32 x=LD(u8,1,(86u+r7),4506938u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c56f;
L44c540:steps+=4;
r1=LD(u32,4,(1996u+r3),4506944u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(11u+r4),1u,4506952u);
if(zf)goto L44c5a2;
L44c54f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c55d;
L44c553:steps+=3;
r2=LD(u32,4,(0u+r1),4506963u);
r0=LD(u32,4,(204u+r2),4506965u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4506973u,4506971u);r4=p;pc=t;goto out;}
L44c55d:steps+=5;
ST(u32,4,(1996u+r3),r7,4506973u);
r2=LD(u32,4,(0u+r7),4506979u);
r0=LD(u32,4,(200u+r2),4506981u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4506991u,4506989u);r4=p;pc=t;goto out;}
L44c56f:steps+=3;
{u32 x=LD(u32,4,(12u+r4),4506991u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4506991u);}
r6=LD(u32,4,(12u+r4),4506996u);
{if(steps>=X->end){pc=4506784u;goto out_flags;}goto L44c4a0;}
L44c57d:steps+=2;
{u32 x=LD(u8,1,(11u+r4),4507005u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c5a2;
L44c584:steps+=3;
r1=LD(u32,4,(1996u+r3),4507012u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c5a2;
L44c58e:steps+=3;
r2=LD(u32,4,(0u+r1),4507022u);
r0=LD(u32,4,(204u+r2),4507024u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4507032u,4507030u);r4=p;pc=t;goto out;}
L44c598:steps+=1;
ST(u32,4,(1996u+r3),0u,4507032u);
L44c5a2:steps+=5;
{u32 x=LD(u32,4,r4,4507042u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4507043u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4507046u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4507047u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44c5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4507056u:goto L44c5b0;
case 4507065u:goto L44c5b9;
case 4507081u:goto L44c5c9;
default:goto out_flags;}
L44c5b0:steps+=2;
{u32 x=LD(u32,4,(1996u+r1),4507056u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c5c9;
L44c5b9:steps+=4;
r1=LD(u32,4,(1996u+r1),4507065u);
r0=LD(u32,4,(0u+r1),4507071u);
r2=LD(u32,4,(204u+r0),4507073u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L44c5c9:steps+=1;
{pc=LD(u32,4,r4,4507081u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44c5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4507088u:goto L44c5d0;
case 4507112u:goto L44c5e8;
case 4507120u:goto L44c5f0;
case 4507134u:goto L44c5fe;
case 4507153u:goto L44c611;
case 4507157u:goto L44c615;
case 4507172u:goto L44c624;
case 4507177u:goto L44c629;
case 4507199u:goto L44c63f;
case 4507205u:goto L44c645;
case 4507220u:goto L44c654;
case 4507225u:goto L44c659;
case 4507244u:goto L44c66c;
case 4507254u:goto L44c676;
case 4507269u:goto L44c685;
case 4507274u:goto L44c68a;
case 4507299u:goto L44c6a3;
case 4507307u:goto L44c6ab;
case 4507320u:goto L44c6b8;
case 4507336u:goto L44c6c8;
case 4507345u:goto L44c6d1;
case 4507376u:goto L44c6f0;
case 4507387u:goto L44c6fb;
case 4507391u:goto L44c6ff;
case 4507396u:goto L44c704;
case 4507402u:goto L44c70a;
case 4507406u:goto L44c70e;
case 4507411u:goto L44c713;
case 4507416u:goto L44c718;
case 4507421u:goto L44c71d;
case 4507434u:goto L44c72a;
case 4507443u:goto L44c733;
case 4507453u:goto L44c73d;
case 4507467u:goto L44c74b;
case 4507491u:goto L44c763;
default:goto out_flags;}
L44c5d0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4507088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r5),4507097u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4507101u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4507102u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4507103u);r4=p;}
r6=r1;
if(!zf)goto L44c6d1;
L44c5e8:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(0u+r3);
L44c5f0:steps+=3;
r1=LD(u32,4,(1948u+r6),4507120u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c6ab;
L44c5fe:steps+=5;
r0=LD(u32,4,(1952u+r6),4507134u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44c6ab;
L44c611:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c624;
L44c615:steps+=5;
r0=LD(u32,4,(1952u+r6),4507157u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c629;
L44c624:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4507177u,4507172u);r4=p;pc=t;goto out;}
L44c629:steps+=5;
r0=LD(u32,4,(1948u+r6),4507177u);
r3=(0u+(r7<<2));
r1=LD(u32,4,(0u+r3+(r0<<0)),4507190u);
{u32 x=LD(u8,1,(86u+r1),4507193u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c6a3;
L44c63f:steps+=3;
r1=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c654;
L44c645:steps+=5;
r0=LD(u32,4,(1952u+r6),4507205u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c659;
L44c654:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4507225u,4507220u);r4=p;pc=t;goto out;}
L44c659:steps+=5;
r2=LD(u32,4,(1948u+r6),4507225u);
r1=LD(u32,4,(0u+r3+(r2<<0)),4507231u);
r0=LD(u32,4,(0u+r1),4507234u);
r2=LD(u32,4,(396u+r0),4507236u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4507244u,4507242u);r4=p;pc=t;goto out;}
L44c66c:steps+=3;
r1=LD(u32,4,(1948u+r6),4507244u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c685;
L44c676:steps+=5;
r0=LD(u32,4,(1952u+r6),4507254u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c68a;
L44c685:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4507274u,4507269u);r4=p;pc=t;goto out;}
L44c68a:steps+=7;
r0=LD(u32,4,(1948u+r6),4507274u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507282u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4507287u);r4=p;}
r3=(1960u+r6);
{u32 t=4531152u,p=r4-4;ST(u32,4,p,4507299u,4507294u);r4=p;pc=t;goto out;}
L44c6a3:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4507120u;goto out_flags;}goto L44c5f0;}
L44c6ab:steps+=2;
{u32 x=LD(u32,4,(1996u+r6),4507307u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c763;
L44c6b8:steps+=4;
r1=LD(u32,4,(1996u+r6),4507320u);
r2=LD(u32,4,(0u+r1),4507326u);
r0=LD(u32,4,(204u+r2),4507328u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4507336u,4507334u);r4=p;pc=t;goto out;}
L44c6c8:steps+=6;
{u32 x=LD(u32,4,r4,4507336u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4507337u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4507338u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4507341u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4507342u);r4+=8;goto out;}
L44c6d1:steps+=7;
r1=LD(u32,4,(1964u+r6),4507345u);
r3=LD(u32,4,(0u+r1),4507351u);
r7=(1960u+r6);
r6=r7;
ST(u32,4,(16u+r4),r3,4507361u);
ST(u32,4,(12u+r4),r6,4507365u);
r4=(0u+r4);
L44c6f0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),4507378u);
ST(u32,4,(24u+r4),r2,4507381u);
if(zf)goto L44c6ff;
L44c6fb:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c704;
L44c6ff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4507396u,4507391u);r4=p;pc=t;goto out;}
L44c704:steps+=2;
{u32 x=r3,y=(LD(u32,4,(24u+r4),4507396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44c73d;
L44c70a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c713;
L44c70e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4507411u,4507406u);r4=p;pc=t;goto out;}
L44c713:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4507411u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c71d;
L44c718:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4507421u,4507416u);r4=p;pc=t;goto out;}
L44c71d:steps+=4;
r1=LD(u32,4,(12u+r3),4507421u);
r0=LD(u32,4,(0u+r1),4507424u);
r2=LD(u32,4,(400u+r0),4507426u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4507434u,4507432u);r4=p;pc=t;goto out;}
L44c72a:steps+=2;
r6=(12u+r4);
{u32 t=4543312u,p=r4-4;ST(u32,4,p,4507443u,4507438u);r4=p;pc=t;goto out;}
L44c733:steps+=3;
r3=LD(u32,4,(16u+r4),4507443u);
r6=LD(u32,4,(12u+r4),4507447u);
{if(steps>=X->end){pc=4507376u;goto out_flags;}goto L44c6f0;}
L44c73d:steps+=5;
r0=LD(u32,4,(4u+r7),4507453u);
r1=LD(u32,4,(4u+r0),4507456u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4507459u);r4=p;}
r1=r7;
{u32 t=4535472u,p=r4-4;ST(u32,4,p,4507467u,4507462u);r4=p;pc=t;goto out;}
L44c74b:steps+=7;
r0=LD(u32,4,(4u+r7),4507467u);
ST(u32,4,(4u+r0),r0,4507470u);
r0=LD(u32,4,(4u+r7),4507473u);
ST(u32,4,(8u+r7),0u,4507476u);
ST(u32,4,(0u+r0),r0,4507483u);
r7=LD(u32,4,(4u+r7),4507485u);
ST(u32,4,(8u+r7),r7,4507488u);
L44c763:steps+=6;
{u32 x=LD(u32,4,r4,4507491u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4507492u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4507493u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4507496u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4507497u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44c770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4507504u:goto L44c770;
case 4507523u:goto L44c783;
case 4507534u:goto L44c78e;
case 4507543u:goto L44c797;
case 4507554u:goto L44c7a2;
case 4507573u:goto L44c7b5;
case 4507711u:goto L44c83f;
case 4507715u:goto L44c843;
case 4507717u:goto L44c845;
case 4507731u:goto L44c853;
case 4507738u:goto L44c85a;
case 4507745u:goto L44c861;
case 4507787u:goto L44c88b;
case 4507796u:goto L44c894;
case 4507807u:goto L44c89f;
case 4507814u:goto L44c8a6;
case 4507823u:goto L44c8af;
default:goto out_flags;}
L44c770:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4507507u);r4=p;}
r3=LD(u32,4,(20u+r4),4507508u);
r0=LD(u32,4,(0u+r3),4507512u);
r2=LD(u32,4,(124u+r0),4507514u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4507517u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4507518u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4507523u,4507521u);r4=p;pc=t;goto out;}
L44c783:steps+=4;
r7=r0;
r0=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5205968u,p=r4-4;ST(u32,4,p,4507534u,4507529u);r4=p;pc=t;goto out;}
L44c78e:steps+=3;
r1=r0;
r0=r3;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4507543u,4507538u);r4=p;pc=t;goto out;}
L44c797:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L44c8a6;
L44c7a2:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4507554u;if(X->exec(X->cpu,4,70239903328048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507554u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4507560u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4507561u;if(X->exec(X->cpu,4,70239903328040ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507561u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4507567u;if(X->exec(X->cpu,4,70239903328032ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507567u;}LOAD_REGS;LOAD_FLAGS;
L44c7b5:steps+=45;
r1=LD(u32,4,(0u+r7+(r6<<2)),4507573u);
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=((r2>>0)&255u);
ST(u32,4,(16u+r4),r0,4507584u);
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=4507593u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507593u;}LOAD_REGS;LOAD_FLAGS;
r0=((r2>>0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4507600u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507600u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r0,4507602u);
r2=((r1>>0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4507609u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507609u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r2,4507613u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4507619u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507619u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(r2&4294902015u)|((((u32)(((r1>>0)&255u)))<<8)&65280u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4507626u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507626u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4507628u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507628u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4507632u;if(X->exec(X->cpu,40,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507632u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),4507636u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4507641u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507641u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,4507648u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4507652u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507652u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4507654u;if(X->exec(X->cpu,41,67113158967316ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507654u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4507658u;if(X->exec(X->cpu,42,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507658u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r4),4507662u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=4507671u;if(X->exec(X->cpu,41,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507671u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r2;
r0=r1;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r5=((r0>>0)&255u);
r3=r1;
{u32 x=r5,y=(54u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r5,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L44c843;
L44c83f:steps+=2;
{u32 x=((r0>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L44c845;
L44c843:steps+=1;
{u32 x=((r0>>0)&255u),y=(54u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L44c845:steps+=4;
r5=((r3>>0)&255u);
{u32 x=r5,y=(38u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L44c85a;
L44c853:steps+=2;
ST(u8,1,(16u+r4),255u,4507731u);
goto L44c861;
L44c85a:steps+=2;
{u32 x=((r3>>0)&255u),y=(38u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(16u+r4),((r3>>0)&255u),4507741u);
L44c861:steps+=14;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(r3&4294902015u)|((((u32)(((r2>>0)&255u)))<<8)&65280u);
r1=((r1>>0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=LD(u8,1,(16u+r4),4507757u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r7+(r6<<2)),r3,4507772u);
r3=LD(u32,4,(32u+r4),4507776u);
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,4507787u,4507782u);r4=p;pc=t;goto out;}
L44c88b:steps+=3;
r2=r0;
r0=r3;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4507796u,4507791u);r4=p;pc=t;goto out;}
L44c894:steps+=3;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4507573u;goto out_flags;}goto L44c7b5;}
L44c89f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4507807u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507807u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4507809u);r4+=4;r5=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4507810u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507810u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4507812u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4507812u;}LOAD_REGS;LOAD_FLAGS;
L44c8a6:steps+=4;
r0=LD(u32,4,(0u+r3),4507814u);
r2=LD(u32,4,(100u+r0),4507816u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4507823u,4507821u);r4=p;pc=t;goto out;}
L44c8af:steps+=8;
r0=LD(u32,4,(0u+r3),4507823u);
r2=LD(u32,4,(136u+r0),4507825u);
{u32 x=LD(u32,4,r4,4507831u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4507832u);r4+=4;r6=x;}
r1=r3;
{u32 x=LD(u32,4,r4,4507835u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44c8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4507856u:goto L44c8d0;
case 4507897u:goto L44c8f9;
case 4507910u:goto L44c906;
case 4507914u:goto L44c90a;
case 4507935u:goto L44c91f;
case 4507939u:goto L44c923;
case 4507943u:goto L44c927;
case 4507949u:goto L44c92d;
case 4507953u:goto L44c931;
case 4507960u:goto L44c938;
case 4507965u:goto L44c93d;
case 4507975u:goto L44c947;
case 4507978u:goto L44c94a;
case 4508004u:goto L44c964;
case 4508008u:goto L44c968;
case 4508025u:goto L44c979;
default:goto out_flags;}
L44c8d0:steps+=13;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4507859u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4507860u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4507861u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4507862u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4507863u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,4507867u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4507876u);
ST(u32,4,(48u+r4),r3,4507884u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4507888u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4507897u,4507892u);r4=p;pc=t;goto out;}
L44c8f9:steps+=4;
r5=LD(u32,4,(44u+r4),4507897u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),4507904u);
if(!cf)goto L44c90a;
L44c906:steps+=1;
r7=(24u+r4);
L44c90a:steps+=5;
r1=LD(u32,4,(8546584u),4507914u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4507924u);r4=p;}
r0=1u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,4507935u,4507930u);r4=p;pc=t;goto out;}
L44c91f:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c927;
L44c923:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44c938;
L44c927:steps+=3;
r0=LD(u32,4,(0u+r0),4507943u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c931;
L44c92d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44c938;
L44c931:steps+=2;
r1=LD(u32,4,(16u+r4),4507953u);
r6=(0u+r0+(r1<<0));
L44c938:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44c94a;
L44c93d:steps+=3;
r2=LD(u32,4,(24u+r4),4507965u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4507969u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4507975u,4507970u);r4=p;pc=t;goto out;}
L44c947:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44c94a:steps+=5;
{u32 x=4507504u,p=r4-4;ST(u32,4,p,x,4507978u);r4=p;}
ST(u32,4,(48u+r4),15u,4507983u);
ST(u32,4,(44u+r4),r3,4507991u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4507995u);
{u32 t=6720816u,p=r4-4;ST(u32,4,p,4508004u,4507999u);r4=p;pc=t;goto out;}
L44c964:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44c979;
L44c968:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4508008u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4508009u);r4=p;}
{u32 x=4507504u,p=r4-4;ST(u32,4,p,x,4508010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4508015u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6721008u,p=r4-4;ST(u32,4,p,4508025u,4508020u);r4=p;pc=t;goto out;}
L44c979:steps+=7;
{u32 x=LD(u32,4,r4,4508025u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4508026u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4508027u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4508030u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4508034u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44c990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4508048u:goto L44c990;
case 4508067u:goto L44c9a3;
case 4508078u:goto L44c9ae;
case 4508087u:goto L44c9b7;
case 4508098u:goto L44c9c2;
case 4508116u:goto L44c9d4;
case 4508277u:goto L44ca75;
case 4508286u:goto L44ca7e;
case 4508297u:goto L44ca89;
case 4508303u:goto L44ca8f;
case 4508312u:goto L44ca98;
default:goto out_flags;}
L44c990:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4508051u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4508052u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4508053u);r4=p;}
r7=LD(u32,4,(24u+r4),4508054u);
r0=LD(u32,4,(0u+r7),4508058u);
r2=LD(u32,4,(124u+r0),4508060u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4508067u,4508065u);r4=p;pc=t;goto out;}
L44c9a3:steps+=4;
r5=r0;
r0=r7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5205968u,p=r4-4;ST(u32,4,p,4508078u,4508073u);r4=p;pc=t;goto out;}
L44c9ae:steps+=3;
r1=r0;
r0=r7;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4508087u,4508082u);r4=p;pc=t;goto out;}
L44c9b7:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L44ca8f;
L44c9c2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4508098u;if(X->exec(X->cpu,4,70239903328048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508098u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4508104u;if(X->exec(X->cpu,4,70239903328040ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508104u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4508110u;if(X->exec(X->cpu,4,70239903328032ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508110u;}LOAD_REGS;LOAD_FLAGS;
L44c9d4:steps+=54;
r1=LD(u32,4,(0u+r5+(r6<<2)),4508116u);
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=((r2>>0)&255u);
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(24u+r4),r0,4508133u);
r0=((r2>>0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4508140u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508140u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r0,4508144u);
r2=((r1>>0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4508151u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508151u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4508153u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508153u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r4),r2,4508157u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4508163u;if(X->exec(X->cpu,27,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508163u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(r2&4294902015u)|((((u32)(((r1>>0)&255u)))<<8)&65280u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4508173u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508173u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4508175u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508175u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4508179u;if(X->exec(X->cpu,40,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508179u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(24u+r4),4508183u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4508188u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508188u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,4508195u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4508199u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508199u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4508201u;if(X->exec(X->cpu,41,67113158967308ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508201u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4508205u;if(X->exec(X->cpu,42,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508205u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r4),4508209u);
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4508220u;if(X->exec(X->cpu,41,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508220u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(r2&4294902015u)|((((u32)(((r1>>0)&255u)))<<8)&65280u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
r1=r0;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=((r1>>0)&255u);
r0=((r0>>0)&255u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4294967292u+r5+(r6<<2)),r2,4508266u);
r0=r7;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,4508277u,4508272u);r4=p;pc=t;goto out;}
L44ca75:steps+=3;
r1=r0;
r0=r7;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4508286u,4508281u);r4=p;pc=t;goto out;}
L44ca7e:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4508116u;goto out_flags;}goto L44c9d4;}
L44ca89:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4508297u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508297u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4508299u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508299u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4508301u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4508301u;}LOAD_REGS;LOAD_FLAGS;
L44ca8f:steps+=4;
r2=LD(u32,4,(0u+r7),4508303u);
r0=LD(u32,4,(100u+r2),4508305u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4508312u,4508310u);r4=p;pc=t;goto out;}
L44ca98:steps+=8;
r2=LD(u32,4,(0u+r7),4508312u);
r0=LD(u32,4,(136u+r2),4508314u);
r1=r7;
{u32 x=LD(u32,4,r4,4508322u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4508323u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4508324u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44cab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4508336u:goto L44cab0;
case 4508377u:goto L44cad9;
case 4508390u:goto L44cae6;
case 4508394u:goto L44caea;
case 4508415u:goto L44caff;
case 4508419u:goto L44cb03;
case 4508423u:goto L44cb07;
case 4508429u:goto L44cb0d;
case 4508433u:goto L44cb11;
case 4508440u:goto L44cb18;
case 4508445u:goto L44cb1d;
case 4508455u:goto L44cb27;
case 4508458u:goto L44cb2a;
case 4508484u:goto L44cb44;
case 4508488u:goto L44cb48;
case 4508505u:goto L44cb59;
default:goto out_flags;}
L44cab0:steps+=13;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4508339u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4508340u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4508341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4508342u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4508343u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,4508347u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4508356u);
ST(u32,4,(48u+r4),r3,4508364u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4508368u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4508377u,4508372u);r4=p;pc=t;goto out;}
L44cad9:steps+=4;
r5=LD(u32,4,(44u+r4),4508377u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),4508384u);
if(!cf)goto L44caea;
L44cae6:steps+=1;
r7=(24u+r4);
L44caea:steps+=5;
r1=LD(u32,4,(8546584u),4508394u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508404u);r4=p;}
r0=1u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,4508415u,4508410u);r4=p;pc=t;goto out;}
L44caff:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44cb07;
L44cb03:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44cb18;
L44cb07:steps+=3;
r0=LD(u32,4,(0u+r0),4508423u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44cb11;
L44cb0d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44cb18;
L44cb11:steps+=2;
r1=LD(u32,4,(16u+r4),4508433u);
r6=(0u+r0+(r1<<0));
L44cb18:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44cb2a;
L44cb1d:steps+=3;
r2=LD(u32,4,(24u+r4),4508445u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4508449u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4508455u,4508450u);r4=p;pc=t;goto out;}
L44cb27:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44cb2a:steps+=5;
{u32 x=4508048u,p=r4-4;ST(u32,4,p,x,4508458u);r4=p;}
ST(u32,4,(48u+r4),15u,4508463u);
ST(u32,4,(44u+r4),r3,4508471u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4508475u);
{u32 t=6720816u,p=r4-4;ST(u32,4,p,4508484u,4508479u);r4=p;pc=t;goto out;}
L44cb44:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44cb59;
L44cb48:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4508488u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4508489u);r4=p;}
{u32 x=4508048u,p=r4-4;ST(u32,4,p,x,4508490u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4508495u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6721008u,p=r4-4;ST(u32,4,p,4508505u,4508500u);r4=p;pc=t;goto out;}
L44cb59:steps+=7;
{u32 x=LD(u32,4,r4,4508505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4508506u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4508507u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4508510u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4508514u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44cb70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4508528u:goto L44cb70;
case 4508546u:goto L44cb82;
case 4508555u:goto L44cb8b;
case 4508565u:goto L44cb95;
case 4508568u:goto L44cb98;
default:goto out_flags;}
L44cb70:steps+=5;
r0=r1;
r0=LD(u32,4,(1588u+r0),4508530u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4508536u);r4=p;}
r1=(8u+r4);
{u32 t=5722928u,p=r4-4;ST(u32,4,p,4508546u,4508541u);r4=p;pc=t;goto out;}
L44cb82:steps+=3;
{u32 x=LD(u32,4,(32u+r4),4508546u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L44cb98;
L44cb8b:steps+=3;
r0=LD(u32,4,(12u+r4),4508555u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508559u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4508565u,4508560u);r4=p;pc=t;goto out;}
L44cb95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44cb98:steps+=3;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4508570u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4508571u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44cba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4508576u:goto L44cba0;
case 4508637u:goto L44cbdd;
case 4508641u:goto L44cbe1;
case 4508648u:goto L44cbe8;
case 4508658u:goto L44cbf2;
case 4508661u:goto L44cbf5;
case 4508682u:goto L44cc0a;
case 4508689u:goto L44cc11;
case 4508696u:goto L44cc18;
case 4508706u:goto L44cc22;
case 4508709u:goto L44cc25;
default:goto out_flags;}
L44cba0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4508576u);r4=p;}
{u32 x=7791496u,p=r4-4;ST(u32,4,p,x,4508578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4508583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4508590u);r4=p;}
r0=LD(u32,4,(8474856u),4508591u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508598u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4508603u);
r6=r1;
ST(u32,4,(16u+r4),0u,4508611u);
r1=LD(u32,4,(1588u+r6),4508619u);
r0=LD(u32,4,(0u+r1),4508625u);
r0=LD(u32,4,(60u+r0),4508627u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4508634u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4508637u,4508635u);r4=p;pc=t;goto out;}
L44cbdd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44cc0a;
L44cbe1:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4508641u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44cbf5;
L44cbe8:steps+=3;
r1=LD(u32,4,(28u+r4),4508648u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4508652u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4508658u,4508653u);r4=p;pc=t;goto out;}
L44cbf2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44cbf5:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(8u+r4),4508663u);
ST(u32,4,(0u+X->fs),r1,4508667u);
{u32 x=LD(u32,4,r4,4508674u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4508675u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4508679u);r4+=32;goto out;}
L44cc0a:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4508682u);r4=p;}
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4508689u,4508684u);r4=p;pc=t;goto out;}
L44cc11:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4508689u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44cc25;
L44cc18:steps+=3;
r2=LD(u32,4,(28u+r4),4508696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4508700u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4508706u,4508701u);r4=p;pc=t;goto out;}
L44cc22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44cc25:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(8u+r4),4508711u);
ST(u32,4,(0u+X->fs),r1,4508715u);
{u32 x=LD(u32,4,r4,4508722u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4508723u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4508727u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44cc40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4508736u:goto L44cc40;
case 4508797u:goto L44cc7d;
case 4508806u:goto L44cc86;
case 4508816u:goto L44cc90;
case 4508821u:goto L44cc95;
default:goto out_flags;}
L44cc40:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4508736u);r4=p;}
{u32 x=7812632u,p=r4-4;ST(u32,4,p,x,4508738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4508743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508749u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4508750u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4508751u);r4=p;}
r0=LD(u32,4,(8474856u),4508752u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508759u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4508764u);
r0=LD(u32,4,(28u+r4),4508770u);
ST(u32,4,(20u+r4),0u,4508774u);
r7=LD(u32,4,(1588u+r0),4508782u);
r6=(32u+r4);
{u32 t=5740768u,p=r4-4;ST(u32,4,p,4508797u,4508792u);r4=p;pc=t;goto out;}
L44cc7d:steps+=3;
{u32 x=LD(u32,4,(56u+r4),4508797u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L44cc95;
L44cc86:steps+=3;
r0=LD(u32,4,(36u+r4),4508806u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508810u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4508816u,4508811u);r4=p;pc=t;goto out;}
L44cc90:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
L44cc95:steps+=7;
r1=LD(u32,4,(12u+r4),4508821u);
ST(u32,4,(0u+X->fs),r1,4508825u);
{u32 x=LD(u32,4,r4,4508832u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4508833u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4508834u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4508838u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44ccb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4508848u:goto L44ccb0;
case 4508874u:goto L44ccca;
default:goto out_flags;}
L44ccb0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4508848u);r4=p;}
r0=LD(u32,4,(1588u+r1),4508849u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4508855u);r4=p;}
r6=LD(u32,4,(12u+r4),4508856u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508860u);r4=p;}
ST(u32,4,(8u+r4),0u,4508861u);
{u32 t=5723664u,p=r4-4;ST(u32,4,p,4508874u,4508869u);r4=p;pc=t;goto out;}
L44ccca:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,4508876u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4508877u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4508878u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44cce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4508896u:goto L44cce0;
case 4508954u:goto L44cd1a;
case 4508961u:goto L44cd21;
case 4508971u:goto L44cd2b;
case 4508974u:goto L44cd2e;
default:goto out_flags;}
L44cce0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4508896u);r4=p;}
{u32 x=7791448u,p=r4-4;ST(u32,4,p,x,4508898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4508903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508909u);r4=p;}
r0=LD(u32,4,(8474856u),4508910u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4508917u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4508922u);
ST(u32,4,(12u+r4),0u,4508928u);
r1=LD(u32,4,(1588u+r1),4508936u);
r0=LD(u32,4,(0u+r1),4508942u);
r0=LD(u32,4,(24u+r0),4508944u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4508951u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4508954u,4508952u);r4=p;pc=t;goto out;}
L44cd1a:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4508954u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44cd2e;
L44cd21:steps+=3;
r1=LD(u32,4,(24u+r4),4508961u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4508965u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4508971u,4508966u);r4=p;pc=t;goto out;}
L44cd2b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44cd2e:steps+=5;
r1=LD(u32,4,(4u+r4),4508974u);
ST(u32,4,(0u+X->fs),r1,4508978u);
{u32 x=LD(u32,4,r4,4508985u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4508989u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44cd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4508992u:goto L44cd40;
case 4509075u:goto L44cd93;
case 4509094u:goto L44cda6;
case 4509113u:goto L44cdb9;
case 4509123u:goto L44cdc3;
case 4509139u:goto L44cdd3;
case 4509146u:goto L44cdda;
case 4509148u:goto L44cddc;
case 4509150u:goto L44cdde;
case 4509175u:goto L44cdf7;
case 4509214u:goto L44ce1e;
case 4509248u:goto L44ce40;
case 4509290u:goto L44ce6a;
case 4509309u:goto L44ce7d;
case 4509323u:goto L44ce8b;
case 4509334u:goto L44ce96;
case 4509350u:goto L44cea6;
case 4509364u:goto L44ceb4;
case 4509384u:goto L44cec8;
case 4509398u:goto L44ced6;
case 4509408u:goto L44cee0;
case 4509416u:goto L44cee8;
case 4509424u:goto L44cef0;
case 4509443u:goto L44cf03;
case 4509449u:goto L44cf09;
case 4509451u:goto L44cf0b;
case 4509484u:goto L44cf2c;
case 4509493u:goto L44cf35;
case 4509504u:goto L44cf40;
case 4509514u:goto L44cf4a;
case 4509517u:goto L44cf4d;
case 4509535u:goto L44cf5f;
case 4509545u:goto L44cf69;
case 4509548u:goto L44cf6c;
case 4509569u:goto L44cf81;
case 4509579u:goto L44cf8b;
case 4509582u:goto L44cf8e;
default:goto out_flags;}
L44cd40:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4508992u);r4=p;}
{u32 x=7948723u,p=r4-4;ST(u32,4,p,x,4508994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4508999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509005u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509009u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4509010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4509011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4509012u);r4=p;}
r0=LD(u32,4,(8474856u),4509013u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509020u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,4509025u);
r6=r1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(136u+r4),4509033u)))<<0)&255u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4509040u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509044u);r4=p;}
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4509049u);r4=p;}
ST(u32,4,(56u+r4),2u,4509050u);
r1=(2060u+r6);
ST(u8,1,(2413u+r6),((r0>>0)&255u),4509064u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4509075u,4509070u);r4=p;pc=t;goto out;}
L44cd93:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4509075u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509077u);r4=p;}
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4509082u);r4=p;}
r1=(2032u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4509094u,4509089u);r4=p;pc=t;goto out;}
L44cda6:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4509094u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509096u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509101u);r4=p;}
r1=(2004u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4509113u,4509108u);r4=p;pc=t;goto out;}
L44cdb9:steps+=2;
{u32 x=212u,p=r4-4;ST(u32,4,p,x,4509113u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4509123u,4509118u);r4=p;pc=t;goto out;}
L44cdc3:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,4509126u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(44u+r4),3u,4509132u);
if(zf)goto L44cddc;
L44cdd3:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4509139u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509140u);r4=p;}
{u32 t=4462016u,p=r4-4;ST(u32,4,p,4509146u,4509141u);r4=p;pc=t;goto out;}
L44cdda:steps+=1;
goto L44cdde;
L44cddc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44cdde:steps+=7;
ST(u8,1,(44u+r4),2u,4509150u);
r1=LD(u32,4,(800u+r6),4509155u);
ST(u32,4,(2000u+r6),r0,4509161u);
r2=LD(u32,4,(0u+r1),4509167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509169u);r4=p;}
r0=LD(u32,4,(12u+r2),4509170u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4509175u,4509173u);r4=p;pc=t;goto out;}
L44cdf7:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4509180u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4509184u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509186u);r4=p;}
r2=(144u+r4);
r5=15u;
ST(u32,4,(24u+r1),r5,4509199u);
ST(u32,4,(20u+r1),r3,4509202u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4509205u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4509206u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4509214u,4509209u);r4=p;pc=t;goto out;}
L44ce1e:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(100u+r4),4u,4509217u);
r1=r4;
ST(u32,4,(88u+r4),r4,4509224u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509228u);r4=p;}
ST(u32,4,(24u+r1),r5,4509229u);
ST(u32,4,(20u+r1),r3,4509232u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4509235u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4509240u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4509248u,4509243u);r4=p;pc=t;goto out;}
L44ce40:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(108u+r4),r4,4509253u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4509257u);r4=p;}
ST(u8,1,(132u+r4),5u,4509259u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509267u);r4=p;}
r0=(144u+r4);
ST(u32,4,(24u+r1),r5,4509275u);
ST(u32,4,(20u+r1),r3,4509278u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509281u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4509282u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4509290u,4509285u);r4=p;pc=t;goto out;}
L44ce6a:steps+=3;
ST(u8,1,(128u+r4),2u,4509290u);
r1=LD(u32,4,(2000u+r6),4509298u);
{u32 t=4463424u,p=r4-4;ST(u32,4,p,4509309u,4509304u);r4=p;pc=t;goto out;}
L44ce7d:steps+=3;
r7=LD(u32,4,(2000u+r6),4509309u);
{u32 x=LD(u8,1,(209u+r7),4509315u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ce96;
L44ce8b:steps+=2;
r0=LD(u32,4,(144u+r7),4509323u);
{u32 t=5407696u,p=r4-4;ST(u32,4,p,4509334u,4509329u);r4=p;pc=t;goto out;}
L44ce96:steps+=3;
{u32 x=LD(u8,1,(140u+r4),4509334u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(208u+r7),1u,4509341u);
if(zf)goto L44ceb4;
L44cea6:steps+=5;
r1=LD(u32,4,(2000u+r6),4509350u);
r2=LD(u32,4,(0u+r1),4509356u);
r0=LD(u32,4,(124u+r2),4509358u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509361u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4509364u,4509362u);r4=p;pc=t;goto out;}
L44ceb4:steps+=4;
r0=LD(u32,4,(1976u+r6),4509364u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2284u+r6),1u,4509372u);
if(zf)goto L44ced6;
L44cec8:steps+=5;
r1=LD(u32,4,(800u+r6),4509384u);
r2=LD(u32,4,(0u+r1),4509390u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509392u);r4=p;}
r0=LD(u32,4,(44u+r2),4509393u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4509398u,4509396u);r4=p;pc=t;goto out;}
L44ced6:steps+=3;
r0=LD(u32,4,(2088u+r6),4509398u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44cf0b;
L44cee0:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4509408u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44cf0b;
L44cee8:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4509416u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44cf0b;
L44cef0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4509424u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509426u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4509431u);r4=p;}
r1=(2112u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4509443u,4509438u);r4=p;pc=t;goto out;}
L44cf03:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4509443u);r4=p;}
{u32 t=4510624u,p=r4-4;ST(u32,4,p,4509449u,4509444u);r4=p;pc=t;goto out;}
L44cf09:steps+=1;
goto L44cf35;
L44cf0b:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4509451u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4509458u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4509462u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509464u);r4=p;}
r2=(120u+r4);
ST(u32,4,(24u+r1),r5,4509469u);
ST(u32,4,(20u+r1),r3,4509472u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4509475u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4509476u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4509484u,4509479u);r4=p;pc=t;goto out;}
L44cf2c:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4509484u);r4=p;}
r1=r6;
{u32 t=4509680u,p=r4-4;ST(u32,4,p,4509493u,4509488u);r4=p;pc=t;goto out;}
L44cf35:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),4509498u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44cf4d;
L44cf40:steps+=3;
r0=LD(u32,4,(56u+r4),4509504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509508u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4509514u,4509509u);r4=p;pc=t;goto out;}
L44cf4a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44cf4d:steps+=5;
{u32 x=LD(u32,4,(104u+r4),4509517u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r5,4509521u);
ST(u32,4,(72u+r4),r3,4509525u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4509529u);
if(cf)goto L44cf6c;
L44cf5f:steps+=3;
r1=LD(u32,4,(84u+r4),4509535u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4509539u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4509545u,4509540u);r4=p;pc=t;goto out;}
L44cf69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44cf6c:steps+=5;
{u32 x=LD(u32,4,(132u+r4),4509548u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r5,4509555u);
ST(u32,4,(100u+r4),r3,4509559u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4509563u);
if(cf)goto L44cf8e;
L44cf81:steps+=3;
r2=LD(u32,4,(112u+r4),4509569u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4509573u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4509579u,4509574u);r4=p;pc=t;goto out;}
L44cf8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44cf8e:steps+=9;
r1=LD(u32,4,(36u+r4),4509582u);
ST(u32,4,(0u+X->fs),r1,4509586u);
{u32 x=LD(u32,4,r4,4509593u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4509594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4509595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4509596u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4509597u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4509601u);r4+=96;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44cfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4509616u:goto L44cfb0;
case 4509629u:goto L44cfbd;
case 4509643u:goto L44cfcb;
case 4509662u:goto L44cfde;
case 4509672u:goto L44cfe8;
default:goto out_flags;}
L44cfb0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4509616u);r4=p;}
r6=r1;
r0=LD(u32,4,(2000u+r6),4509619u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44cfe8;
L44cfbd:steps+=5;
r1=LD(u32,4,(800u+r6),4509629u);
r2=LD(u32,4,(0u+r1),4509635u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509637u);r4=p;}
r0=LD(u32,4,(16u+r2),4509638u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4509643u,4509641u);r4=p;pc=t;goto out;}
L44cfcb:steps+=6;
r2=LD(u32,4,(0u+r6),4509643u);
r0=LD(u32,4,(2000u+r6),4509645u);
r2=LD(u32,4,(136u+r2),4509651u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509657u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4509662u,4509660u);r4=p;pc=t;goto out;}
L44cfde:steps+=1;
ST(u32,4,(2000u+r6),0u,4509662u);
L44cfe8:steps+=2;
{u32 x=LD(u32,4,r4,4509672u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4509673u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44cff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4509680u:goto L44cff0;
case 4509743u:goto L44d02f;
case 4509751u:goto L44d037;
case 4509761u:goto L44d041;
case 4509765u:goto L44d045;
case 4509768u:goto L44d048;
case 4509773u:goto L44d04d;
case 4509785u:goto L44d059;
case 4509790u:goto L44d05e;
case 4509792u:goto L44d060;
case 4509834u:goto L44d08a;
case 4509850u:goto L44d09a;
case 4509860u:goto L44d0a4;
case 4509863u:goto L44d0a7;
default:goto out_flags;}
L44cff0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4509680u);r4=p;}
{u32 x=7897928u,p=r4-4;ST(u32,4,p,x,4509682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4509687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509693u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4509694u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509695u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4509696u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4509697u);r4=p;}
r0=LD(u32,4,(8474856u),4509698u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509705u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4509710u);
r6=r1;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4509718u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509722u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509727u);r4=p;}
r1=(2112u+r6);
ST(u32,4,(40u+r4),r3,4509734u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4509743u,4509738u);r4=p;pc=t;goto out;}
L44d02f:steps+=3;
r7=LD(u32,4,(68u+r4),4509743u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L44d048;
L44d037:steps+=3;
r0=LD(u32,4,(2088u+r6),4509751u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44d045;
L44d041:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L44d048;
L44d045:steps+=1;
r7=LD(u32,4,(76u+r0),4509765u);
L44d048:steps+=1;
{u32 t=4510048u,p=r4-4;ST(u32,4,p,4509773u,4509768u);r4=p;pc=t;goto out;}
L44d04d:steps+=3;
{u32 x=LD(u8,1,(36u+r4),4509773u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2088u+r6),r0,4509777u);
if(zf)goto L44d060;
L44d059:steps+=1;
{u32 t=4460752u,p=r4-4;ST(u32,4,p,4509790u,4509785u);r4=p;pc=t;goto out;}
L44d05e:steps+=1;
goto L44d08a;
L44d060:steps+=8;
r1=LD(u32,4,(200u+r0),4509792u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4509798u);r4=p;}
ST(u8,1,(148u+r0),((r3>>0)&255u),4509799u);
ST(u8,1,(149u+r0),((r3>>0)&255u),4509805u);
ST(u32,4,(136u+r0),r3,4509811u);
ST(u8,1,(150u+r0),((r3>>0)&255u),4509817u);
ST(u8,1,(151u+r0),((r3>>0)&255u),4509823u);
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4509834u,4509829u);r4=p;pc=t;goto out;}
L44d08a:steps+=4;
r1=LD(u32,4,(2088u+r6),4509834u);
ST(u32,4,(76u+r1),r7,4509840u);
{u32 x=LD(u32,4,(64u+r4),4509843u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44d0a7;
L44d09a:steps+=3;
r2=LD(u32,4,(44u+r4),4509850u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4509854u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4509860u,4509855u);r4=p;pc=t;goto out;}
L44d0a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44d0a7:steps+=8;
r1=LD(u32,4,(20u+r4),4509863u);
ST(u32,4,(0u+X->fs),r1,4509867u);
{u32 x=LD(u32,4,r4,4509874u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4509875u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4509876u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4509877u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4509881u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44d0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4509888u:goto L44d0c0;
case 4509912u:goto L44d0d8;
case 4509922u:goto L44d0e2;
case 4509926u:goto L44d0e6;
case 4509929u:goto L44d0e9;
case 4509934u:goto L44d0ee;
case 4509945u:goto L44d0f9;
default:goto out_flags;}
L44d0c0:steps+=9;
r0=LD(u32,4,(4u+r4),4509888u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4509892u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4509893u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4509894u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4509898u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4509900u);r4=p;}
r1=(2112u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4509912u,4509907u);r4=p;pc=t;goto out;}
L44d0d8:steps+=3;
r0=LD(u32,4,(2088u+r6),4509912u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44d0e6;
L44d0e2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L44d0e9;
L44d0e6:steps+=1;
r7=LD(u32,4,(76u+r0),4509926u);
L44d0e9:steps+=1;
{u32 t=4510048u,p=r4-4;ST(u32,4,p,4509934u,4509929u);r4=p;pc=t;goto out;}
L44d0ee:steps+=2;
ST(u32,4,(2088u+r6),r0,4509934u);
{u32 t=4460752u,p=r4-4;ST(u32,4,p,4509945u,4509940u);r4=p;pc=t;goto out;}
L44d0f9:steps+=8;
r1=LD(u32,4,(2088u+r6),4509945u);
r0=1u;
ST(u32,4,(2284u+r6),r0,4509956u);
ST(u32,4,(76u+r1),r7,4509962u);
{u32 x=LD(u32,4,r4,4509965u);r4+=4;r7=x;}
ST(u8,1,(2327u+r6),((r0>>0)&255u),4509966u);
{u32 x=LD(u32,4,r4,4509972u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4509973u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44d160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4510048u:goto L44d160;
case 4510090u:goto L44d18a;
case 4510100u:goto L44d194;
case 4510119u:goto L44d1a7;
case 4510127u:goto L44d1af;
case 4510129u:goto L44d1b1;
case 4510131u:goto L44d1b3;
case 4510159u:goto L44d1cf;
case 4510179u:goto L44d1e3;
case 4510238u:goto L44d21e;
default:goto out_flags;}
L44d160:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4510048u);r4=p;}
{u32 x=7897883u,p=r4-4;ST(u32,4,p,x,4510050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4510055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510061u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4510062u);r4=p;}
r0=LD(u32,4,(8474856u),4510063u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510070u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4510075u);
{u32 x=LD(u32,4,(2088u+r6),4510081u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44d1e3;
L44d18a:steps+=2;
{u32 x=204u,p=r4-4;ST(u32,4,p,x,4510090u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4510100u,4510095u);r4=p;pc=t;goto out;}
L44d194:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r0,4510103u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,4510109u);
if(zf)goto L44d1b1;
L44d1a7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510119u);r4=p;}
r1=r6;
{u32 t=4460160u,p=r4-4;ST(u32,4,p,4510127u,4510122u);r4=p;pc=t;goto out;}
L44d1af:steps+=1;
goto L44d1b3;
L44d1b1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44d1b3:steps+=7;
ST(u32,4,(16u+r4),4294967295u,4510131u);
r1=LD(u32,4,(800u+r6),4510139u);
ST(u32,4,(2088u+r6),r0,4510145u);
r2=LD(u32,4,(0u+r1),4510151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510153u);r4=p;}
r0=LD(u32,4,(12u+r2),4510154u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4510159u,4510157u);r4=p;pc=t;goto out;}
L44d1cf:steps+=6;
r1=LD(u32,4,(800u+r6),4510159u);
r2=LD(u32,4,(0u+r1),4510165u);
r0=LD(u32,4,(2088u+r6),4510167u);
r2=LD(u32,4,(44u+r2),4510173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510176u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4510179u,4510177u);r4=p;pc=t;goto out;}
L44d1e3:steps+=6;
r0=LD(u32,4,(2088u+r6),4510179u);
r1=LD(u32,4,(8u+r4),4510185u);
ST(u32,4,(0u+X->fs),r1,4510189u);
{u32 x=LD(u32,4,r4,4510196u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4510200u);r4+=4;goto out;}
L44d21e:steps+=1;
{pc=LD(u32,4,r4,4510238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44d220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4510240u:goto L44d220;
case 4510321u:goto L44d271;
case 4510341u:goto L44d285;
case 4510348u:goto L44d28c;
case 4510358u:goto L44d296;
case 4510361u:goto L44d299;
default:goto out_flags;}
L44d220:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4510240u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4510246u);r4=p;}
{u32 x=7907656u,p=r4-4;ST(u32,4,p,x,4510248u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4510253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510259u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4510263u);r4=p;}
r0=LD(u32,4,(8474856u),4510264u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510271u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4510276u);
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4510284u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4510286u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4510295u);
ST(u32,4,(36u+r4),0u,4510303u);
ST(u8,1,(20u+r4),0u,4510311u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4510321u,4510316u);r4=p;pc=t;goto out;}
L44d271:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510325u);r4=p;}
r1=r6;
ST(u32,4,(52u+r4),0u,4510328u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4510341u,4510336u);r4=p;pc=t;goto out;}
L44d285:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4510341u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44d299;
L44d28c:steps+=3;
r1=LD(u32,4,(12u+r4),4510348u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4510352u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4510358u,4510353u);r4=p;pc=t;goto out;}
L44d296:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44d299:steps+=11;
ST(u32,4,(2200u+r6),4510416u,4510361u);
ST(u32,4,(2196u+r6),r6,4510371u);
r2=LD(u32,4,(2088u+r6),4510377u);
ST(u32,4,(76u+r2),999999u,4510383u);
r1=LD(u32,4,(40u+r4),4510390u);
ST(u32,4,(0u+X->fs),r1,4510394u);
{u32 x=LD(u32,4,r4,4510401u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4510402u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4510405u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4510406u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44d2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4510416u:goto L44d2d0;
case 4510468u:goto L44d304;
case 4510505u:goto L44d329;
case 4510538u:goto L44d34a;
case 4510550u:goto L44d356;
case 4510557u:goto L44d35d;
case 4510567u:goto L44d367;
case 4510570u:goto L44d36a;
default:goto out_flags;}
L44d2d0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4510416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4510422u);r4=p;}
{u32 x=7907611u,p=r4-4;ST(u32,4,p,x,4510424u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4510429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510435u);r4=p;}
{u32 x=r4,y=(172u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4510442u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510449u);r4=p;}
r0=(176u+r4);
ST(u32,4,(0u+X->fs),r0,4510457u);
{u32 t=4504080u,p=r4-4;ST(u32,4,p,4510468u,4510463u);r4=p;pc=t;goto out;}
L44d304:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4510468u);r4=p;}
{u32 x=8054660u,p=r4-4;ST(u32,4,p,x,4510470u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4510479u);
ST(u32,4,(36u+r4),0u,4510487u);
ST(u8,1,(20u+r4),0u,4510495u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4510505u,4510500u);r4=p;pc=t;goto out;}
L44d329:steps+=9;
ST(u32,4,(184u+r4),0u,4510505u);
r1=LD(u32,4,(8547524u),4510516u);
r0=LD(u32,4,(0u+r1),4510522u);
r0=LD(u32,4,(32u+r0),4510524u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4510527u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4510529u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4510535u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4510538u,4510536u);r4=p;pc=t;goto out;}
L44d34a:steps+=4;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4510542u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4510550u,4510545u);r4=p;pc=t;goto out;}
L44d356:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4510550u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44d36a;
L44d35d:steps+=3;
r2=LD(u32,4,(12u+r4),4510557u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4510561u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4510567u,4510562u);r4=p;pc=t;goto out;}
L44d367:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44d36a:steps+=6;
r1=LD(u32,4,(176u+r4),4510570u);
ST(u32,4,(0u+X->fs),r1,4510577u);
{u32 x=LD(u32,4,r4,4510584u);r4+=4;r1=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4510587u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4510588u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44d380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4510592u:goto L44d380;
case 4510601u:goto L44d389;
case 4510622u:goto L44d39e;
default:goto out_flags;}
L44d380:steps+=2;
{u32 x=LD(u8,1,(2331u+r1),4510592u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d39e;
L44d389:steps+=5;
r0=LD(u32,4,(1988u+r1),4510601u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4510607u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510609u);r4=p;}
ST(u8,1,(2331u+r1),0u,4510610u);
{u32 t=4693280u,p=r4-4;ST(u32,4,p,4510622u,4510617u);r4=p;pc=t;goto out;}
L44d39e:steps+=1;
{pc=LD(u32,4,r4,4510622u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44d3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4510624u:goto L44d3a0;
case 4510692u:goto L44d3e4;
case 4510712u:goto L44d3f8;
case 4510724u:goto L44d404;
case 4510733u:goto L44d40d;
case 4510741u:goto L44d415;
case 4510748u:goto L44d41c;
case 4510757u:goto L44d425;
case 4510767u:goto L44d42f;
case 4510781u:goto L44d43d;
case 4510800u:goto L44d450;
case 4510808u:goto L44d458;
case 4510816u:goto L44d460;
case 4510823u:goto L44d467;
case 4510825u:goto L44d469;
case 4510838u:goto L44d476;
case 4510842u:goto L44d47a;
case 4510849u:goto L44d481;
case 4510862u:goto L44d48e;
case 4510877u:goto L44d49d;
case 4510929u:goto L44d4d1;
case 4510938u:goto L44d4da;
case 4510962u:goto L44d4f2;
case 4510971u:goto L44d4fb;
case 4510986u:goto L44d50a;
case 4510997u:goto L44d515;
case 4511028u:goto L44d534;
case 4511036u:goto L44d53c;
case 4511060u:goto L44d554;
case 4511069u:goto L44d55d;
case 4511088u:goto L44d570;
case 4511097u:goto L44d579;
case 4511115u:goto L44d58b;
case 4511128u:goto L44d598;
case 4511144u:goto L44d5a8;
case 4511155u:goto L44d5b3;
case 4511164u:goto L44d5bc;
case 4511177u:goto L44d5c9;
case 4511196u:goto L44d5dc;
case 4511203u:goto L44d5e3;
case 4511227u:goto L44d5fb;
case 4511243u:goto L44d60b;
case 4511253u:goto L44d615;
case 4511263u:goto L44d61f;
case 4511267u:goto L44d623;
case 4511274u:goto L44d62a;
case 4511288u:goto L44d638;
case 4511311u:goto L44d64f;
case 4511326u:goto L44d65e;
case 4511339u:goto L44d66b;
case 4511346u:goto L44d672;
case 4511355u:goto L44d67b;
case 4511368u:goto L44d688;
case 4511383u:goto L44d697;
case 4511390u:goto L44d69e;
case 4511399u:goto L44d6a7;
case 4511404u:goto L44d6ac;
case 4511416u:goto L44d6b8;
case 4511420u:goto L44d6bc;
case 4511443u:goto L44d6d3;
case 4511454u:goto L44d6de;
case 4511456u:goto L44d6e0;
case 4511470u:goto L44d6ee;
case 4511479u:goto L44d6f7;
case 4511493u:goto L44d705;
case 4511526u:goto L44d726;
case 4511542u:goto L44d736;
case 4511574u:goto L44d756;
case 4511612u:goto L44d77c;
case 4511650u:goto L44d7a2;
case 4511663u:goto L44d7af;
case 4511674u:goto L44d7ba;
case 4511695u:goto L44d7cf;
case 4511706u:goto L44d7da;
case 4511710u:goto L44d7de;
case 4511729u:goto L44d7f1;
case 4511743u:goto L44d7ff;
case 4511747u:goto L44d803;
case 4511785u:goto L44d829;
case 4511823u:goto L44d84f;
case 4511828u:goto L44d854;
case 4511842u:goto L44d862;
case 4511867u:goto L44d87b;
case 4511889u:goto L44d891;
case 4511926u:goto L44d8b6;
case 4511935u:goto L44d8bf;
case 4511944u:goto L44d8c8;
case 4511960u:goto L44d8d8;
case 4511974u:goto L44d8e6;
case 4511994u:goto L44d8fa;
case 4512038u:goto L44d926;
case 4512083u:goto L44d953;
case 4512094u:goto L44d95e;
case 4512114u:goto L44d972;
case 4512123u:goto L44d97b;
case 4512147u:goto L44d993;
case 4512156u:goto L44d99c;
case 4512165u:goto L44d9a5;
case 4512174u:goto L44d9ae;
case 4512183u:goto L44d9b7;
case 4512192u:goto L44d9c0;
case 4512211u:goto L44d9d3;
case 4512225u:goto L44d9e1;
case 4512241u:goto L44d9f1;
case 4512261u:goto L44da05;
case 4512271u:goto L44da0f;
case 4512285u:goto L44da1d;
case 4512304u:goto L44da30;
case 4512312u:goto L44da38;
case 4512319u:goto L44da3f;
case 4512326u:goto L44da46;
case 4512337u:goto L44da51;
case 4512346u:goto L44da5a;
case 4512367u:goto L44da6f;
case 4512419u:goto L44daa3;
case 4512434u:goto L44dab2;
case 4512454u:goto L44dac6;
case 4512463u:goto L44dacf;
case 4512476u:goto L44dadc;
case 4512480u:goto L44dae0;
case 4512487u:goto L44dae7;
case 4512500u:goto L44daf4;
case 4512510u:goto L44dafe;
case 4512519u:goto L44db07;
case 4512532u:goto L44db14;
case 4512536u:goto L44db18;
case 4512543u:goto L44db1f;
case 4512580u:goto L44db44;
case 4512593u:goto L44db51;
case 4512612u:goto L44db64;
case 4512617u:goto L44db69;
case 4512624u:goto L44db70;
case 4512633u:goto L44db79;
case 4512653u:goto L44db8d;
case 4512666u:goto L44db9a;
case 4512678u:goto L44dba6;
case 4512689u:goto L44dbb1;
case 4512709u:goto L44dbc5;
case 4512718u:goto L44dbce;
case 4512733u:goto L44dbdd;
case 4512751u:goto L44dbef;
case 4512780u:goto L44dc0c;
case 4512793u:goto L44dc19;
case 4512807u:goto L44dc27;
case 4512838u:goto L44dc46;
case 4512851u:goto L44dc53;
case 4512865u:goto L44dc61;
case 4512894u:goto L44dc7e;
case 4512907u:goto L44dc8b;
case 4512921u:goto L44dc99;
case 4512945u:goto L44dcb1;
case 4512964u:goto L44dcc4;
case 4512984u:goto L44dcd8;
case 4512996u:goto L44dce4;
case 4513010u:goto L44dcf2;
case 4513029u:goto L44dd05;
case 4513036u:goto L44dd0c;
case 4513041u:goto L44dd11;
case 4513062u:goto L44dd26;
case 4513114u:goto L44dd5a;
case 4513129u:goto L44dd69;
case 4513149u:goto L44dd7d;
case 4513164u:goto L44dd8c;
case 4513177u:goto L44dd99;
case 4513181u:goto L44dd9d;
case 4513188u:goto L44dda4;
case 4513201u:goto L44ddb1;
case 4513226u:goto L44ddca;
case 4513237u:goto L44ddd5;
case 4513242u:goto L44ddda;
case 4513255u:goto L44dde7;
case 4513268u:goto L44ddf4;
case 4513272u:goto L44ddf8;
case 4513298u:goto L44de12;
case 4513317u:goto L44de25;
case 4513323u:goto L44de2b;
case 4513332u:goto L44de34;
case 4513353u:goto L44de49;
case 4513385u:goto L44de69;
case 4513400u:goto L44de78;
case 4513407u:goto L44de7f;
case 4513417u:goto L44de89;
case 4513420u:goto L44de8c;
default:goto out_flags;}
L44d3a0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4510624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4510630u);r4=p;}
{u32 x=7948637u,p=r4-4;ST(u32,4,p,x,4510632u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4510637u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510643u);r4=p;}
{u32 x=r4,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4510650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4510651u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4510652u);r4=p;}
r0=LD(u32,4,(8474856u),4510653u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510660u);r4=p;}
r0=(272u+r4);
ST(u32,4,(0u+X->fs),r0,4510668u);
r3=LD(u32,4,(8u+r5),4510674u);
r0=LD(u32,4,(2284u+r3),4510677u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44d554;
L44d3e4:steps+=4;
r0=LD(u32,4,(2088u+r3),4510692u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(149u+r0),4510698u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d4f2;
L44d3f8:steps+=4;
r1=LD(u32,4,(2000u+r3),4510712u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d41c;
L44d404:steps+=4;
r2=LD(u32,4,(0u+r1),4510724u);
r0=LD(u32,4,(124u+r2),4510726u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4510729u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4510733u,4510731u);r4=p;pc=t;goto out;}
L44d40d:steps+=2;
{u32 x=LD(u32,4,(2204u+r3),4510733u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d41c;
L44d415:steps+=2;
r6=r3;
{u32 t=4525040u,p=r4-4;ST(u32,4,p,4510748u,4510743u);r4=p;pc=t;goto out;}
L44d41c:steps+=2;
{u32 x=LD(u8,1,(2327u+r3),4510748u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44d469;
L44d425:steps+=3;
r0=LD(u32,4,(1976u+r3),4510757u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d458;
L44d42f:steps+=5;
r1=LD(u32,4,(800u+r3),4510767u);
r2=LD(u32,4,(0u+r1),4510773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510775u);r4=p;}
r0=LD(u32,4,(16u+r2),4510776u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4510781u,4510779u);r4=p;pc=t;goto out;}
L44d43d:steps+=6;
r2=LD(u32,4,(0u+r3),4510781u);
r0=LD(u32,4,(1976u+r3),4510783u);
r2=LD(u32,4,(136u+r2),4510789u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4510795u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4510800u,4510798u);r4=p;pc=t;goto out;}
L44d450:steps+=2;
ST(u32,4,(1976u+r3),r7,4510800u);
goto L44d49d;
L44d458:steps+=2;
{u32 x=LD(u32,4,(1988u+r3),4510808u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d49d;
L44d460:steps+=2;
r6=r3;
{u32 t=4494144u,p=r4-4;ST(u32,4,p,4510823u,4510818u);r4=p;pc=t;goto out;}
L44d467:steps+=1;
goto L44d49d;
L44d469:steps+=3;
r6=(2196u+r3);
r0=r6;
{u32 t=4405072u,p=r4-4;ST(u32,4,p,4510838u,4510833u);r4=p;pc=t;goto out;}
L44d476:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d48e;
L44d47a:steps+=3;
r0=LD(u32,4,(4u+r6),4510842u);
r1=LD(u32,4,(0u+r6),4510845u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4510849u,4510847u);r4=p;pc=t;goto out;}
L44d481:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4510849u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44de8c;
L44d48e:steps+=3;
ST(u32,4,(4u+r6),r7,4510862u);
ST(u32,4,(0u+r6),r7,4510865u);
ST(u32,4,(2284u+r3),2u,4510867u);
L44d49d:steps+=9;
r0=LD(u32,4,(2088u+r3),4510877u);
r1=LD(u32,4,(200u+r0),4510883u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4510889u);r4=p;}
ST(u8,1,(148u+r0),0u,4510890u);
ST(u8,1,(149u+r0),0u,4510897u);
ST(u32,4,(136u+r0),r7,4510904u);
ST(u8,1,(150u+r0),0u,4510910u);
ST(u8,1,(151u+r0),0u,4510917u);
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4510929u,4510924u);r4=p;pc=t;goto out;}
L44d4d1:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4510929u);r4=p;}
r6=r3;
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4510938u,4510933u);r4=p;pc=t;goto out;}
L44d4da:steps+=9;
r1=LD(u32,4,(272u+r4),4510938u);
ST(u32,4,(0u+X->fs),r1,4510945u);
{u32 x=LD(u32,4,r4,4510952u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4510953u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4510954u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4510955u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4510958u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4510959u);r4+=8;goto out;}
L44d4f2:steps+=2;
{u32 x=LD(u8,1,(2322u+r3),4510962u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44d534;
L44d4fb:steps+=3;
r3=LD(u32,4,(2000u+r3),4510971u);
{u32 x=LD(u8,1,(209u+r3),4510977u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44d515;
L44d50a:steps+=2;
r1=LD(u32,4,(144u+r3),4510986u);
{u32 t=5407776u,p=r4-4;ST(u32,4,p,4510997u,4510992u);r4=p;pc=t;goto out;}
L44d515:steps+=10;
ST(u8,1,(208u+r3),0u,4510997u);
r1=LD(u32,4,(272u+r4),4511004u);
ST(u32,4,(0u+X->fs),r1,4511011u);
{u32 x=LD(u32,4,r4,4511018u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4511019u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4511020u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4511021u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4511024u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4511025u);r4+=8;goto out;}
L44d534:steps+=3;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4511028u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4511030u);r4=p;}
{u32 t=4475776u,p=r4-4;ST(u32,4,p,4511036u,4511031u);r4=p;pc=t;goto out;}
L44d53c:steps+=9;
r1=LD(u32,4,(272u+r4),4511036u);
ST(u32,4,(0u+X->fs),r1,4511043u);
{u32 x=LD(u32,4,r4,4511050u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4511051u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4511052u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4511053u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4511056u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4511057u);r4+=8;goto out;}
L44d554:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44d672;
L44d55d:steps+=3;
r0=LD(u32,4,(2088u+r3),4511069u);
{u32 x=LD(u8,1,(149u+r0),4511075u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d5fb;
L44d570:steps+=2;
{u32 x=LD(u32,4,(2132u+r3),4511088u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44d598;
L44d579:steps+=3;
r2=(2112u+r3);
r6=(132u+r4);
{u32 t=7125168u,p=r4-4;ST(u32,4,p,4511115u,4511110u);r4=p;pc=t;goto out;}
L44d58b:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4511115u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44de8c;
L44d598:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4511128u);r4=p;}
r1=(2112u+r3);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,4511144u,4511139u);r4=p;pc=t;goto out;}
L44d5a8:steps+=2;
r0=LD(u32,4,(2088u+r3),4511144u);
{u32 t=4460848u,p=r4-4;ST(u32,4,p,4511155u,4511150u);r4=p;pc=t;goto out;}
L44d5b3:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4511155u);r4=p;}
r6=r3;
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4511164u,4511159u);r4=p;pc=t;goto out;}
L44d5bc:steps+=2;
{u32 x=LD(u8,1,(2413u+r3),4511164u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44de8c;
L44d5c9:steps+=3;
r1=LD(u32,4,(2000u+r3),4511177u);
{u32 x=LD(u8,1,(209u+r1),4511183u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44de8c;
L44d5dc:steps+=2;
r1=r3;
{u32 t=4509616u,p=r4-4;ST(u32,4,p,4511203u,4511198u);r4=p;pc=t;goto out;}
L44d5e3:steps+=9;
r1=LD(u32,4,(272u+r4),4511203u);
ST(u32,4,(0u+X->fs),r1,4511210u);
{u32 x=LD(u32,4,r4,4511217u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4511218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4511219u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4511220u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4511223u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4511224u);r4+=8;goto out;}
L44d5fb:steps+=3;
{u32 x=LD(u8,1,(2331u+r3),4511227u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2327u+r3),0u,4511234u);
if(zf)goto L44d62a;
L44d60b:steps+=3;
r1=LD(u32,4,(2372u+r3),4511243u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d623;
L44d615:steps+=3;
r2=LD(u32,4,(0u+r1),4511253u);
r0=LD(u32,4,(368u+r2),4511255u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4511263u,4511261u);r4=p;pc=t;goto out;}
L44d61f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44d62a;
L44d623:steps+=2;
r1=r3;
{u32 t=4510592u,p=r4-4;ST(u32,4,p,4511274u,4511269u);r4=p;pc=t;goto out;}
L44d62a:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(2132u+r3),4511276u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44ddf8;
L44d638:steps+=8;
r1=LD(u32,4,(8547524u),4511288u);
r0=LD(u32,4,(0u+r1),4511294u);
r0=LD(u32,4,(32u+r0),4511296u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4511299u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4511301u);r4=p;}
r2=(2112u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511308u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4511311u,4511309u);r4=p;pc=t;goto out;}
L44d64f:steps+=4;
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511318u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4511326u,4511321u);r4=p;pc=t;goto out;}
L44d65e:steps+=2;
{u32 x=LD(u32,4,(260u+r4),4511326u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ddda;
L44d66b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L44dde7;
L44d672:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44d993;
L44d67b:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4511355u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44de8c;
L44d688:steps+=3;
r1=LD(u32,4,(2088u+r3),4511368u);
{u32 x=LD(u8,1,(149u+r1),4511374u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4511274u;goto out_flags;}goto L44d62a;}
L44d697:steps+=2;
r6=r3;
{u32 t=4494144u,p=r4-4;ST(u32,4,p,4511390u,4511385u);r4=p;pc=t;goto out;}
L44d69e:steps+=2;
{u32 x=LD(u32,4,(2204u+r3),4511390u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d6ac;
L44d6a7:steps+=1;
{u32 t=4525040u,p=r4-4;ST(u32,4,p,4511404u,4511399u);r4=p;pc=t;goto out;}
L44d6ac:steps+=3;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(2414u+r3),4511407u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d6bc;
L44d6b8:steps+=2;
r7=r6;
goto L44d6e0;
L44d6bc:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4511420u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4511422u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4511429u);
{u32 x=8044804u,p=r4-4;ST(u32,4,p,x,4511433u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4511443u,4511438u);r4=p;pc=t;goto out;}
L44d6d3:steps+=2;
r1=LD(u32,4,(2384u+r3),4511443u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4511454u,4511449u);r4=p;pc=t;goto out;}
L44d6de:steps+=1;
r7=r0;
L44d6e0:steps+=4;
r2=LD(u8,1,(2414u+r3),4511456u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511463u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4511464u);r4=p;}
{u32 t=4497696u,p=r4-4;ST(u32,4,p,4511470u,4511465u);r4=p;pc=t;goto out;}
L44d6ee:steps+=2;
{u32 x=LD(u8,1,(2320u+r3),4511470u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d736;
L44d6f7:steps+=3;
{u32 x=8054680u,p=r4-4;ST(u32,4,p,x,4511479u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4511493u,4511488u);r4=p;pc=t;goto out;}
L44d705:steps+=9;
ST(u32,4,(280u+r4),0u,4511493u);
r1=LD(u32,4,(8546584u),4511504u);
r0=LD(u32,4,(0u+r1),4511510u);
r0=LD(u32,4,(32u+r0),4511512u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4511515u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4511517u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511523u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4511526u,4511524u);r4=p;pc=t;goto out;}
L44d726:steps+=3;
r1=(48u+r4);
ST(u32,4,(280u+r4),r6,4511530u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4511542u,4511537u);r4=p;pc=t;goto out;}
L44d736:steps+=6;
r1=LD(u32,4,(1980u+r3),4511542u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4511548u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(136u+r4);
ST(u8,1,(2320u+r3),0u,4511562u);
{u32 t=4557088u,p=r4-4;ST(u32,4,p,4511574u,4511569u);r4=p;pc=t;goto out;}
L44d756:steps+=9;
r1=LD(u32,4,(1980u+r3),4511574u);
r2=LD(u32,4,(136u+r1),4511580u);
r2=LD(u32,4,(32u+r2),4511586u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4511589u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8054012u,p=r4-4;ST(u32,4,p,x,4511597u);r4=p;}
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511609u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4511612u,4511610u);r4=p;pc=t;goto out;}
L44d77c:steps+=9;
r1=LD(u32,4,(1980u+r3),4511612u);
r0=LD(u32,4,(136u+r1),4511618u);
r0=LD(u32,4,(32u+r0),4511624u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4511627u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8054696u,p=r4-4;ST(u32,4,p,x,4511635u);r4=p;}
r2=(140u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511647u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4511650u,4511648u);r4=p;pc=t;goto out;}
L44d7a2:steps+=2;
{u32 x=LD(u8,1,(2414u+r3),4511650u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d953;
L44d7af:steps+=2;
r1=LD(u32,4,(1980u+r3),4511663u);
{u32 t=4370288u,p=r4-4;ST(u32,4,p,4511674u,4511669u);r4=p;pc=t;goto out;}
L44d7ba:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4511674u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4511681u);
{u32 x=8054724u,p=r4-4;ST(u32,4,p,x,4511685u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4511695u,4511690u);r4=p;pc=t;goto out;}
L44d7cf:steps+=2;
r1=LD(u32,4,(2384u+r3),4511695u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4511706u,4511701u);r4=p;pc=t;goto out;}
L44d7da:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d854;
L44d7de:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4511715u);
{u32 x=8054724u,p=r4-4;ST(u32,4,p,x,4511719u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4511729u,4511724u);r4=p;pc=t;goto out;}
L44d7f1:steps+=4;
r1=LD(u32,4,(2384u+r3),4511729u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511735u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4511743u,4511738u);r4=p;pc=t;goto out;}
L44d7ff:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44d854;
L44d803:steps+=9;
r1=LD(u32,4,(1980u+r3),4511747u);
r2=LD(u32,4,(136u+r1),4511753u);
r2=LD(u32,4,(32u+r2),4511759u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4511762u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8054740u,p=r4-4;ST(u32,4,p,x,4511770u);r4=p;}
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511782u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4511785u,4511783u);r4=p;pc=t;goto out;}
L44d829:steps+=9;
r1=LD(u32,4,(1984u+r3),4511785u);
r0=LD(u32,4,(136u+r1),4511791u);
r0=LD(u32,4,(32u+r0),4511797u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4511800u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8054740u,p=r4-4;ST(u32,4,p,x,4511808u);r4=p;}
r2=(140u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511820u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4511823u,4511821u);r4=p;pc=t;goto out;}
L44d84f:steps+=1;
goto L44d953;
L44d854:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4511828u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4511842u,4511837u);r4=p;pc=t;goto out;}
L44d862:steps+=4;
{u32 x=8054768u,p=r4-4;ST(u32,4,p,x,4511842u);r4=p;}
r1=(108u+r4);
ST(u32,4,(284u+r4),1u,4511851u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4511867u,4511862u);r4=p;pc=t;goto out;}
L44d87b:steps+=4;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4511867u);r4=p;}
r1=(52u+r4);
ST(u8,1,(284u+r4),2u,4511876u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4511889u,4511884u);r4=p;pc=t;goto out;}
L44d891:steps+=11;
ST(u8,1,(280u+r4),3u,4511889u);
r1=LD(u32,4,(8539568u),4511897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511903u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4511908u);r4=p;}
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511913u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4511918u);r4=p;}
r7=r3;
{u32 t=4472704u,p=r4-4;ST(u32,4,p,4511926u,4511921u);r4=p;pc=t;goto out;}
L44d8b6:steps+=2;
r1=(48u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4511935u,4511930u);r4=p;pc=t;goto out;}
L44d8bf:steps+=2;
r1=(104u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4511944u,4511939u);r4=p;pc=t;goto out;}
L44d8c8:steps+=3;
r1=(20u+r4);
ST(u32,4,(280u+r4),r6,4511948u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4511960u,4511955u);r4=p;pc=t;goto out;}
L44d8d8:steps+=5;
r2=LD(u32,4,(0u+r3),4511960u);
r0=LD(u32,4,(292u+r2),4511962u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4511968u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4511974u,4511972u);r4=p;pc=t;goto out;}
L44d8e6:steps+=7;
r6=r0;
r2=LD(u32,4,(0u+r6),4511976u);
r0=LD(u32,4,(8539984u),4511978u);
r2=LD(u32,4,(288u+r2),4511983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4511989u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4511994u,4511992u);r4=p;pc=t;goto out;}
L44d8fa:steps+=11;
{u32 x=LD(u32,4,(300u+r6),4511994u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(300u+r6),z,4511994u);}
r0=LD(u32,4,(0u+r6),4512001u);
r7=LD(u32,4,(56u+r6),4512003u);
r2=LD(u32,4,(328u+r0),4512006u);
ST(u32,4,(76u+r6),5u,4512012u);
r1=LD(u32,4,(8539568u),4512019u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4512025u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512027u);r4=p;}
r1=r6;
{u32 x=r7,y=(150u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4512038u,4512036u);r4=p;pc=t;goto out;}
L44d926:steps+=19;
r1=LD(u32,4,(60u+r6),4512038u);
r0=LD(u32,4,(196u+r3),4512041u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512054u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4512055u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512056u);r4=p;}
r0=LD(u32,4,(192u+r3),4512057u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512070u);r4=p;}
r0=LD(u32,4,(0u+r6),4512071u);
r0=LD(u32,4,(160u+r0),4512073u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4512083u,4512081u);r4=p;pc=t;goto out;}
L44d953:steps+=2;
r0=LD(u32,4,(2088u+r3),4512083u);
{u32 t=4460848u,p=r4-4;ST(u32,4,p,4512094u,4512089u);r4=p;pc=t;goto out;}
L44d95e:steps+=6;
r1=LD(u32,4,(800u+r3),4512094u);
r2=LD(u32,4,(0u+r1),4512100u);
r0=LD(u32,4,(2088u+r3),4512102u);
r2=LD(u32,4,(44u+r2),4512108u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512111u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4512114u,4512112u);r4=p;pc=t;goto out;}
L44d972:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4512114u);r4=p;}
r6=r3;
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4512123u,4512118u);r4=p;pc=t;goto out;}
L44d97b:steps+=9;
r1=LD(u32,4,(272u+r4),4512123u);
ST(u32,4,(0u+X->fs),r1,4512130u);
{u32 x=LD(u32,4,r4,4512137u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4512138u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4512139u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4512140u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4512143u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512144u);r4+=8;goto out;}
L44d993:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44dcb1;
L44d99c:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44dcb1;
L44d9a5:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44db44;
L44d9ae:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44db44;
L44d9b7:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44dafe;
L44d9c0:steps+=3;
r0=LD(u32,4,(2088u+r3),4512192u);
{u32 x=LD(u8,1,(149u+r0),4512198u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4511274u;goto out_flags;}goto L44d62a;}
L44d9d3:steps+=5;
r2=LD(u32,4,(0u+r3),4512211u);
r0=LD(u32,4,(308u+r2),4512213u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4512219u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4512225u,4512223u);r4=p;pc=t;goto out;}
L44d9e1:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4512225u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4512227u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4512229u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4512233u);r4=p;}
r1=r3;
{u32 t=4504528u,p=r4-4;ST(u32,4,p,4512241u,4512236u);r4=p;pc=t;goto out;}
L44d9f1:steps+=6;
r1=LD(u32,4,(800u+r3),4512241u);
r2=LD(u32,4,(0u+r1),4512247u);
r0=LD(u32,4,(1980u+r3),4512249u);
r2=LD(u32,4,(16u+r2),4512255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512258u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4512261u,4512259u);r4=p;pc=t;goto out;}
L44da05:steps+=3;
r0=LD(u32,4,(1984u+r3),4512261u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44da1d;
L44da0f:steps+=5;
r1=LD(u32,4,(800u+r3),4512271u);
r2=LD(u32,4,(0u+r1),4512277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512279u);r4=p;}
r0=LD(u32,4,(16u+r2),4512280u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4512285u,4512283u);r4=p;pc=t;goto out;}
L44da1d:steps+=6;
r2=LD(u32,4,(0u+r3),4512285u);
r0=LD(u32,4,(1984u+r3),4512287u);
r2=LD(u32,4,(136u+r2),4512293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512299u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4512304u,4512302u);r4=p;pc=t;goto out;}
L44da30:steps+=2;
{u32 x=LD(u32,4,(2092u+r3),4512304u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44da3f;
L44da38:steps+=2;
r6=r3;
{u32 t=4473952u,p=r4-4;ST(u32,4,p,4512319u,4512314u);r4=p;pc=t;goto out;}
L44da3f:steps+=2;
r6=r3;
{u32 t=4494208u,p=r4-4;ST(u32,4,p,4512326u,4512321u);r4=p;pc=t;goto out;}
L44da46:steps+=2;
ST(u32,4,(1984u+r3),r7,4512326u);
{u32 t=4494384u,p=r4-4;ST(u32,4,p,4512337u,4512332u);r4=p;pc=t;goto out;}
L44da51:steps+=2;
{u32 x=LD(u8,1,(2414u+r3),4512337u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44dac6;
L44da5a:steps+=4;
{u32 x=8054984u,p=r4-4;ST(u32,4,p,x,4512346u);r4=p;}
r1=(24u+r4);
ST(u8,1,(2414u+r3),0u,4512355u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4512367u,4512362u);r4=p;pc=t;goto out;}
L44da6f:steps+=14;
ST(u32,4,(280u+r4),5u,4512367u);
r1=LD(u32,4,(8547524u),4512378u);
r0=LD(u32,4,(120u+r1),4512384u);
r2=LD(u32,4,(8u+r0),4512387u);
ST(u32,4,(0u+r2),1u,4512390u);
ST(u32,4,(8u+r2),r7,4512396u);
{u32 x=LD(u32,4,(8u+r0),4512399u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4512399u);}
r0=LD(u32,4,(0u+r1),4512403u);
r0=LD(u32,4,(32u+r0),4512405u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4512408u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4512410u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4512416u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4512419u,4512417u);r4=p;pc=t;goto out;}
L44daa3:steps+=4;
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4512426u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4512434u,4512429u);r4=p;pc=t;goto out;}
L44dab2:steps+=3;
r1=(20u+r4);
ST(u32,4,(280u+r4),4294967295u,4512438u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4512454u,4512449u);r4=p;pc=t;goto out;}
L44dac6:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4512454u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4512455u);r4=p;}
r1=r3;
{u32 t=4494640u,p=r4-4;ST(u32,4,p,4512463u,4512458u);r4=p;pc=t;goto out;}
L44dacf:steps+=3;
r6=(2196u+r3);
r0=r6;
{u32 t=4405072u,p=r4-4;ST(u32,4,p,4512476u,4512471u);r4=p;pc=t;goto out;}
L44dadc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44daf4;
L44dae0:steps+=3;
r0=LD(u32,4,(4u+r6),4512480u);
r1=LD(u32,4,(0u+r6),4512483u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4512487u,4512485u);r4=p;pc=t;goto out;}
L44dae7:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4512487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44de8c;
L44daf4:steps+=3;
ST(u32,4,(4u+r6),r7,4512500u);
ST(u32,4,(0u+r6),r7,4512503u);
{if(steps>=X->end){pc=4512083u;goto out_flags;}goto L44d953;}
L44dafe:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4511274u;goto out_flags;}goto L44d62a;}
L44db07:steps+=3;
r6=(2196u+r3);
r0=r6;
{u32 t=4405072u,p=r4-4;ST(u32,4,p,4512532u,4512527u);r4=p;pc=t;goto out;}
L44db14:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44db1f;
L44db18:steps+=3;
r0=LD(u32,4,(4u+r6),4512536u);
r1=LD(u32,4,(0u+r6),4512539u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4512543u,4512541u);r4=p;pc=t;goto out;}
L44db1f:steps+=11;
ST(u32,4,(4u+r6),0u,4512543u);
ST(u32,4,(0u+r6),0u,4512550u);
r1=LD(u32,4,(272u+r4),4512556u);
ST(u32,4,(0u+X->fs),r1,4512563u);
{u32 x=LD(u32,4,r4,4512570u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4512571u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4512572u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4512573u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4512576u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512577u);r4+=8;goto out;}
L44db44:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4512580u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44de8c;
L44db51:steps+=3;
r1=LD(u32,4,(2088u+r3),4512593u);
{u32 x=LD(u8,1,(149u+r1),4512599u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4511274u;goto out_flags;}goto L44d62a;}
L44db64:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44db70;
L44db69:steps+=2;
r6=r3;
{u32 t=4494144u,p=r4-4;ST(u32,4,p,4512624u,4512619u);r4=p;pc=t;goto out;}
L44db70:steps+=2;
{u32 x=LD(u32,4,(2132u+r3),4512624u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44dba6;
L44db79:steps+=4;
r7=(2112u+r3);
r2=r7;
r6=(132u+r4);
{u32 t=7125168u,p=r4-4;ST(u32,4,p,4512653u,4512648u);r4=p;pc=t;goto out;}
L44db8d:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4512653u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44de8c;
L44db9a:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4512666u);r4=p;}
r1=r7;
{u32 t=4214160u,p=r4-4;ST(u32,4,p,4512678u,4512673u);r4=p;pc=t;goto out;}
L44dba6:steps+=2;
r0=LD(u32,4,(2088u+r3),4512678u);
{u32 t=4460848u,p=r4-4;ST(u32,4,p,4512689u,4512684u);r4=p;pc=t;goto out;}
L44dbb1:steps+=6;
r1=LD(u32,4,(800u+r3),4512689u);
r2=LD(u32,4,(0u+r1),4512695u);
r0=LD(u32,4,(2088u+r3),4512697u);
r2=LD(u32,4,(44u+r2),4512703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512706u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4512709u,4512707u);r4=p;pc=t;goto out;}
L44dbc5:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4512709u);r4=p;}
r6=r3;
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4512718u,4512713u);r4=p;pc=t;goto out;}
L44dbce:steps+=5;
r1=LD(u32,4,(1980u+r3),4512718u);
r0=LD(u32,4,(0u+r1),4512724u);
r2=LD(u32,4,(124u+r0),4512726u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4512729u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4512733u,4512731u);r4=p;pc=t;goto out;}
L44dbdd:steps+=5;
r1=LD(u32,4,(1980u+r3),4512733u);
r0=LD(u32,4,(0u+r1),4512739u);
r2=LD(u32,4,(148u+r0),4512741u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4512747u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4512751u,4512749u);r4=p;pc=t;goto out;}
L44dbef:steps+=5;
r3=LD(u32,4,(1980u+r3),4512751u);
r0=(208u+r3);
r3=(16u+r4);
ST(u32,4,(16u+r4),0u,4512767u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4512780u,4512775u);r4=p;pc=t;goto out;}
L44dc0c:steps+=6;
r6=LD(u32,4,(0u+r0),4512780u);
r0=LD(u32,4,(0u+r6),4512782u);
r2=LD(u32,4,(124u+r0),4512784u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4512787u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4512793u,4512791u);r4=p;pc=t;goto out;}
L44dc19:steps+=5;
r0=LD(u32,4,(0u+r6),4512793u);
r2=LD(u32,4,(148u+r0),4512795u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4512801u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4512807u,4512805u);r4=p;pc=t;goto out;}
L44dc27:steps+=6;
r7=LD(u32,4,(8u+r5),4512807u);
r0=LD(u32,4,(1980u+r7),4512810u);
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(16u+r4);
ST(u32,4,(16u+r4),1u,4512825u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4512838u,4512833u);r4=p;pc=t;goto out;}
L44dc46:steps+=6;
r6=LD(u32,4,(0u+r0),4512838u);
r0=LD(u32,4,(0u+r6),4512840u);
r2=LD(u32,4,(124u+r0),4512842u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4512845u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4512851u,4512849u);r4=p;pc=t;goto out;}
L44dc53:steps+=5;
r0=LD(u32,4,(0u+r6),4512851u);
r2=LD(u32,4,(148u+r0),4512853u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4512859u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4512865u,4512863u);r4=p;pc=t;goto out;}
L44dc61:steps+=5;
r7=LD(u32,4,(1980u+r7),4512865u);
r0=(208u+r7);
r3=(16u+r4);
ST(u32,4,(16u+r4),2u,4512881u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4512894u,4512889u);r4=p;pc=t;goto out;}
L44dc7e:steps+=6;
r6=LD(u32,4,(0u+r0),4512894u);
r0=LD(u32,4,(0u+r6),4512896u);
r2=LD(u32,4,(124u+r0),4512898u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4512901u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4512907u,4512905u);r4=p;pc=t;goto out;}
L44dc8b:steps+=5;
r0=LD(u32,4,(0u+r6),4512907u);
r2=LD(u32,4,(148u+r0),4512909u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4512915u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4512921u,4512919u);r4=p;pc=t;goto out;}
L44dc99:steps+=9;
r1=LD(u32,4,(272u+r4),4512921u);
ST(u32,4,(0u+X->fs),r1,4512928u);
{u32 x=LD(u32,4,r4,4512935u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4512936u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4512937u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4512938u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4512941u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4512942u);r4+=8;goto out;}
L44dcb1:steps+=3;
r0=LD(u32,4,(2088u+r3),4512945u);
{u32 x=LD(u8,1,(149u+r0),4512951u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4511274u;goto out_flags;}goto L44d62a;}
L44dcc4:steps+=6;
r1=LD(u32,4,(800u+r3),4512964u);
r2=LD(u32,4,(0u+r1),4512970u);
r0=LD(u32,4,(1980u+r3),4512972u);
r2=LD(u32,4,(16u+r2),4512978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4512981u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4512984u,4512982u);r4=p;pc=t;goto out;}
L44dcd8:steps+=4;
r0=LD(u32,4,(1984u+r3),4512984u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44dcf2;
L44dce4:steps+=5;
r1=LD(u32,4,(800u+r3),4512996u);
r2=LD(u32,4,(0u+r1),4513002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513004u);r4=p;}
r0=LD(u32,4,(16u+r2),4513005u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4513010u,4513008u);r4=p;pc=t;goto out;}
L44dcf2:steps+=6;
r2=LD(u32,4,(0u+r3),4513010u);
r0=LD(u32,4,(1984u+r3),4513012u);
r2=LD(u32,4,(136u+r2),4513018u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513024u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4513029u,4513027u);r4=p;pc=t;goto out;}
L44dd05:steps+=2;
r6=r3;
{u32 t=4494208u,p=r4-4;ST(u32,4,p,4513036u,4513031u);r4=p;pc=t;goto out;}
L44dd0c:steps+=1;
{u32 t=4494384u,p=r4-4;ST(u32,4,p,4513041u,4513036u);r4=p;pc=t;goto out;}
L44dd11:steps+=4;
{u32 x=8054984u,p=r4-4;ST(u32,4,p,x,4513041u);r4=p;}
r1=(24u+r4);
ST(u8,1,(2414u+r3),0u,4513050u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4513062u,4513057u);r4=p;pc=t;goto out;}
L44dd26:steps+=14;
ST(u32,4,(280u+r4),4u,4513062u);
r1=LD(u32,4,(8547524u),4513073u);
r0=LD(u32,4,(120u+r1),4513079u);
r2=LD(u32,4,(8u+r0),4513082u);
ST(u32,4,(0u+r2),1u,4513085u);
ST(u32,4,(8u+r2),r7,4513091u);
{u32 x=LD(u32,4,(8u+r0),4513094u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4513094u);}
r0=LD(u32,4,(0u+r1),4513098u);
r0=LD(u32,4,(32u+r0),4513100u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4513103u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4513105u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4513111u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4513114u,4513112u);r4=p;pc=t;goto out;}
L44dd5a:steps+=4;
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4513121u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4513129u,4513124u);r4=p;pc=t;goto out;}
L44dd69:steps+=3;
r1=(20u+r4);
ST(u32,4,(280u+r4),4294967295u,4513133u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4513149u,4513144u);r4=p;pc=t;goto out;}
L44dd7d:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4513149u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4513150u);r4=p;}
r1=r3;
ST(u32,4,(1984u+r3),r7,4513153u);
{u32 t=4494640u,p=r4-4;ST(u32,4,p,4513164u,4513159u);r4=p;pc=t;goto out;}
L44dd8c:steps+=3;
r6=(2196u+r3);
r0=r6;
{u32 t=4405072u,p=r4-4;ST(u32,4,p,4513177u,4513172u);r4=p;pc=t;goto out;}
L44dd99:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ddb1;
L44dd9d:steps+=3;
r0=LD(u32,4,(4u+r6),4513181u);
r1=LD(u32,4,(0u+r6),4513184u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4513188u,4513186u);r4=p;pc=t;goto out;}
L44dda4:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4513188u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44de8c;
L44ddb1:steps+=8;
ST(u32,4,(4u+r6),r7,4513201u);
ST(u32,4,(0u+r6),r7,4513204u);
r1=LD(u32,4,(800u+r3),4513206u);
r2=LD(u32,4,(0u+r1),4513212u);
r0=LD(u32,4,(2088u+r3),4513214u);
r2=LD(u32,4,(44u+r2),4513220u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513223u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4513226u,4513224u);r4=p;pc=t;goto out;}
L44ddca:steps+=2;
r0=LD(u32,4,(2088u+r3),4513226u);
{u32 t=4460848u,p=r4-4;ST(u32,4,p,4513237u,4513232u);r4=p;pc=t;goto out;}
L44ddd5:steps+=1;
{if(steps>=X->end){pc=4512114u;goto out_flags;}goto L44d972;}
L44ddda:steps+=3;
r2=(132u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4513249u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4513255u,4513250u);r4=p;pc=t;goto out;}
L44dde7:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4513255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44de8c;
L44ddf4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44de2b;
L44ddf8:steps+=7;
r1=LD(u32,4,(800u+r3),4513272u);
r2=LD(u32,4,(2088u+r3),4513278u);
ST(u32,4,(2284u+r3),r6,4513284u);
r0=LD(u32,4,(0u+r1),4513290u);
r0=LD(u32,4,(16u+r0),4513292u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4513295u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4513298u,4513296u);r4=p;pc=t;goto out;}
L44de12:steps+=6;
r2=LD(u32,4,(0u+r3),4513298u);
r0=LD(u32,4,(2088u+r3),4513300u);
r2=LD(u32,4,(136u+r2),4513306u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513312u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4513317u,4513315u);r4=p;pc=t;goto out;}
L44de25:steps+=1;
ST(u32,4,(2088u+r3),r6,4513317u);
L44de2b:steps+=2;
{u32 x=LD(u8,1,(2321u+r3),4513323u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44de8c;
L44de34:steps+=4;
{u32 x=8044252u,p=r4-4;ST(u32,4,p,x,4513332u);r4=p;}
r1=(80u+r4);
ST(u8,1,(2321u+r3),0u,4513341u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4513353u,4513348u);r4=p;pc=t;goto out;}
L44de49:steps+=9;
ST(u32,4,(280u+r4),6u,4513353u);
r1=LD(u32,4,(8547524u),4513364u);
r0=LD(u32,4,(0u+r1),4513370u);
r0=LD(u32,4,(32u+r0),4513372u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4513375u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4513377u);r4=p;}
r2=(84u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4513382u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4513385u,4513383u);r4=p;pc=t;goto out;}
L44de69:steps+=4;
r1=(132u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4513392u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4513400u,4513395u);r4=p;pc=t;goto out;}
L44de78:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4513400u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44de8c;
L44de7f:steps+=3;
r2=LD(u32,4,(80u+r4),4513407u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4513411u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4513417u,4513412u);r4=p;pc=t;goto out;}
L44de89:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44de8c:steps+=9;
r1=LD(u32,4,(272u+r4),4513420u);
ST(u32,4,(0u+X->fs),r1,4513427u);
{u32 x=LD(u32,4,r4,4513434u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4513435u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4513436u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4513437u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4513440u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4513441u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44deb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4513456u:goto L44deb0;
case 4513485u:goto L44decd;
case 4513491u:goto L44ded3;
case 4513526u:goto L44def6;
case 4513535u:goto L44deff;
default:goto out_flags;}
L44deb0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4513456u);r4=p;}
r0=LD(u32,4,(1988u+r6),4513457u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2320u+r6),((r2>>0)&255u),4513467u);
ST(u32,4,(2284u+r6),8u,4513473u);
if(zf)goto L44ded3;
L44decd:steps+=1;
ST(u8,1,(296u+r0),((r2>>0)&255u),4513485u);
L44ded3:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4513491u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(32u+r4),r4,4513498u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4513502u);r4=p;}
ST(u32,4,(24u+r1),15u,4513503u);
ST(u32,4,(20u+r1),r2,4513510u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4513513u);r4=p;}
ST(u8,1,(4u+r1),((r2>>0)&255u),4513518u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4513526u,4513521u);r4=p;pc=t;goto out;}
L44def6:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4513526u);r4=p;}
r1=r6;
{u32 t=4509680u,p=r4-4;ST(u32,4,p,4513535u,4513530u);r4=p;pc=t;goto out;}
L44deff:steps+=2;
{u32 x=LD(u32,4,r4,4513535u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4513536u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44df10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4513552u:goto L44df10;
case 4513600u:goto L44df40;
case 4513609u:goto L44df49;
default:goto out_flags;}
L44df10:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4513552u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4513553u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r4,4513562u);
ST(u32,4,(2284u+r6),6u,4513566u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513576u);r4=p;}
ST(u32,4,(24u+r1),15u,4513577u);
ST(u32,4,(20u+r1),r0,4513584u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4513587u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4513592u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4513600u,4513595u);r4=p;pc=t;goto out;}
L44df40:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4513600u);r4=p;}
r1=r6;
{u32 t=4509680u,p=r4-4;ST(u32,4,p,4513609u,4513604u);r4=p;pc=t;goto out;}
L44df49:steps+=2;
{u32 x=LD(u32,4,r4,4513609u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4513610u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44df50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4513616u:goto L44df50;
case 4513633u:goto L44df61;
case 4513680u:goto L44df90;
case 4513689u:goto L44df99;
default:goto out_flags;}
L44df50:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4513619u);r4=p;}
r6=r1;
r1=LD(u32,4,(2404u+r6),4513622u);
{u32 t=4243104u,p=r4-4;ST(u32,4,p,4513633u,4513628u);r4=p;pc=t;goto out;}
L44df61:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4513633u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r4,4513642u);
ST(u32,4,(2284u+r6),7u,4513646u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513656u);r4=p;}
ST(u32,4,(24u+r1),15u,4513657u);
ST(u32,4,(20u+r1),r0,4513664u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4513667u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4513672u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4513680u,4513675u);r4=p;pc=t;goto out;}
L44df90:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4513680u);r4=p;}
r1=r6;
{u32 t=4509680u,p=r4-4;ST(u32,4,p,4513689u,4513684u);r4=p;pc=t;goto out;}
L44df99:steps+=3;
{u32 x=LD(u32,4,r4,4513689u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4513693u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44dfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4513696u:goto L44dfa0;
case 4513750u:goto L44dfd6;
case 4513759u:goto L44dfdf;
default:goto out_flags;}
L44dfa0:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4513699u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4513700u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r1;
r1=r4;
ST(u32,4,(40u+r4),r4,4513709u);
ST(u32,4,(2284u+r6),3u,4513713u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4513725u);r4=p;}
ST(u32,4,(24u+r1),15u,4513727u);
ST(u32,4,(20u+r1),r0,4513734u);
{u32 x=8052740u,p=r4-4;ST(u32,4,p,x,4513737u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4513742u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4513750u,4513745u);r4=p;pc=t;goto out;}
L44dfd6:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4513750u);r4=p;}
r1=r6;
{u32 t=4509680u,p=r4-4;ST(u32,4,p,4513759u,4513754u);r4=p;pc=t;goto out;}
L44dfdf:steps+=3;
{u32 x=LD(u32,4,r4,4513759u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4513763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44dff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4513776u:goto L44dff0;
case 4513829u:goto L44e025;
case 4513838u:goto L44e02e;
default:goto out_flags;}
L44dff0:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4513779u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4513780u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
r1=r4;
ST(u32,4,(40u+r4),r4,4513791u);
ST(u32,4,(2284u+r6),4u,4513795u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513805u);r4=p;}
ST(u32,4,(24u+r1),15u,4513806u);
ST(u32,4,(20u+r1),r0,4513813u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4513816u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4513821u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4513829u,4513824u);r4=p;pc=t;goto out;}
L44e025:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4513829u);r4=p;}
r1=r6;
{u32 t=4509680u,p=r4-4;ST(u32,4,p,4513838u,4513833u);r4=p;pc=t;goto out;}
L44e02e:steps+=5;
r0=LD(u32,4,(2088u+r6),4513838u);
ST(u32,4,(76u+r0),99999u,4513844u);
{u32 x=LD(u32,4,r4,4513851u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4513855u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44e040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4513856u:goto L44e040;
case 4513905u:goto L44e071;
case 4513914u:goto L44e07a;
default:goto out_flags;}
L44e040:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4513856u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4513857u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(32u+r4),r4,4513864u);
ST(u32,4,(2284u+r6),5u,4513868u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=37u,p=r4-4;ST(u32,4,p,x,4513880u);r4=p;}
ST(u32,4,(24u+r1),15u,4513882u);
ST(u32,4,(20u+r1),r0,4513889u);
{u32 x=8055004u,p=r4-4;ST(u32,4,p,x,4513892u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4513897u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4513905u,4513900u);r4=p;pc=t;goto out;}
L44e071:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4513905u);r4=p;}
r1=r6;
{u32 t=4509680u,p=r4-4;ST(u32,4,p,4513914u,4513909u);r4=p;pc=t;goto out;}
L44e07a:steps+=2;
{u32 x=LD(u32,4,r4,4513914u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4513915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44e080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4513920u:goto L44e080;
case 4514006u:goto L44e0d6;
case 4514018u:goto L44e0e2;
case 4514023u:goto L44e0e7;
case 4514032u:goto L44e0f0;
case 4514039u:goto L44e0f7;
case 4514056u:goto L44e108;
case 4514060u:goto L44e10c;
case 4514066u:goto L44e112;
case 4514071u:goto L44e117;
case 4514077u:goto L44e11d;
case 4514084u:goto L44e124;
case 4514086u:goto L44e126;
case 4514131u:goto L44e153;
case 4514136u:goto L44e158;
case 4514148u:goto L44e164;
case 4514153u:goto L44e169;
case 4514157u:goto L44e16d;
case 4514172u:goto L44e17c;
case 4514192u:goto L44e190;
case 4514196u:goto L44e194;
case 4514220u:goto L44e1ac;
case 4514228u:goto L44e1b4;
case 4514320u:goto L44e210;
case 4514322u:goto L44e212;
case 4514326u:goto L44e216;
case 4514330u:goto L44e21a;
case 4514342u:goto L44e226;
case 4514350u:goto L44e22e;
case 4514360u:goto L44e238;
case 4514368u:goto L44e240;
case 4514376u:goto L44e248;
case 4514400u:goto L44e260;
case 4514407u:goto L44e267;
case 4514411u:goto L44e26b;
case 4514419u:goto L44e273;
case 4514422u:goto L44e276;
case 4514438u:goto L44e286;
case 4514446u:goto L44e28e;
case 4514458u:goto L44e29a;
case 4514462u:goto L44e29e;
case 4514467u:goto L44e2a3;
case 4514475u:goto L44e2ab;
case 4514482u:goto L44e2b2;
case 4514486u:goto L44e2b6;
case 4514494u:goto L44e2be;
case 4514496u:goto L44e2c0;
case 4514507u:goto L44e2cb;
case 4514512u:goto L44e2d0;
case 4514514u:goto L44e2d2;
case 4514549u:goto L44e2f5;
case 4514558u:goto L44e2fe;
case 4514574u:goto L44e30e;
case 4514598u:goto L44e326;
case 4514618u:goto L44e33a;
case 4514633u:goto L44e349;
case 4514643u:goto L44e353;
case 4514646u:goto L44e356;
case 4514660u:goto L44e364;
case 4514665u:goto L44e369;
case 4514686u:goto L44e37e;
case 4514693u:goto L44e385;
case 4514705u:goto L44e391;
case 4514716u:goto L44e39c;
case 4514725u:goto L44e3a5;
case 4514739u:goto L44e3b3;
case 4514751u:goto L44e3bf;
case 4514762u:goto L44e3ca;
case 4514767u:goto L44e3cf;
case 4514779u:goto L44e3db;
case 4514802u:goto L44e3f2;
case 4514807u:goto L44e3f7;
case 4514823u:goto L44e407;
case 4514830u:goto L44e40e;
case 4514846u:goto L44e41e;
case 4514861u:goto L44e42d;
case 4514875u:goto L44e43b;
case 4514882u:goto L44e442;
case 4514887u:goto L44e447;
case 4514894u:goto L44e44e;
case 4514901u:goto L44e455;
case 4514913u:goto L44e461;
case 4514920u:goto L44e468;
case 4514925u:goto L44e46d;
case 4514935u:goto L44e477;
case 4514947u:goto L44e483;
case 4514951u:goto L44e487;
case 4514956u:goto L44e48c;
case 4514964u:goto L44e494;
case 4514969u:goto L44e499;
case 4514973u:goto L44e49d;
case 4514981u:goto L44e4a5;
case 4514983u:goto L44e4a7;
case 4514994u:goto L44e4b2;
case 4515001u:goto L44e4b9;
case 4515003u:goto L44e4bb;
case 4515008u:goto L44e4c0;
case 4515017u:goto L44e4c9;
case 4515033u:goto L44e4d9;
case 4515038u:goto L44e4de;
case 4515045u:goto L44e4e5;
case 4515050u:goto L44e4ea;
case 4515057u:goto L44e4f1;
case 4515064u:goto L44e4f8;
case 4515076u:goto L44e504;
case 4515083u:goto L44e50b;
case 4515088u:goto L44e510;
case 4515098u:goto L44e51a;
case 4515110u:goto L44e526;
case 4515114u:goto L44e52a;
case 4515119u:goto L44e52f;
case 4515127u:goto L44e537;
case 4515132u:goto L44e53c;
case 4515136u:goto L44e540;
case 4515144u:goto L44e548;
case 4515146u:goto L44e54a;
case 4515157u:goto L44e555;
case 4515164u:goto L44e55c;
case 4515166u:goto L44e55e;
case 4515171u:goto L44e563;
case 4515180u:goto L44e56c;
case 4515196u:goto L44e57c;
case 4515198u:goto L44e57e;
case 4515220u:goto L44e594;
case 4515232u:goto L44e5a0;
case 4515240u:goto L44e5a8;
case 4515245u:goto L44e5ad;
case 4515254u:goto L44e5b6;
case 4515258u:goto L44e5ba;
case 4515263u:goto L44e5bf;
case 4515265u:goto L44e5c1;
case 4515272u:goto L44e5c8;
case 4515302u:goto L44e5e6;
case 4515315u:goto L44e5f3;
case 4515327u:goto L44e5ff;
case 4515351u:goto L44e617;
case 4515383u:goto L44e637;
case 4515396u:goto L44e644;
case 4515399u:goto L44e647;
case 4515439u:goto L44e66f;
case 4515452u:goto L44e67c;
case 4515460u:goto L44e684;
case 4515468u:goto L44e68c;
case 4515491u:goto L44e6a3;
case 4515507u:goto L44e6b3;
case 4515511u:goto L44e6b7;
case 4515523u:goto L44e6c3;
case 4515528u:goto L44e6c8;
case 4515546u:goto L44e6da;
case 4515552u:goto L44e6e0;
case 4515564u:goto L44e6ec;
case 4515569u:goto L44e6f1;
case 4515589u:goto L44e705;
case 4515614u:goto L44e71e;
case 4515639u:goto L44e737;
case 4515646u:goto L44e73e;
case 4515661u:goto L44e74d;
case 4515677u:goto L44e75d;
case 4515682u:goto L44e762;
case 4515685u:goto L44e765;
case 4515700u:goto L44e774;
case 4515721u:goto L44e789;
case 4515738u:goto L44e79a;
case 4515779u:goto L44e7c3;
case 4515801u:goto L44e7d9;
case 4515808u:goto L44e7e0;
case 4515810u:goto L44e7e2;
case 4515812u:goto L44e7e4;
case 4515843u:goto L44e803;
case 4515863u:goto L44e817;
case 4515877u:goto L44e825;
case 4515920u:goto L44e850;
case 4515929u:goto L44e859;
case 4515938u:goto L44e862;
case 4515950u:goto L44e86e;
case 4515959u:goto L44e877;
case 4515972u:goto L44e884;
case 4515985u:goto L44e891;
case 4515991u:goto L44e897;
case 4515996u:goto L44e89c;
case 4515999u:goto L44e89f;
case 4516017u:goto L44e8b1;
case 4516044u:goto L44e8cc;
case 4516065u:goto L44e8e1;
case 4516078u:goto L44e8ee;
case 4516081u:goto L44e8f1;
case 4516111u:goto L44e90f;
case 4516124u:goto L44e91c;
case 4516157u:goto L44e93d;
case 4516168u:goto L44e948;
case 4516176u:goto L44e950;
case 4516183u:goto L44e957;
case 4516203u:goto L44e96b;
case 4516222u:goto L44e97e;
case 4516235u:goto L44e98b;
case 4516241u:goto L44e991;
case 4516246u:goto L44e996;
case 4516249u:goto L44e999;
case 4516264u:goto L44e9a8;
case 4516291u:goto L44e9c3;
case 4516309u:goto L44e9d5;
case 4516319u:goto L44e9df;
case 4516322u:goto L44e9e2;
case 4516332u:goto L44e9ec;
case 4516337u:goto L44e9f1;
case 4516340u:goto L44e9f4;
case 4516355u:goto L44ea03;
case 4516374u:goto L44ea16;
case 4516379u:goto L44ea1b;
case 4516382u:goto L44ea1e;
case 4516397u:goto L44ea2d;
case 4516404u:goto L44ea34;
case 4516411u:goto L44ea3b;
case 4516437u:goto L44ea55;
case 4516444u:goto L44ea5c;
case 4516457u:goto L44ea69;
case 4516482u:goto L44ea82;
case 4516514u:goto L44eaa2;
default:goto out_flags;}
L44e080:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4513920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4513926u);r4=p;}
{u32 x=7949810u,p=r4-4;ST(u32,4,p,x,4513928u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4513933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513939u);r4=p;}
{u32 x=r4,y=(216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4513946u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r4),r0,4513953u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4513960u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4513961u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4513962u);r4=p;}
r0=LD(u32,4,(8474856u),4513963u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4513970u);r4=p;}
r0=(232u+r4);
ST(u32,4,(0u+X->fs),r0,4513978u);
r3=LD(u32,4,(8u+r5),4513984u);
r6=r1;
{u32 x=LD(u8,1,(2323u+r6),4513989u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,4513996u);
ST(u32,4,(16u+r4),r3,4514000u);
if(zf)goto L44e0e2;
L44e0d6:steps+=3;
{u32 x=8055044u,p=r4-4;ST(u32,4,p,x,4514006u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4514018u,4514013u);r4=p;pc=t;goto out;}
L44e0e2:steps+=1;
{u32 t=4499568u,p=r4-4;ST(u32,4,p,4514023u,4514018u);r4=p;pc=t;goto out;}
L44e0e7:steps+=2;
{u32 x=LD(u8,1,(2414u+r6),4514023u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e0f7;
L44e0f0:steps+=2;
r0=r6;
{u32 t=4499808u,p=r4-4;ST(u32,4,p,4514039u,4514034u);r4=p;pc=t;goto out;}
L44e0f7:steps+=5;
r0=LD(u32,4,(1880u+r6),4514039u);
r1=LD(u32,4,(120u+r0),4514045u);
r0=LD(u32,4,(12u+r1),4514048u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4514051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e124;
L44e108:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e124;
L44e10c:steps+=3;
r1=LD(u32,4,(0u+r0),4514060u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e124;
L44e112:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e11d;
L44e117:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4514071u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e124;
L44e11d:steps+=2;
r0=1u;
goto L44e126;
L44e124:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44e126:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2292u+r6),0u,4514088u);
ST(u8,1,(2323u+r6),1u,4514098u);
r7=LD(u32,4,(1936u+r6),4514105u);
ST(u8,1,(23u+r4),!zf,4514111u);
{u32 x=r6,y=(1928u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4u+r6),4514122u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,4514125u);
if((cf|zf))goto L44e158;
L44e153:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4514136u,4514131u);r4=p;pc=t;goto out;}
L44e158:steps+=4;
r6=LD(u32,4,(4u+r6),4514136u);
r0=LD(u32,4,(28u+r4),4514139u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4514143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44e16d;
L44e164:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4514153u,4514148u);r4=p;pc=t;goto out;}
L44e169:steps+=1;
r0=LD(u32,4,(28u+r4),4514153u);
L44e16d:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4514157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514158u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4514159u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514160u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4514165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514166u);r4=p;}
{u32 t=4534240u,p=r4-4;ST(u32,4,p,4514172u,4514167u);r4=p;pc=t;goto out;}
L44e17c:steps+=4;
r2=LD(u32,4,(8u+r3),4514172u);
ST(u32,4,(0u+r2),0u,4514175u);
{u32 x=LD(u32,4,(8u+r3),4514181u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4514181u);}
goto L44e194;
L44e190:steps+=1;
r3=LD(u32,4,(16u+r4),4514192u);
L44e194:steps+=8;
r0=LD(u32,4,(12u+r3),4514196u);
r7=LD(u32,4,(8u+r3),4514199u);
r1=LD(u32,4,(24u+r0),4514202u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7353104u,p=r4-4;ST(u32,4,p,4514220u,4514215u);r4=p;pc=t;goto out;}
L44e1ac:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e684;
L44e1b4:steps+=18;
r2=16u;
{u32 x=LD(u32,4,(8u+r3),4514233u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4514233u);}
r0=LD(u32,4,(8u+r3),4514236u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(12u+r3),4514241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r6,4514244u);
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(8u+r3),4514249u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4514249u);}
r0=15u;
ST(u32,4,(24u+r4),r1,4514257u);
ST(u32,4,(180u+r4),r0,4514261u);
ST(u32,4,(176u+r4),r6,4514268u);
ST(u8,1,(160u+r4),0u,4514275u);
ST(u32,4,(208u+r4),r0,4514283u);
ST(u32,4,(204u+r4),r6,4514290u);
ST(u8,1,(188u+r4),0u,4514297u);
ST(u32,4,(240u+r4),r6,4514305u);
goto L44e216;
L44e210:steps+=1;
r3=r0;
L44e212:steps+=1;
r1=LD(u32,4,(24u+r4),4514322u);
L44e216:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L44e226;
L44e21a:steps+=4;
r0=LD(u32,4,(12u+r3),4514330u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L44e276;
L44e226:steps+=2;
{u32 x=r1,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L44e238;
L44e22e:steps+=4;
r0=r1;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r3),4514355u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L44e276;
L44e238:steps+=2;
{u32 x=r1,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e273;
L44e240:steps+=2;
{u32 x=r1,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e26b;
L44e248:steps+=8;
r2=LD(u32,4,(12u+r3),4514376u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(8u+r2),4514382u);
r0=4294957294u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(7u+r2),4514392u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L44e267;
L44e260:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L44e276;
L44e267:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L44e276;
L44e26b:steps+=3;
r0=LD(u32,4,(16u+r3),4514411u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L44e276;
L44e273:steps+=1;
r0=(64u+r3);
L44e276:steps+=5;
r7=LD(u32,4,(8u+r3),4514422u);
r1=LD(u32,4,(8u+r0),4514425u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
{u32 t=7353104u,p=r4-4;ST(u32,4,p,4514438u,4514433u);r4=p;pc=t;goto out;}
L44e286:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e5ff;
L44e28e:steps+=4;
{u32 x=LD(u32,4,(8u+r3),4514446u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4514446u);}
r6=LD(u32,4,(8u+r3),4514450u);
{u32 x=r6,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L44e29e;
L44e29a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L44e2d2;
L44e29e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4514462u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e2ab;
L44e2a3:steps+=3;
r1=LD(u32,4,(8u+r6),4514467u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L44e2d2;
L44e2ab:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4514482u,4514477u);r4=p;pc=t;goto out;}
L44e2b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e2be;
L44e2b6:steps+=3;
r6=LD(u32,4,(8u+r6),4514486u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44e2c0;
L44e2be:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44e2c0:steps+=4;
r0=LD(u32,4,(16u+r3),4514496u);
r2=LD(u32,4,(60u+r0),4514499u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4514502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e2d0;
L44e2cb:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4514512u,4514507u);r4=p;pc=t;goto out;}
L44e2d0:steps+=1;
r1=r6;
L44e2d2:steps+=5;
r0=r1;
ST(u32,4,(152u+r4),15u,4514516u);
ST(u32,4,(148u+r4),0u,4514527u);
ST(u8,1,(132u+r4),0u,4514538u);
r6=(1u+r0);
L44e2f5:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4514549u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4514549u;goto out_flags;}goto L44e2f5;}
L44e2fe:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514560u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4514561u);r4=p;}
r1=(136u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4514574u,4514569u);r4=p;pc=t;goto out;}
L44e30e:steps+=4;
r3=(128u+r4);
r7=(64u+r4);
ST(u8,1,(240u+r4),1u,4514585u);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,4514598u,4514593u);r4=p;pc=t;goto out;}
L44e326:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4514598u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4514600u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514602u);r4=p;}
r1=r3;
ST(u8,1,(252u+r4),2u,4514605u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4514618u,4514613u);r4=p;pc=t;goto out;}
L44e33a:steps+=3;
ST(u8,1,(240u+r4),1u,4514618u);
{u32 x=LD(u32,4,(88u+r4),4514626u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e356;
L44e349:steps+=3;
r0=LD(u32,4,(68u+r4),4514633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514637u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4514643u,4514638u);r4=p;pc=t;goto out;}
L44e353:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44e356:steps+=4;
r6=LD(u32,4,(148u+r4),4514646u);
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L44e369;
L44e364:steps+=1;
r1=5u;
L44e369:steps+=5;
r7=LD(u32,4,(152u+r4),4514665u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(132u+r4),4514675u);
r0=r3;
if(!cf)goto L44e385;
L44e37e:steps+=1;
r0=(132u+r4);
L44e385:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4514693u);r4=p;}
{u32 x=8055092u,p=r4-4;ST(u32,4,p,x,4514694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514699u);r4=p;}
{u32 t=4203712u,p=r4-4;ST(u32,4,p,4514705u,4514700u);r4=p;pc=t;goto out;}
L44e391:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e43b;
L44e39c:steps+=2;
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e43b;
L44e3a5:steps+=4;
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e43b;
L44e3b3:steps+=4;
r1=LD(u32,4,(16u+r4),4514739u);
r0=LD(u32,4,(8u+r1),4514743u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L44e42d;
L44e3bf:steps+=4;
r1=LD(u32,4,(0u+r0),4514751u);
r7=4u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e41e;
L44e3ca:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e3f2;
L44e3cf:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4514767u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4514767u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r7,4514770u);
{u32 t=7757568u,p=r4-4;ST(u32,4,p,4514779u,4514774u);r4=p;pc=t;goto out;}
L44e3db:steps+=5;
ST(u32,4,(52u+r4),r0,4514779u);
r0=(44u+r4);
r0=LD(u32,4,(8u+r0),4514787u);
ST(u32,4,(212u+r4),r0,4514790u);
goto L44e5c8;
L44e3f2:steps+=2;
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e42d;
L44e3f7:steps+=5;
r6=LD(u32,4,(8u+r0),4514807u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4514814u);r4=p;}
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7305872u,p=r4-4;ST(u32,4,p,4514823u,4514818u);r4=p;pc=t;goto out;}
L44e407:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e42d;
L44e40e:steps+=4;
r0=LD(u32,4,(36u+r4),4514830u);
ST(u32,4,(52u+r4),r0,4514834u);
ST(u32,4,(44u+r4),r7,4514838u);
r0=(44u+r4);
L44e41e:steps+=3;
r0=LD(u32,4,(8u+r0),4514846u);
ST(u32,4,(212u+r4),r0,4514849u);
goto L44e5c8;
L44e42d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(212u+r4),r0,4514863u);
goto L44e5c8;
L44e43b:steps+=3;
{u32 x=r6,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L44e447;
L44e442:steps+=1;
r1=7u;
L44e447:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!cf)goto L44e455;
L44e44e:steps+=1;
r0=(132u+r4);
L44e455:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4514901u);r4=p;}
{u32 x=8055100u,p=r4-4;ST(u32,4,p,x,4514902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4514907u);r4=p;}
{u32 t=4203712u,p=r4-4;ST(u32,4,p,4514913u,4514908u);r4=p;pc=t;goto out;}
L44e461:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e4de;
L44e468:steps+=2;
{u32 x=r6,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e4de;
L44e46d:steps+=4;
{u32 x=r6,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e4de;
L44e477:steps+=4;
r7=LD(u32,4,(16u+r4),4514935u);
r6=LD(u32,4,(8u+r7),4514939u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L44e487;
L44e483:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L44e4bb;
L44e487:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4514951u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e494;
L44e48c:steps+=3;
r1=LD(u32,4,(8u+r6),4514956u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L44e4bb;
L44e494:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4514969u,4514964u);r4=p;pc=t;goto out;}
L44e499:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e4a5;
L44e49d:steps+=3;
r6=LD(u32,4,(8u+r6),4514973u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44e4a7;
L44e4a5:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44e4a7:steps+=4;
r0=LD(u32,4,(16u+r7),4514983u);
r1=LD(u32,4,(60u+r0),4514986u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4514989u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e4b9;
L44e4b2:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4515001u,4514996u);r4=p;pc=t;goto out;}
L44e4b9:steps+=1;
r1=r6;
L44e4bb:steps+=2;
r0=r1;
r6=(1u+r0);
L44e4c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4515008u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4515008u;goto out_flags;}goto L44e4c0;}
L44e4c9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515019u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4515020u);r4=p;}
r1=(164u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4515033u,4515028u);r4=p;pc=t;goto out;}
L44e4d9:steps+=1;
goto L44e5c8;
L44e4de:steps+=3;
{u32 x=r6,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L44e4ea;
L44e4e5:steps+=1;
r1=13u;
L44e4ea:steps+=3;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!cf)goto L44e4f8;
L44e4f1:steps+=1;
r0=(132u+r4);
L44e4f8:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4515064u);r4=p;}
{u32 x=8055108u,p=r4-4;ST(u32,4,p,x,4515065u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515070u);r4=p;}
{u32 t=4203712u,p=r4-4;ST(u32,4,p,4515076u,4515071u);r4=p;pc=t;goto out;}
L44e504:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e57e;
L44e50b:steps+=2;
{u32 x=r6,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e57e;
L44e510:steps+=4;
{u32 x=r6,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e57e;
L44e51a:steps+=4;
r7=LD(u32,4,(16u+r4),4515098u);
r6=LD(u32,4,(8u+r7),4515102u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L44e52a;
L44e526:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L44e55e;
L44e52a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4515114u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e537;
L44e52f:steps+=3;
r1=LD(u32,4,(8u+r6),4515119u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L44e55e;
L44e537:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4515132u,4515127u);r4=p;pc=t;goto out;}
L44e53c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e548;
L44e540:steps+=3;
r6=LD(u32,4,(8u+r6),4515136u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44e54a;
L44e548:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44e54a:steps+=4;
r0=LD(u32,4,(16u+r7),4515146u);
r2=LD(u32,4,(60u+r0),4515149u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4515152u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e55c;
L44e555:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4515164u,4515159u);r4=p;pc=t;goto out;}
L44e55c:steps+=1;
r1=r6;
L44e55e:steps+=2;
r0=r1;
r6=(1u+r0);
L44e563:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4515171u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4515171u;goto out_flags;}goto L44e563;}
L44e56c:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515182u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4515183u);r4=p;}
r1=(192u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4515196u,4515191u);r4=p;pc=t;goto out;}
L44e57c:steps+=1;
goto L44e5c8;
L44e57e:steps+=6;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4515198u);r4=p;}
{u32 x=8055124u,p=r4-4;ST(u32,4,p,x,4515200u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4515205u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4515206u);r4=p;}
r1=(144u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4515220u,4515215u);r4=p;pc=t;goto out;}
L44e594:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r4),4515222u);
if(!zf)goto L44e71e;
L44e5a0:steps+=3;
r0=LD(u32,4,(8u+r0),4515232u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L44e5bf;
L44e5a8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4515240u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e5ba;
L44e5ad:steps+=2;
r7=(92u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4515254u,4515249u);r4=p;pc=t;goto out;}
L44e5b6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e5bf;
L44e5ba:steps+=2;
r0=LD(u32,4,(8u+r0),4515258u);
goto L44e5c1;
L44e5bf:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44e5c1:steps+=1;
ST(u32,4,(216u+r4),r0,4515265u);
L44e5c8:steps+=5;
r0=LD(u32,4,(16u+r4),4515272u);
{u32 x=LD(u32,4,(8u+r0),4515276u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4515276u);}
ST(u8,1,(240u+r4),0u,4515280u);
{u32 x=LD(u32,4,(152u+r4),4515288u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4514320u;goto out_flags;}goto L44e210;}
L44e5e6:steps+=3;
r1=LD(u32,4,(132u+r4),4515302u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4515309u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4515315u,4515310u);r4=p;pc=t;goto out;}
L44e5f3:steps+=3;
r3=LD(u32,4,(20u+r4),4515315u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=4514322u;goto out_flags;}goto L44e212;}
L44e5ff:steps+=5;
r6=LD(u32,4,(28u+r4),4515327u);
r7=4294967280u;
{u32 x=LD(u32,4,(8u+r3),4515336u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4515336u);}
r3=(156u+r4);
{u32 t=4530384u,p=r4-4;ST(u32,4,p,4515351u,4515346u);r4=p;pc=t;goto out;}
L44e617:steps+=6;
r0=LD(u32,4,(16u+r4),4515351u);
{u32 x=LD(u32,4,(8u+r0),4515355u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4515355u);}
r6=16u;
ST(u32,4,(240u+r4),4294967295u,4515363u);
{u32 x=LD(u32,4,(208u+r4),4515374u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e647;
L44e637:steps+=3;
r2=LD(u32,4,(188u+r4),4515383u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4515390u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4515396u,4515391u);r4=p;pc=t;goto out;}
L44e644:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44e647:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(180u+r4),4515401u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r4),15u,4515408u);
ST(u32,4,(204u+r4),r0,4515419u);
ST(u8,1,(188u+r4),((r0>>0)&255u),4515426u);
if(cf){if(steps>=X->end){pc=4514192u;goto out_flags;}goto L44e190;}
L44e66f:steps+=3;
r0=LD(u32,4,(160u+r4),4515439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515446u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4515452u,4515447u);r4=p;pc=t;goto out;}
L44e67c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=4514192u;goto out_flags;}goto L44e190;}
L44e684:steps+=3;
{u32 x=LD(u32,4,(8u+r3),4515460u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4515460u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44e68c:steps+=6;
r6=LD(u32,4,(28u+r4),4515468u);
r1=LD(u32,4,(4u+r6),4515472u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4515477u);
ST(u32,4,(24u+r4),r7,4515481u);
if(zf)goto L44e789;
L44e6a3:steps+=5;
r0=LD(u32,4,(8u+r6),4515491u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e789;
L44e6b3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e6c3;
L44e6b7:steps+=5;
r0=LD(u32,4,(8u+r6),4515511u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e6c8;
L44e6c3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4515528u,4515523u);r4=p;pc=t;goto out;}
L44e6c8:steps+=4;
r2=LD(u32,4,(4u+r6),4515528u);
r1=1u;
{u32 x=LD(u32,4,(56u+r3+(r2<<0)),4515536u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e774;
L44e6da:steps+=3;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e6ec;
L44e6e0:steps+=5;
r0=LD(u32,4,(8u+r6),4515552u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e6f1;
L44e6ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4515569u,4515564u);r4=p;pc=t;goto out;}
L44e6f1:steps+=5;
r6=LD(u32,4,(4u+r6),4515569u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u32,4,(32u+r4),4515574u);
r7=LD(u32,4,(1588u+r3),4515578u);
{u32 t=5740768u,p=r4-4;ST(u32,4,p,4515589u,4515584u);r4=p;pc=t;goto out;}
L44e705:steps+=6;
{u32 x=LD(u32,4,(2292u+r3),4515589u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2292u+r3),z,4515589u);}
r7=LD(u32,4,(24u+r4),4515595u);
r3=LD(u32,4,(16u+r4),4515599u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4515468u;goto out_flags;}goto L44e68c;}
L44e71e:steps+=5;
{u32 x=LD(u32,4,(8u+r0),4515614u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4515614u);}
r0=LD(u32,4,(132u+r4),4515618u);
r7=16u;
{u32 x=LD(u32,4,(152u+r4),4515630u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44e73e;
L44e737:steps+=1;
r0=(132u+r4);
L44e73e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515646u);r4=p;}
{u32 x=8055140u,p=r4-4;ST(u32,4,p,x,4515647u);r4=p;}
r6=(72u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4515661u,4515656u);r4=p;pc=t;goto out;}
L44e74d:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(240u+r4),3u,4515664u);
{u32 x=LD(u32,4,(24u+r0),4515672u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e762;
L44e75d:steps+=2;
r0=LD(u32,4,(4u+r0),4515677u);
goto L44e765;
L44e762:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44e765:steps+=4;
r1=LD(u32,4,(8547524u),4515685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515691u);r4=p;}
r0=LD(u32,4,(120u+r1),4515692u);
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4515700u,4515695u);r4=p;pc=t;goto out;}
L44e774:steps+=5;
r0=LD(u32,4,(32u+r4),4515700u);
{u32 x=LD(u32,4,(2292u+r0),4515704u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2292u+r0),z,4515704u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4515468u;goto out_flags;}goto L44e68c;}
L44e789:steps+=4;
r7=LD(u32,4,(32u+r4),4515721u);
r3=(2140u+r7);
r6=r3;
{u32 t=4321472u,p=r4-4;ST(u32,4,p,4515738u,4515733u);r4=p;pc=t;goto out;}
L44e79a:steps+=6;
{u32 x=180u,p=r4-4;ST(u32,4,p,x,4515738u);r4=p;}
ST(u32,4,(2288u+r7),0u,4515743u);
ST(u8,1,(1273u+r7),0u,4515753u);
ST(u8,1,(1274u+r7),0u,4515760u);
ST(u8,1,(1275u+r7),0u,4515767u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4515779u,4515774u);r4=p;pc=t;goto out;}
L44e7c3:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,4515782u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),4u,4515788u);
if(zf)goto L44e7e2;
L44e7d9:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4515801u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515802u);r4=p;}
{u32 t=4384624u,p=r4-4;ST(u32,4,p,4515808u,4515803u);r4=p;pc=t;goto out;}
L44e7e0:steps+=1;
goto L44e7e4;
L44e7e2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44e7e4:steps+=7;
ST(u32,4,(240u+r4),4294967295u,4515812u);
r1=LD(u32,4,(800u+r7),4515823u);
ST(u32,4,(2108u+r7),r0,4515829u);
r2=LD(u32,4,(0u+r1),4515835u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515837u);r4=p;}
r0=LD(u32,4,(12u+r2),4515838u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4515843u,4515841u);r4=p;pc=t;goto out;}
L44e803:steps+=6;
r1=LD(u32,4,(800u+r7),4515843u);
r2=LD(u32,4,(0u+r1),4515849u);
r0=LD(u32,4,(2108u+r7),4515851u);
r2=LD(u32,4,(44u+r2),4515857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515860u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4515863u,4515861u);r4=p;pc=t;goto out;}
L44e817:steps+=3;
r6=r7;
ST(u8,1,(2329u+r7),0u,4515865u);
{u32 t=5542944u,p=r4-4;ST(u32,4,p,4515877u,4515872u);r4=p;pc=t;goto out;}
L44e825:steps+=9;
r0=LD(u32,4,(2088u+r7),4515877u);
ST(u32,4,(76u+r0),99999u,4515883u);
r1=LD(u32,4,(2088u+r7),4515890u);
r2=LD(u32,4,(76u+r1),4515896u);
r0=LD(u32,4,(2108u+r7),4515899u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(76u+r0),r2,4515908u);
{u32 x=LD(u8,1,(1274u+r7),4515911u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e877;
L44e850:steps+=2;
{u32 x=LD(u8,1,(2412u+r7),4515920u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e877;
L44e859:steps+=2;
{u32 x=LD(u8,1,(833u+r7),4515929u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44e884;
L44e862:steps+=4;
r2=LD(u32,4,(0u+r7),4515938u);
r0=LD(u32,4,(384u+r2),4515940u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4515950u,4515948u);r4=p;pc=t;goto out;}
L44e86e:steps+=2;
{u32 x=LD(u8,1,(1274u+r7),4515950u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4515920u;goto out_flags;}goto L44e850;}
L44e877:steps+=2;
{u32 x=LD(u8,1,(833u+r7),4515959u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44e93d;
L44e884:steps+=2;
{u32 x=LD(u32,4,(2160u+r7),4515972u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44e90f;
L44e891:steps+=2;
{u32 x=LD(u32,4,(24u+r3),4515985u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e89c;
L44e897:steps+=2;
r0=LD(u32,4,(4u+r3),4515991u);
goto L44e89f;
L44e89c:steps+=1;
r0=(4u+r3);
L44e89f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4515999u);r4=p;}
{u32 x=8055192u,p=r4-4;ST(u32,4,p,x,4516000u);r4=p;}
r6=(136u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4516017u,4516012u);r4=p;pc=t;goto out;}
L44e8b1:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(240u+r4),5u,4516020u);
r2=LD(u32,4,(0u+r7),4516031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516033u);r4=p;}
r0=LD(u32,4,(128u+r2),4516034u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4516044u,4516042u);r4=p;pc=t;goto out;}
L44e8cc:steps+=3;
ST(u32,4,(240u+r4),4294967295u,4516044u);
{u32 x=LD(u32,4,(152u+r4),4516055u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e8f1;
L44e8e1:steps+=3;
r1=LD(u32,4,(132u+r4),4516065u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4516072u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4516078u,4516073u);r4=p;pc=t;goto out;}
L44e8ee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44e8f1:steps+=3;
ST(u32,4,(152u+r4),15u,4516081u);
ST(u32,4,(148u+r4),0u,4516092u);
ST(u8,1,(132u+r4),0u,4516103u);
L44e90f:steps+=3;
r1=LD(u32,4,(8547524u),4516111u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4516124u,4516119u);r4=p;pc=t;goto out;}
L44e91c:steps+=7;
r0=LD(u32,4,(120u+r6),4516124u);
r1=LD(u32,4,(8u+r0),4516127u);
ST(u32,4,(0u+r1),1u,4516130u);
ST(u32,4,(8u+r1),0u,4516136u);
{u32 x=LD(u32,4,(8u+r0),4516143u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4516143u);}
r0=1u;
goto L44ea82;
L44e93d:steps+=2;
r0=LD(u32,4,(1588u+r7),4516157u);
{u32 t=6676896u,p=r4-4;ST(u32,4,p,4516168u,4516163u);r4=p;pc=t;goto out;}
L44e948:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4516168u);r4=p;}
{u32 t=LD(u32,4,(7962864u),4516170u),p=r4-4;ST(u32,4,p,4516176u,4516170u);r4=p;pc=t;goto out;}
L44e950:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516176u);r4=p;}
{u32 t=LD(u32,4,(7962852u),4516177u),p=r4-4;ST(u32,4,p,4516183u,4516177u);r4=p;pc=t;goto out;}
L44e957:steps+=6;
r1=LD(u32,4,(800u+r7),4516183u);
r2=LD(u32,4,(0u+r1),4516189u);
r0=LD(u32,4,(2108u+r7),4516191u);
r2=LD(u32,4,(16u+r2),4516197u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516200u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4516203u,4516201u);r4=p;pc=t;goto out;}
L44e96b:steps+=6;
r1=LD(u32,4,(2108u+r7),4516203u);
r0=LD(u32,4,(0u+r7),4516209u);
r2=LD(u32,4,(136u+r0),4516211u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4516217u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4516222u,4516220u);r4=p;pc=t;goto out;}
L44e97e:steps+=2;
{u32 x=LD(u8,1,(2412u+r7),4516222u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ea2d;
L44e98b:steps+=2;
{u32 x=LD(u32,4,(24u+r3),4516235u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e996;
L44e991:steps+=2;
r0=LD(u32,4,(4u+r3),4516241u);
goto L44e999;
L44e996:steps+=1;
r0=(4u+r3);
L44e999:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516249u);r4=p;}
{u32 x=8055192u,p=r4-4;ST(u32,4,p,x,4516250u);r4=p;}
r6=(72u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4516264u,4516259u);r4=p;pc=t;goto out;}
L44e9a8:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(240u+r4),6u,4516267u);
r2=LD(u32,4,(0u+r7),4516278u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516280u);r4=p;}
r0=LD(u32,4,(128u+r2),4516281u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4516291u,4516289u);r4=p;pc=t;goto out;}
L44e9c3:steps+=3;
ST(u32,4,(240u+r4),4294967295u,4516291u);
{u32 x=LD(u32,4,(88u+r4),4516302u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e9e2;
L44e9d5:steps+=3;
r1=LD(u32,4,(68u+r4),4516309u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4516313u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4516319u,4516314u);r4=p;pc=t;goto out;}
L44e9df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44e9e2:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(24u+r3),4516327u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44e9f1;
L44e9ec:steps+=2;
r0=LD(u32,4,(4u+r3),4516332u);
goto L44e9f4;
L44e9f1:steps+=1;
r0=(4u+r3);
L44e9f4:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516340u);r4=p;}
{u32 x=8055192u,p=r4-4;ST(u32,4,p,x,4516341u);r4=p;}
r6=(100u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4516355u,4516350u);r4=p;pc=t;goto out;}
L44ea03:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(240u+r4),7u,4516358u);
{u32 x=LD(u32,4,(24u+r0),4516369u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44ea1b;
L44ea16:steps+=2;
r0=LD(u32,4,(4u+r0),4516374u);
goto L44ea1e;
L44ea1b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44ea1e:steps+=4;
r2=LD(u32,4,(8547524u),4516382u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516388u);r4=p;}
r0=LD(u32,4,(120u+r2),4516389u);
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4516397u,4516392u);r4=p;pc=t;goto out;}
L44ea2d:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4516397u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ea3b;
L44ea34:steps+=2;
r1=r7;
{u32 t=4503136u,p=r4-4;ST(u32,4,p,4516411u,4516406u);r4=p;pc=t;goto out;}
L44ea3b:steps+=4;
{u32 x=LD(u8,1,(2329u+r7),4516411u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1273u+r7),0u,4516418u);
ST(u32,4,(2108u+r7),0u,4516425u);
if(zf)goto L44ea5c;
L44ea55:steps+=1;
ST(u8,1,(2323u+r7),0u,4516437u);
L44ea5c:steps+=3;
r1=LD(u32,4,(8547524u),4516444u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4516457u,4516452u);r4=p;pc=t;goto out;}
L44ea69:steps+=6;
r0=LD(u32,4,(120u+r6),4516457u);
r1=LD(u32,4,(8u+r0),4516460u);
ST(u32,4,(0u+r1),1u,4516463u);
ST(u32,4,(8u+r1),1u,4516469u);
{u32 x=LD(u32,4,(8u+r0),4516476u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4516476u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44ea82:steps+=9;
r1=LD(u32,4,(232u+r4),4516482u);
ST(u32,4,(0u+X->fs),r1,4516489u);
{u32 x=LD(u32,4,r4,4516496u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4516497u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4516498u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4516499u);r4+=4;r3=x;}
r1=LD(u32,4,(208u+r4),4516500u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4516514u,4516509u);r4=p;pc=t;goto out;}
L44eaa2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4516516u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4516517u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44eab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4516528u:goto L44eab0;
default:goto out_flags;}
L44eab0:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=15u;
ST(u32,4,(24u+r0),r2,4516535u);
ST(u32,4,(20u+r0),r1,4516538u);
ST(u8,1,(4u+r0),((r1>>0)&255u),4516541u);
ST(u32,4,(52u+r0),r2,4516544u);
ST(u32,4,(48u+r0),r1,4516547u);
ST(u8,1,(32u+r0),((r1>>0)&255u),4516550u);
{pc=LD(u32,4,r4,4516553u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44ead0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4516560u:goto L44ead0;
case 4516566u:goto L44ead6;
case 4516575u:goto L44eadf;
case 4516578u:goto L44eae2;
case 4516600u:goto L44eaf8;
case 4516609u:goto L44eb01;
case 4516612u:goto L44eb04;
default:goto out_flags;}
L44ead0:steps+=2;
{u32 x=LD(u32,4,(52u+r6),4516560u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44eae2;
L44ead6:steps+=3;
r0=LD(u32,4,(32u+r6),4516566u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516569u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4516575u,4516570u);r4=p;pc=t;goto out;}
L44eadf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44eae2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4516578u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r6),15u,4516581u);
ST(u32,4,(48u+r6),r3,4516588u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4516591u);
{u32 x=LD(u32,4,(24u+r6),4516594u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44eb04;
L44eaf8:steps+=3;
r1=LD(u32,4,(4u+r6),4516600u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4516603u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4516609u,4516604u);r4=p;pc=t;goto out;}
L44eb01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44eb04:steps+=5;
ST(u32,4,(20u+r6),r3,4516612u);
ST(u32,4,(24u+r6),15u,4516615u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4516622u);
{u32 x=LD(u32,4,r4,4516625u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4516626u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44eb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4516640u:goto L44eb20;
case 4516704u:goto L44eb60;
case 4516718u:goto L44eb6e;
case 4516737u:goto L44eb81;
case 4516750u:goto L44eb8e;
case 4516754u:goto L44eb92;
case 4516769u:goto L44eba1;
case 4516774u:goto L44eba6;
case 4516798u:goto L44ebbe;
case 4516811u:goto L44ebcb;
case 4516819u:goto L44ebd3;
case 4516833u:goto L44ebe1;
case 4516846u:goto L44ebee;
case 4516850u:goto L44ebf2;
case 4516875u:goto L44ec0b;
case 4516891u:goto L44ec1b;
case 4516904u:goto L44ec28;
case 4516917u:goto L44ec35;
case 4516921u:goto L44ec39;
case 4516932u:goto L44ec44;
case 4516940u:goto L44ec4c;
case 4516956u:goto L44ec5c;
case 4516976u:goto L44ec70;
case 4516983u:goto L44ec77;
case 4516997u:goto L44ec85;
case 4517010u:goto L44ec92;
case 4517020u:goto L44ec9c;
case 4517039u:goto L44ecaf;
case 4517056u:goto L44ecc0;
case 4517060u:goto L44ecc4;
case 4517062u:goto L44ecc6;
case 4517079u:goto L44ecd7;
case 4517087u:goto L44ecdf;
case 4517129u:goto L44ed09;
case 4517143u:goto L44ed17;
case 4517163u:goto L44ed2b;
case 4517168u:goto L44ed30;
case 4517186u:goto L44ed42;
case 4517204u:goto L44ed54;
case 4517222u:goto L44ed66;
case 4517260u:goto L44ed8c;
case 4517267u:goto L44ed93;
case 4517277u:goto L44ed9d;
case 4517280u:goto L44eda0;
case 4517284u:goto L44eda4;
case 4517297u:goto L44edb1;
case 4517305u:goto L44edb9;
case 4517311u:goto L44edbf;
case 4517316u:goto L44edc4;
case 4517321u:goto L44edc9;
case 4517324u:goto L44edcc;
case 4517340u:goto L44eddc;
case 4517367u:goto L44edf7;
case 4517374u:goto L44edfe;
case 4517384u:goto L44ee08;
case 4517387u:goto L44ee0b;
case 4517398u:goto L44ee16;
case 4517400u:goto L44ee18;
case 4517425u:goto L44ee31;
default:goto out_flags;}
L44eb20:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4516640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4516646u);r4=p;}
{u32 x=7903763u,p=r4-4;ST(u32,4,p,x,4516648u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4516653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516659u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4516663u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4516670u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4516674u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4516675u);r4=p;}
r0=LD(u32,4,(8474856u),4516676u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516683u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,4516688u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,4516696u);
ST(u32,4,(20u+r4),r2,4516700u);
L44eb60:steps+=3;
r1=LD(u32,4,(1932u+r3),4516704u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ee16;
L44eb6e:steps+=5;
r0=LD(u32,4,(1936u+r3),4516718u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44ee16;
L44eb81:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4516737u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ee16;
L44eb8e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44eba1;
L44eb92:steps+=5;
r0=LD(u32,4,(1936u+r3),4516754u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44eba6;
L44eba1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4516774u,4516769u);r4=p;pc=t;goto out;}
L44eba6:steps+=5;
r6=LD(u32,4,(1932u+r3),4516774u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),4516780u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=1u;
{u32 x=LD(u32,4,(56u+r6),4516789u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ec85;
L44ebbe:steps+=3;
r0=LD(u32,4,(1588u+r3),4516798u);
r1=r6;
{u32 t=5722928u,p=r4-4;ST(u32,4,p,4516811u,4516806u);r4=p;pc=t;goto out;}
L44ebcb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ed30;
L44ebd3:steps+=5;
r1=LD(u32,4,(1588u+r3),4516819u);
r0=LD(u32,4,(0u+r1),4516825u);
r2=LD(u32,4,(56u+r0),4516827u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4516830u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4516833u,4516831u);r4=p;pc=t;goto out;}
L44ebe1:steps+=4;
r1=LD(u32,4,(1588u+r3),4516833u);
r0=LD(u32,4,(0u+r1),4516839u);
r2=LD(u32,4,(48u+r0),4516841u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4516846u,4516844u);r4=p;pc=t;goto out;}
L44ebee:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ec39;
L44ebf2:steps+=4;
{u32 x=LD(u32,4,(2288u+r3),4516850u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2288u+r3),z,4516850u);}
{u32 x=LD(u8,1,(833u+r3),4516856u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(2288u+r3),4516863u);
if(!zf)goto L44ee16;
L44ec0b:steps+=4;
r1=LD(u32,4,(2292u+r3),4516875u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L44ed42;
L44ec1b:steps+=4;
r1=LD(u32,4,(2108u+r3),4516891u);
r2=LD(u32,4,(0u+r1),4516897u);
r0=LD(u32,4,(68u+r2),4516899u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4516904u,4516902u);r4=p;pc=t;goto out;}
L44ec28:steps+=4;
r1=LD(u32,4,(1588u+r3),4516904u);
r2=LD(u32,4,(0u+r1),4516910u);
r0=LD(u32,4,(48u+r2),4516912u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4516917u,4516915u);r4=p;pc=t;goto out;}
L44ec35:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4516850u;goto out_flags;}goto L44ebf2;}
L44ec39:steps+=2;
r0=LD(u32,4,(1588u+r3),4516921u);
{u32 t=5723712u,p=r4-4;ST(u32,4,p,4516932u,4516927u);r4=p;pc=t;goto out;}
L44ec44:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ed30;
L44ec4c:steps+=4;
r0=LD(u32,4,(1588u+r3),4516940u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516946u);r4=p;}
r6=(32u+r4);
{u32 t=5723664u,p=r4-4;ST(u32,4,p,4516956u,4516951u);r4=p;pc=t;goto out;}
L44ec5c:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4516956u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4516958u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4516960u);r4=p;}
r1=(2140u+r3);
ST(u32,4,(84u+r4),r7,4516967u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4516976u,4516971u);r4=p;pc=t;goto out;}
L44ec70:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4516983u,4516978u);r4=p;pc=t;goto out;}
L44ec77:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(1277u+r3),1u,4516985u);
goto L44ee18;
L44ec85:steps+=2;
{u32 x=LD(u8,1,(833u+r3),4516997u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ee16;
L44ec92:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4517010u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4517020u,4517015u);r4=p;pc=t;goto out;}
L44ec9c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4517023u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),2u,4517029u);
if(zf)goto L44ecc4;
L44ecaf:steps+=6;
r1=LD(u32,4,(1992u+r3),4517039u);
r2=LD(u32,4,(60u+r6),4517045u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4517048u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4517049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517050u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4517056u,4517051u);r4=p;pc=t;goto out;}
L44ecc0:steps+=2;
r7=r0;
goto L44ecc6;
L44ecc4:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L44ecc6:steps+=4;
r2=r6;
r1=r7;
ST(u32,4,(72u+r4),4294967295u,4517066u);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4517079u,4517074u);r4=p;pc=t;goto out;}
L44ecd7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44eda4;
L44ecdf:steps+=12;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4517087u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4517094u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4517098u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4517100u);r4=p;}
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r1),15u,4517105u);
ST(u32,4,(20u+r1),0u,4517112u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4517119u);r4=p;}
ST(u8,1,(4u+r1),0u,4517120u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4517129u,4517124u);r4=p;pc=t;goto out;}
L44ed09:steps+=4;
r0=LD(u32,4,(1992u+r3),4517129u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517135u);r4=p;}
r1=r7;
{u32 t=4741232u,p=r4-4;ST(u32,4,p,4517143u,4517138u);r4=p;pc=t;goto out;}
L44ed17:steps+=5;
r1=LD(u32,4,(2108u+r3),4517143u);
{u32 x=LD(u32,4,(2288u+r3),4517149u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2288u+r3),z,4517149u);}
r2=LD(u32,4,(0u+r1),4517156u);
r0=LD(u32,4,(68u+r2),4517158u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4517163u,4517161u);r4=p;pc=t;goto out;}
L44ed2b:steps+=1;
r7=1u;
L44ed30:steps+=4;
{u32 x=LD(u32,4,(16u+r4),4517168u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,4517168u);}
{u32 x=LD(u32,4,(20u+r4),4517172u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4517172u);}
r2=LD(u32,4,(16u+r4),4517177u);
{if(steps>=X->end){pc=4516704u;goto out_flags;}goto L44eb60;}
L44ed42:steps+=4;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4517186u);r4=p;}
{u32 x=8055248u,p=r4-4;ST(u32,4,p,x,4517188u);r4=p;}
r1=(2140u+r3);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4517204u,4517199u);r4=p;pc=t;goto out;}
L44ed54:steps+=3;
r7=LD(u32,4,(1588u+r3),4517204u);
ST(u8,1,(1277u+r3),1u,4517210u);
{u32 t=5740768u,p=r4-4;ST(u32,4,p,4517222u,4517217u);r4=p;pc=t;goto out;}
L44ed66:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),15u,4517224u);
ST(u32,4,(48u+r4),r0,4517232u);
ST(u8,1,(32u+r4),((r0>>0)&255u),4517236u);
ST(u32,4,(72u+r4),r0,4517240u);
r1=LD(u32,4,(1588u+r3),4517244u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4517250u);r4=p;}
r7=(32u+r4);
{u32 t=5739472u,p=r4-4;ST(u32,4,p,4517260u,4517255u);r4=p;pc=t;goto out;}
L44ed8c:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4517260u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44eda0;
L44ed93:steps+=3;
r2=LD(u32,4,(32u+r4),4517267u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4517271u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4517277u,4517272u);r4=p;pc=t;goto out;}
L44ed9d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44eda0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L44ee18;
L44eda4:steps+=3;
r0=16u;
{u32 x=LD(u32,4,(284u+r7),4517289u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44edb9;
L44edb1:steps+=2;
r7=LD(u32,4,(264u+r7),4517297u);
goto L44edbf;
L44edb9:steps+=1;
{u32 x=r7,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L44edbf:steps+=2;
{u32 x=LD(u32,4,(24u+r6),4517311u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44edc9;
L44edc4:steps+=2;
r6=LD(u32,4,(4u+r6),4517316u);
goto L44edcc;
L44edc9:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44edcc:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4517324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4517325u);r4=p;}
{u32 x=8055304u,p=r4-4;ST(u32,4,p,x,4517326u);r4=p;}
r6=(40u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4517340u,4517335u);r4=p;pc=t;goto out;}
L44eddc:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4517343u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4517345u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517347u);r4=p;}
r1=(2140u+r3);
ST(u32,4,(84u+r4),3u,4517354u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4517367u,4517362u);r4=p;pc=t;goto out;}
L44edf7:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4517367u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44ee0b;
L44edfe:steps+=3;
r1=LD(u32,4,(32u+r4),4517374u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4517378u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4517384u,4517379u);r4=p;pc=t;goto out;}
L44ee08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44ee0b:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(1277u+r3),1u,4517389u);
goto L44ee18;
L44ee16:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L44ee18:steps+=8;
r1=LD(u32,4,(64u+r4),4517400u);
ST(u32,4,(0u+X->fs),r1,4517404u);
{u32 x=LD(u32,4,r4,4517411u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4517412u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4517413u);r4+=4;r6=x;}
r1=LD(u32,4,(44u+r4),4517414u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4517425u,4517420u);r4=p;pc=t;goto out;}
L44ee31:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4517427u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4517428u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44ee40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4517440u:goto L44ee40;
case 4517528u:goto L44ee98;
case 4517536u:goto L44eea0;
case 4517552u:goto L44eeb0;
case 4517564u:goto L44eebc;
case 4517608u:goto L44eee8;
case 4517615u:goto L44eeef;
case 4517633u:goto L44ef01;
case 4517643u:goto L44ef0b;
case 4517646u:goto L44ef0e;
case 4517658u:goto L44ef1a;
case 4517680u:goto L44ef30;
case 4517688u:goto L44ef38;
case 4517690u:goto L44ef3a;
case 4517703u:goto L44ef47;
case 4517722u:goto L44ef5a;
case 4517733u:goto L44ef65;
case 4517743u:goto L44ef6f;
case 4517746u:goto L44ef72;
case 4517779u:goto L44ef93;
case 4517789u:goto L44ef9d;
case 4517792u:goto L44efa0;
case 4517808u:goto L44efb0;
case 4517814u:goto L44efb6;
case 4517849u:goto L44efd9;
default:goto out_flags;}
L44ee40:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4517440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4517446u);r4=p;}
{u32 x=7907542u,p=r4-4;ST(u32,4,p,x,4517448u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4517453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517459u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4517466u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,4517473u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4517480u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4517481u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4517482u);r4=p;}
r0=LD(u32,4,(8474856u),4517483u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517490u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4517498u);
r6=LD(u32,4,(8u+r5),4517504u);
r7=(76u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(16u+r4),0u,4517515u);
{u32 t=7279824u,p=r4-4;ST(u32,4,p,4517528u,4517523u);r4=p;pc=t;goto out;}
L44ee98:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44efb0;
L44eea0:steps+=4;
{u32 x=8042528u,p=r4-4;ST(u32,4,p,x,4517536u);r4=p;}
r0=(80u+r4);
r3=r6;
{u32 t=7281056u,p=r4-4;ST(u32,4,p,4517552u,4517547u);r4=p;pc=t;goto out;}
L44eeb0:steps+=4;
r0=LD(u32,4,(96u+r4),4517552u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r0),4517559u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ef1a;
L44eebc:steps+=12;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
ST(u32,4,(72u+r4),r7,4517571u);
ST(u32,4,(68u+r4),r3,4517575u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4517579u);
r1=(48u+r4);
ST(u32,4,(192u+r4),r3,4517587u);
r2=LD(u32,4,(96u+r4),4517594u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4517598u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4517599u);r4=p;}
r1=(1u+r0);
{u32 t=7294384u,p=r4-4;ST(u32,4,p,4517608u,4517603u);r4=p;pc=t;goto out;}
L44eee8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ef3a;
L44eeef:steps+=3;
ST(u32,4,(192u+r4),4294967295u,4517615u);
{u32 x=LD(u32,4,(72u+r4),4517626u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44ef0e;
L44ef01:steps+=3;
r0=LD(u32,4,(52u+r4),4517633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517637u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4517643u,4517638u);r4=p;pc=t;goto out;}
L44ef0b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44ef0e:steps+=3;
ST(u32,4,(72u+r4),r7,4517646u);
ST(u32,4,(68u+r4),r3,4517650u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4517654u);
L44ef1a:steps+=6;
r1=LD(u32,4,(16u+r4),4517658u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(76u+r4);
r2=r6;
ST(u32,4,(16u+r4),r1,4517671u);
{u32 t=7279824u,p=r4-4;ST(u32,4,p,4517680u,4517675u);r4=p;pc=t;goto out;}
L44ef30:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4517536u;goto out_flags;}goto L44eea0;}
L44ef38:steps+=1;
goto L44efb0;
L44ef3a:steps+=3;
r7=(48u+r4);
r0=(20u+r4);
{u32 t=5690672u,p=r4-4;ST(u32,4,p,4517703u,4517698u);r4=p;pc=t;goto out;}
L44ef47:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4517703u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4517705u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4517706u);r4=p;}
r1=r7;
ST(u8,1,(204u+r4),1u,4517709u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4517722u,4517717u);r4=p;pc=t;goto out;}
L44ef5a:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(44u+r4),4517727u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44ef72;
L44ef65:steps+=3;
r1=LD(u32,4,(24u+r4),4517733u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4517737u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4517743u,4517738u);r4=p;pc=t;goto out;}
L44ef6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44ef72:steps+=6;
ST(u32,4,(192u+r4),4294967295u,4517746u);
{u32 x=LD(u32,4,(72u+r4),4517757u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4517761u);
ST(u32,4,(40u+r4),r3,4517769u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4517773u);
if(cf)goto L44efa0;
L44ef93:steps+=3;
r2=LD(u32,4,(52u+r4),4517779u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4517783u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4517789u,4517784u);r4=p;pc=t;goto out;}
L44ef9d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44efa0:steps+=3;
ST(u32,4,(72u+r4),15u,4517792u);
ST(u32,4,(68u+r4),r3,4517800u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4517804u);
L44efb0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4517808u);r4=p;}
{u32 t=7304528u,p=r4-4;ST(u32,4,p,4517814u,4517809u);r4=p;pc=t;goto out;}
L44efb6:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(184u+r4),4517817u);
ST(u32,4,(0u+X->fs),r1,4517824u);
{u32 x=LD(u32,4,r4,4517831u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4517832u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4517833u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4517834u);r4+=4;r3=x;}
r1=LD(u32,4,(160u+r4),4517835u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4517849u,4517844u);r4=p;pc=t;goto out;}
L44efd9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4517851u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4517852u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4517968u:goto L44f050;
default:goto out_flags;}
L44f050:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4517970u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4517984u:goto L44f060;
case 4518081u:goto L44f0c1;
case 4518096u:goto L44f0d0;
case 4518100u:goto L44f0d4;
case 4518104u:goto L44f0d8;
case 4518109u:goto L44f0dd;
case 4518117u:goto L44f0e5;
case 4518122u:goto L44f0ea;
case 4518126u:goto L44f0ee;
case 4518134u:goto L44f0f6;
case 4518136u:goto L44f0f8;
case 4518147u:goto L44f103;
case 4518154u:goto L44f10a;
case 4518158u:goto L44f10e;
case 4518163u:goto L44f113;
case 4518172u:goto L44f11c;
case 4518185u:goto L44f129;
case 4518223u:goto L44f14f;
case 4518230u:goto L44f156;
case 4518242u:goto L44f162;
case 4518253u:goto L44f16d;
case 4518258u:goto L44f172;
case 4518264u:goto L44f178;
case 4518282u:goto L44f18a;
case 4518320u:goto L44f1b0;
case 4518332u:goto L44f1bc;
case 4518351u:goto L44f1cf;
case 4518384u:goto L44f1f0;
case 4518389u:goto L44f1f5;
case 4518393u:goto L44f1f9;
case 4518412u:goto L44f20c;
case 4518476u:goto L44f24c;
case 4518495u:goto L44f25f;
case 4518505u:goto L44f269;
case 4518509u:goto L44f26d;
case 4518518u:goto L44f276;
case 4518535u:goto L44f287;
case 4518545u:goto L44f291;
case 4518548u:goto L44f294;
case 4518556u:goto L44f29c;
case 4518571u:goto L44f2ab;
case 4518576u:goto L44f2b0;
case 4518580u:goto L44f2b4;
case 4518594u:goto L44f2c2;
case 4518600u:goto L44f2c8;
case 4518605u:goto L44f2cd;
case 4518608u:goto L44f2d0;
case 4518617u:goto L44f2d9;
case 4518633u:goto L44f2e9;
case 4518673u:goto L44f311;
case 4518692u:goto L44f324;
case 4518707u:goto L44f333;
case 4518711u:goto L44f337;
case 4518720u:goto L44f340;
case 4518737u:goto L44f351;
case 4518747u:goto L44f35b;
case 4518750u:goto L44f35e;
case 4518758u:goto L44f366;
case 4518773u:goto L44f375;
case 4518778u:goto L44f37a;
case 4518782u:goto L44f37e;
case 4518801u:goto L44f391;
case 4518842u:goto L44f3ba;
case 4518856u:goto L44f3c8;
case 4518885u:goto L44f3e5;
case 4518889u:goto L44f3e9;
case 4518899u:goto L44f3f3;
case 4518912u:goto L44f400;
case 4518915u:goto L44f403;
case 4518935u:goto L44f417;
case 4518945u:goto L44f421;
case 4518948u:goto L44f424;
case 4518982u:goto L44f446;
default:goto out_flags;}
L44f060:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4517984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4517990u);r4=p;}
{u32 x=7908816u,p=r4-4;ST(u32,4,p,x,4517992u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4517997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518003u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4518007u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,4518014u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4518018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4518019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4518020u);r4=p;}
r0=LD(u32,4,(8474856u),4518021u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518028u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,4518036u);
r3=LD(u32,4,(8u+r5),4518042u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r3,4518047u);
ST(u32,4,(116u+r4),15u,4518051u);
ST(u32,4,(112u+r4),r0,4518059u);
ST(u8,1,(96u+r4),((r0>>0)&255u),4518063u);
r6=r3;
ST(u32,4,(136u+r4),r0,4518069u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4518081u,4518076u);r4=p;pc=t;goto out;}
L44f0c1:steps+=5;
r7=LD(u32,4,(120u+r0),4518081u);
r6=LD(u32,4,(12u+r7),4518084u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4518087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r0,4518090u);
if(!cf)goto L44f0d4;
L44f0d0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f0d8;
L44f0d4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44f10e;
L44f0d8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4518104u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f0e5;
L44f0dd:steps+=3;
r6=LD(u32,4,(8u+r6),4518109u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44f10e;
L44f0e5:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4518122u,4518117u);r4=p;pc=t;goto out;}
L44f0ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f0f6;
L44f0ee:steps+=3;
r6=LD(u32,4,(8u+r6),4518126u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44f0f8;
L44f0f6:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L44f0f8:steps+=4;
r0=LD(u32,4,(16u+r7),4518136u);
r1=LD(u32,4,(60u+r0),4518139u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4518142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f10e;
L44f103:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4518154u,4518149u);r4=p;pc=t;goto out;}
L44f10a:steps+=1;
r3=LD(u32,4,(32u+r4),4518154u);
L44f10e:steps+=2;
r0=r6;
r2=(1u+r0);
L44f113:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4518163u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4518163u;goto out_flags;}goto L44f113;}
L44f11c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518174u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4518175u);r4=p;}
r1=(100u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4518185u,4518180u);r4=p;pc=t;goto out;}
L44f129:steps+=10;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r4),r7,4518187u);
ST(u32,4,(44u+r4),r7,4518191u);
ST(u32,4,(48u+r4),r7,4518195u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4518203u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(96u+r4);
ST(u8,1,(140u+r4),1u,4518210u);
{u32 t=6980144u,p=r4-4;ST(u32,4,p,4518223u,4518218u);r4=p;pc=t;goto out;}
L44f14f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f162;
L44f156:steps+=3;
{u32 x=8055352u,p=r4-4;ST(u32,4,p,x,4518230u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4518242u,4518237u);r4=p;pc=t;goto out;}
L44f162:steps+=4;
r0=LD(u32,4,(16u+r3),4518242u);
r1=LD(u32,4,(60u+r0),4518245u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4518248u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f178;
L44f16d:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4518258u,4518253u);r4=p;pc=t;goto out;}
L44f172:steps+=2;
r3=LD(u32,4,(32u+r4),4518258u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L44f178:steps+=6;
r6=LD(u32,4,(8u+r3),4518264u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4518267u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4518268u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,4518271u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,4518282u,4518277u);r4=p;pc=t;goto out;}
L44f18a:steps+=12;
ST(u32,4,(8u+r6),r0,4518282u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),4518290u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4518290u);}
r0=LD(u32,4,(8u+r3),4518293u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),4518296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(56u+r4),r0,4518307u);
ST(u32,4,(24u+r4),r2,4518311u);
ST(u32,4,(28u+r4),r2,4518315u);

L44f1b0:steps+=3;
r0=LD(u32,4,(40u+r4),4518320u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f403;
L44f1bc:steps+=6;
r7=LD(u32,4,(44u+r4),4518332u);
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f3e5;
L44f1cf:steps+=10;
r0=LD(u32,4,(52u+r4),4518351u);
r0=LD(u32,4,(120u+r0),4518355u);
r1=LD(u32,4,(8u+r0),4518358u);
ST(u32,4,(0u+r1),4u,4518361u);
ST(u32,4,(8u+r1),r2,4518367u);
{u32 x=LD(u32,4,(8u+r0),4518370u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4518370u);}
r0=LD(u32,4,(16u+r3),4518373u);
r1=LD(u32,4,(60u+r0),4518376u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4518379u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f1f9;
L44f1f0:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4518389u,4518384u);r4=p;pc=t;goto out;}
L44f1f5:steps+=1;
r3=LD(u32,4,(32u+r4),4518389u);
L44f1f9:steps+=6;
r6=LD(u32,4,(8u+r3),4518393u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4518396u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4518398u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,4518401u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,4518412u,4518407u);r4=p;pc=t;goto out;}
L44f20c:steps+=15;
ST(u32,4,(8u+r6),r0,4518412u);
r7=16u;
{u32 x=LD(u32,4,(8u+r3),4518420u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4518420u);}
r0=LD(u32,4,(8u+r3),4518423u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),4518426u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4518432u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=8055396u,p=r4-4;ST(u32,4,p,x,4518437u);r4=p;}
r1=(72u+r4);
ST(u32,4,(68u+r4),r0,4518446u);
ST(u32,4,(96u+r4),15u,4518450u);
ST(u32,4,(92u+r4),0u,4518458u);
ST(u8,1,(76u+r4),0u,4518466u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4518476u,4518471u);r4=p;pc=t;goto out;}
L44f24c:steps+=4;
r6=LD(u32,4,(52u+r4),4518476u);
r1=r6;
ST(u8,1,(136u+r4),2u,4518482u);
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4518495u,4518490u);r4=p;pc=t;goto out;}
L44f25f:steps+=3;
{u32 x=LD(u32,4,(88u+r4),4518495u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(68u+r4),4518499u);
if(!cf)goto L44f26d;
L44f269:steps+=1;
r0=(68u+r4);
L44f26d:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518509u);r4=p;}
r0=LD(u32,4,(120u+r6),4518510u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4518518u,4518513u);r4=p;pc=t;goto out;}
L44f276:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(136u+r4),1u,4518521u);
{u32 x=LD(u32,4,(88u+r4),4518529u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f294;
L44f287:steps+=3;
r2=LD(u32,4,(68u+r4),4518535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4518539u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4518545u,4518540u);r4=p;pc=t;goto out;}
L44f291:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44f294:steps+=3;
r1=LD(u32,4,(40u+r4),4518548u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f2ab;
L44f29c:steps+=5;
r0=LD(u32,4,(44u+r4),4518556u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(24u+r4),4518565u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f2b4;
L44f2ab:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4518576u,4518571u);r4=p;pc=t;goto out;}
L44f2b0:steps+=1;
r1=LD(u32,4,(40u+r4),4518576u);
L44f2b4:steps+=4;
r0=LD(u32,4,(28u+r4),4518580u);
r7=(0u+r0+(r1<<0));
r1=r6;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4518594u,4518589u);r4=p;pc=t;goto out;}
L44f2c2:steps+=2;
{u32 x=LD(u32,4,(24u+r7),4518594u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f2cd;
L44f2c8:steps+=2;
r0=LD(u32,4,(4u+r7),4518600u);
goto L44f2d0;
L44f2cd:steps+=1;
r0=(4u+r7);
L44f2d0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518608u);r4=p;}
r0=LD(u32,4,(120u+r6),4518609u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4518617u,4518612u);r4=p;pc=t;goto out;}
L44f2d9:steps+=5;
r0=LD(u32,4,(64u+r4),4518617u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4518624u);r4=p;}
r6=r3;
{u32 t=7274016u,p=r4-4;ST(u32,4,p,4518633u,4518628u);r4=p;pc=t;goto out;}
L44f2e9:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4518636u);r4=p;}
{u32 x=8055404u,p=r4-4;ST(u32,4,p,x,4518638u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),15u,4518647u);
ST(u32,4,(92u+r4),0u,4518655u);
ST(u8,1,(76u+r4),0u,4518663u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4518673u,4518668u);r4=p;pc=t;goto out;}
L44f311:steps+=4;
r6=LD(u32,4,(52u+r4),4518673u);
r1=r6;
ST(u8,1,(136u+r4),3u,4518679u);
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4518692u,4518687u);r4=p;pc=t;goto out;}
L44f324:steps+=4;
r0=LD(u32,4,(68u+r4),4518692u);
r7=16u;
{u32 x=LD(u32,4,(88u+r4),4518701u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44f337;
L44f333:steps+=1;
r0=(68u+r4);
L44f337:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518711u);r4=p;}
r0=LD(u32,4,(120u+r6),4518712u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4518720u,4518715u);r4=p;pc=t;goto out;}
L44f340:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(136u+r4),1u,4518723u);
{u32 x=LD(u32,4,(88u+r4),4518731u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f35e;
L44f351:steps+=3;
r1=LD(u32,4,(68u+r4),4518737u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4518741u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4518747u,4518742u);r4=p;pc=t;goto out;}
L44f35b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44f35e:steps+=3;
r0=LD(u32,4,(40u+r4),4518750u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f375;
L44f366:steps+=5;
r1=LD(u32,4,(44u+r4),4518758u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(24u+r4),4518767u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f37e;
L44f375:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4518778u,4518773u);r4=p;pc=t;goto out;}
L44f37a:steps+=1;
r0=LD(u32,4,(40u+r4),4518778u);
L44f37e:steps+=5;
r7=LD(u32,4,(28u+r4),4518782u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(28u+r7+(r0<<0)),4518786u)))<<0)&255u);
r1=r6;
ST(u8,1,(20u+r4),((r2>>0)&255u),4518792u);
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4518801u,4518796u);r4=p;pc=t;goto out;}
L44f391:steps+=12;
r0=LD(u32,4,(120u+r6),4518801u);
r6=LD(u32,4,(8u+r0),4518804u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(20u+r4),4518809u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,4518813u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4518822u);r4=p;}
ST(u32,4,(8u+r6),r1,4518824u);
{u32 x=LD(u32,4,(8u+r0),4518827u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4518827u);}
r0=LD(u32,4,(64u+r4),4518831u);
r6=r3;
{u32 t=7274016u,p=r4-4;ST(u32,4,p,4518842u,4518837u);r4=p;pc=t;goto out;}
L44f3ba:steps+=4;
r0=LD(u32,4,(60u+r4),4518842u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4518849u);r4=p;}
{u32 t=7274016u,p=r4-4;ST(u32,4,p,4518856u,4518851u);r4=p;pc=t;goto out;}
L44f3c8:steps+=7;
{u32 x=LD(u32,4,(28u+r4),4518856u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,4518856u);}
r2=LD(u32,4,(28u+r4),4518861u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r4),r7,4518871u);
r6=16u;
{if(steps>=X->end){pc=4518320u;goto out_flags;}goto L44f1b0;}
L44f3e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f403;
L44f3e9:steps+=3;
r2=LD(u32,4,(56u+r4),4518889u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4518893u);r4=p;}
{u32 t=4235280u,p=r4-4;ST(u32,4,p,4518899u,4518894u);r4=p;pc=t;goto out;}
L44f3f3:steps+=4;
r0=LD(u32,4,(44u+r4),4518899u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4518906u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4518912u,4518907u);r4=p;pc=t;goto out;}
L44f400:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44f403:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(116u+r4),4518917u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,4518921u);
ST(u32,4,(44u+r4),r0,4518925u);
ST(u32,4,(48u+r4),r0,4518929u);
if(cf)goto L44f424;
L44f417:steps+=3;
r1=LD(u32,4,(96u+r4),4518935u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4518939u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4518945u,4518940u);r4=p;pc=t;goto out;}
L44f421:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44f424:steps+=10;
r0=1u;
r1=LD(u32,4,(128u+r4),4518953u);
ST(u32,4,(0u+X->fs),r1,4518960u);
{u32 x=LD(u32,4,r4,4518967u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4518968u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4518969u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4518970u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),4518971u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4518982u,4518977u);r4=p;pc=t;goto out;}
L44f446:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4518984u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4518985u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4518992u:goto L44f450;
case 4519023u:goto L44f46f;
default:goto out_flags;}
L44f450:steps+=11;
r2=LD(u32,4,(12u+r4),4518992u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4518996u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4518996u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(884u+r1),4519000u);
r0=LD(u32,4,(0u+r1),4519006u);
r0=LD(u32,4,(84u+r0),4519008u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4519011u);r4=p;}
r2=LD(u32,4,(8u+r4),4519012u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4519016u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4519017u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4519017u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4519020u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4519023u,4519021u);r4=p;pc=t;goto out;}
L44f46f:steps+=1;
{pc=LD(u32,4,r4,4519023u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519040u:goto L44f480;
case 4519076u:goto L44f4a4;
default:goto out_flags;}
L44f480:steps+=13;
r2=LD(u32,4,(16u+r4),4519040u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4519044u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4519044u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(884u+r1),4519048u);
r0=LD(u32,4,(0u+r1),4519054u);
r0=LD(u32,4,(88u+r0),4519056u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4519059u);r4=p;}
r2=LD(u32,4,(16u+r4),4519060u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4519064u);r4=p;}
r2=LD(u32,4,(12u+r4),4519065u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4519069u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4519070u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4519070u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4519073u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4519076u,4519074u);r4=p;pc=t;goto out;}
L44f4a4:steps+=1;
{pc=LD(u32,4,r4,4519076u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519088u:goto L44f4b0;
case 4519136u:goto L44f4e0;
case 4519143u:goto L44f4e7;
case 4519150u:goto L44f4ee;
case 4519155u:goto L44f4f3;
case 4519176u:goto L44f508;
case 4519183u:goto L44f50f;
case 4519200u:goto L44f520;
case 4519211u:goto L44f52b;
case 4519269u:goto L44f565;
default:goto out_flags;}
L44f4b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4519088u);r4=p;}
{u32 x=7872315u,p=r4-4;ST(u32,4,p,x,4519090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4519095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519101u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4519102u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4519103u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4519104u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4519105u);r4=p;}
r0=LD(u32,4,(8474856u),4519106u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519113u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4519118u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(240u+r7),4519128u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f508;
L44f4e0:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4519136u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4519143u,4519138u);r4=p;pc=t;goto out;}
L44f4e7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f565;
L44f4ee:steps+=1;
{u32 t=5885952u,p=r4-4;ST(u32,4,p,4519155u,4519150u);r4=p;pc=t;goto out;}
L44f4f3:steps+=8;
r1=LD(u32,4,(20u+r4),4519155u);
ST(u32,4,(0u+X->fs),r1,4519159u);
{u32 x=LD(u32,4,r4,4519166u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4519167u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4519168u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4519169u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4519173u);r4+=8;goto out;}
L44f508:steps+=2;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,4519176u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4519183u,4519178u);r4=p;pc=t;goto out;}
L44f50f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4519188u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,4519194u);
if(zf)goto L44f565;
L44f520:steps+=2;
r7=LD(u32,4,(852u+r7),4519200u);
{u32 t=5874480u,p=r4-4;ST(u32,4,p,4519211u,4519206u);r4=p;pc=t;goto out;}
L44f52b:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=4519211u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4519211u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4519216u;if(X->exec(X->cpu,5,67697274519608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4519216u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(32u+r6),r0,4519219u);
ST(u32,4,(36u+r6),r0,4519222u);
ST(u32,4,(44u+r6),r0,4519225u);
ST(u32,4,(40u+r6),r0,4519228u);
ST(u32,4,(0u+r6),8153588u,4519231u);
ST(u32,4,(24u+r6),r3,4519237u);
ST(u32,4,(28u+r6),r3,4519240u);
ST(u32,4,(60u+r6),r3,4519243u);
r0=r6;
r1=LD(u32,4,(20u+r4),4519248u);
ST(u32,4,(0u+X->fs),r1,4519252u);
{u32 x=LD(u32,4,r4,4519259u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4519260u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4519261u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4519262u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4519266u);r4+=8;goto out;}
L44f565:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),4519271u);
ST(u32,4,(0u+X->fs),r1,4519275u);
{u32 x=LD(u32,4,r4,4519282u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4519283u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4519284u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4519285u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4519289u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519296u:goto L44f580;
case 4519306u:goto L44f58a;
case 4519309u:goto L44f58d;
case 4519318u:goto L44f596;
case 4519327u:goto L44f59f;
case 4519342u:goto L44f5ae;
default:goto out_flags;}
L44f580:steps+=3;
r0=LD(u32,4,(2088u+r1),4519296u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f58d;
L44f58a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4519308u);r4+=4;goto out;}
L44f58d:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4519309u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f5ae;
L44f596:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4519318u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f5ae;
L44f59f:steps+=6;
r0=1u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4519341u);r4+=4;goto out;}
L44f5ae:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4519353u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519360u:goto L44f5c0;
case 4519407u:goto L44f5ef;
default:goto out_flags;}
L44f5c0:steps+=13;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(20u+r4),4519363u);
r0=LD(u32,4,(16u+r4),4519367u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4519371u);r4=p;}
r6=LD(u32,4,(1972u+r1),4519372u);
ST(u32,4,(8u+r4),r2,4519378u);
ST(u32,4,(4u+r4),r0,4519382u);
r0=LD(u32,4,(28u+r4),4519386u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4519394u);r4=p;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r0,4519398u);
{u32 t=7015104u,p=r4-4;ST(u32,4,p,4519407u,4519402u);r4=p;pc=t;goto out;}
L44f5ef:steps+=3;
{u32 x=LD(u32,4,r4,4519407u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4519411u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519424u:goto L44f600;
case 4519443u:goto L44f613;
default:goto out_flags;}
L44f600:steps+=6;
r0=LD(u32,4,(4u+r4),4519424u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4519428u);r4=p;}
r7=LD(u32,4,(1972u+r1),4519429u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4519435u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519437u);r4=p;}
{u32 t=7013168u,p=r4-4;ST(u32,4,p,4519443u,4519438u);r4=p;pc=t;goto out;}
L44f613:steps+=2;
{u32 x=LD(u32,4,r4,4519443u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4519444u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519456u:goto L44f620;
case 4519478u:goto L44f636;
default:goto out_flags;}
L44f620:steps+=7;
r0=LD(u32,4,(8u+r4),4519456u);
r2=LD(u32,4,(4u+r4),4519460u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4519464u);r4=p;}
r7=LD(u32,4,(1972u+r1),4519465u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519471u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4519472u);r4=p;}
{u32 t=7013168u,p=r4-4;ST(u32,4,p,4519478u,4519473u);r4=p;pc=t;goto out;}
L44f636:steps+=2;
{u32 x=LD(u32,4,r4,4519478u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4519479u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519488u:goto L44f640;
case 4519510u:goto L44f656;
default:goto out_flags;}
L44f640:steps+=7;
r0=LD(u32,4,(8u+r4),4519488u);
r2=LD(u32,4,(4u+r4),4519492u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4519496u);r4=p;}
r7=LD(u32,4,(1972u+r1),4519497u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519503u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4519504u);r4=p;}
{u32 t=7013360u,p=r4-4;ST(u32,4,p,4519510u,4519505u);r4=p;pc=t;goto out;}
L44f656:steps+=2;
{u32 x=LD(u32,4,r4,4519510u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4519511u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519520u:goto L44f660;
case 4519551u:goto L44f67f;
default:goto out_flags;}
L44f660:steps+=10;
r0=LD(u32,4,(16u+r4),4519520u);
r2=LD(u32,4,(12u+r4),4519524u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4519528u);r4=p;}
r7=LD(u32,4,(1972u+r1),4519529u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519535u);r4=p;}
r0=LD(u32,4,(16u+r4),4519536u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4519540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519541u);r4=p;}
r0=LD(u32,4,(20u+r4),4519542u);
{u32 t=7013792u,p=r4-4;ST(u32,4,p,4519551u,4519546u);r4=p;pc=t;goto out;}
L44f67f:steps+=2;
{u32 x=LD(u32,4,r4,4519551u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4519552u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519568u:goto L44f690;
default:goto out_flags;}
L44f690:steps+=2;
r0=LD(u32,4,(1972u+r1),4519568u);
{pc=7013920u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519584u:goto L44f6a0;
default:goto out_flags;}
L44f6a0:steps+=2;
r0=LD(u32,4,(1972u+r1),4519584u);
{pc=7014064u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519600u:goto L44f6b0;
case 4519624u:goto L44f6c8;
default:goto out_flags;}
L44f6b0:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4519600u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4519600u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r4),4519604u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4519608u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4519609u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4519609u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519612u);r4=p;}
r0=LD(u32,4,(1972u+r1),4519613u);
{u32 t=7014192u,p=r4-4;ST(u32,4,p,4519624u,4519619u);r4=p;pc=t;goto out;}
L44f6c8:steps+=1;
{pc=LD(u32,4,r4,4519624u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519632u:goto L44f6d0;
case 4519656u:goto L44f6e8;
default:goto out_flags;}
L44f6d0:steps+=8;
r0=LD(u32,4,(8u+r4),4519632u);
r2=LD(u32,4,(4u+r4),4519636u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4519640u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519642u);r4=p;}
r0=LD(u32,4,(1972u+r1),4519643u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4519649u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519650u);r4=p;}
{u32 t=7014288u,p=r4-4;ST(u32,4,p,4519656u,4519651u);r4=p;pc=t;goto out;}
L44f6e8:steps+=1;
{pc=LD(u32,4,r4,4519656u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519664u:goto L44f6f0;
case 4519687u:goto L44f707;
case 4519703u:goto L44f717;
default:goto out_flags;}
L44f6f0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4519664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(1972u+r1),4519670u);
r0=LD(u32,4,(8u+r5),4519676u);
r1=LD(u32,4,(72u+r1+(r0<<2)),4519679u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f717;
L44f707:steps+=6;
r2=LD(u32,4,(0u+r1),4519687u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4519689u;if(X->exec(X->cpu,4,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4519689u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r2),4519692u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4519698u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4519698u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4519703u,4519701u);r4=p;pc=t;goto out;}
L44f717:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4519705u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4519706u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519712u:goto L44f720;
case 4519739u:goto L44f73b;
case 4519748u:goto L44f744;
case 4519766u:goto L44f756;
default:goto out_flags;}
L44f720:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4519712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(1972u+r1),4519718u);
r0=LD(u32,4,(8u+r5),4519724u);
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4519730u);r4=p;}
r6=LD(u32,4,(72u+r1+(r0<<2)),4519731u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f756;
L44f73b:steps+=4;
r2=LD(u32,4,(0u+r6),4519739u);
r0=LD(u32,4,(44u+r2),4519741u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4519748u,4519746u);r4=p;pc=t;goto out;}
L44f744:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4519748u;if(X->exec(X->cpu,18,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4519748u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),4519751u);
r0=LD(u32,4,(20u+r2),4519753u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4519761u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4519761u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4519766u,4519764u);r4=p;pc=t;goto out;}
L44f756:steps+=4;
{u32 x=LD(u32,4,r4,4519766u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4519769u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4519770u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519776u:goto L44f760;
case 4519803u:goto L44f77b;
default:goto out_flags;}
L44f760:steps+=9;
r0=LD(u32,4,(12u+r4),4519776u);
r2=LD(u32,4,(8u+r4),4519780u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4519784u);r4=p;}
r7=LD(u32,4,(1972u+r1),4519785u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519791u);r4=p;}
r0=LD(u32,4,(12u+r4),4519792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4519796u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4519797u);r4=p;}
{u32 t=7013568u,p=r4-4;ST(u32,4,p,4519803u,4519798u);r4=p;pc=t;goto out;}
L44f77b:steps+=2;
{u32 x=LD(u32,4,r4,4519803u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4519804u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519808u:goto L44f780;
case 4519828u:goto L44f794;
case 4519835u:goto L44f79b;
default:goto out_flags;}
L44f780:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4519808u);r4=p;}
r6=LD(u32,4,(1972u+r1),4519809u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4519815u);r4=p;}
r7=LD(u32,4,(12u+r4),4519816u);
r1=LD(u32,4,(72u+r6+(r7<<2)),4519820u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f79b;
L44f794:steps+=3;
r0=LD(u32,4,(0u+r1),4519828u);
r2=LD(u32,4,(4u+r0),4519830u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4519835u,4519833u);r4=p;pc=t;goto out;}
L44f79b:steps+=4;
ST(u32,4,(72u+r6+(r7<<2)),0u,4519835u);
{u32 x=LD(u32,4,r4,4519843u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4519844u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4519845u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519856u:goto L44f7b0;
case 4519873u:goto L44f7c1;
case 4519883u:goto L44f7cb;
case 4519887u:goto L44f7cf;
case 4519914u:goto L44f7ea;
case 4519923u:goto L44f7f3;
case 4519932u:goto L44f7fc;
case 4519948u:goto L44f80c;
case 4519952u:goto L44f810;
case 4519956u:goto L44f814;
default:goto out_flags;}
L44f7b0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4519856u);r4=p;}
r6=LD(u32,4,(8546708u),4519857u);
r0=LD(u32,4,(2376u+r6),4519863u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f7f3;
L44f7c1:steps+=3;
r2=LD(u32,4,(436u+r0),4519873u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f7cf;
L44f7cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L44f7ea;
L44f7cf:steps+=9;
r1=LD(u32,4,(440u+r0),4519887u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4519900u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4519900u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44f7ea:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!(cf|zf)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f814;
L44f7f3:steps+=2;
{u32 x=LD(u32,4,(2372u+r6),4519923u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f810;
L44f7fc:steps+=4;
r1=LD(u32,4,(2372u+r6),4519932u);
r0=LD(u32,4,(0u+r1),4519938u);
r2=LD(u32,4,(368u+r0),4519940u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4519948u,4519946u);r4=p;pc=t;goto out;}
L44f80c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44f814;
L44f810:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4519954u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4519955u);r4+=4;goto out;}
L44f814:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,4519961u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4519962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4519968u:goto L44f820;
case 4520001u:goto L44f841;
case 4520053u:goto L44f875;
case 4520056u:goto L44f878;
case 4520065u:goto L44f881;
case 4520105u:goto L44f8a9;
case 4520116u:goto L44f8b4;
default:goto out_flags;}
L44f820:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4519968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4519980u);r4=p;}
r6=LD(u32,4,(8u+r5),4519981u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4519984u);r4=p;}
r7=LD(u32,4,(8546644u),4519985u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2326u+r6),((r3>>0)&255u),4519993u);
if(zf)goto L44f878;
L44f841:steps+=17;
r0=LD(u32,4,(8547524u),4520001u);
r0=LD(u32,4,(120u+r0),4520006u);
r6=LD(u32,4,(8u+r0),4520009u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4520019u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4520025u);r4=p;}
{u32 x=8055412u,p=r4-4;ST(u32,4,p,x,4520027u);r4=p;}
ST(u32,4,(8u+r6),r1,4520032u);
{u32 x=LD(u32,4,(8u+r0),4520035u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4520035u);}
r2=LD(u32,4,(0u+r7),4520039u);
r2=LD(u32,4,(32u+r2),4520041u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520048u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4520053u,4520051u);r4=p;pc=t;goto out;}
L44f875:steps+=1;
r6=LD(u32,4,(8u+r5),4520053u);
L44f878:steps+=2;
{u32 x=LD(u32,4,(2384u+r6),4520056u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f8b4;
L44f881:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4520065u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4520071u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4520075u);r4=p;}
ST(u32,4,(24u+r1),15u,4520077u);
ST(u32,4,(20u+r1),0u,4520084u);
{u32 x=8055428u,p=r4-4;ST(u32,4,p,x,4520091u);r4=p;}
ST(u8,1,(4u+r1),0u,4520096u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4520105u,4520100u);r4=p;pc=t;goto out;}
L44f8a9:steps+=2;
r7=LD(u32,4,(2384u+r6),4520105u);
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4520116u,4520111u);r4=p;pc=t;goto out;}
L44f8b4:steps+=5;
{u32 x=LD(u32,4,r4,4520116u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4520117u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4520120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4520121u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4520128u:goto L44f8c0;
case 4520143u:goto L44f8cf;
case 4520179u:goto L44f8f3;
case 4520190u:goto L44f8fe;
case 4520194u:goto L44f902;
case 4520215u:goto L44f917;
case 4520229u:goto L44f925;
case 4520233u:goto L44f929;
default:goto out_flags;}
L44f8c0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4520128u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4520129u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4520130u);r4=p;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(2384u+r6),4520135u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f929;
L44f8cf:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4520143u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,4520150u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4520154u);r4=p;}
ST(u32,4,(24u+r1),15u,4520156u);
ST(u32,4,(20u+r1),r3,4520163u);
{u32 x=8055428u,p=r4-4;ST(u32,4,p,x,4520166u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4520171u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4520179u,4520174u);r4=p;pc=t;goto out;}
L44f8f3:steps+=2;
r1=LD(u32,4,(2384u+r6),4520179u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4520190u,4520185u);r4=p;pc=t;goto out;}
L44f8fe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44f929;
L44f902:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(36u+r4),r4,4520199u);
{u32 x=8055428u,p=r4-4;ST(u32,4,p,x,4520203u);r4=p;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4520215u,4520210u);r4=p;pc=t;goto out;}
L44f917:steps+=4;
r0=LD(u32,4,(2384u+r6),4520215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520221u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4520229u,4520224u);r4=p;pc=t;goto out;}
L44f925:steps+=4;
{u32 x=LD(u32,4,r4,4520229u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4520230u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4520231u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4520232u);r4+=4;goto out;}
L44f929:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2326u+r6),4520233u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4520239u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4520240u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4520241u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4520242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44f940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4520256u:goto L44f940;
case 4520315u:goto L44f97b;
case 4520342u:goto L44f996;
case 4520378u:goto L44f9ba;
case 4520389u:goto L44f9c5;
case 4520399u:goto L44f9cf;
case 4520412u:goto L44f9dc;
case 4520415u:goto L44f9df;
default:goto out_flags;}
L44f940:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4520256u);r4=p;}
{u32 x=7872272u,p=r4-4;ST(u32,4,p,x,4520258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4520263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520269u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4520273u);r4=p;}
r0=LD(u32,4,(8474856u),4520274u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520281u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,4520286u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520296u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(132u+r4),0u,4520299u);
{u32 t=5191296u,p=r4-4;ST(u32,4,p,4520315u,4520310u);r4=p;pc=t;goto out;}
L44f97b:steps+=5;
r1=LD(u32,4,(172u+r4),4520315u);
ST(u8,1,(128u+r4),1u,4520322u);
r1=LD(u32,4,(68u+r1),4520330u);
r0=(12u+r4);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4520342u,4520337u);r4=p;pc=t;goto out;}
L44f996:steps+=10;
r2=LD(u32,4,(168u+r4),4520342u);
r1=LD(u32,4,(164u+r4),4520349u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4520356u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4520358u);r4=p;}
r0=(144u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520366u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4520367u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4520372u);r4=p;}
{u32 t=5205104u,p=r4-4;ST(u32,4,p,4520378u,4520373u);r4=p;pc=t;goto out;}
L44f9ba:steps+=3;
r1=(12u+r4);
r6=r0;
{u32 t=5191520u,p=r4-4;ST(u32,4,p,4520389u,4520384u);r4=p;pc=t;goto out;}
L44f9c5:steps+=2;
{u32 x=LD(u32,4,(160u+r4),4520389u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44f9df;
L44f9cf:steps+=3;
r0=LD(u32,4,(140u+r4),4520399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520406u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4520412u,4520407u);r4=p;pc=t;goto out;}
L44f9dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44f9df:steps+=7;
r0=r6;
r1=LD(u32,4,(120u+r4),4520417u);
ST(u32,4,(0u+X->fs),r1,4520421u);
{u32 x=LD(u32,4,r4,4520428u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4520429u);r4+=4;r6=x;}
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4520433u);r4+=44;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44fa00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4520448u:goto L44fa00;
default:goto out_flags;}
L44fa00:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,4520450u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44fa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4520464u:goto L44fa10;
case 4520511u:goto L44fa3f;
case 4520530u:goto L44fa52;
case 4520538u:goto L44fa5a;
case 4520540u:goto L44fa5c;
case 4520542u:goto L44fa5e;
case 4520570u:goto L44fa7a;
case 4520580u:goto L44fa84;
case 4520594u:goto L44fa92;
default:goto out_flags;}
L44fa10:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4520464u);r4=p;}
{u32 x=7946603u,p=r4-4;ST(u32,4,p,x,4520466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4520471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520477u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4520478u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4520479u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4520480u);r4=p;}
r0=LD(u32,4,(8474856u),4520481u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520488u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4520493u);
r6=r1;
{u32 x=240u,p=r4-4;ST(u32,4,p,x,4520501u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4520511u,4520506u);r4=p;pc=t;goto out;}
L44fa3f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4520514u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4520520u);
if(zf)goto L44fa5c;
L44fa52:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4520530u);r4=p;}
r7=r0;
{u32 t=4720160u,p=r4-4;ST(u32,4,p,4520538u,4520533u);r4=p;pc=t;goto out;}
L44fa5a:steps+=1;
goto L44fa5e;
L44fa5c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44fa5e:steps+=7;
ST(u32,4,(24u+r4),4294967295u,4520542u);
r1=LD(u32,4,(800u+r6),4520550u);
ST(u32,4,(2100u+r6),r0,4520556u);
r2=LD(u32,4,(0u+r1),4520562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520564u);r4=p;}
r0=LD(u32,4,(12u+r2),4520565u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4520570u,4520568u);r4=p;pc=t;goto out;}
L44fa7a:steps+=3;
r0=LD(u32,4,(2088u+r6),4520570u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fa92;
L44fa84:steps+=5;
r1=LD(u32,4,(800u+r6),4520580u);
r2=LD(u32,4,(0u+r1),4520586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520588u);r4=p;}
r0=LD(u32,4,(44u+r2),4520589u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4520594u,4520592u);r4=p;pc=t;goto out;}
L44fa92:steps+=7;
r1=LD(u32,4,(16u+r4),4520594u);
ST(u32,4,(0u+X->fs),r1,4520598u);
{u32 x=LD(u32,4,r4,4520605u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4520606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4520607u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4520611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44faf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4520688u:goto L44faf0;
case 4520733u:goto L44fb1d;
case 4520752u:goto L44fb30;
case 4520826u:goto L44fb7a;
case 4520831u:goto L44fb7f;
case 4520858u:goto L44fb9a;
default:goto out_flags;}
L44faf0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4520688u);r4=p;}
{u32 x=7836763u,p=r4-4;ST(u32,4,p,x,4520690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4520695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520701u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4520702u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4520703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4520704u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4520705u);r4=p;}
r0=LD(u32,4,(8474856u),4520706u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520713u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4520718u);
r7=r1;
{u32 x=88u,p=r4-4;ST(u32,4,p,x,4520726u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4520733u,4520728u);r4=p;pc=t;goto out;}
L44fb1d:steps+=7;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4520738u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4520746u);
if(zf)goto L44fb7f;
L44fb30:steps+=23;
r1=LD(u32,4,(52u+r4),4520752u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4520756u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4520756u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(56u+r4),4520760u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4520764u);r4=p;}
r1=LD(u32,4,(68u+r2),4520765u);
r2=LD(u32,4,(40u+r4),4520768u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4520775u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4520775u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4520779u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4520779u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4520783u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4520783u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4520787u;if(X->exec(X->cpu,4,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4520787u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4520791u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4520791u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4520794u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(100u+r4),r4,4520800u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4520804u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4520806u);r4=p;}
ST(u32,4,(24u+r1),15u,4520807u);
ST(u32,4,(20u+r1),r0,4520814u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4520817u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4520818u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4520826u,4520821u);r4=p;pc=t;goto out;}
L44fb7a:steps+=1;
{u32 t=7098560u,p=r4-4;ST(u32,4,p,4520831u,4520826u);r4=p;pc=t;goto out;}
L44fb7f:steps+=5;
ST(u32,4,(28u+r4),4294967295u,4520831u);
r6=(2352u+r7);
r3=(52u+r4);
ST(u32,4,(52u+r4),r0,4520849u);
{u32 t=4532704u,p=r4-4;ST(u32,4,p,4520858u,4520853u);r4=p;pc=t;goto out;}
L44fb9a:steps+=8;
r1=LD(u32,4,(20u+r4),4520858u);
ST(u32,4,(0u+X->fs),r1,4520862u);
{u32 x=LD(u32,4,r4,4520869u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4520870u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4520871u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4520872u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4520876u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44fbb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4520880u:goto L44fbb0;
case 4520896u:goto L44fbc0;
case 4520906u:goto L44fbca;
case 4520921u:goto L44fbd9;
case 4520925u:goto L44fbdd;
case 4520940u:goto L44fbec;
case 4520945u:goto L44fbf1;
case 4520959u:goto L44fbff;
case 4520964u:goto L44fc04;
default:goto out_flags;}
L44fbb0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4520880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4520886u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4520887u);r4=p;}
r7=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r4=(0u+r4);
L44fbc0:steps+=3;
r1=LD(u32,4,(2356u+r6),4520896u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fc04;
L44fbca:steps+=5;
r0=LD(u32,4,(2360u+r6),4520906u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fc04;
L44fbd9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fbec;
L44fbdd:steps+=5;
r0=LD(u32,4,(2360u+r6),4520925u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44fbf1;
L44fbec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4520945u,4520940u);r4=p;pc=t;goto out;}
L44fbf1:steps+=3;
r0=LD(u32,4,(2356u+r6),4520945u);
r0=LD(u32,4,(0u+r0+(r3<<2)),4520951u);
{u32 t=7099440u,p=r4-4;ST(u32,4,p,4520959u,4520954u);r4=p;pc=t;goto out;}
L44fbff:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4520896u;goto out_flags;}goto L44fbc0;}
L44fc04:steps+=5;
{u32 x=LD(u32,4,r4,4520964u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4520965u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4520968u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4520969u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
