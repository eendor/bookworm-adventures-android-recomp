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
u32 a2_f4808e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4720864u:goto L4808e0;
case 4720883u:goto L4808f3;
case 4720898u:goto L480902;
case 4720913u:goto L480911;
case 4720931u:goto L480923;
case 4720946u:goto L480932;
case 4720964u:goto L480944;
default:goto out_flags;}
L4808e0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4720864u);r4=p;}
r6=r1;
r1=LD(u32,4,(200u+r6),4720867u);
r0=LD(u32,4,(0u+r1),4720873u);
r2=LD(u32,4,(320u+r0),4720875u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4720883u,4720881u);r4=p;pc=t;goto out;}
L4808f3:steps+=5;
r1=LD(u32,4,(204u+r6),4720883u);
r0=LD(u32,4,(0u+r1),4720889u);
r2=LD(u32,4,(124u+r0),4720891u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4720894u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4720898u,4720896u);r4=p;pc=t;goto out;}
L480902:steps+=5;
r1=LD(u32,4,(208u+r6),4720898u);
r0=LD(u32,4,(0u+r1),4720904u);
r2=LD(u32,4,(124u+r0),4720906u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4720909u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4720913u,4720911u);r4=p;pc=t;goto out;}
L480911:steps+=5;
r1=LD(u32,4,(208u+r6),4720913u);
r0=LD(u32,4,(0u+r1),4720919u);
r2=LD(u32,4,(148u+r0),4720921u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4720927u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4720931u,4720929u);r4=p;pc=t;goto out;}
L480923:steps+=5;
r1=LD(u32,4,(212u+r6),4720931u);
r0=LD(u32,4,(0u+r1),4720937u);
r2=LD(u32,4,(124u+r0),4720939u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4720942u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4720946u,4720944u);r4=p;pc=t;goto out;}
L480932:steps+=5;
r1=LD(u32,4,(212u+r6),4720946u);
r0=LD(u32,4,(0u+r1),4720952u);
r2=LD(u32,4,(148u+r0),4720954u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4720960u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4720964u,4720962u);r4=p;pc=t;goto out;}
L480944:steps+=2;
{u32 x=LD(u32,4,r4,4720964u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4720965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f480950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4720976u:goto L480950;
case 4721003u:goto L48096b;
case 4721018u:goto L48097a;
case 4721027u:goto L480983;
case 4721036u:goto L48098c;
case 4721043u:goto L480993;
case 4721045u:goto L480995;
case 4721054u:goto L48099e;
case 4721077u:goto L4809b5;
case 4721081u:goto L4809b9;
case 4721087u:goto L4809bf;
case 4721141u:goto L4809f5;
default:goto out_flags;}
L480950:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4720976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4720988u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4720989u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4720990u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(48u+r7),4720993u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4809f5;
L48096b:steps+=4;
r0=LD(u32,4,(7893224u),4721003u);
r0=LD(u32,4,(2148u+r0),4721008u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48099e;
L48097a:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4721018u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L480993;
L480983:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4721027u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L480993;
L48098c:steps+=2;
r0=1u;
goto L480995;
L480993:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L480995:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4809f5;
L48099e:steps+=7;
r1=LD(u32,4,(20u+r7),4721054u);
r2=LD(u32,4,(0u+r1),4721057u);
r6=LD(u32,4,(12u+r5),4721059u);
r0=LD(u32,4,(332u+r2),4721062u);
r3=LD(u32,4,(212u+r1),4721068u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4721074u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4721077u,4721075u);r4=p;pc=t;goto out;}
L4809b5:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4809bf;
L4809b9:steps+=2;
{u32 x=LD(u8,1,(51u+r7),4721081u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4809f5;
L4809bf:steps+=14;
r2=LD(u32,4,(7893980u),4721087u);
r0=LD(u32,4,(120u+r2),4721093u);
r2=LD(u32,4,(8u+r0),4721096u);
ST(u32,4,(0u+r2),4u,4721099u);
ST(u32,4,(8u+r2),r6,4721105u);
{u32 x=LD(u32,4,(8u+r0),4721108u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4721108u);}
r0=LD(u32,4,(4294967116u+r7),4721112u);
r0=LD(u32,4,(32u+r0),4721118u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4721121u);r4=p;}
r1=(4294967116u+r7);
{u32 x=7303632u,p=r4-4;ST(u32,4,p,x,4721129u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4721138u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4721141u,4721139u);r4=p;pc=t;goto out;}
L4809f5:steps+=6;
{u32 x=LD(u32,4,r4,4721141u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4721142u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4721143u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4721146u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4721147u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f480a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4721152u:goto L480a00;
case 4721239u:goto L480a57;
case 4721262u:goto L480a6e;
case 4721282u:goto L480a82;
case 4721292u:goto L480a8c;
case 4721295u:goto L480a8f;
case 4721328u:goto L480ab0;
case 4721338u:goto L480aba;
case 4721357u:goto L480acd;
case 4721385u:goto L480ae9;
case 4721412u:goto L480b04;
case 4721432u:goto L480b18;
case 4721442u:goto L480b22;
case 4721445u:goto L480b25;
case 4721477u:goto L480b45;
case 4721487u:goto L480b4f;
case 4721497u:goto L480b59;
case 4721507u:goto L480b63;
case 4721522u:goto L480b72;
case 4721578u:goto L480baa;
case 4721596u:goto L480bbc;
case 4721608u:goto L480bc8;
case 4721637u:goto L480be5;
case 4721661u:goto L480bfd;
case 4721684u:goto L480c14;
case 4721706u:goto L480c2a;
case 4721739u:goto L480c4b;
case 4721751u:goto L480c57;
case 4721790u:goto L480c7e;
case 4721817u:goto L480c99;
case 4721840u:goto L480cb0;
case 4721850u:goto L480cba;
case 4721853u:goto L480cbd;
case 4721888u:goto L480ce0;
case 4721898u:goto L480cea;
case 4721908u:goto L480cf4;
case 4721918u:goto L480cfe;
case 4721933u:goto L480d0d;
case 4721991u:goto L480d47;
case 4722009u:goto L480d59;
case 4722021u:goto L480d65;
case 4722044u:goto L480d7c;
case 4722068u:goto L480d94;
case 4722093u:goto L480dad;
case 4722113u:goto L480dc1;
case 4722146u:goto L480de2;
default:goto out_flags;}
L480a00:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4721152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4721158u);r4=p;}
{u32 x=7081992u,p=r4-4;ST(u32,4,p,x,4721160u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4721165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721171u);r4=p;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4721178u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4721179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4721180u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4721181u);r4=p;}
r0=LD(u32,4,(7721152u),4721182u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721189u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4721197u);
r6=r1;
r5=15u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4721210u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7335700u,p=r4-4;ST(u32,4,p,x,4721213u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r5,4721222u);
ST(u32,4,(104u+r4),r3,4721226u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4721230u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4721239u,4721234u);r4=p;pc=t;goto out;}
L480a57:steps+=5;
r0=(76u+r4);
ST(u32,4,(192u+r4),r3,4721243u);
r1=LD(u32,4,(192u+r6),4721250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721256u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4721262u,4721257u);r4=p;pc=t;goto out;}
L480a6e:steps+=4;
ST(u32,4,(192u+r4),4294967295u,4721262u);
{u32 x=LD(u32,4,(100u+r4),4721273u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L480a8f;
L480a82:steps+=3;
r1=LD(u32,4,(80u+r4),4721282u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4721286u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4721292u,4721287u);r4=p;pc=t;goto out;}
L480a8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L480a8f:steps+=10;
r2=LD(u32,4,(196u+r6),4721295u);
r0=LD(u32,4,(0u+r2),4721301u);
ST(u32,4,(100u+r4),r5,4721303u);
ST(u32,4,(96u+r4),r3,4721307u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4721311u);
r2=LD(u32,4,(0u+r7),4721315u);
ST(u32,4,(68u+r4),r0,4721317u);
r0=LD(u32,4,(120u+r2),4721321u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4721328u,4721326u);r4=p;pc=t;goto out;}
L480ab0:steps+=5;
r2=LD(u32,4,(0u+r7),4721328u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721330u);r4=p;}
r0=LD(u32,4,(116u+r2),4721331u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4721338u,4721336u);r4=p;pc=t;goto out;}
L480aba:steps+=5;
r2=LD(u32,4,(72u+r4),4721338u);
r1=LD(u32,4,(196u+r6),4721342u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721348u);r4=p;}
r0=LD(u32,4,(164u+r2),4721349u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4721357u,4721355u);r4=p;pc=t;goto out;}
L480acd:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4721357u);r4=p;}
{u32 x=7335716u,p=r4-4;ST(u32,4,p,x,4721359u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r5,4721368u);
ST(u32,4,(104u+r4),r3,4721372u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4721376u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4721385u,4721380u);r4=p;pc=t;goto out;}
L480ae9:steps+=5;
r1=(76u+r4);
ST(u32,4,(192u+r4),1u,4721389u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4721400u);r4=p;}
r1=LD(u32,4,(192u+r6),4721401u);
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4721412u,4721407u);r4=p;pc=t;goto out;}
L480b04:steps+=4;
ST(u32,4,(192u+r4),4294967295u,4721412u);
{u32 x=LD(u32,4,(100u+r4),4721423u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L480b25;
L480b18:steps+=3;
r2=LD(u32,4,(80u+r4),4721432u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4721436u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4721442u,4721437u);r4=p;pc=t;goto out;}
L480b22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L480b25:steps+=9;
r0=LD(u32,4,(200u+r6),4721445u);
ST(u32,4,(100u+r4),r5,4721451u);
r5=LD(u32,4,(0u+r0),4721455u);
ST(u32,4,(96u+r4),r3,4721457u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4721461u);
r2=LD(u32,4,(0u+r7),4721465u);
r0=LD(u32,4,(128u+r2),4721467u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4721477u,4721475u);r4=p;pc=t;goto out;}
L480b45:steps+=5;
r2=LD(u32,4,(0u+r7),4721477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721479u);r4=p;}
r0=LD(u32,4,(124u+r2),4721480u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4721487u,4721485u);r4=p;pc=t;goto out;}
L480b4f:steps+=5;
r2=LD(u32,4,(0u+r7),4721487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721489u);r4=p;}
r0=LD(u32,4,(120u+r2),4721490u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4721497u,4721495u);r4=p;pc=t;goto out;}
L480b59:steps+=5;
r2=LD(u32,4,(0u+r7),4721497u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721499u);r4=p;}
r0=LD(u32,4,(116u+r2),4721500u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4721507u,4721505u);r4=p;pc=t;goto out;}
L480b63:steps+=4;
r1=LD(u32,4,(200u+r6),4721507u);
r2=LD(u32,4,(160u+r5),4721513u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721519u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4721522u,4721520u);r4=p;pc=t;goto out;}
L480b72:steps+=14;
r0=LD(u32,4,(200u+r6),4721522u);
r1=LD(u32,4,(60u+r0),4721528u);
r2=LD(u32,4,(56u+r0),4721531u);
{u32 x=r0,y=(304u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,4721541u);
ST(u32,4,(4u+r0),r3,4721543u);
ST(u32,4,(8u+r0),r2,4721546u);
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r0),r1,4721552u);
r1=LD(u32,4,(7787304u),4721555u);
r7=LD(u32,4,(204u+r6),4721561u);
r5=LD(u32,4,(200u+r6),4721567u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4721578u,4721573u);r4=p;pc=t;goto out;}
L480baa:steps+=6;
r1=LD(u32,4,(60u+r5),4721578u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(7786380u),4721585u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4721590u);r4=p;}
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4721596u,4721591u);r4=p;pc=t;goto out;}
L480bbc:steps+=3;
r1=LD(u32,4,(7787304u),4721596u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721602u);r4=p;}
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4721608u,4721603u);r4=p;pc=t;goto out;}
L480bc8:steps+=11;
{u32 x=r0,y=(LD(u32,4,(52u+r5),4721608u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721611u);r4=p;}
r0=r5;
r2=LD(u32,4,(56u+r0),4721614u);
r0=LD(u32,4,(48u+r0),4721617u);
r1=(5u+r2+(r0<<0));
r0=LD(u32,4,(0u+r7),4721624u);
r2=LD(u32,4,(160u+r0),4721626u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4721632u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4721637u,4721635u);r4=p;pc=t;goto out;}
L480be5:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4721637u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4721637u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(204u+r6),4721639u);
r0=LD(u32,4,(0u+r1),4721645u);
r2=LD(u32,4,(280u+r0),4721647u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4721656u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4721656u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4721661u,4721659u);r4=p;pc=t;goto out;}
L480bfd:steps+=4;
r1=LD(u32,4,(7787304u),4721661u);
r7=LD(u32,4,(208u+r6),4721667u);
r5=LD(u32,4,(204u+r6),4721673u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4721684u,4721679u);r4=p;pc=t;goto out;}
L480c14:steps+=9;
r1=LD(u32,4,(52u+r5),4721684u);
r2=LD(u32,4,(48u+r5),4721687u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r7),4721692u);
r0=LD(u32,4,(164u+r0),4721694u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4721700u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4721701u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4721706u,4721704u);r4=p;pc=t;goto out;}
L480c2a:steps+=10;
r0=LD(u32,4,(204u+r6),4721706u);
r7=LD(u32,4,(60u+r0),4721712u);
{u32 x=r7,y=(LD(u32,4,(52u+r0),4721715u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(212u+r6),4721718u);
r2=LD(u32,4,(0u+r1),4721724u);
r0=LD(u32,4,(48u+r0),4721726u);
r2=LD(u32,4,(164u+r2),4721729u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4721735u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721736u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4721739u,4721737u);r4=p;pc=t;goto out;}
L480c4b:steps+=2;
{u32 x=LD(u8,1,(230u+r6),4721739u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L480de2;
L480c57:steps+=8;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4721751u);r4=p;}
r5=15u;
{u32 x=7335724u,p=r4-4;ST(u32,4,p,x,4721758u);r4=p;}
r1=(112u+r4);
ST(u32,4,(136u+r4),r5,4721767u);
ST(u32,4,(132u+r4),r3,4721774u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4721781u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4721790u,4721785u);r4=p;pc=t;goto out;}
L480c7e:steps+=5;
r0=(104u+r4);
ST(u32,4,(192u+r4),2u,4721794u);
r1=LD(u32,4,(192u+r6),4721805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721811u);r4=p;}
{u32 t=4881392u,p=r4-4;ST(u32,4,p,4721817u,4721812u);r4=p;pc=t;goto out;}
L480c99:steps+=4;
ST(u32,4,(192u+r4),4294967295u,4721817u);
{u32 x=LD(u32,4,(128u+r4),4721828u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L480cbd;
L480cb0:steps+=3;
r1=LD(u32,4,(108u+r4),4721840u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4721844u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4721850u,4721845u);r4=p;pc=t;goto out;}
L480cba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L480cbd:steps+=9;
r2=LD(u32,4,(252u+r6),4721853u);
ST(u32,4,(128u+r4),r5,4721859u);
r5=LD(u32,4,(0u+r2),4721866u);
ST(u32,4,(124u+r4),r3,4721868u);
ST(u8,1,(108u+r4),((r3>>0)&255u),4721872u);
r0=LD(u32,4,(0u+r7),4721876u);
r2=LD(u32,4,(128u+r0),4721878u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4721888u,4721886u);r4=p;pc=t;goto out;}
L480ce0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721888u);r4=p;}
r0=LD(u32,4,(0u+r7),4721889u);
r2=LD(u32,4,(124u+r0),4721891u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4721898u,4721896u);r4=p;pc=t;goto out;}
L480cea:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721898u);r4=p;}
r0=LD(u32,4,(0u+r7),4721899u);
r2=LD(u32,4,(120u+r0),4721901u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4721908u,4721906u);r4=p;pc=t;goto out;}
L480cf4:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721908u);r4=p;}
r0=LD(u32,4,(0u+r7),4721909u);
r2=LD(u32,4,(116u+r0),4721911u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4721918u,4721916u);r4=p;pc=t;goto out;}
L480cfe:steps+=4;
r1=LD(u32,4,(252u+r6),4721918u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4721924u);r4=p;}
r0=LD(u32,4,(160u+r5),4721925u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4721933u,4721931u);r4=p;pc=t;goto out;}
L480d0d:steps+=15;
r0=LD(u32,4,(252u+r6),4721933u);
r7=LD(u32,4,(56u+r0),4721939u);
r1=LD(u32,4,(60u+r0),4721942u);
{u32 x=r0,y=(280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,4721952u);
ST(u32,4,(4u+r0),r3,4721954u);
ST(u32,4,(8u+r0),r7,4721957u);
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r0),r1,4721963u);
r3=LD(u32,4,(252u+r6),4721966u);
r1=LD(u32,4,(7787304u),4721972u);
r7=LD(u32,4,(256u+r6),4721978u);
r5=r3;
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4721991u,4721986u);r4=p;pc=t;goto out;}
L480d47:steps+=6;
r1=LD(u32,4,(60u+r3),4721991u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(7786380u),4721998u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4722003u);r4=p;}
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4722009u,4722004u);r4=p;pc=t;goto out;}
L480d59:steps+=3;
r1=LD(u32,4,(7787304u),4722009u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722015u);r4=p;}
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4722021u,4722016u);r4=p;pc=t;goto out;}
L480d65:steps+=9;
{u32 x=r0,y=(LD(u32,4,(52u+r3),4722021u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r5),4722024u);
{u32 x=r2,y=(LD(u32,4,(48u+r5),4722027u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722030u);r4=p;}
r0=LD(u32,4,(0u+r7),4722031u);
r0=LD(u32,4,(160u+r0),4722033u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4722039u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4722044u,4722042u);r4=p;pc=t;goto out;}
L480d7c:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4722044u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4722044u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(256u+r6),4722046u);
r2=LD(u32,4,(0u+r1),4722052u);
r0=LD(u32,4,(280u+r2),4722054u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4722063u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4722063u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4722068u,4722066u);r4=p;pc=t;goto out;}
L480d94:steps+=5;
r7=LD(u32,4,(260u+r6),4722068u);
r1=LD(u32,4,(7787304u),4722074u);
r3=LD(u32,4,(256u+r6),4722080u);
r5=LD(u32,4,(0u+r7),4722086u);
{u32 t=5149712u,p=r4-4;ST(u32,4,p,4722093u,4722088u);r4=p;pc=t;goto out;}
L480dad:steps+=8;
r1=LD(u32,4,(52u+r3),4722093u);
r2=LD(u32,4,(48u+r3),4722096u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(164u+r5),4722101u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4722107u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4722108u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4722113u,4722111u);r4=p;pc=t;goto out;}
L480dc1:steps+=10;
r1=LD(u32,4,(264u+r6),4722113u);
r6=LD(u32,4,(256u+r6),4722119u);
r0=LD(u32,4,(60u+r6),4722125u);
{u32 x=r0,y=(LD(u32,4,(52u+r6),4722128u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),4722131u);
r2=LD(u32,4,(164u+r2),4722133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722139u);r4=p;}
r0=LD(u32,4,(48u+r6),4722140u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722143u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4722146u,4722144u);r4=p;pc=t;goto out;}
L480de2:steps+=10;
r1=LD(u32,4,(184u+r4),4722146u);
ST(u32,4,(0u+X->fs),r1,4722153u);
{u32 x=LD(u32,4,r4,4722160u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4722161u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4722162u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4722163u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4722164u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4722167u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4722168u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f480e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4722176u:goto L480e00;
default:goto out_flags;}
L480e00:steps+=6;
r1=LD(u32,4,(7893224u),4722176u);
r0=LD(u32,4,(0u+r1),4722182u);
r2=LD(u32,4,(7786840u),4722184u);
r0=LD(u32,4,(216u+r0),4722190u);
ST(u32,4,(4u+r4),r2,4722196u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f480e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4722208u:goto L480e20;
case 4722264u:goto L480e58;
case 4722282u:goto L480e6a;
case 4722294u:goto L480e76;
case 4722307u:goto L480e83;
case 4722313u:goto L480e89;
case 4722320u:goto L480e90;
case 4722324u:goto L480e94;
case 4722338u:goto L480ea2;
case 4722367u:goto L480ebf;
case 4722376u:goto L480ec8;
case 4722417u:goto L480ef1;
case 4722421u:goto L480ef5;
case 4722430u:goto L480efe;
case 4722435u:goto L480f03;
case 4722451u:goto L480f13;
case 4722465u:goto L480f21;
case 4722475u:goto L480f2b;
case 4722486u:goto L480f36;
case 4722491u:goto L480f3b;
case 4722511u:goto L480f4f;
case 4722522u:goto L480f5a;
case 4722553u:goto L480f79;
case 4722561u:goto L480f81;
case 4722572u:goto L480f8c;
case 4722603u:goto L480fab;
case 4722611u:goto L480fb3;
case 4722622u:goto L480fbe;
case 4722639u:goto L480fcf;
case 4722650u:goto L480fda;
case 4722665u:goto L480fe9;
case 4722681u:goto L480ff9;
case 4722687u:goto L480fff;
case 4722712u:goto L481018;
default:goto out_flags;}
L480e20:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4722208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4722214u);r4=p;}
{u32 x=7214376u,p=r4-4;ST(u32,4,p,x,4722216u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4722221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722227u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4722231u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4722232u);r4=p;}
r0=LD(u32,4,(7721152u),4722233u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722240u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,4722245u);
r7=r1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(52u+r7),4722253u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L481018;
L480e58:steps+=4;
r1=LD(u32,4,(20u+r7),4722264u);
r0=LD(u32,4,(8u+r5),4722267u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4722270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L480f4f;
L480e6a:steps+=4;
r2=LD(u32,4,(0u+r1),4722282u);
r0=LD(u32,4,(148u+r2),4722284u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4722290u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4722294u,4722292u);r4=p;pc=t;goto out;}
L480e76:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(54u+r7),4722294u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(7893224u),4722299u);
if(!zf)goto L480efe;
L480e83:steps+=2;
{u32 x=LD(u8,1,(55u+r7),4722307u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L480ef1;
L480e89:steps+=2;
r1=r6;
{u32 t=4478688u,p=r4-4;ST(u32,4,p,4722320u,4722315u);r4=p;pc=t;goto out;}
L480e90:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L480ef1;
L480e94:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,4722324u);r4=p;}
r1=(44u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,4722338u,4722333u);r4=p;pc=t;goto out;}
L480ea2:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4722338u);r4=p;}
r1=(44u+r4);
ST(u32,4,(132u+r4),0u,4722344u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4722355u);r4=p;}
r1=LD(u32,4,(7893224u),4722356u);
{u32 t=4466304u,p=r4-4;ST(u32,4,p,4722367u,4722362u);r4=p;pc=t;goto out;}
L480ebf:steps+=2;
r1=(40u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,4722376u,4722371u);r4=p;pc=t;goto out;}
L480ec8:steps+=11;
r0=LD(u32,4,(7893224u),4722376u);
ST(u32,4,(2260u+r0),4483280u,4722381u);
ST(u32,4,(2256u+r0),r0,4722391u);
r1=LD(u32,4,(120u+r4),4722397u);
ST(u32,4,(0u+X->fs),r1,4722401u);
{u32 x=LD(u32,4,r4,4722408u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4722409u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4722410u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4722413u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4722414u);r4+=8;goto out;}
L480ef1:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L480efe;
L480ef5:steps+=2;
{u32 x=LD(u8,1,(55u+r7),4722421u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481018;
L480efe:steps+=1;
{u32 t=4429024u,p=r4-4;ST(u32,4,p,4722435u,4722430u);r4=p;pc=t;goto out;}
L480f03:steps+=4;
r1=LD(u32,4,(7893224u),4722435u);
r0=LD(u32,4,(2044u+r1),4722441u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L480f21;
L480f13:steps+=5;
r1=LD(u32,4,(800u+r1),4722451u);
r2=LD(u32,4,(0u+r1),4722457u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722459u);r4=p;}
r0=LD(u32,4,(32u+r2),4722460u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4722465u,4722463u);r4=p;pc=t;goto out;}
L480f21:steps+=2;
{u32 x=LD(u8,1,(55u+r7),4722465u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481018;
L480f2b:steps+=3;
r0=LD(u32,4,(40u+r7),4722475u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481018;
L480f36:steps+=1;
{u32 t=5306400u,p=r4-4;ST(u32,4,p,4722491u,4722486u);r4=p;pc=t;goto out;}
L480f3b:steps+=8;
r1=LD(u32,4,(120u+r4),4722491u);
ST(u32,4,(0u+X->fs),r1,4722495u);
{u32 x=LD(u32,4,r4,4722502u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4722503u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4722504u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4722507u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4722508u);r4+=8;goto out;}
L480f4f:steps+=3;
r1=LD(u32,4,(32u+r7),4722511u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4722514u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L480f81;
L480f5a:steps+=8;
r1=LD(u32,4,(28u+r7),4722522u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4722525u;if(X->exec(X->cpu,3,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4722525u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4722531u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4722533u;if(X->exec(X->cpu,22,70239902587912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4722533u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(280u+r2),4722539u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4722548u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4722548u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4722553u,4722551u);r4=p;pc=t;goto out;}
L480f79:steps+=3;
r1=(8u+r7);
r7=LD(u32,4,(28u+r7),4722556u);
goto L480fff;
L480f81:steps+=3;
r1=LD(u32,4,(36u+r7),4722561u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4722564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L480fb3;
L480f8c:steps+=8;
r1=LD(u32,4,(28u+r7),4722572u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4722575u;if(X->exec(X->cpu,3,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4722575u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4722581u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4722583u;if(X->exec(X->cpu,8,70239902587912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4722583u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(280u+r2),4722589u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4722598u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4722598u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4722603u,4722601u);r4=p;pc=t;goto out;}
L480fab:steps+=3;
r1=(8u+r7);
r7=LD(u32,4,(28u+r7),4722606u);
goto L480fff;
L480fb3:steps+=3;
r1=LD(u32,4,(84u+r7),4722611u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4722614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L480fcf;
L480fbe:steps+=4;
r1=LD(u32,4,(80u+r7),4722622u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4722625u;if(X->exec(X->cpu,3,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4722625u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4722631u;if(X->exec(X->cpu,22,70239902588488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4722631u;}LOAD_REGS;LOAD_FLAGS;
goto L480fe9;
L480fcf:steps+=3;
r1=LD(u32,4,(88u+r7),4722639u);
{u32 x=r0,y=(LD(u32,4,(136u+r1),4722642u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L481018;
L480fda:steps+=3;
r1=LD(u32,4,(80u+r7),4722650u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4722653u;if(X->exec(X->cpu,3,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4722653u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4722659u;if(X->exec(X->cpu,8,70239902588488ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4722659u;}LOAD_REGS;LOAD_FLAGS;
L480fe9:steps+=5;
r2=LD(u32,4,(0u+r1),4722665u);
r0=LD(u32,4,(280u+r2),4722667u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4722676u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4722676u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4722681u,4722679u);r4=p;pc=t;goto out;}
L480ff9:steps+=2;
r1=(8u+r7);
r7=LD(u32,4,(80u+r7),4722684u);
L480fff:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4722687u;if(X->exec(X->cpu,3,68040871903376ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4722687u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(152u+r7),4722693u);
r2=LD(u32,4,(0u+r1),4722699u);
r2=LD(u32,4,(0u+r2),4722701u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4722706u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4722706u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722709u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4722712u,4722710u);r4=p;pc=t;goto out;}
L481018:steps+=8;
r1=LD(u32,4,(120u+r4),4722712u);
ST(u32,4,(0u+X->fs),r1,4722716u);
{u32 x=LD(u32,4,r4,4722723u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4722724u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4722725u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4722728u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4722729u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f481030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4722736u:goto L481030;
case 4722775u:goto L481057;
default:goto out_flags;}
L481030:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4722736u);r4=p;}
r6=LD(u32,4,(8u+r4),4722737u);
r0=r1;
r2=LD(u32,4,(180u+r0),4722743u);
r2=LD(u32,4,(0u+r2),4722749u);
r1=(180u+r0);
r0=LD(u32,4,(200u+r0),4722757u);
r0=LD(u32,4,(140u+r0),4722763u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4722769u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4722771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722772u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4722775u,4722773u);r4=p;pc=t;goto out;}
L481057:steps+=2;
{u32 x=LD(u32,4,r4,4722775u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4722776u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f481060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4722784u:goto L481060;
case 4722809u:goto L481079;
case 4722829u:goto L48108d;
case 4722842u:goto L48109a;
case 4722861u:goto L4810ad;
case 4722866u:goto L4810b2;
case 4722874u:goto L4810ba;
case 4722893u:goto L4810cd;
case 4722903u:goto L4810d7;
case 4722917u:goto L4810e5;
case 4722943u:goto L4810ff;
case 4722970u:goto L48111a;
case 4722978u:goto L481122;
case 4722990u:goto L48112e;
case 4722998u:goto L481136;
case 4723015u:goto L481147;
case 4723024u:goto L481150;
case 4723037u:goto L48115d;
case 4723050u:goto L48116a;
case 4723079u:goto L481187;
case 4723108u:goto L4811a4;
case 4723141u:goto L4811c5;
case 4723143u:goto L4811c7;
case 4723171u:goto L4811e3;
case 4723189u:goto L4811f5;
case 4723216u:goto L481210;
case 4723229u:goto L48121d;
case 4723235u:goto L481223;
case 4723252u:goto L481234;
case 4723267u:goto L481243;
case 4723282u:goto L481252;
case 4723291u:goto L48125b;
case 4723300u:goto L481264;
case 4723307u:goto L48126b;
case 4723316u:goto L481274;
case 4723352u:goto L481298;
case 4723365u:goto L4812a5;
case 4723369u:goto L4812a9;
case 4723404u:goto L4812cc;
case 4723412u:goto L4812d4;
case 4723414u:goto L4812d6;
case 4723431u:goto L4812e7;
case 4723456u:goto L481300;
default:goto out_flags;}
L481060:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4722784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4722796u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4722797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4722798u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),4722801u);
r2=LD(u32,4,(68u+r0),4722803u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4722806u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4722809u,4722807u);r4=p;pc=t;goto out;}
L481079:steps+=4;
{u32 x=LD(u32,4,(40u+r6),4722809u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r6),z,4722809u);}
{u32 x=LD(u8,1,(191u+r6),4722813u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(40u+r6),4722820u);
if(zf)goto L48121d;
L48108d:steps+=2;
{u32 x=LD(u8,1,(192u+r6),4722829u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48121d;
L48109a:steps+=3;
r1=LD(u32,4,(7893224u),4722842u);
{u32 x=LD(u8,1,(1234u+r1),4722848u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48121d;
L4810ad:steps+=1;
{u32 t=4478688u,p=r4-4;ST(u32,4,p,4722866u,4722861u);r4=p;pc=t;goto out;}
L4810b2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48121d;
L4810ba:steps+=5;
r0=LD(u32,4,(196u+r6),4722874u);
r7=LD(u32,4,(184u+r6),4722880u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4722886u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4722887u);r4=p;}
{u32 t=4960944u,p=r4-4;ST(u32,4,p,4722893u,4722888u);r4=p;pc=t;goto out;}
L4810cd:steps+=3;
r0=LD(u32,4,(204u+r6),4722893u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4810e5;
L4810d7:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(204u+r6),r0,4722906u);
goto L481210;
L4810e5:steps+=7;
r1=LD(u32,4,(184u+r6),4722917u);
r2=LD(u32,4,(92u+r1),4722923u);
r1=LD(u32,4,(180u+r6),4722926u);
r0=LD(u32,4,(0u+r1),4722932u);
ST(u32,4,(20u+r4),r2,4722934u);
r2=LD(u32,4,(124u+r0),4722938u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4722943u,4722941u);r4=p;pc=t;goto out;}
L4810ff:steps+=7;
r3=r0;
r0=LD(u32,4,(184u+r6),4722945u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(44u+r0),4722953u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,4722956u);
ST(u32,4,(36u+r4),r7,4722960u);
if(((sf^of)|zf))goto L481210;
L48111a:steps+=1;
ST(u32,4,(24u+r4),4294967295u,4722970u);
L481122:steps+=4;
{u32 x=r7,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r7+(r7<<0));
ST(u32,4,(32u+r4),r1,4722984u);
if(((sf^of)|zf))goto L481136;
L48112e:steps+=1;
ST(u32,4,(32u+r4),240u,4722990u);
L481136:steps+=4;
r2=LD(u32,4,(184u+r6),4722998u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(40u+r2),4723006u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4811f5;
L481147:steps+=1;
goto L481150;
L481150:steps+=3;
r2=LD(u32,4,(180u+r6),4723024u);
r0=r2;
{u32 t=5149696u,p=r4-4;ST(u32,4,p,4723037u,4723032u);r4=p;pc=t;goto out;}
L48115d:steps+=4;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(24u+r4),4723039u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r2;
{u32 t=5149680u,p=r4-4;ST(u32,4,p,4723050u,4723045u);r4=p;pc=t;goto out;}
L48116a:steps+=9;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(184u+r6),4723053u);
r2=LD(u32,4,(40u+r0),4723059u);
r0=LD(u32,4,(20u+r4),4723062u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r2+(r0<<0)),4723073u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4811a4;
L481187:steps+=9;
r0=LD(u32,4,(32u+r4),4723079u);
r2=240u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r3+(r1<<2)),r2,4723103u);
goto L4811e3;
L4811a4:steps+=10;
r0=LD(u32,4,(0u+r3+(r1<<2)),4723108u);
r2=r0;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=((r0>>8)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L4811c7;
L4811c5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4811c7:steps+=10;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),4723148u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(36u+r4),4723162u);
ST(u32,4,(0u+r2+(r1<<2)),r0,4723166u);
r3=r2;
L4811e3:steps+=4;
r0=LD(u32,4,(184u+r6),4723171u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(40u+r0),4723180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4723024u;goto out_flags;}goto L481150;}
L4811f5:steps+=6;
r1=LD(u32,4,(184u+r6),4723189u);
{u32 x=LD(u32,4,(24u+r4),4723195u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4723195u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(44u+r1),4723203u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,4723206u);
if((sf^of)){if(steps>=X->end){pc=4722978u;goto out_flags;}goto L481122;}
L481210:steps+=4;
r1=LD(u32,4,(180u+r6),4723216u);
r2=LD(u32,4,(0u+r1),4723222u);
r0=LD(u32,4,(100u+r2),4723224u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4723229u,4723227u);r4=p;pc=t;goto out;}
L48121d:steps+=2;
{u32 x=LD(u32,4,(40u+r6),4723229u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L481234;
L481223:steps+=4;
r0=LD(u32,4,(156u+r6),4723235u);
r1=4294967279u;
{u32 x=LD(u32,4,(72u+r6),4723246u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,4723246u);}
{u32 x=LD(u32,4,(72u+r0),4723249u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4723249u);}
L481234:steps+=3;
r1=LD(u32,4,(176u+r6),4723252u);
{u32 x=LD(u32,4,(136u+r1),4723258u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48126b;
L481243:steps+=3;
r2=LD(u32,4,(7893224u),4723267u);
{u32 x=LD(u8,1,(1234u+r2),4723273u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48126b;
L481252:steps+=2;
{u32 x=LD(u8,1,(191u+r6),4723282u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48126b;
L48125b:steps+=2;
{u32 x=LD(u8,1,(193u+r6),4723291u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48126b;
L481264:steps+=3;
r0=LD(u32,4,(0u+r1),4723300u);
r2=LD(u32,4,(88u+r0),4723302u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4723307u,4723305u);r4=p;pc=t;goto out;}
L48126b:steps+=2;
{u32 x=LD(u8,1,(188u+r6),4723307u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4812e7;
L481274:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723316u;if(X->exec(X->cpu,3,67697274519760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723316u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723322u;if(X->exec(X->cpu,8,70239902587816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723322u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723328u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723328u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723332u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723332u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723336u;if(X->exec(X->cpu,20,67697274519760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723336u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723342u;if(X->exec(X->cpu,7,67697274519604ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723342u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723345u;if(X->exec(X->cpu,8,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723345u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4723352u,4723347u);r4=p;pc=t;goto out;}
L481298:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723352u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723352u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723354u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723354u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723358u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723358u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L4812d4;
L4812a5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4812d4;
L4812a9:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723369u;if(X->exec(X->cpu,17,70239902588048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723369u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4723377u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723377u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723381u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723385u;if(X->exec(X->cpu,20,67697274519760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723385u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723391u;if(X->exec(X->cpu,14,70171183111308ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723391u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723397u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723397u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4812d6;
L4812cc:steps+=2;
ST(u8,1,(188u+r6),((r1>>0)&255u),4723404u);
goto L4812d6;
L4812d4:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723412u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723412u;}LOAD_REGS;LOAD_FLAGS;
L4812d6:steps+=7;
r0=LD(u32,4,(0u+r6),4723414u);
r2=LD(u32,4,(164u+r0),4723416u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4723422u);r4=p;}
r1=LD(u32,4,(48u+r6),4723423u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4723426u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4723431u,4723429u);r4=p;pc=t;goto out;}
L4812e7:steps+=9;
r0=LD(u32,4,(4294967256u+r6),4723431u);
r2=LD(u32,4,(32u+r0),4723434u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4723437u);r4=p;}
{u32 x=r6,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,4723442u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4723451u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4723456u,4723454u);r4=p;pc=t;goto out;}
L481300:steps+=7;
{u32 x=LD(u32,4,r4,4723456u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4723457u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4723458u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4723459u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4723462u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4723463u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f481310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4723472u:goto L481310;
case 4723506u:goto L481332;
case 4723515u:goto L48133b;
case 4723527u:goto L481347;
case 4723555u:goto L481363;
case 4723572u:goto L481374;
case 4723576u:goto L481378;
case 4723585u:goto L481381;
case 4723594u:goto L48138a;
case 4723601u:goto L481391;
case 4723615u:goto L48139f;
case 4723629u:goto L4813ad;
case 4723636u:goto L4813b4;
case 4723638u:goto L4813b6;
case 4723647u:goto L4813bf;
case 4723656u:goto L4813c8;
case 4723676u:goto L4813dc;
case 4723713u:goto L481401;
case 4723759u:goto L48142f;
default:goto out_flags;}
L481310:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4723472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4723484u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4723485u);r4=p;}
r6=r1;
r1=LD(u32,4,(152u+r6),4723488u);
r0=LD(u32,4,(0u+r1),4723494u);
r2=LD(u32,4,(20u+r0),4723496u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4723499u);r4=p;}
r7=LD(u32,4,(8u+r5),4723500u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4723503u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4723506u,4723504u);r4=p;pc=t;goto out;}
L481332:steps+=2;
{u32 x=LD(u8,1,(191u+r6),4723506u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481363;
L48133b:steps+=3;
r0=7894496u;
r1=r7;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4723527u,4723522u);r4=p;pc=t;goto out;}
L481347:steps+=9;
r0=LD(u32,4,(176u+r6),4723527u);
r1=LD(u32,4,(60u+r0),4723533u);
r2=LD(u32,4,(56u+r0),4723536u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4723539u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4723540u);r4=p;}
{u32 x=104u,p=r4-4;ST(u32,4,p,x,4723541u);r4=p;}
{u32 x=410u,p=r4-4;ST(u32,4,p,x,4723543u);r4=p;}
r0=r7;
{u32 t=5138144u,p=r4-4;ST(u32,4,p,4723555u,4723550u);r4=p;pc=t;goto out;}
L481363:steps+=4;
r0=LD(u32,4,(176u+r6),4723555u);
r0=LD(u32,4,(136u+r0),4723561u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481378;
L481374:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4813b6;
L481378:steps+=2;
{u32 x=LD(u8,1,(193u+r6),4723576u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4813b6;
L481381:steps+=2;
{u32 x=LD(u8,1,(191u+r6),4723585u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4813dc;
L48138a:steps+=2;
r1=r7;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4723601u,4723596u);r4=p;pc=t;goto out;}
L481391:steps+=4;
{u32 x=104u,p=r4-4;ST(u32,4,p,x,4723601u);r4=p;}
{u32 x=417u,p=r4-4;ST(u32,4,p,x,4723603u);r4=p;}
r1=r7;
{u32 t=5144864u,p=r4-4;ST(u32,4,p,4723615u,4723610u);r4=p;pc=t;goto out;}
L48139f:steps+=5;
r1=LD(u32,4,(176u+r6),4723615u);
r2=LD(u32,4,(0u+r1),4723621u);
r0=LD(u32,4,(104u+r2),4723623u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4723626u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4723629u,4723627u);r4=p;pc=t;goto out;}
L4813ad:steps+=2;
r1=r7;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4723636u,4723631u);r4=p;pc=t;goto out;}
L4813b4:steps+=1;
goto L4813dc;
L4813b6:steps+=2;
{u32 x=LD(u8,1,(191u+r6),4723638u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4813dc;
L4813bf:steps+=2;
{u32 x=LD(u8,1,(192u+r6),4723647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4813dc;
L4813c8:steps+=5;
r3=LD(u32,4,(180u+r6),4723656u);
{u32 x=104u,p=r4-4;ST(u32,4,p,x,4723662u);r4=p;}
{u32 x=417u,p=r4-4;ST(u32,4,p,x,4723664u);r4=p;}
r0=r7;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4723676u,4723671u);r4=p;pc=t;goto out;}
L4813dc:steps+=8;
r1=LD(u32,4,(160u+r6),4723676u);
r3=LD(u32,4,(212u+r1),4723682u);
ST(u32,4,(20u+r4),r7,4723688u);
r0=7303256u;
r7=(4294967256u+r6);
r6=(16u+r4);
ST(u32,4,(16u+r4),r0,4723704u);
{u32 t=4246944u,p=r4-4;ST(u32,4,p,4723713u,4723708u);r4=p;pc=t;goto out;}
L481401:steps+=14;
r2=LD(u32,4,(7893980u),4723713u);
r0=LD(u32,4,(120u+r2),4723719u);
r1=LD(u32,4,(8u+r0),4723722u);
ST(u32,4,(0u+r1),4u,4723725u);
ST(u32,4,(8u+r1),r3,4723731u);
{u32 x=LD(u32,4,(8u+r0),4723734u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4723734u);}
r0=LD(u32,4,(0u+r7),4723738u);
r2=LD(u32,4,(32u+r0),4723740u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4723743u);r4=p;}
{u32 x=7303272u,p=r4-4;ST(u32,4,p,x,4723745u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4723754u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4723759u,4723757u);r4=p;pc=t;goto out;}
L48142f:steps+=6;
{u32 x=LD(u32,4,r4,4723759u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4723760u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4723761u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4723764u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4723765u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f481440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4723776u:goto L481440;
case 4723794u:goto L481452;
case 4723812u:goto L481464;
case 4723816u:goto L481468;
case 4723840u:goto L481480;
case 4723855u:goto L48148f;
case 4723861u:goto L481495;
case 4723869u:goto L48149d;
case 4723886u:goto L4814ae;
case 4723893u:goto L4814b5;
case 4723898u:goto L4814ba;
case 4723916u:goto L4814cc;
case 4723920u:goto L4814d0;
case 4723944u:goto L4814e8;
case 4723959u:goto L4814f7;
case 4723965u:goto L4814fd;
case 4723973u:goto L481505;
case 4723990u:goto L481516;
default:goto out_flags;}
L481440:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4723776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4723782u);r4=p;}
r0=LD(u32,4,(8u+r5),4723783u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4723789u);r4=p;}
r6=r1;
if(!zf)goto L4814b5;
L481452:steps+=5;
r0=LD(u32,4,(16u+r6),4723794u);
r2=LD(u32,4,(160u+r0),4723797u);
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L481468;
L481464:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L481480;
L481468:steps+=9;
r1=LD(u32,4,(8u+r0),4723816u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723826u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723826u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L481480:steps+=5;
{u32 x=r0,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,4723845u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4723849u;if(X->exec(X->cpu,7,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723849u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L481495;
L48148f:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723855u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723855u;}LOAD_REGS;LOAD_FLAGS;
L481495:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723861u;if(X->exec(X->cpu,17,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723861u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4723869u,4723864u);r4=p;pc=t;goto out;}
L48149d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4723869u);r4=p;}
r0=1u;
r1=(4294967112u+r6);
{u32 t=4724000u,p=r4-4;ST(u32,4,p,4723886u,4723881u);r4=p;pc=t;goto out;}
L4814ae:steps+=4;
{u32 x=LD(u32,4,r4,4723886u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4723889u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4723890u);r4+=16;goto out;}
L4814b5:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L481516;
L4814ba:steps+=5;
r0=LD(u32,4,(68u+r6),4723898u);
r2=LD(u32,4,(160u+r0),4723901u);
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4814d0;
L4814cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4814e8;
L4814d0:steps+=9;
r1=LD(u32,4,(8u+r0),4723920u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723930u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723930u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4814e8:steps+=5;
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,4723949u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4723953u;if(X->exec(X->cpu,7,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723953u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L4814fd;
L4814f7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723959u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723959u;}LOAD_REGS;LOAD_FLAGS;
L4814fd:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4723965u;if(X->exec(X->cpu,17,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4723965u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4723973u,4723968u);r4=p;pc=t;goto out;}
L481505:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4723973u);r4=p;}
r0=2u;
r1=(4294967112u+r6);
{u32 t=4724000u,p=r4-4;ST(u32,4,p,4723990u,4723985u);r4=p;pc=t;goto out;}
L481516:steps+=4;
{u32 x=LD(u32,4,r4,4723990u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4723993u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4723994u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f481520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4724000u:goto L481520;
case 4724019u:goto L481533;
case 4724040u:goto L481548;
case 4724044u:goto L48154c;
case 4724068u:goto L481564;
case 4724088u:goto L481578;
case 4724090u:goto L48157a;
case 4724094u:goto L48157e;
case 4724100u:goto L481584;
case 4724104u:goto L481588;
case 4724112u:goto L481590;
case 4724123u:goto L48159b;
case 4724166u:goto L4815c6;
case 4724185u:goto L4815d9;
case 4724208u:goto L4815f0;
case 4724221u:goto L4815fd;
case 4724230u:goto L481606;
case 4724251u:goto L48161b;
case 4724255u:goto L48161f;
case 4724279u:goto L481637;
case 4724299u:goto L48164b;
case 4724301u:goto L48164d;
case 4724305u:goto L481651;
case 4724311u:goto L481657;
case 4724315u:goto L48165b;
case 4724323u:goto L481663;
case 4724364u:goto L48168c;
default:goto out_flags;}
L481520:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4724000u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4724004u);r4=p;}
r3=LD(u32,4,(12u+r4),4724005u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4724009u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4724010u);r4=p;}
r6=r1;
if(!zf)goto L4815fd;
L481533:steps+=5;
r0=LD(u32,4,(200u+r6),4724019u);
r2=LD(u32,4,(160u+r0),4724025u);
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48154c;
L481548:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L481564;
L48154c:steps+=9;
r1=LD(u32,4,(8u+r0),4724044u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724054u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724054u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L481564:steps+=6;
r7=LD(u32,4,(200u+r6),4724068u);
r0=LD(u32,4,(60u+r7),4724074u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4724078u;if(X->exec(X->cpu,21,67972152426732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724078u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf)goto L48157a;
L481578:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L48157a:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L481584;
L48157e:steps+=2;
r3=r1;
ST(u32,4,(20u+r4),r3,4724096u);
L481584:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L481590;
L481588:steps+=1;
ST(u32,4,(20u+r4),0u,4724104u);
L481590:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724112u;if(X->exec(X->cpu,3,68040871903424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724112u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4724123u,4724118u);r4=p;pc=t;goto out;}
L48159b:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724123u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724123u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(204u+r6),4724127u);
r2=LD(u32,4,(152u+r2),4724133u);
ST(u32,4,(12u+r4),r0,4724139u);
r0=LD(u32,4,(136u+r7),4724143u);
r0=LD(u32,4,(0u+r0),4724149u);
r1=(136u+r7);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4724160u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724160u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4724163u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4724166u,4724164u);r4=p;pc=t;goto out;}
L4815c6:steps+=3;
r1=LD(u32,4,(200u+r6),4724166u);
{u32 x=LD(u32,4,(208u+r1),4724172u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48168c;
L4815d9:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724185u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724185u;}LOAD_REGS;LOAD_FLAGS;
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724191u;if(X->exec(X->cpu,40,67765993996480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724191u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724197u;if(X->exec(X->cpu,36,67697274519760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724197u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4724208u,4724203u);r4=p;pc=t;goto out;}
L4815f0:steps+=6;
ST(u32,4,(208u+r6),r0,4724208u);
{u32 x=LD(u32,4,r4,4724214u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4724215u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4724216u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4724217u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4724218u);r4+=8;goto out;}
L4815fd:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48168c;
L481606:steps+=5;
r0=LD(u32,4,(252u+r6),4724230u);
r2=LD(u32,4,(160u+r0),4724236u);
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48161f;
L48161b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L481637;
L48161f:steps+=9;
r1=LD(u32,4,(8u+r0),4724255u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724265u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724265u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L481637:steps+=6;
r7=LD(u32,4,(252u+r6),4724279u);
r0=LD(u32,4,(60u+r7),4724285u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4724289u;if(X->exec(X->cpu,21,67972152426732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724289u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf)goto L48164d;
L48164b:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L48164d:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L481657;
L481651:steps+=2;
r3=r1;
ST(u32,4,(20u+r4),r3,4724307u);
L481657:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L481663;
L48165b:steps+=1;
ST(u32,4,(20u+r4),0u,4724315u);
L481663:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724323u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724323u;}LOAD_REGS;LOAD_FLAGS;
r0=r7;
r2=LD(u32,4,(136u+r0),4724329u);
r2=LD(u32,4,(0u+r2),4724335u);
r1=(136u+r0);
r0=LD(u32,4,(256u+r6),4724343u);
r0=LD(u32,4,(152u+r0),4724349u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4724358u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724358u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4724361u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4724364u,4724362u);r4=p;pc=t;goto out;}
L48168c:steps+=5;
{u32 x=LD(u32,4,r4,4724364u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4724365u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4724366u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4724367u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4724368u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4816a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4724384u:goto L4816a0;
case 4724447u:goto L4816df;
case 4724480u:goto L481700;
case 4724493u:goto L48170d;
case 4724515u:goto L481723;
case 4724528u:goto L481730;
case 4724544u:goto L481740;
case 4724551u:goto L481747;
case 4724573u:goto L48175d;
case 4724580u:goto L481764;
case 4724595u:goto L481773;
case 4724601u:goto L481779;
case 4724612u:goto L481784;
case 4724640u:goto L4817a0;
case 4724642u:goto L4817a2;
case 4724644u:goto L4817a4;
case 4724672u:goto L4817c0;
case 4724674u:goto L4817c2;
case 4724676u:goto L4817c4;
case 4724717u:goto L4817ed;
case 4724743u:goto L481807;
case 4724776u:goto L481828;
case 4724789u:goto L481835;
case 4724809u:goto L481849;
case 4724822u:goto L481856;
case 4724838u:goto L481866;
case 4724845u:goto L48186d;
case 4724867u:goto L481883;
case 4724874u:goto L48188a;
case 4724889u:goto L481899;
case 4724895u:goto L48189f;
case 4724906u:goto L4818aa;
case 4724934u:goto L4818c6;
case 4724936u:goto L4818c8;
case 4724938u:goto L4818ca;
case 4724966u:goto L4818e6;
case 4724968u:goto L4818e8;
case 4724970u:goto L4818ea;
case 4725011u:goto L481913;
default:goto out_flags;}
L4816a0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4724384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4724393u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4724394u);r4=p;}
r6=r1;
r0=LD(u32,4,(16u+r6),4724397u);
r3=LD(u32,4,(160u+r6),4724400u);
r1=LD(u32,4,(224u+r0),4724406u);
r2=LD(u32,4,(228u+r0),4724412u);
r0=LD(u32,4,(160u+r3),4724418u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4724426u);r4=p;}
r7=(156u+r3);
ST(u32,4,(52u+r4),r1,4724433u);
ST(u32,4,(56u+r4),r2,4724437u);
if(zf)goto L4817ed;
L4816df:steps+=11;
r1=LD(u32,4,(8u+r7),4724447u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724457u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724457u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4817ed;
L481700:steps+=3;
r0=LD(u32,4,(52u+r4),4724480u);
{u32 x=r0,y=(LD(u32,4,(48u+r3),4724484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4817ed;
L48170d:steps+=5;
r0=LD(u32,4,(164u+r6),4724493u);
r1=LD(u32,4,(56u+r0),4724499u);
{u32 x=r1,y=(LD(u32,4,(48u+r0),4724502u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(52u+r4),4724505u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4817ed;
L481723:steps+=3;
r2=LD(u32,4,(56u+r4),4724515u);
{u32 x=r2,y=(LD(u32,4,(52u+r3),4724519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4817ed;
L481730:steps+=5;
r0=r3;
r1=LD(u32,4,(60u+r0),4724530u);
{u32 x=r1,y=(LD(u32,4,(52u+r0),4724533u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4817ed;
L481740:steps+=2;
r1=r7;
{u32 t=4212288u,p=r4-4;ST(u32,4,p,4724551u,4724546u);r4=p;pc=t;goto out;}
L481747:steps+=7;
r1=r0;
r0=LD(u32,4,(60u+r3),4724553u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4724557u;if(X->exec(X->cpu,21,66872640798956ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724557u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4817ed;
L48175d:steps+=2;
r1=r7;
{u32 t=4212288u,p=r4-4;ST(u32,4,p,4724580u,4724575u);r4=p;pc=t;goto out;}
L481764:steps+=5;
{u32 x=r0,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,4724585u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4724589u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724589u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L481779;
L481773:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724595u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724595u;}LOAD_REGS;LOAD_FLAGS;
L481779:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724601u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724601u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),4724603u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4724608u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724608u;}LOAD_REGS;LOAD_FLAGS;
if(((sf^of)|zf))goto L4817a2;
L481784:steps+=7;
r1=LD(u32,4,(164u+r6),4724612u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4724618u;if(X->exec(X->cpu,40,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724618u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4724624u);
r0=LD(u32,4,(280u+r2),4724626u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4724635u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724635u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4724640u,4724638u);r4=p;pc=t;goto out;}
L4817a0:steps+=1;
goto L4817c4;
L4817a2:steps+=1;
if(!(sf^of))goto L4817c2;
L4817a4:steps+=7;
r1=LD(u32,4,(164u+r6),4724644u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4724650u;if(X->exec(X->cpu,8,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724650u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4724656u);
r0=LD(u32,4,(280u+r2),4724658u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4724667u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724667u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4724672u,4724670u);r4=p;pc=t;goto out;}
L4817c0:steps+=1;
goto L4817c4;
L4817c2:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724674u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724674u;}LOAD_REGS;LOAD_FLAGS;
L4817c4:steps+=10;
r0=LD(u32,4,(164u+r6),4724676u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4724682u;if(X->exec(X->cpu,3,66116726554768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724682u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(144u+r6),4724688u);
r0=LD(u32,4,(152u+r0),4724694u);
r2=LD(u32,4,(0u+r2),4724700u);
r1=(144u+r6);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4724711u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724711u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4724714u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4724717u,4724715u);r4=p;pc=t;goto out;}
L4817ed:steps+=5;
r3=LD(u32,4,(212u+r6),4724717u);
r0=LD(u32,4,(160u+r3),4724723u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(156u+r3);
if(zf)goto L481913;
L481807:steps+=11;
r1=LD(u32,4,(8u+r7),4724743u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724753u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724753u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L481913;
L481828:steps+=3;
r1=LD(u32,4,(52u+r4),4724776u);
{u32 x=r1,y=(LD(u32,4,(48u+r3),4724780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L481913;
L481835:steps+=5;
r0=LD(u32,4,(216u+r6),4724789u);
r2=LD(u32,4,(56u+r0),4724795u);
{u32 x=r2,y=(LD(u32,4,(48u+r0),4724798u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L481913;
L481849:steps+=3;
r1=LD(u32,4,(56u+r4),4724809u);
{u32 x=r1,y=(LD(u32,4,(52u+r3),4724813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L481913;
L481856:steps+=5;
r0=r3;
r2=LD(u32,4,(60u+r0),4724824u);
{u32 x=r2,y=(LD(u32,4,(52u+r0),4724827u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L481913;
L481866:steps+=2;
r1=r7;
{u32 t=4212288u,p=r4-4;ST(u32,4,p,4724845u,4724840u);r4=p;pc=t;goto out;}
L48186d:steps+=7;
r1=r0;
r0=LD(u32,4,(60u+r3),4724847u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4724851u;if(X->exec(X->cpu,21,66872640798956ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724851u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L481913;
L481883:steps+=2;
r1=r7;
{u32 t=4212288u,p=r4-4;ST(u32,4,p,4724874u,4724869u);r4=p;pc=t;goto out;}
L48188a:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,4724879u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4724883u;if(X->exec(X->cpu,7,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724883u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L48189f;
L481899:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724889u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724889u;}LOAD_REGS;LOAD_FLAGS;
L48189f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724895u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724895u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r5),4724897u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4724902u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724902u;}LOAD_REGS;LOAD_FLAGS;
if(((sf^of)|zf))goto L4818c8;
L4818aa:steps+=7;
r1=LD(u32,4,(216u+r6),4724906u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4724912u;if(X->exec(X->cpu,40,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724912u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4724918u);
r0=LD(u32,4,(280u+r2),4724920u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4724929u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724929u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4724934u,4724932u);r4=p;pc=t;goto out;}
L4818c6:steps+=1;
goto L4818ea;
L4818c8:steps+=1;
if(!(sf^of))goto L4818e8;
L4818ca:steps+=7;
r1=LD(u32,4,(216u+r6),4724938u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4724944u;if(X->exec(X->cpu,8,66391604461712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724944u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4724950u);
r0=LD(u32,4,(280u+r2),4724952u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4724961u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724961u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4724966u,4724964u);r4=p;pc=t;goto out;}
L4818e6:steps+=1;
goto L4818ea;
L4818e8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4724968u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724968u;}LOAD_REGS;LOAD_FLAGS;
L4818ea:steps+=10;
r2=LD(u32,4,(144u+r6),4724970u);
r2=LD(u32,4,(0u+r2),4724976u);
r1=(144u+r6);
r6=LD(u32,4,(216u+r6),4724984u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4724990u;if(X->exec(X->cpu,3,67765993996432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4724990u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(152u+r6),4724996u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4725005u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4725005u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725008u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4725011u,4725009u);r4=p;pc=t;goto out;}
L481913:steps+=6;
{u32 x=LD(u32,4,r4,4725011u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4725012u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4725013u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4725016u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4725017u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f481920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4725024u:goto L481920;
case 4725058u:goto L481942;
case 4725074u:goto L481952;
case 4725111u:goto L481977;
case 4725124u:goto L481984;
default:goto out_flags;}
L481920:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4725024u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4725036u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4725037u);r4=p;}
r7=LD(u32,4,(8u+r5),4725038u);
r6=r1;
r0=LD(u32,4,(160u+r6),4725043u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4725049u);r4=p;}
ST(u32,4,(16u+r0),r7,4725050u);
{u32 t=5255168u,p=r4-4;ST(u32,4,p,4725058u,4725053u);r4=p;pc=t;goto out;}
L481942:steps+=6;
r2=LD(u32,4,(0u+r7),4725058u);
r0=LD(u32,4,(160u+r6),4725060u);
r2=LD(u32,4,(32u+r2),4725066u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725069u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4725074u,4725072u);r4=p;pc=t;goto out;}
L481952:steps+=10;
r0=LD(u8,1,(191u+r6),4725074u);
r1=LD(u8,1,(190u+r6),4725081u);
r2=LD(u8,1,(189u+r6),4725088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725095u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4725096u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4725097u);r4=p;}
{u32 x=r6,y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4725101u);r4=p;}
r7=(24u+r4);
{u32 t=4735776u,p=r4-4;ST(u32,4,p,4725111u,4725106u);r4=p;pc=t;goto out;}
L481977:steps+=3;
r6=LD(u32,4,(7893224u),4725111u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4725117u);r4=p;}
{u32 t=5546272u,p=r4-4;ST(u32,4,p,4725124u,4725119u);r4=p;pc=t;goto out;}
L481984:steps+=5;
{u32 x=LD(u32,4,r4,4725124u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4725125u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4725128u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4725129u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f481990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4725136u:goto L481990;
case 4725157u:goto L4819a5;
case 4725160u:goto L4819a8;
default:goto out_flags;}
L481990:steps+=5;
r0=LD(u32,4,(200u+r1),4725136u);
r2=LD(u32,4,(160u+r0),4725142u);
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4819a8;
L4819a5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4725159u);r4+=4;goto out;}
L4819a8:steps+=10;
r1=LD(u32,4,(8u+r0),4725160u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4725170u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4725170u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4725184u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4819d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4725200u:goto L4819d0;
case 4725249u:goto L481a01;
case 4725257u:goto L481a09;
case 4725267u:goto L481a13;
case 4725288u:goto L481a28;
case 4725301u:goto L481a35;
case 4725321u:goto L481a49;
case 4725323u:goto L481a4b;
case 4725361u:goto L481a71;
case 4725390u:goto L481a8e;
default:goto out_flags;}
L4819d0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4725200u);r4=p;}
{u32 x=7136043u,p=r4-4;ST(u32,4,p,x,4725202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4725207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725213u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4725217u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4725218u);r4=p;}
r0=LD(u32,4,(7721152u),4725219u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725226u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4725231u);
r7=r1;
r1=LD(u32,4,(216u+r7),4725239u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481a09;
L481a01:steps+=4;
r0=LD(u32,4,(0u+r1),4725249u);
r2=LD(u32,4,(0u+r0),4725251u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4725253u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4725257u,4725255u);r4=p;pc=t;goto out;}
L481a09:steps+=2;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,4725257u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4725267u,4725262u);r4=p;pc=t;goto out;}
L481a13:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4725272u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,4725278u);
if(zf)goto L481a49;
L481a28:steps+=4;
r0=(188u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725294u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4725295u);r4=p;}
{u32 t=5304528u,p=r4-4;ST(u32,4,p,4725301u,4725296u);r4=p;pc=t;goto out;}
L481a35:steps+=4;
ST(u32,4,(0u+r6),7330700u,4725301u);
ST(u32,4,(256u+r6),0u,4725307u);
r1=r6;
goto L481a4b;
L481a49:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L481a4b:steps+=9;
{u32 x=233u,p=r4-4;ST(u32,4,p,x,4725323u);r4=p;}
ST(u32,4,(32u+r4),4294967295u,4725328u);
{u32 x=310u,p=r4-4;ST(u32,4,p,x,4725336u);r4=p;}
ST(u32,4,(216u+r7),r1,4725341u);
r0=LD(u32,4,(0u+r1),4725347u);
r2=LD(u32,4,(160u+r0),4725349u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4725355u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4725357u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4725361u,4725359u);r4=p;pc=t;goto out;}
L481a71:steps+=6;
r0=LD(u32,4,(216u+r7),4725361u);
r1=LD(u32,4,(36u+r4),4725367u);
ST(u8,1,(216u+r0),1u,4725371u);
r6=LD(u32,4,(216u+r7),4725378u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4725384u);r4=p;}
{u32 t=5306032u,p=r4-4;ST(u32,4,p,4725390u,4725385u);r4=p;pc=t;goto out;}
L481a8e:steps+=9;
ST(u8,1,(232u+r7),0u,4725390u);
ST(u8,1,(233u+r7),1u,4725397u);
r1=LD(u32,4,(20u+r4),4725404u);
ST(u32,4,(0u+X->fs),r1,4725408u);
{u32 x=LD(u32,4,r4,4725415u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4725416u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4725417u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4725421u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f481ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4725424u:goto L481ab0;
case 4725447u:goto L481ac7;
case 4725457u:goto L481ad1;
default:goto out_flags;}
L481ab0:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(232u+r1),4725426u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(233u+r1),((r0>>0)&255u),4725432u);
ST(u8,1,(232u+r1),1u,4725438u);
if(!zf)goto L481ad1;
L481ac7:steps+=1;
ST(u32,4,(244u+r1),100u,4725447u);
L481ad1:steps+=1;
{pc=LD(u32,4,r4,4725457u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f481ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4725472u:goto L481ae0;
case 4725503u:goto L481aff;
case 4725524u:goto L481b14;
default:goto out_flags;}
L481ae0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4725472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4725484u);r4=p;}
r6=r1;
r1=LD(u32,4,(252u+r6),4725487u);
r0=LD(u32,4,(0u+r1),4725493u);
r2=LD(u32,4,(320u+r0),4725495u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4725503u,4725501u);r4=p;pc=t;goto out;}
L481aff:steps+=8;
r0=LD(u32,4,(0u+r6),4725503u);
r2=LD(u32,4,(32u+r0),4725505u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4725508u);r4=p;}
{u32 x=7335752u,p=r4-4;ST(u32,4,p,x,4725510u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4725519u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4725524u,4725522u);r4=p;pc=t;goto out;}
L481b14:steps+=4;
{u32 x=LD(u32,4,r4,4725524u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4725527u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4725528u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f481b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4725536u:goto L481b20;
case 4725595u:goto L481b5b;
case 4725622u:goto L481b76;
case 4725674u:goto L481baa;
default:goto out_flags;}
L481b20:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4725536u);r4=p;}
{u32 x=7129061u,p=r4-4;ST(u32,4,p,x,4725538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4725543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725549u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4725550u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4725551u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4725552u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4725553u);r4=p;}
r0=LD(u32,4,(7721152u),4725554u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725561u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4725566u);
r6=LD(u32,4,(36u+r4),4725572u);
r0=LD(u32,4,(40u+r4),4725576u);
r7=LD(u32,4,(7786784u),4725580u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725586u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4725587u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4725589u);r4=p;}
{u32 t=5275216u,p=r4-4;ST(u32,4,p,4725595u,4725590u);r4=p;pc=t;goto out;}
L481b5b:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,4725597u);
ST(u32,4,(0u+r6),7335780u,4725601u);
ST(u32,4,(136u+r6),7336120u,4725607u);
{u32 t=4732192u,p=r4-4;ST(u32,4,p,4725622u,4725617u);r4=p;pc=t;goto out;}
L481b76:steps+=11;
ST(u32,4,(252u+r6),r0,4725622u);
ST(u8,1,(69u+r0),1u,4725628u);
r0=LD(u32,4,(252u+r6),4725632u);
ST(u32,4,(4u+r0),r0,4725638u);
r0=LD(u32,4,(252u+r6),4725641u);
ST(u32,4,(0u+r0),r0,4725647u);
r0=LD(u32,4,(252u+r6),4725649u);
ST(u32,4,(8u+r0),r0,4725655u);
ST(u32,4,(256u+r6),r3,4725658u);
ST(u8,1,(28u+r4),1u,4725664u);
{u32 t=4732192u,p=r4-4;ST(u32,4,p,4725674u,4725669u);r4=p;pc=t;goto out;}
L481baa:steps+=29;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(44u+r4),4725674u)))<<0)&255u);
ST(u32,4,(264u+r6),r0,4725678u);
ST(u8,1,(69u+r0),1u,4725684u);
r0=LD(u32,4,(264u+r6),4725688u);
ST(u32,4,(4u+r0),r0,4725694u);
r0=LD(u32,4,(264u+r6),4725697u);
ST(u32,4,(0u+r0),r0,4725703u);
r0=LD(u32,4,(264u+r6),4725705u);
ST(u32,4,(8u+r0),r0,4725711u);
ST(u32,4,(268u+r6),r3,4725714u);
ST(u32,4,(300u+r6),15u,4725720u);
ST(u32,4,(296u+r6),r3,4725730u);
ST(u8,1,(280u+r6),((r3>>0)&255u),4725736u);
ST(u32,4,(304u+r6),r3,4725742u);
ST(u32,4,(308u+r6),r3,4725748u);
ST(u32,4,(312u+r6),r3,4725754u);
ST(u32,4,(316u+r6),r3,4725760u);
ST(u8,1,(324u+r6),((r3>>0)&255u),4725766u);
ST(u32,4,(320u+r6),4294967295u,4725772u);
ST(u8,1,(325u+r6),((r1>>0)&255u),4725782u);
r0=r6;
r1=LD(u32,4,(20u+r4),4725790u);
ST(u32,4,(0u+X->fs),r1,4725794u);
{u32 x=LD(u32,4,r4,4725801u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4725802u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4725803u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4725804u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4725808u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f481c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4725824u:goto L481c40;
case 4725832u:goto L481c48;
case 4725839u:goto L481c4f;
case 4725845u:goto L481c55;
case 4725848u:goto L481c58;
default:goto out_flags;}
L481c40:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4725824u);r4=p;}
r6=r1;
{u32 t=4725856u,p=r4-4;ST(u32,4,p,4725832u,4725827u);r4=p;pc=t;goto out;}
L481c48:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4725832u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481c58;
L481c4f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4725839u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4725845u,4725840u);r4=p;pc=t;goto out;}
L481c55:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L481c58:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4725850u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4725851u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f481c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4725856u:goto L481c60;
case 4725929u:goto L481ca9;
case 4725941u:goto L481cb5;
case 4725944u:goto L481cb8;
case 4725982u:goto L481cde;
case 4725998u:goto L481cee;
case 4726005u:goto L481cf5;
default:goto out_flags;}
L481c60:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4725856u);r4=p;}
{u32 x=7117589u,p=r4-4;ST(u32,4,p,x,4725858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4725863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725869u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4725870u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4725871u);r4=p;}
r0=LD(u32,4,(7721152u),4725872u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725879u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4725884u);
r6=r1;
ST(u32,4,(8u+r4),r6,4725892u);
ST(u32,4,(0u+r6),7335780u,4725896u);
ST(u32,4,(136u+r6),7336120u,4725902u);
ST(u32,4,(20u+r4),1u,4725912u);
{u32 x=LD(u32,4,(300u+r6),4725920u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481cb8;
L481ca9:steps+=3;
r0=LD(u32,4,(280u+r6),4725929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4725935u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4725941u,4725936u);r4=p;pc=t;goto out;}
L481cb5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L481cb8:steps+=5;
ST(u32,4,(300u+r6),15u,4725944u);
ST(u32,4,(296u+r6),0u,4725954u);
r0=(260u+r6);
ST(u8,1,(280u+r6),0u,4725970u);
{u32 t=4730144u,p=r4-4;ST(u32,4,p,4725982u,4725977u);r4=p;pc=t;goto out;}
L481cde:steps+=3;
r0=(248u+r6);
ST(u8,1,(20u+r4),0u,4725988u);
{u32 t=4730144u,p=r4-4;ST(u32,4,p,4725998u,4725993u);r4=p;pc=t;goto out;}
L481cee:steps+=2;
r1=r6;
{u32 t=5275536u,p=r4-4;ST(u32,4,p,4726005u,4726000u);r4=p;pc=t;goto out;}
L481cf5:steps+=6;
r1=LD(u32,4,(12u+r4),4726005u);
ST(u32,4,(0u+X->fs),r1,4726009u);
{u32 x=LD(u32,4,r4,4726016u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4726017u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4726021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f481d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4726032u:goto L481d10;
case 4726119u:goto L481d67;
case 4726155u:goto L481d8b;
case 4726168u:goto L481d98;
case 4726179u:goto L481da3;
case 4726191u:goto L481daf;
case 4726195u:goto L481db3;
case 4726222u:goto L481dce;
case 4726233u:goto L481dd9;
case 4726244u:goto L481de4;
case 4726254u:goto L481dee;
case 4726281u:goto L481e09;
case 4726284u:goto L481e0c;
case 4726310u:goto L481e26;
case 4726316u:goto L481e2c;
case 4726331u:goto L481e3b;
case 4726333u:goto L481e3d;
case 4726345u:goto L481e49;
case 4726359u:goto L481e57;
case 4726384u:goto L481e70;
case 4726392u:goto L481e78;
case 4726400u:goto L481e80;
case 4726419u:goto L481e93;
case 4726434u:goto L481ea2;
case 4726446u:goto L481eae;
case 4726457u:goto L481eb9;
case 4726464u:goto L481ec0;
case 4726487u:goto L481ed7;
case 4726495u:goto L481edf;
case 4726503u:goto L481ee7;
case 4726512u:goto L481ef0;
case 4726538u:goto L481f0a;
case 4726545u:goto L481f11;
case 4726568u:goto L481f28;
case 4726575u:goto L481f2f;
case 4726587u:goto L481f3b;
case 4726595u:goto L481f43;
case 4726619u:goto L481f5b;
case 4726623u:goto L481f5f;
case 4726633u:goto L481f69;
case 4726664u:goto L481f88;
case 4726669u:goto L481f8d;
case 4726724u:goto L481fc4;
case 4726747u:goto L481fdb;
case 4726755u:goto L481fe3;
case 4726761u:goto L481fe9;
case 4726785u:goto L482001;
case 4726798u:goto L48200e;
case 4726807u:goto L482017;
case 4726823u:goto L482027;
case 4726837u:goto L482035;
case 4726845u:goto L48203d;
case 4726853u:goto L482045;
case 4726864u:goto L482050;
case 4726878u:goto L48205e;
case 4726882u:goto L482062;
case 4726901u:goto L482075;
case 4726915u:goto L482083;
case 4726917u:goto L482085;
case 4726922u:goto L48208a;
case 4726931u:goto L482093;
case 4726942u:goto L48209e;
case 4726953u:goto L4820a9;
case 4726968u:goto L4820b8;
case 4726982u:goto L4820c6;
case 4726997u:goto L4820d5;
case 4727015u:goto L4820e7;
case 4727023u:goto L4820ef;
case 4727027u:goto L4820f3;
case 4727036u:goto L4820fc;
case 4727045u:goto L482105;
case 4727053u:goto L48210d;
case 4727062u:goto L482116;
case 4727068u:goto L48211c;
case 4727081u:goto L482129;
case 4727089u:goto L482131;
case 4727102u:goto L48213e;
case 4727121u:goto L482151;
case 4727143u:goto L482167;
case 4727165u:goto L48217d;
case 4727170u:goto L482182;
case 4727192u:goto L482198;
case 4727217u:goto L4821b1;
case 4727232u:goto L4821c0;
case 4727242u:goto L4821ca;
case 4727245u:goto L4821cd;
case 4727259u:goto L4821db;
case 4727282u:goto L4821f2;
case 4727305u:goto L482209;
case 4727333u:goto L482225;
case 4727344u:goto L482230;
case 4727354u:goto L48223a;
case 4727357u:goto L48223d;
case 4727395u:goto L482263;
case 4727408u:goto L482270;
case 4727411u:goto L482273;
case 4727415u:goto L482277;
case 4727428u:goto L482284;
case 4727455u:goto L48229f;
case 4727473u:goto L4822b1;
case 4727486u:goto L4822be;
case 4727489u:goto L4822c1;
case 4727515u:goto L4822db;
case 4727524u:goto L4822e4;
case 4727556u:goto L482304;
default:goto out_flags;}
L481d10:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4726032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4726038u);r4=p;}
{u32 x=7117508u,p=r4-4;ST(u32,4,p,x,4726040u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4726045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726051u);r4=p;}
{u32 x=r4,y=(352u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4726058u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(344u+r4),r0,4726065u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4726072u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4726073u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4726074u);r4=p;}
r0=LD(u32,4,(7721152u),4726075u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726082u);r4=p;}
r0=(368u+r4);
ST(u32,4,(0u+X->fs),r0,4726090u);
r0=LD(u32,4,(8u+r5),4726096u);
r3=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726101u);r4=p;}
r7=(88u+r4);
ST(u32,4,(52u+r4),r3,4726106u);
ST(u32,4,(44u+r4),r0,4726110u);
{u32 t=5137104u,p=r4-4;ST(u32,4,p,4726119u,4726114u);r4=p;pc=t;goto out;}
L481d67:steps+=11;
ST(u32,4,(376u+r4),0u,4726119u);
r0=LD(u32,4,(60u+r3),4726130u);
r1=LD(u32,4,(56u+r3),4726133u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726139u);r4=p;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4726143u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4726144u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4726146u);r4=p;}
r6=r7;
{u32 t=5144720u,p=r4-4;ST(u32,4,p,4726155u,4726150u);r4=p;pc=t;goto out;}
L481d8b:steps+=3;
r1=LD(u32,4,(144u+r3),4726155u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4726168u,4726163u);r4=p;pc=t;goto out;}
L481d98:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4726168u;if(X->exec(X->cpu,3,66941360275648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4726168u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4726179u,4726174u);r4=p;pc=t;goto out;}
L481da3:steps+=4;
r7=r0;
r0=LD(u32,4,(160u+r3),4726181u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L481db3;
L481daf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L481dce;
L481db3:steps+=9;
r1=LD(u32,4,(164u+r3),4726195u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4726208u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4726208u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L481dce:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4726222u;if(X->exec(X->cpu,3,66941360275656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4726222u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4726233u,4726228u);r4=p;pc=t;goto out;}
L481dd9:steps+=4;
r0=(1u+r0+(r7<<0));
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L481e0c;
L481de4:steps+=3;
r0=LD(u32,4,(160u+r3),4726244u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481e09;
L481dee:steps+=9;
r1=LD(u32,4,(164u+r3),4726254u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4726267u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4726267u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L481e09:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L481e0c:steps+=7;
r1=LD(u32,4,(144u+r3),4726284u);
r6=LD(u32,4,(236u+r3),4726290u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),4726299u);
ST(u32,4,(44u+r4),r0,4726301u);
r0=LD(u32,4,(16u+r2),4726305u);
if(zf)goto L481e3b;
L481e26:steps+=2;
ST(u32,4,(52u+r4),r6,4726310u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4726316u,4726314u);r4=p;pc=t;goto out;}
L481e2c:steps+=7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(28u+r4),r0,4726325u);
goto L481e49;
L481e3b:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,4726333u,4726331u);r4=p;pc=t;goto out;}
L481e3d:steps+=2;
ST(u32,4,(52u+r4),r0,4726333u);
ST(u32,4,(28u+r4),0u,4726337u);
L481e49:steps+=3;
{u32 x=r7,y=(LD(u32,4,(44u+r4),4726345u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,4726349u);
if(!((sf^of)|zf))goto L4822db;
L481e57:steps+=6;
r6=(0u+(r7<<3));
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(36u+r4),r6,4726372u);
goto L481e78;
L481e70:steps+=2;
r7=LD(u32,4,(32u+r4),4726384u);
r6=LD(u32,4,(36u+r4),4726388u);
L481e78:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4822db;
L481e80:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4726400u;if(X->exec(X->cpu,7,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4726400u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4726404u;if(X->exec(X->cpu,22,66941360275648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4726404u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4726410u;if(X->exec(X->cpu,42,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4726410u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4726419u,4726414u);r4=p;pc=t;goto out;}
L481e93:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(LD(u32,4,(212u+r3),4726422u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4726428u);
if(zf)goto L481eae;
L481ea2:steps+=2;
{u32 x=r7,y=(LD(u32,4,(208u+r3),4726434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L481f3b;
L481eae:steps+=3;
r6=LD(u32,4,(40u+r4),4726446u);
r1=r6;
{u32 t=5137504u,p=r4-4;ST(u32,4,p,4726457u,4726452u);r4=p;pc=t;goto out;}
L481eb9:steps+=2;
r1=r6;
{u32 t=5144496u,p=r4-4;ST(u32,4,p,4726464u,4726459u);r4=p;pc=t;goto out;}
L481ec0:steps+=9;
r1=LD(u32,4,(60u+r3),4726464u);
r2=LD(u32,4,(56u+r3),4726467u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4726473u);r4=p;}
{u32 x=r2,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4726477u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4726478u);r4=p;}
{u32 x=4294967291u,p=r4-4;ST(u32,4,p,x,4726480u);r4=p;}
{u32 t=5144720u,p=r4-4;ST(u32,4,p,4726487u,4726482u);r4=p;pc=t;goto out;}
L481ed7:steps+=2;
{u32 x=r7,y=(LD(u32,4,(208u+r3),4726487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L481f11;
L481edf:steps+=2;
{u32 x=r7,y=(LD(u32,4,(212u+r3),4726495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481f11;
L481ee7:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4726503u);r4=p;}
r1=r6;
{u32 t=5137936u,p=r4-4;ST(u32,4,p,4726512u,4726507u);r4=p;pc=t;goto out;}
L481ef0:steps+=6;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4726512u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4726519u);r4=p;}
r1=r2;
r0=(228u+r4);
{u32 t=4995968u,p=r4-4;ST(u32,4,p,4726538u,4726533u);r4=p;pc=t;goto out;}
L481f0a:steps+=2;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4726545u,4726540u);r4=p;pc=t;goto out;}
L481f11:steps+=7;
r0=LD(u32,4,(24u+r4),4726545u);
r3=LD(u32,4,(7787664u),4726549u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726558u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,4726559u);r4=p;}
r0=r6;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4726568u,4726563u);r4=p;pc=t;goto out;}
L481f28:steps+=2;
r1=r6;
{u32 t=5137648u,p=r4-4;ST(u32,4,p,4726575u,4726570u);r4=p;pc=t;goto out;}
L481f2f:steps+=3;
r3=LD(u32,4,(48u+r4),4726575u);
r6=LD(u32,4,(36u+r4),4726579u);
r0=LD(u32,4,(24u+r4),4726583u);
L481f3b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(320u+r3),4726587u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L481f5f;
L481f43:steps+=6;
r3=LD(u32,4,(7786216u),4726595u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726604u);r4=p;}
r0=LD(u32,4,(44u+r4),4726605u);
{u32 x=265u,p=r4-4;ST(u32,4,p,x,4726609u);r4=p;}
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4726619u,4726614u);r4=p;pc=t;goto out;}
L481f5b:steps+=1;
r3=LD(u32,4,(48u+r4),4726619u);
L481f5f:steps+=3;
r0=LD(u32,4,(160u+r3),4726623u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L481f88;
L481f69:steps+=11;
r1=LD(u32,4,(164u+r3),4726633u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4726646u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4726646u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L481f8d;
L481f88:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4726669u,4726664u);r4=p;pc=t;goto out;}
L481f8d:steps+=10;
r0=LD(u32,4,(160u+r3),4726669u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4726675u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4726679u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726681u);r4=p;}
r1=(344u+r4);
ST(u32,4,(368u+r4),15u,4726689u);
ST(u32,4,(364u+r4),0u,4726700u);
ST(u8,1,(348u+r4),0u,4726711u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4726724u,4726719u);r4=p;pc=t;goto out;}
L481fc4:steps+=4;
ST(u8,1,(376u+r4),1u,4726724u);
{u32 x=LD(u32,4,(300u+r3),4726732u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(296u+r3),4726739u);
if(cf)goto L481fe3;
L481fdb:steps+=2;
r1=LD(u32,4,(280u+r3),4726747u);
goto L481fe9;
L481fe3:steps+=1;
r1=(280u+r3);
L481fe9:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726761u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4726762u);r4=p;}
r1=LD(u32,4,(360u+r4),4726763u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4726770u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4726771u);r4=p;}
r1=(348u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4726785u,4726780u);r4=p;pc=t;goto out;}
L482001:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r7,y=(LD(u32,4,(208u+r3),4726790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482035;
L48200e:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=150u;
if(!zf)goto L482027;
L482017:steps+=4;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4726807u);r4=p;}
r1=15u;
r0=(288u+r4);
goto L482085;
L482027:steps+=3;
r1=230u;
r0=(316u+r4);
goto L482083;
L482035:steps+=2;
{u32 x=r7,y=(LD(u32,4,(212u+r3),4726837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48205e;
L48203d:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4726849u);r4=p;}
if(!zf)goto L482050;
L482045:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(304u+r4);
goto L482085;
L482050:steps+=3;
r1=255u;
r0=(256u+r4);
goto L482085;
L48205e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482075;
L482062:steps+=5;
r2=110u;
{u32 x=70u,p=r4-4;ST(u32,4,p,x,4726887u);r4=p;}
r1=(20u+r2);
r0=(272u+r4);
goto L482085;
L482075:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=255u;
r0=(236u+r4);
L482083:steps+=1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4726915u);r4=p;}
L482085:steps+=1;
{u32 t=4995936u,p=r4-4;ST(u32,4,p,4726922u,4726917u);r4=p;pc=t;goto out;}
L48208a:steps+=2;
r1=(84u+r4);
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4726931u,4726926u);r4=p;pc=t;goto out;}
L482093:steps+=3;
r0=LD(u32,4,(152u+r3),4726931u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L4820e7;
L48209e:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r3),4726945u);
if(zf)goto L4820c6;
L4820a9:steps+=5;
r2=LD(u32,4,(0u+r1),4726953u);
r2=LD(u32,4,(28u+r2),4726955u);
r0=(332u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4726965u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4726968u,4726966u);r4=p;pc=t;goto out;}
L4820b8:steps+=5;
r7=LD(u32,4,(56u+r3),4726968u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,4726976u);
goto L4820f3;
L4820c6:steps+=5;
r0=LD(u32,4,(0u+r1),4726982u);
r0=LD(u32,4,(28u+r0),4726984u);
r2=(332u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4726994u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4726997u,4726995u);r4=p;pc=t;goto out;}
L4820d5:steps+=8;
r1=LD(u32,4,(56u+r3),4726997u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,4727009u);
goto L4820ef;
L4820e7:steps+=1;
ST(u32,4,(20u+r4),4u,4727015u);
L4820ef:steps+=1;
r7=LD(u32,4,(20u+r4),4727023u);
L4820f3:steps+=2;
{u32 x=LD(u8,1,(325u+r3),4727027u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48210d;
L4820fc:steps+=2;
{u32 x=LD(u32,4,(256u+r3),4727036u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L482167;
L482105:steps+=2;
r1=(248u+r3);
goto L48211c;
L48210d:steps+=2;
{u32 x=LD(u32,4,(268u+r3),4727053u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L482167;
L482116:steps+=1;
r1=(260u+r3);
L48211c:steps+=3;
r2=(332u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4727075u);r4=p;}
{u32 t=4728928u,p=r4-4;ST(u32,4,p,4727081u,4727076u);r4=p;pc=t;goto out;}
L482129:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(20u+r6),4727083u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L482167;
L482131:steps+=4;
r1=LD(u32,4,(144u+r3),4727089u);
r0=LD(u32,4,(0u+r1),4727095u);
r2=LD(u32,4,(4u+r0),4727097u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4727102u,4727100u);r4=p;pc=t;goto out;}
L48213e:steps+=6;
{u32 x=r0,y=(LD(u32,4,(24u+r4),4727102u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),4727106u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4727110u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4727111u);r4=p;}
r0=(92u+r4);
{u32 t=5144976u,p=r4-4;ST(u32,4,p,4727121u,4727116u);r4=p;pc=t;goto out;}
L482151:steps+=7;
r1=LD(u32,4,(128u+r4),4727121u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4727132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4727133u);r4=p;}
r0=(96u+r4);
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4727143u,4727138u);r4=p;pc=t;goto out;}
L482167:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4727143u);r4=p;}
{u32 x=7325180u,p=r4-4;ST(u32,4,p,x,4727145u);r4=p;}
r2=(340u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4727157u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4727165u,4727160u);r4=p;pc=t;goto out;}
L48217d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4821cd;
L482182:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4727173u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(60u+r4);
r2=(336u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4727192u,4727187u);r4=p;pc=t;goto out;}
L482198:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4727192u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4727194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4727196u);r4=p;}
r1=(344u+r4);
ST(u8,1,(388u+r4),2u,4727204u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4727217u,4727212u);r4=p;pc=t;goto out;}
L4821b1:steps+=3;
ST(u8,1,(376u+r4),1u,4727217u);
{u32 x=LD(u32,4,(80u+r4),4727225u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4821cd;
L4821c0:steps+=3;
r0=LD(u32,4,(60u+r4),4727232u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4727236u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4727242u,4727237u);r4=p;pc=t;goto out;}
L4821ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4821cd:steps+=2;
{u32 x=LD(u32,4,(352u+r4),4727245u),y=(19u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L482277;
L4821db:steps+=5;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4727259u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(196u+r4);
r2=(336u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,4727282u,4727277u);r4=p;pc=t;goto out;}
L4821f2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4727282u);r4=p;}
r7=7324260u;
r6=(60u+r4);
ST(u8,1,(380u+r4),3u,4727292u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,4727305u,4727300u);r4=p;pc=t;goto out;}
L482209:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4727308u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4727310u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4727312u);r4=p;}
r1=(344u+r4);
ST(u8,1,(388u+r4),4u,4727320u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4727333u,4727328u);r4=p;pc=t;goto out;}
L482225:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(80u+r4),4727338u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48223d;
L482230:steps+=3;
r1=LD(u32,4,(60u+r4),4727344u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4727348u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4727354u,4727349u);r4=p;pc=t;goto out;}
L48223a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48223d:steps+=6;
ST(u8,1,(376u+r4),1u,4727357u);
{u32 x=LD(u32,4,(216u+r4),4727365u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),15u,4727372u);
ST(u32,4,(76u+r4),0u,4727380u);
ST(u8,1,(60u+r4),0u,4727388u);
if(cf)goto L482273;
L482263:steps+=3;
r2=LD(u32,4,(196u+r4),4727395u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4727402u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4727408u,4727403u);r4=p;pc=t;goto out;}
L482270:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L482273:steps+=1;
r7=LD(u32,4,(20u+r4),4727411u);
L482277:steps+=4;
r1=LD(u32,4,(144u+r3),4727415u);
r0=LD(u32,4,(0u+r1),4727421u);
r2=LD(u32,4,(4u+r0),4727423u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4727428u,4727426u);r4=p;pc=t;goto out;}
L482284:steps+=8;
{u32 x=r0,y=(LD(u32,4,(24u+r4),4727428u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),4727432u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4727436u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4727437u);r4=p;}
r0=(340u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4727445u);r4=p;}
r0=(96u+r4);
{u32 t=5142416u,p=r4-4;ST(u32,4,p,4727455u,4727450u);r4=p;pc=t;goto out;}
L48229f:steps+=3;
ST(u8,1,(376u+r4),0u,4727455u);
{u32 x=LD(u32,4,(356u+r4),4727463u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4822c1;
L4822b1:steps+=3;
r1=LD(u32,4,(336u+r4),4727473u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4727480u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4727486u,4727481u);r4=p;pc=t;goto out;}
L4822be:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4822c1:steps+=6;
r0=LD(u32,4,(32u+r4),4727489u);
{u32 x=LD(u32,4,(36u+r4),4727493u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,4727493u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),4727501u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,4727505u);
if(((sf^of)|zf)){if(steps>=X->end){pc=4726384u;goto out_flags;}goto L481e70;}
L4822db:steps+=2;
r1=(84u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,4727524u,4727519u);r4=p;pc=t;goto out;}
L4822e4:steps+=9;
r1=LD(u32,4,(368u+r4),4727524u);
ST(u32,4,(0u+X->fs),r1,4727531u);
{u32 x=LD(u32,4,r4,4727538u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4727539u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4727540u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4727541u);r4+=4;r3=x;}
r1=LD(u32,4,(344u+r4),4727542u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4727556u,4727551u);r4=p;pc=t;goto out;}
L482304:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4727558u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4727559u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f482310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4727568u:goto L482310;
case 4727585u:goto L482321;
case 4727602u:goto L482332;
case 4727610u:goto L48233a;
default:goto out_flags;}
L482310:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4727568u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(272u+r6),4727571u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4727578u);r4=p;}
r7=LD(u32,4,(12u+r4),4727579u);
if(zf)goto L482332;
L482321:steps+=5;
r1=LD(u32,4,(272u+r6),4727585u);
r0=LD(u32,4,(0u+r1),4727591u);
r2=LD(u32,4,(236u+r0),4727593u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4727599u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4727602u,4727600u);r4=p;pc=t;goto out;}
L482332:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4727602u);r4=p;}
r1=r6;
{u32 t=5282656u,p=r4-4;ST(u32,4,p,4727610u,4727605u);r4=p;pc=t;goto out;}
L48233a:steps+=3;
{u32 x=LD(u32,4,r4,4727610u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4727611u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4727612u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f482340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4727616u:goto L482340;
case 4727631u:goto L48234f;
case 4727643u:goto L48235b;
case 4727657u:goto L482369;
case 4727671u:goto L482377;
case 4727688u:goto L482388;
default:goto out_flags;}
L482340:steps+=5;
r0=LD(u32,4,(304u+r1),4727616u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4727622u);r4=p;}
r6=LD(u32,4,(8u+r4),4727623u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L482388;
L48234f:steps+=4;
r2=LD(u32,4,(312u+r1),4727631u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L482388;
L48235b:steps+=4;
r0=LD(u32,4,(308u+r1),4727643u);
r2=LD(u32,4,(12u+r4),4727649u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L482388;
L482369:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4727657u);r4=p;}
r7=LD(u32,4,(316u+r1),4727658u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4727668u);r4+=4;r7=x;}
if(!(sf^of))goto L482388;
L482377:steps+=7;
r0=LD(u32,4,(20u+r4),4727671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4727675u);r4=p;}
r0=LD(u32,4,(20u+r4),4727676u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4727680u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4727681u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4727682u);r4=p;}
{u32 t=5282448u,p=r4-4;ST(u32,4,p,4727688u,4727683u);r4=p;pc=t;goto out;}
L482388:steps+=2;
{u32 x=LD(u32,4,r4,4727688u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4727689u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f482390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4727696u:goto L482390;
case 4727712u:goto L4823a0;
default:goto out_flags;}
L482390:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4727696u);r4=p;}
r7=LD(u32,4,(7786784u),4727697u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4727703u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4727704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4727706u);r4=p;}
{u32 t=5275216u,p=r4-4;ST(u32,4,p,4727712u,4727707u);r4=p;pc=t;goto out;}
L4823a0:steps+=15;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),7336132u,4727714u);
ST(u32,4,(136u+r6),7336472u,4727720u);
ST(u32,4,(272u+r6),r0,4727730u);
ST(u32,4,(276u+r6),15u,4727736u);
ST(u8,1,(256u+r6),((r0>>0)&255u),4727746u);
ST(u32,4,(280u+r6),r0,4727752u);
ST(u32,4,(284u+r6),r0,4727758u);
ST(u32,4,(288u+r6),r0,4727764u);
ST(u32,4,(292u+r6),r0,4727770u);
ST(u8,1,(300u+r6),((r0>>0)&255u),4727776u);
ST(u32,4,(296u+r6),4294967295u,4727782u);
r0=r6;
{u32 x=LD(u32,4,r4,4727794u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4727795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f482400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4727808u:goto L482400;
case 4727816u:goto L482408;
case 4727823u:goto L48240f;
case 4727829u:goto L482415;
case 4727832u:goto L482418;
default:goto out_flags;}
L482400:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4727808u);r4=p;}
r6=r1;
{u32 t=4727840u,p=r4-4;ST(u32,4,p,4727816u,4727811u);r4=p;pc=t;goto out;}
L482408:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4727816u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482418;
L48240f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4727823u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4727829u,4727824u);r4=p;pc=t;goto out;}
L482415:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L482418:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4727834u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4727835u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f482420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4727840u:goto L482420;
case 4727868u:goto L48243c;
case 4727880u:goto L482448;
case 4727883u:goto L48244b;
default:goto out_flags;}
L482420:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4727840u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7336132u,4727843u);
ST(u32,4,(136u+r6),7336472u,4727849u);
{u32 x=LD(u32,4,(276u+r6),4727859u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48244b;
L48243c:steps+=3;
r0=LD(u32,4,(256u+r6),4727868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4727874u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4727880u,4727875u);r4=p;pc=t;goto out;}
L482448:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48244b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(276u+r6),15u,4727885u);
ST(u32,4,(272u+r6),r0,4727895u);
ST(u8,1,(256u+r6),((r0>>0)&255u),4727901u);
r1=r6;
{u32 x=LD(u32,4,r4,4727909u);r4+=4;r6=x;}
{pc=5275536u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f482470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4727920u:goto L482470;
case 4728007u:goto L4824c7;
case 4728040u:goto L4824e8;
case 4728053u:goto L4824f5;
case 4728064u:goto L482500;
case 4728076u:goto L48250c;
case 4728080u:goto L482510;
case 4728107u:goto L48252b;
case 4728118u:goto L482536;
case 4728129u:goto L482541;
case 4728139u:goto L48254b;
case 4728166u:goto L482566;
case 4728169u:goto L482569;
case 4728192u:goto L482580;
case 4728201u:goto L482589;
case 4728203u:goto L48258b;
case 4728208u:goto L482590;
case 4728212u:goto L482594;
case 4728226u:goto L4825a2;
case 4728245u:goto L4825b5;
case 4728253u:goto L4825bd;
case 4728261u:goto L4825c5;
case 4728280u:goto L4825d8;
case 4728295u:goto L4825e7;
case 4728328u:goto L482608;
case 4728333u:goto L48260d;
case 4728360u:goto L482628;
case 4728364u:goto L48262c;
case 4728385u:goto L482641;
case 4728394u:goto L48264a;
case 4728417u:goto L482661;
case 4728430u:goto L48266e;
case 4728442u:goto L48267a;
case 4728456u:goto L482688;
case 4728489u:goto L4826a9;
case 4728494u:goto L4826ae;
case 4728529u:goto L4826d1;
case 4728544u:goto L4826e0;
case 4728554u:goto L4826ea;
case 4728587u:goto L48270b;
case 4728592u:goto L482710;
case 4728649u:goto L482749;
case 4728668u:goto L48275c;
case 4728679u:goto L482767;
case 4728694u:goto L482776;
case 4728707u:goto L482783;
case 4728711u:goto L482787;
case 4728729u:goto L482799;
case 4728742u:goto L4827a6;
case 4728745u:goto L4827a9;
case 4728771u:goto L4827c3;
case 4728780u:goto L4827cc;
case 4728812u:goto L4827ec;
default:goto out_flags;}
L482470:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4727920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4727926u);r4=p;}
{u32 x=7100739u,p=r4-4;ST(u32,4,p,x,4727928u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4727933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4727939u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4727946u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,4727953u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4727960u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4727961u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4727962u);r4=p;}
r0=LD(u32,4,(7721152u),4727963u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4727970u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4727978u);
r0=LD(u32,4,(8u+r5),4727984u);
r3=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4727989u);r4=p;}
r7=(48u+r4);
ST(u32,4,(36u+r4),r3,4727994u);
ST(u32,4,(32u+r4),r0,4727998u);
{u32 t=5137104u,p=r4-4;ST(u32,4,p,4728007u,4728002u);r4=p;pc=t;goto out;}
L4824c7:steps+=10;
ST(u32,4,(192u+r4),0u,4728007u);
r0=LD(u32,4,(60u+r3),4728018u);
r1=LD(u32,4,(56u+r3),4728021u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728027u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4728028u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4728029u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4728031u);r4=p;}
r6=r7;
{u32 t=5144720u,p=r4-4;ST(u32,4,p,4728040u,4728035u);r4=p;pc=t;goto out;}
L4824e8:steps+=3;
r1=LD(u32,4,(144u+r3),4728040u);
r0=r7;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4728053u,4728048u);r4=p;pc=t;goto out;}
L4824f5:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4728053u;if(X->exec(X->cpu,3,66941360275648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4728053u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4728064u,4728059u);r4=p;pc=t;goto out;}
L482500:steps+=4;
r7=r0;
r0=LD(u32,4,(160u+r3),4728066u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482510;
L48250c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L48252b;
L482510:steps+=9;
r1=LD(u32,4,(164u+r3),4728080u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4728093u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4728093u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L48252b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4728107u;if(X->exec(X->cpu,3,66941360275656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4728107u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4728118u,4728113u);r4=p;pc=t;goto out;}
L482536:steps+=4;
r0=(1u+r0+(r7<<0));
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L482569;
L482541:steps+=3;
r0=LD(u32,4,(160u+r3),4728129u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482566;
L48254b:steps+=9;
r1=LD(u32,4,(164u+r3),4728139u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4728152u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4728152u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L482566:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L482569:steps+=6;
r1=LD(u32,4,(144u+r3),4728169u);
r2=LD(u32,4,(0u+r1),4728175u);
ST(u32,4,(36u+r4),r0,4728177u);
r0=LD(u32,4,(236u+r3),4728181u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48258b;
L482580:steps+=3;
ST(u32,4,(40u+r4),r0,4728192u);
r0=LD(u32,4,(16u+r2),4728196u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4728201u,4728199u);r4=p;pc=t;goto out;}
L482589:steps+=1;
goto L482594;
L48258b:steps+=2;
r0=LD(u32,4,(16u+r2),4728203u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4728208u,4728206u);r4=p;pc=t;goto out;}
L482590:steps+=1;
ST(u32,4,(40u+r4),r0,4728208u);
L482594:steps+=3;
{u32 x=r7,y=(LD(u32,4,(36u+r4),4728212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,4728216u);
if(!((sf^of)|zf))goto L4827c3;
L4825a2:steps+=6;
r6=(0u+(r7<<3));
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,4728239u);
goto L4825bd;
L4825b5:steps+=2;
r3=LD(u32,4,(32u+r4),4728245u);
r6=LD(u32,4,(24u+r4),4728249u);
L4825bd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4827c3;
L4825c5:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4728261u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4728261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4728265u;if(X->exec(X->cpu,22,66941360275648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4728265u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4728271u;if(X->exec(X->cpu,42,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4728271u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4728280u,4728275u);r4=p;pc=t;goto out;}
L4825d8:steps+=5;
r7=r0;
r0=LD(u32,4,(160u+r3),4728282u);
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482608;
L4825e7:steps+=11;
r1=LD(u32,4,(164u+r3),4728295u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4728308u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4728308u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4728322u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48260d;
L482608:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4728333u,4728328u);r4=p;pc=t;goto out;}
L48260d:steps+=8;
r1=LD(u32,4,(160u+r3),4728333u);
r2=LD(u32,4,(20u+r1+(r6<<0)),4728339u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4728343u);r4=p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7335768u,p=r4-4;ST(u32,4,p,x,4728347u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4728352u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4728353u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4728360u,4728355u);r4=p;pc=t;goto out;}
L482628:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48264a;
L48262c:steps+=6;
r3=LD(u32,4,(7785896u),4728364u);
r0=LD(u32,4,(28u+r4),4728370u);
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4728377u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,4728378u);r4=p;}
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4728385u,4728380u);r4=p;pc=t;goto out;}
L482641:steps+=2;
r6=LD(u32,4,(32u+r4),4728385u);
goto L4826e0;
L48264a:steps+=7;
r6=LD(u32,4,(28u+r4),4728394u);
r3=LD(u32,4,(7787592u),4728398u);
r0=(2u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728407u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,4728408u);r4=p;}
r0=r6;
{u32 t=5142464u,p=r4-4;ST(u32,4,p,4728417u,4728412u);r4=p;pc=t;goto out;}
L482661:steps+=3;
r1=LD(u32,4,(7786972u),4728417u);
r0=r6;
{u32 t=5137840u,p=r4-4;ST(u32,4,p,4728430u,4728425u);r4=p;pc=t;goto out;}
L48266e:steps+=3;
r0=7894496u;
r1=r6;
{u32 t=5137856u,p=r4-4;ST(u32,4,p,4728442u,4728437u);r4=p;pc=t;goto out;}
L48267a:steps+=4;
r6=LD(u32,4,(32u+r4),4728442u);
r0=LD(u32,4,(160u+r6),4728446u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4826a9;
L482688:steps+=11;
r1=LD(u32,4,(164u+r6),4728456u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4728469u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4728469u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4728483u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4826ae;
L4826a9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4728494u,4728489u);r4=p;pc=t;goto out;}
L4826ae:steps+=12;
r1=LD(u32,4,(7786784u),4728494u);
r2=LD(u32,4,(0u+r1),4728500u);
r3=LD(u32,4,(160u+r6),4728502u);
r0=LD(u32,4,(16u+r2),4728508u);
{u32 x=r3,y=(LD(u32,4,(24u+r4),4728511u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4728515u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4728517u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4728519u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4728521u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4728523u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4728525u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4728529u,4728527u);r4=p;pc=t;goto out;}
L4826d1:steps+=6;
r1=LD(u32,4,(52u+r4),4728529u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728535u);r4=p;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4728536u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4728538u);r4=p;}
{u32 t=5146672u,p=r4-4;ST(u32,4,p,4728544u,4728539u);r4=p;pc=t;goto out;}
L4826e0:steps+=3;
r0=LD(u32,4,(160u+r6),4728544u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48270b;
L4826ea:steps+=11;
r1=LD(u32,4,(164u+r6),4728554u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4728567u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4728567u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),4728581u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L482710;
L48270b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4728592u,4728587u);r4=p;pc=t;goto out;}
L482710:steps+=10;
r0=LD(u32,4,(160u+r6),4728592u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),4728598u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4728602u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4728604u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728606u);r4=p;}
r1=(160u+r4);
ST(u32,4,(184u+r4),15u,4728614u);
ST(u32,4,(180u+r4),0u,4728625u);
ST(u8,1,(164u+r4),0u,4728636u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4728649u,4728644u);r4=p;pc=t;goto out;}
L482749:steps+=4;
ST(u8,1,(192u+r4),1u,4728649u);
r0=LD(u32,4,(152u+r6),4728657u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L482787;
L48275c:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(144u+r6),4728671u);
if(zf)goto L482776;
L482767:steps+=5;
r2=LD(u32,4,(0u+r6),4728679u);
r2=LD(u32,4,(28u+r2),4728681u);
r0=(148u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728691u);r4=p;}
goto L482783;
L482776:steps+=4;
r0=LD(u32,4,(0u+r6),4728694u);
r2=LD(u32,4,(28u+r0),4728696u);
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4728706u);r4=p;}
L482783:steps+=2;
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4728711u,4728709u);r4=p;pc=t;goto out;}
L482787:steps+=3;
ST(u8,1,(192u+r4),0u,4728711u);
{u32 x=LD(u32,4,(172u+r4),4728719u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4827a9;
L482799:steps+=3;
r0=LD(u32,4,(152u+r4),4728729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728736u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4728742u,4728737u);r4=p;pc=t;goto out;}
L4827a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4827a9:steps+=6;
r0=LD(u32,4,(20u+r4),4728745u);
{u32 x=LD(u32,4,(24u+r4),4728749u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4728749u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),4728757u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4728761u);
if(((sf^of)|zf)){if(steps>=X->end){pc=4728245u;goto out_flags;}goto L4825b5;}
L4827c3:steps+=2;
r1=(44u+r4);
{u32 t=5137456u,p=r4-4;ST(u32,4,p,4728780u,4728775u);r4=p;pc=t;goto out;}
L4827cc:steps+=9;
r1=LD(u32,4,(184u+r4),4728780u);
ST(u32,4,(0u+X->fs),r1,4728787u);
{u32 x=LD(u32,4,r4,4728794u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4728795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4728796u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4728797u);r4+=4;r3=x;}
r1=LD(u32,4,(160u+r4),4728798u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4728812u,4728807u);r4=p;pc=t;goto out;}
L4827ec:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4728814u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4728815u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f482800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4728832u:goto L482800;
case 4728849u:goto L482811;
case 4728866u:goto L482822;
case 4728874u:goto L48282a;
default:goto out_flags;}
L482800:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4728832u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(248u+r6),4728835u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4728842u);r4=p;}
r7=LD(u32,4,(12u+r4),4728843u);
if(zf)goto L482822;
L482811:steps+=5;
r1=LD(u32,4,(248u+r6),4728849u);
r0=LD(u32,4,(0u+r1),4728855u);
r2=LD(u32,4,(236u+r0),4728857u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4728863u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4728866u,4728864u);r4=p;pc=t;goto out;}
L482822:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4728866u);r4=p;}
r1=r6;
{u32 t=5282656u,p=r4-4;ST(u32,4,p,4728874u,4728869u);r4=p;pc=t;goto out;}
L48282a:steps+=3;
{u32 x=LD(u32,4,r4,4728874u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4728875u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4728876u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f482830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4728880u:goto L482830;
case 4728900u:goto L482844;
case 4728913u:goto L482851;
default:goto out_flags;}
L482830:steps+=8;
r0=LD(u32,4,(8u+r4),4728880u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4728884u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r4),4728887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728891u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4728892u);r4=p;}
r1=r6;
{u32 t=5282208u,p=r4-4;ST(u32,4,p,4728900u,4728895u);r4=p;pc=t;goto out;}
L482844:steps+=4;
r2=LD(u32,4,(16u+r6),4728900u);
r1=LD(u32,4,(92u+r2),4728903u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4728906u);r4=p;}
{u32 t=5611216u,p=r4-4;ST(u32,4,p,4728913u,4728908u);r4=p;pc=t;goto out;}
L482851:steps+=2;
{u32 x=LD(u32,4,r4,4728913u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4728914u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f482860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4728928u:goto L482860;
case 4728986u:goto L48289a;
case 4728992u:goto L4828a0;
case 4728997u:goto L4828a5;
case 4729004u:goto L4828ac;
case 4729013u:goto L4828b5;
case 4729018u:goto L4828ba;
case 4729021u:goto L4828bd;
case 4729036u:goto L4828cc;
case 4729044u:goto L4828d4;
case 4729085u:goto L4828fd;
case 4729106u:goto L482912;
case 4729122u:goto L482922;
case 4729132u:goto L48292c;
case 4729135u:goto L48292f;
case 4729162u:goto L48294a;
case 4729172u:goto L482954;
case 4729175u:goto L482957;
case 4729202u:goto L482972;
case 4729212u:goto L48297c;
case 4729215u:goto L48297f;
case 4729236u:goto L482994;
case 4729240u:goto L482998;
case 4729245u:goto L48299d;
case 4729250u:goto L4829a2;
case 4729255u:goto L4829a7;
default:goto out_flags;}
L482860:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4728928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4728934u);r4=p;}
{u32 x=7100688u,p=r4-4;ST(u32,4,p,x,4728936u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4728941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728947u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4728951u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4728952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4728953u);r4=p;}
r0=LD(u32,4,(7721152u),4728954u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4728961u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,4728966u);
r7=LD(u32,4,(8u+r5),4728972u);
r3=r1;
r1=r7;
r0=r3;
{u32 t=5632560u,p=r4-4;ST(u32,4,p,4728986u,4728981u);r4=p;pc=t;goto out;}
L48289a:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L4828a5;
L4828a0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4728997u,4728992u);r4=p;pc=t;goto out;}
L4828a5:steps+=3;
r0=LD(u32,4,(4u+r3),4728997u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4828d4;
L4828ac:steps+=3;
{u32 x=LD(u32,4,(36u+r6),4729004u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),4729008u);
if(cf)goto L4828ba;
L4828b5:steps+=2;
r0=LD(u32,4,(16u+r6),4729013u);
goto L4828bd;
L4828ba:steps+=1;
r0=(16u+r6);
L4828bd:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4729021u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729022u);r4=p;}
r0=LD(u32,4,(20u+r7),4729023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729026u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4729027u);r4=p;}
r1=r7;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4729036u,4729031u);r4=p;pc=t;goto out;}
L4828cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L482994;
L4828d4:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),15u,4729046u);
ST(u32,4,(44u+r4),r0,4729054u);
ST(u8,1,(28u+r4),((r0>>0)&255u),4729058u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4729066u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729067u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4729072u);r4=p;}
ST(u32,4,(132u+r4),r0,4729073u);
{u32 t=4730208u,p=r4-4;ST(u32,4,p,4729085u,4729080u);r4=p;pc=t;goto out;}
L4828fd:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4729085u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4729086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729087u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729092u);r4=p;}
ST(u8,1,(136u+r4),1u,4729093u);
{u32 t=4729616u,p=r4-4;ST(u32,4,p,4729106u,4729101u);r4=p;pc=t;goto out;}
L482912:steps+=5;
r3=LD(u32,4,(0u+r0),4729106u);
r6=LD(u32,4,(4u+r0),4729108u);
r7=16u;
{u32 x=LD(u32,4,(104u+r4),4729116u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48292f;
L482922:steps+=3;
r1=LD(u32,4,(84u+r4),4729122u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4729126u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4729132u,4729127u);r4=p;pc=t;goto out;}
L48292c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48292f:steps+=5;
{u32 x=LD(u32,4,(76u+r4),4729135u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,4729139u);
ST(u32,4,(100u+r4),0u,4729147u);
ST(u8,1,(84u+r4),0u,4729155u);
if(cf)goto L482957;
L48294a:steps+=3;
r2=LD(u32,4,(56u+r4),4729162u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4729166u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4729172u,4729167u);r4=p;pc=t;goto out;}
L482954:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L482957:steps+=5;
{u32 x=LD(u32,4,(48u+r4),4729175u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,4729179u);
ST(u32,4,(72u+r4),0u,4729187u);
ST(u8,1,(56u+r4),0u,4729195u);
if(cf)goto L48297f;
L482972:steps+=3;
r0=LD(u32,4,(28u+r4),4729202u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729206u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4729212u,4729207u);r4=p;pc=t;goto out;}
L48297c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48297f:steps+=3;
ST(u32,4,(48u+r4),15u,4729215u);
ST(u32,4,(44u+r4),0u,4729223u);
ST(u8,1,(28u+r4),0u,4729231u);
L482994:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48299d;
L482998:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4729245u,4729240u);r4=p;pc=t;goto out;}
L48299d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4729245u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4829a7;
L4829a2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4729255u,4729250u);r4=p;pc=t;goto out;}
L4829a7:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(112u+r4),4729258u);
ST(u32,4,(0u+X->fs),r1,4729262u);
{u32 x=LD(u32,4,r4,4729269u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4729270u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4729271u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4729272u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4729275u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4729276u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4829c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4729280u:goto L4829c0;
case 4729360u:goto L482a10;
case 4729369u:goto L482a19;
case 4729386u:goto L482a2a;
case 4729422u:goto L482a4e;
case 4729430u:goto L482a56;
case 4729434u:goto L482a5a;
case 4729439u:goto L482a5f;
case 4729470u:goto L482a7e;
case 4729480u:goto L482a88;
case 4729483u:goto L482a8b;
case 4729489u:goto L482a91;
case 4729520u:goto L482ab0;
case 4729529u:goto L482ab9;
case 4729542u:goto L482ac6;
case 4729564u:goto L482adc;
case 4729570u:goto L482ae2;
case 4729580u:goto L482aec;
case 4729583u:goto L482aef;
default:goto out_flags;}
L4829c0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4729280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4729286u);r4=p;}
{u32 x=7157824u,p=r4-4;ST(u32,4,p,x,4729288u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4729293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729299u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4729303u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4729304u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729305u);r4=p;}
r0=LD(u32,4,(7721152u),4729306u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729313u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4729318u);
r0=LD(u32,4,(8u+r5),4729324u);
ST(u32,4,(0u+r0),7335460u,4729327u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7335460u;
ST(u32,4,(52u+r4),15u,4729340u);
ST(u32,4,(48u+r4),r3,4729348u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4729352u);
r1=(1u+r0);

L482a10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4729360u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4729360u;goto out_flags;}goto L482a10;}
L482a19:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729371u);r4=p;}
{u32 x=7335460u,p=r4-4;ST(u32,4,p,x,4729372u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4729386u,4729381u);r4=p;pc=t;goto out;}
L482a2a:steps+=8;
ST(u32,4,(96u+r4),r3,4729386u);
r7=LD(u32,4,(7893980u),4729390u);
r6=LD(u32,4,(472u+r7),4729396u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4729412u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,4729422u,4729417u);r4=p;pc=t;goto out;}
L482a4e:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4729424u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482a5a;
L482a56:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482a5f;
L482a5a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4729439u,4729434u);r4=p;pc=t;goto out;}
L482a5f:steps+=8;
{u32 x=LD(u32,4,(4u+r3),4729439u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4729442u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,4729453u);
{u32 x=LD(u32,4,(52u+r4),4729461u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),4729465u);
if(cf)goto L482a8b;
L482a7e:steps+=3;
r0=LD(u32,4,(32u+r4),4729470u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729474u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4729480u,4729475u);r4=p;pc=t;goto out;}
L482a88:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L482a8b:steps+=2;
{u32 x=LD(u8,1,(4u+r7),4729483u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482aef;
L482a91:steps+=7;
r1=LD(u32,4,(0u+r7),4729489u);
r0=r1;
ST(u32,4,(80u+r4),15u,4729493u);
ST(u32,4,(76u+r4),0u,4729501u);
ST(u8,1,(60u+r4),0u,4729509u);
r6=(1u+r0);
r1=(0u+r1);
L482ab0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4729520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4729520u;goto out_flags;}goto L482ab0;}
L482ab9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4729532u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4729542u,4729537u);r4=p;pc=t;goto out;}
L482ac6:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,4729542u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,4729551u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,4729564u,4729559u);r4=p;pc=t;goto out;}
L482adc:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4729564u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L482aef;
L482ae2:steps+=3;
r1=LD(u32,4,(60u+r4),4729570u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4729574u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4729580u,4729575u);r4=p;pc=t;goto out;}
L482aec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L482aef:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),4729585u);
ST(u32,4,(0u+X->fs),r1,4729589u);
{u32 x=LD(u32,4,r4,4729596u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4729597u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4729598u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4729599u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4729602u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4729603u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f482b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4729616u:goto L482b10;
case 4729635u:goto L482b23;
case 4729650u:goto L482b32;
case 4729661u:goto L482b3d;
case 4729675u:goto L482b4b;
case 4729679u:goto L482b4f;
case 4729684u:goto L482b54;
case 4729694u:goto L482b5e;
case 4729708u:goto L482b6c;
case 4729716u:goto L482b74;
case 4729729u:goto L482b81;
case 4729740u:goto L482b8c;
case 4729751u:goto L482b97;
case 4729755u:goto L482b9b;
case 4729760u:goto L482ba0;
case 4729766u:goto L482ba6;
case 4729784u:goto L482bb8;
case 4729792u:goto L482bc0;
case 4729813u:goto L482bd5;
case 4729824u:goto L482be0;
case 4729842u:goto L482bf2;
case 4729846u:goto L482bf6;
case 4729867u:goto L482c0b;
case 4729881u:goto L482c19;
case 4729885u:goto L482c1d;
case 4729897u:goto L482c29;
case 4729907u:goto L482c33;
case 4729918u:goto L482c3e;
case 4729930u:goto L482c4a;
case 4729941u:goto L482c55;
case 4729945u:goto L482c59;
case 4729956u:goto L482c64;
case 4729964u:goto L482c6c;
case 4729996u:goto L482c8c;
case 4730009u:goto L482c99;
case 4730017u:goto L482ca1;
case 4730029u:goto L482cad;
case 4730033u:goto L482cb1;
case 4730048u:goto L482cc0;
case 4730061u:goto L482ccd;
case 4730072u:goto L482cd8;
case 4730087u:goto L482ce7;
case 4730098u:goto L482cf2;
case 4730102u:goto L482cf6;
case 4730114u:goto L482d02;
default:goto out_flags;}
L482b10:steps+=8;
r1=LD(u32,4,(4u+r3),4729616u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),4729622u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4729626u);r4=p;}
r5=LD(u32,4,(32u+r4),4729627u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4729631u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729632u);r4=p;}
if(!zf)goto L482b3d;
L482b23:steps+=6;
r0=LD(u32,4,(44u+r4),4729635u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4729639u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4729640u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4729642u);r4=p;}
r7=r3;
{u32 t=4730912u,p=r4-4;ST(u32,4,p,4729650u,4729645u);r4=p;pc=t;goto out;}
L482b32:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4729652u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4729653u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4729654u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4729658u);r4+=20;goto out;}
L482b3d:steps+=5;
r7=LD(u32,4,(48u+r4),4729661u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r1),4729667u);
ST(u32,4,(24u+r4),r2,4729669u);
if(zf)goto L482b4f;
L482b4b:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482b54;
L482b4f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4729684u,4729679u);r4=p;pc=t;goto out;}
L482b54:steps+=3;
r6=LD(u32,4,(52u+r4),4729684u);
{u32 x=r6,y=(LD(u32,4,(24u+r4),4729688u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482b8c;
L482b5e:steps+=4;
r7=LD(u32,4,(44u+r4),4729694u);
r0=(12u+r6);
r1=r7;
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4729708u,4729703u);r4=p;pc=t;goto out;}
L482b6c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482cf6;
L482b74:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729716u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4729717u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4729719u);r4=p;}
r1=r6;
r7=r3;
{u32 t=4730912u,p=r4-4;ST(u32,4,p,4729729u,4729724u);r4=p;pc=t;goto out;}
L482b81:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4729731u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4729732u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4729733u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4729737u);r4+=20;goto out;}
L482b8c:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),4729742u);
ST(u32,4,(24u+r4),r0,4729745u);
if(zf)goto L482b9b;
L482b97:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482ba0;
L482b9b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4729760u,4729755u);r4=p;pc=t;goto out;}
L482ba0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),4729760u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482be0;
L482ba6:steps+=5;
r1=LD(u32,4,(4u+r3),4729766u);
r1=LD(u32,4,(8u+r1),4729769u);
r0=LD(u32,4,(44u+r4),4729772u);
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4729784u,4729779u);r4=p;pc=t;goto out;}
L482bb8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482cf2;
L482bc0:steps+=8;
r2=LD(u32,4,(44u+r4),4729792u);
r0=LD(u32,4,(4u+r3),4729796u);
r1=LD(u32,4,(8u+r0),4729799u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4729802u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4729803u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4729805u);r4=p;}
r7=r3;
{u32 t=4730912u,p=r4-4;ST(u32,4,p,4729813u,4729808u);r4=p;pc=t;goto out;}
L482bd5:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4729815u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4729816u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4729817u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4729821u);r4+=20;goto out;}
L482be0:steps+=5;
r7=LD(u32,4,(44u+r4),4729824u);
r0=(12u+r6);
r1=r7;
ST(u32,4,(40u+r4),r0,4729833u);
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4729842u,4729837u);r4=p;pc=t;goto out;}
L482bf2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482c59;
L482bf6:steps+=5;
r1=LD(u32,4,(48u+r4),4729846u);
ST(u32,4,(16u+r4),r6,4729850u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r1,4729858u);
{u32 t=5646160u,p=r4-4;ST(u32,4,p,4729867u,4729862u);r4=p;pc=t;goto out;}
L482c0b:steps+=4;
r6=LD(u32,4,(16u+r4),4729867u);
r1=(12u+r6);
r0=r7;
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4729881u,4729876u);r4=p;pc=t;goto out;}
L482c19:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482c55;
L482c1d:steps+=5;
r2=LD(u32,4,(8u+r6),4729885u);
{u32 x=LD(u8,1,(69u+r2),4729888u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4729892u);r4=p;}
r7=r3;
if(zf)goto L482c3e;
L482c29:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4729897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4729899u);r4=p;}
r1=r6;
{u32 t=4730912u,p=r4-4;ST(u32,4,p,4729907u,4729902u);r4=p;pc=t;goto out;}
L482c33:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4729909u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4729910u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4729911u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4729915u);r4+=20;goto out;}
L482c3e:steps+=4;
r1=LD(u32,4,(56u+r4),4729918u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4729922u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4729924u);r4=p;}
{u32 t=4730912u,p=r4-4;ST(u32,4,p,4729930u,4729925u);r4=p;pc=t;goto out;}
L482c4a:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4729932u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4729933u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4729934u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4729938u);r4+=20;goto out;}
L482c55:steps+=1;
r6=LD(u32,4,(52u+r4),4729941u);
L482c59:steps+=3;
r1=LD(u32,4,(40u+r4),4729945u);
r0=r7;
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4729956u,4729951u);r4=p;pc=t;goto out;}
L482c64:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482cf2;
L482c6c:steps+=8;
r0=LD(u32,4,(48u+r4),4729964u);
r1=LD(u32,4,(4u+r3),4729968u);
ST(u32,4,(16u+r4),r6,4729971u);
r6=(12u+r4);
ST(u32,4,(12u+r4),r0,4729979u);
ST(u32,4,(24u+r4),r1,4729983u);
ST(u32,4,(20u+r4),r3,4729987u);
{u32 t=4732592u,p=r4-4;ST(u32,4,p,4729996u,4729991u);r4=p;pc=t;goto out;}
L482c8c:steps+=3;
r6=(20u+r4);
r7=(12u+r4);
{u32 t=5504320u,p=r4-4;ST(u32,4,p,4730009u,4730004u);r4=p;pc=t;goto out;}
L482c99:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),4730011u);
if(!zf)goto L482cb1;
L482ca1:steps+=3;
r1=LD(u32,4,(44u+r4),4730017u);
r0=(12u+r6);
{u32 t=4213600u,p=r4-4;ST(u32,4,p,4730029u,4730024u);r4=p;pc=t;goto out;}
L482cad:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482cf2;
L482cb1:steps+=5;
r1=LD(u32,4,(52u+r4),4730033u);
r2=LD(u32,4,(8u+r1),4730037u);
{u32 x=LD(u8,1,(69u+r2),4730040u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L482cd8;
L482cc0:steps+=5;
r0=LD(u32,4,(44u+r4),4730048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730052u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4730053u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4730055u);r4=p;}
{u32 t=4730912u,p=r4-4;ST(u32,4,p,4730061u,4730056u);r4=p;pc=t;goto out;}
L482ccd:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4730063u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4730064u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4730065u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4730069u);r4+=20;goto out;}
L482cd8:steps+=6;
r1=LD(u32,4,(44u+r4),4730072u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4730076u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4730077u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4730079u);r4=p;}
r1=r6;
{u32 t=4730912u,p=r4-4;ST(u32,4,p,4730087u,4730082u);r4=p;pc=t;goto out;}
L482ce7:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,4730089u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4730090u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4730091u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4730095u);r4+=20;goto out;}
L482cf2:steps+=1;
r7=LD(u32,4,(44u+r4),4730098u);
L482cf6:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4730102u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4730107u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4730108u);r4=p;}
{u32 t=4730336u,p=r4-4;ST(u32,4,p,4730114u,4730109u);r4=p;pc=t;goto out;}
L482d02:steps+=10;
r1=LD(u32,4,(0u+r0),4730114u);
ST(u32,4,(0u+r5),r1,4730116u);
r2=LD(u32,4,(4u+r0),4730119u);
{u32 x=LD(u32,4,r4,4730122u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4730123u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,4730124u);
r0=r5;
{u32 x=LD(u32,4,r4,4730129u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4730133u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f482d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4730144u:goto L482d20;
case 4730175u:goto L482d3f;
case 4730184u:goto L482d48;
default:goto out_flags;}
L482d20:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4730144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4730153u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4730156u);
r1=LD(u32,4,(0u+r0),4730159u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4730162u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4730163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4730164u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730169u);r4=p;}
{u32 t=4730704u,p=r4-4;ST(u32,4,p,4730175u,4730170u);r4=p;pc=t;goto out;}
L482d3f:steps+=3;
r1=LD(u32,4,(4u+r7),4730175u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4730178u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4730184u,4730179u);r4=p;pc=t;goto out;}
L482d48:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4730189u);
ST(u32,4,(8u+r7),r0,4730192u);
{u32 x=LD(u32,4,r4,4730195u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4730198u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4730199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f482d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4730208u:goto L482d60;
case 4730276u:goto L482da4;
case 4730309u:goto L482dc5;
default:goto out_flags;}
L482d60:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4730208u);r4=p;}
{u32 x=7069032u,p=r4-4;ST(u32,4,p,x,4730210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4730215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730221u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4730222u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4730223u);r4=p;}
r0=LD(u32,4,(7721152u),4730224u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730231u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4730236u);
r6=LD(u32,4,(28u+r4),4730242u);
r0=LD(u32,4,(32u+r4),4730246u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4730252u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4730254u);r4=p;}
ST(u32,4,(24u+r6),15u,4730255u);
ST(u32,4,(20u+r6),r3,4730262u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730265u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4730268u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4730276u,4730271u);r4=p;pc=t;goto out;}
L482da4:steps+=10;
r2=LD(u32,4,(36u+r4),4730276u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4730280u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4730285u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4730289u);r4=p;}
ST(u32,4,(24u+r1),15u,4730290u);
ST(u32,4,(20u+r1),r3,4730297u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4730300u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4730301u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4730309u,4730304u);r4=p;pc=t;goto out;}
L482dc5:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),4730311u);
ST(u32,4,(0u+X->fs),r1,4730315u);
{u32 x=LD(u32,4,r4,4730322u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4730323u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4730324u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4730328u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f482de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4730336u:goto L482de0;
case 4730375u:goto L482e07;
case 4730400u:goto L482e20;
case 4730407u:goto L482e27;
case 4730420u:goto L482e34;
case 4730425u:goto L482e39;
case 4730428u:goto L482e3c;
case 4730440u:goto L482e48;
case 4730442u:goto L482e4a;
case 4730448u:goto L482e50;
case 4730450u:goto L482e52;
case 4730460u:goto L482e5c;
case 4730462u:goto L482e5e;
case 4730474u:goto L482e6a;
case 4730481u:goto L482e71;
case 4730485u:goto L482e75;
case 4730490u:goto L482e7a;
case 4730497u:goto L482e81;
case 4730499u:goto L482e83;
case 4730510u:goto L482e8e;
case 4730514u:goto L482e92;
case 4730517u:goto L482e95;
case 4730523u:goto L482e9b;
case 4730530u:goto L482ea2;
case 4730544u:goto L482eb0;
case 4730551u:goto L482eb7;
case 4730566u:goto L482ec6;
case 4730571u:goto L482ecb;
case 4730599u:goto L482ee7;
case 4730608u:goto L482ef0;
case 4730612u:goto L482ef4;
case 4730627u:goto L482f03;
case 4730632u:goto L482f08;
case 4730635u:goto L482f0b;
case 4730648u:goto L482f18;
case 4730652u:goto L482f1c;
case 4730670u:goto L482f2e;
default:goto out_flags;}
L482de0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4730336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),4730345u);
r0=LD(u32,4,(4u+r2),4730348u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4730351u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4730352u);r4=p;}
r6=LD(u32,4,(4u+r0),4730353u);
{u32 x=LD(u8,1,(69u+r6),4730356u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4730360u);r4=p;}
r7=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),4730365u);
if(!zf)goto L482ea2;
L482e07:steps+=7;
r2=LD(u32,4,(16u+r5),4730375u);
r0=LD(u32,4,(20u+r2),4730378u);
r1=LD(u32,4,(24u+r2),4730381u);
ST(u32,4,(24u+r4),r0,4730384u);
ST(u32,4,(20u+r4),r0,4730388u);
ST(u32,4,(28u+r4),r1,4730392u);
goto L482e27;
L482e20:steps+=2;
r2=LD(u32,4,(16u+r5),4730400u);
r0=LD(u32,4,(20u+r4),4730403u);
L482e27:steps+=4;
{u32 x=LD(u32,4,(36u+r6),4730407u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(32u+r6),4730411u);
ST(u32,4,(32u+r4),r6,4730414u);
if(cf)goto L482e39;
L482e34:steps+=2;
r1=LD(u32,4,(16u+r6),4730420u);
goto L482e3c;
L482e39:steps+=1;
r1=(16u+r6);
L482e3c:steps+=4;
r7=LD(u32,4,(24u+r4),4730428u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,4730434u);
if(!cf)goto L482e4a;
L482e48:steps+=1;
r7=r0;
L482e4a:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L482e52;
L482e50:steps+=1;
r1=r3;
L482e52:steps+=3;
{u32 x=LD(u32,4,(28u+r4),4730450u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L482e5e;
L482e5c:steps+=1;
r0=LD(u32,4,(0u+r0),4730460u);
L482e5e:steps+=5;
r2=LD(u32,4,(12u+r4),4730462u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4730466u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4730467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730468u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4730474u,4730469u);r4=p;pc=t;goto out;}
L482e6a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482e83;
L482e71:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L482e7a;
L482e75:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L482e81;
L482e7a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L482e81:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L482e83:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),4730504u);
if(zf)goto L482e92;
L482e8e:steps+=2;
r6=LD(u32,4,(0u+r6),4730510u);
goto L482e95;
L482e92:steps+=1;
r6=LD(u32,4,(8u+r6),4730514u);
L482e95:steps+=2;
{u32 x=LD(u8,1,(69u+r6),4730517u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4730400u;goto out_flags;}goto L482e20;}
L482e9b:steps+=2;
r7=LD(u32,4,(32u+r4),4730523u);
r2=LD(u32,4,(8u+r5),4730527u);
L482ea2:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
ST(u32,4,(36u+r4),r6,4730534u);
ST(u32,4,(32u+r4),r2,4730538u);
if(zf)goto L482ef4;
L482eb0:steps+=3;
r0=LD(u32,4,(4u+r2),4730544u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4730547u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482ee7;
L482eb7:steps+=7;
r1=LD(u32,4,(16u+r5),4730551u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4730554u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4730555u);r4=p;}
r0=(40u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730563u);r4=p;}
r7=r2;
L482ec6:steps+=1;
{u32 t=4730912u,p=r4-4;ST(u32,4,p,4730571u,4730566u);r4=p;pc=t;goto out;}
L482ecb:steps+=13;
r2=LD(u32,4,(0u+r0),4730571u);
r1=LD(u32,4,(12u+r5),4730573u);
r0=LD(u32,4,(4u+r0),4730576u);
ST(u32,4,(4u+r1),r0,4730579u);
ST(u32,4,(0u+r1),r2,4730582u);
ST(u8,1,(8u+r1),1u,4730584u);
r0=r1;
{u32 x=LD(u32,4,r4,4730590u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4730591u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4730592u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4730595u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4730596u);r4+=16;goto out;}
L482ee7:steps+=2;
r6=(32u+r4);
{u32 t=5646160u,p=r4-4;ST(u32,4,p,4730608u,4730603u);r4=p;pc=t;goto out;}
L482ef0:steps+=1;
r6=LD(u32,4,(36u+r4),4730608u);
L482ef4:steps+=5;
r3=LD(u32,4,(16u+r5),4730612u);
{u32 x=LD(u32,4,(24u+r3),4730615u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r3),4730619u);
r1=(12u+r6);
if(cf)goto L482f08;
L482f03:steps+=2;
r0=LD(u32,4,(4u+r3),4730627u);
goto L482f0b;
L482f08:steps+=1;
r0=(4u+r3);
L482f0b:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4730635u);r4=p;}
r2=LD(u32,4,(20u+r1),4730636u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730639u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4730640u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4730641u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,4730648u,4730643u);r4=p;pc=t;goto out;}
L482f18:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L482f2e;
L482f1c:steps+=8;
r0=LD(u32,4,(16u+r4),4730652u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4730656u);r4=p;}
r1=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730661u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4730662u);r4=p;}
r1=r7;
r7=LD(u32,4,(8u+r5),4730665u);
{if(steps>=X->end){pc=4730566u;goto out_flags;}goto L482ec6;}
L482f2e:steps+=11;
r0=LD(u32,4,(12u+r5),4730670u);
r1=LD(u32,4,(32u+r4),4730673u);
{u32 x=LD(u32,4,r4,4730677u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r6,4730678u);
{u32 x=LD(u32,4,r4,4730681u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r1,4730682u);
ST(u8,1,(8u+r0),0u,4730684u);
{u32 x=LD(u32,4,r4,4730688u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4730691u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4730692u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f482f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4730704u:goto L482f50;
case 4730723u:goto L482f63;
case 4730727u:goto L482f67;
case 4730732u:goto L482f6c;
case 4730740u:goto L482f74;
case 4730751u:goto L482f7f;
case 4730755u:goto L482f83;
case 4730760u:goto L482f88;
case 4730766u:goto L482f8e;
case 4730780u:goto L482f9c;
case 4730832u:goto L482fd0;
case 4730836u:goto L482fd4;
case 4730842u:goto L482fda;
case 4730847u:goto L482fdf;
case 4730853u:goto L482fe5;
case 4730862u:goto L482fee;
case 4730875u:goto L482ffb;
case 4730885u:goto L483005;
default:goto out_flags;}
L482f50:steps+=9;
r0=LD(u32,4,(4u+r7),4730704u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4730710u);r4=p;}
r3=LD(u32,4,(24u+r4),4730711u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4730717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4730718u);r4=p;}
r6=LD(u32,4,(0u+r0),4730719u);
if(zf)goto L482f67;
L482f63:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482f6c;
L482f67:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4730732u,4730727u);r4=p;pc=t;goto out;}
L482f6c:steps+=3;
r5=LD(u32,4,(36u+r4),4730732u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482fd0;
L482f74:steps+=4;
r0=LD(u32,4,(40u+r4),4730740u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4730746u);
if(zf)goto L482f83;
L482f7f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482f88;
L482f83:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4730760u,4730755u);r4=p;pc=t;goto out;}
L482f88:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4730760u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L482fd0;
L482f8e:steps+=5;
r1=LD(u32,4,(4u+r7),4730766u);
r2=LD(u32,4,(4u+r1),4730769u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4730772u);r4=p;}
r1=r7;
{u32 t=4732432u,p=r4-4;ST(u32,4,p,4730780u,4730775u);r4=p;pc=t;goto out;}
L482f9c:steps+=17;
r0=LD(u32,4,(4u+r7),4730780u);
ST(u32,4,(4u+r0),r0,4730783u);
r0=LD(u32,4,(4u+r7),4730786u);
ST(u32,4,(8u+r7),0u,4730789u);
ST(u32,4,(0u+r0),r0,4730796u);
r0=LD(u32,4,(4u+r7),4730798u);
ST(u32,4,(8u+r0),r0,4730801u);
r0=LD(u32,4,(4u+r7),4730804u);
r1=LD(u32,4,(0u+r0),4730807u);
r0=LD(u32,4,(28u+r4),4730809u);
ST(u32,4,(4u+r0),r1,4730813u);
ST(u32,4,(0u+r0),r7,4730816u);
{u32 x=LD(u32,4,r4,4730818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4730819u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4730820u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4730824u);r4+=24;goto out;}
L482fd0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482fda;
L482fd4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(40u+r4),4730836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L482fdf;
L482fda:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4730847u,4730842u);r4=p;pc=t;goto out;}
L482fdf:steps+=2;
{u32 x=r5,y=(LD(u32,4,(44u+r4),4730847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L483005;
L482fe5:steps+=2;
r6=(32u+r4);
{u32 t=4732592u,p=r4-4;ST(u32,4,p,4730862u,4730857u);r4=p;pc=t;goto out;}
L482fee:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4730862u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4730863u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4730868u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4730869u);r4=p;}
{u32 t=4731408u,p=r4-4;ST(u32,4,p,4730875u,4730870u);r4=p;pc=t;goto out;}
L482ffb:steps+=3;
r5=LD(u32,4,(36u+r4),4730875u);
r3=LD(u32,4,(32u+r4),4730879u);
{if(steps>=X->end){pc=4730832u;goto out_flags;}goto L482fd0;}
L483005:steps+=8;
r0=LD(u32,4,(28u+r4),4730885u);
{u32 x=LD(u32,4,r4,4730889u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,4730890u);
{u32 x=LD(u32,4,r4,4730893u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,4730894u);
{u32 x=LD(u32,4,r4,4730896u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4730900u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f483020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4730912u:goto L483020;
case 4730961u:goto L483051;
case 4730996u:goto L483074;
case 4731014u:goto L483086;
case 4731037u:goto L48309d;
case 4731055u:goto L4830af;
case 4731072u:goto L4830c0;
case 4731088u:goto L4830d0;
case 4731095u:goto L4830d7;
case 4731104u:goto L4830e0;
case 4731108u:goto L4830e4;
case 4731119u:goto L4830ef;
case 4731122u:goto L4830f2;
case 4731140u:goto L483104;
case 4731149u:goto L48310d;
case 4731158u:goto L483116;
case 4731183u:goto L48312f;
case 4731188u:goto L483134;
case 4731196u:goto L48313c;
case 4731224u:goto L483158;
case 4731226u:goto L48315a;
case 4731234u:goto L483162;
case 4731256u:goto L483178;
case 4731260u:goto L48317c;
case 4731268u:goto L483184;
case 4731306u:goto L4831aa;
case 4731309u:goto L4831ad;
case 4731323u:goto L4831bb;
case 4731328u:goto L4831c0;
case 4731335u:goto L4831c7;
case 4731339u:goto L4831cb;
case 4731342u:goto L4831ce;
case 4731347u:goto L4831d3;
case 4731363u:goto L4831e3;
default:goto out_flags;}
L483020:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4730912u);r4=p;}
{u32 x=7100632u,p=r4-4;ST(u32,4,p,x,4730914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4730919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730925u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4730929u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4730930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4730931u);r4=p;}
r0=LD(u32,4,(7721152u),4730932u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4730939u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4730944u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4730952u),y=(76695843u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48309d;
L483051:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4730961u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,4730965u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4730974u);
ST(u32,4,(48u+r4),r6,4730982u);
ST(u8,1,(32u+r4),0u,4730986u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4730996u,4730991u);r4=p;pc=t;goto out;}
L483074:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731000u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4731005u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4731014u,4731009u);r4=p;pc=t;goto out;}
L483086:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,4731014u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4731023u);r4=p;}
ST(u32,4,(56u+r4),7231132u,4731024u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4731037u,4731032u);r4=p;pc=t;goto out;}
L48309d:steps+=8;
r2=LD(u32,4,(116u+r4),4731037u);
r0=LD(u32,4,(4u+r7),4731041u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4731044u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4731046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731047u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4731048u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731049u);r4=p;}
{u32 t=4732256u,p=r4-4;ST(u32,4,p,4731055u,4731050u);r4=p;pc=t;goto out;}
L4830af:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4731057u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4731065u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4731065u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4830d0;
L4830c0:steps+=6;
ST(u32,4,(4u+r0),r5,4731072u);
r0=LD(u32,4,(4u+r7),4731075u);
ST(u32,4,(0u+r0),r5,4731078u);
r1=LD(u32,4,(4u+r7),4731080u);
ST(u32,4,(8u+r1),r5,4731083u);
goto L4830f2;
L4830d0:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4731088u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4830e4;
L4830d7:steps+=4;
ST(u32,4,(0u+r6),r5,4731095u);
r0=LD(u32,4,(4u+r7),4731097u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4731100u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4830f2;
L4830e0:steps+=2;
ST(u32,4,(0u+r0),r5,4731104u);
goto L4830f2;
L4830e4:steps+=4;
ST(u32,4,(8u+r6),r5,4731108u);
r0=LD(u32,4,(4u+r7),4731111u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4731114u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4830f2;
L4830ef:steps+=1;
ST(u32,4,(8u+r0),r5,4731119u);
L4830f2:steps+=5;
r2=LD(u32,4,(4u+r5),4731122u);
{u32 x=LD(u8,1,(68u+r2),4731125u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L4831e3;
L483104:steps+=4;
r1=LD(u32,4,(0u+r0),4731140u);
r2=LD(u32,4,(4u+r1),4731142u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4731145u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48315a;
L48310d:steps+=3;
r2=LD(u32,4,(8u+r2),4731149u);
{u32 x=LD(u8,1,(68u+r2),4731152u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48312f;
L483116:steps+=8;
ST(u8,1,(68u+r1),((r3>>0)&255u),4731158u);
ST(u8,1,(68u+r2),((r3>>0)&255u),4731161u);
r2=LD(u32,4,(0u+r0),4731164u);
r1=LD(u32,4,(4u+r2),4731166u);
ST(u8,1,(68u+r1),0u,4731169u);
r2=LD(u32,4,(0u+r0),4731173u);
r6=LD(u32,4,(4u+r2),4731175u);
goto L4831d3;
L48312f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4731183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48313c;
L483134:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4731188u);r4=p;}
r6=r1;
{u32 t=5632704u,p=r4-4;ST(u32,4,p,4731196u,4731191u);r4=p;pc=t;goto out;}
L48313c:steps+=9;
r0=LD(u32,4,(4u+r6),4731196u);
ST(u8,1,(68u+r0),((r3>>0)&255u),4731199u);
r1=LD(u32,4,(4u+r6),4731202u);
r2=LD(u32,4,(4u+r1),4731205u);
ST(u8,1,(68u+r2),0u,4731208u);
r0=LD(u32,4,(4u+r6),4731212u);
r1=LD(u32,4,(4u+r0),4731215u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4731218u);r4=p;}
{u32 t=5632784u,p=r4-4;ST(u32,4,p,4731224u,4731219u);r4=p;pc=t;goto out;}
L483158:steps+=1;
goto L4831d3;
L48315a:steps+=3;
r2=LD(u32,4,(0u+r2),4731226u);
{u32 x=LD(u8,1,(68u+r2),4731228u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483178;
L483162:steps+=8;
ST(u8,1,(68u+r1),((r3>>0)&255u),4731234u);
ST(u8,1,(68u+r2),((r3>>0)&255u),4731237u);
r2=LD(u32,4,(0u+r0),4731240u);
r1=LD(u32,4,(4u+r2),4731242u);
ST(u8,1,(68u+r1),0u,4731245u);
r2=LD(u32,4,(0u+r0),4731249u);
r6=LD(u32,4,(4u+r2),4731251u);
goto L4831d3;
L483178:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4731256u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483184;
L48317c:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4731260u);r4=p;}
r6=r1;
{u32 t=5632784u,p=r4-4;ST(u32,4,p,4731268u,4731263u);r4=p;pc=t;goto out;}
L483184:steps+=13;
r0=LD(u32,4,(4u+r6),4731268u);
ST(u8,1,(68u+r0),((r3>>0)&255u),4731271u);
r1=LD(u32,4,(4u+r6),4731274u);
r2=LD(u32,4,(4u+r1),4731277u);
ST(u8,1,(68u+r2),0u,4731280u);
r0=LD(u32,4,(4u+r6),4731284u);
r0=LD(u32,4,(4u+r0),4731287u);
r1=LD(u32,4,(8u+r0),4731290u);
r2=LD(u32,4,(0u+r1),4731293u);
ST(u32,4,(8u+r0),r2,4731295u);
r2=LD(u32,4,(0u+r1),4731298u);
{u32 x=LD(u8,1,(69u+r2),4731300u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4831ad;
L4831aa:steps+=1;
ST(u32,4,(4u+r2),r0,4731306u);
L4831ad:steps+=5;
r2=LD(u32,4,(4u+r0),4731309u);
ST(u32,4,(4u+r1),r2,4731312u);
r2=LD(u32,4,(4u+r7),4731315u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),4731318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4831c0;
L4831bb:steps+=2;
ST(u32,4,(4u+r2),r1,4731323u);
goto L4831ce;
L4831c0:steps+=3;
r2=LD(u32,4,(4u+r0),4731328u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),4731331u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4831cb;
L4831c7:steps+=2;
ST(u32,4,(0u+r2),r1,4731335u);
goto L4831ce;
L4831cb:steps+=1;
ST(u32,4,(8u+r2),r1,4731339u);
L4831ce:steps+=2;
ST(u32,4,(0u+r1),r0,4731342u);
ST(u32,4,(4u+r0),r1,4731344u);
L4831d3:steps+=4;
r1=LD(u32,4,(4u+r6),4731347u);
{u32 x=LD(u8,1,(68u+r1),4731350u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4731140u;goto out_flags;}goto L483104;}
L4831e3:steps+=14;
r2=LD(u32,4,(4u+r7),4731363u);
r0=LD(u32,4,(4u+r2),4731366u);
ST(u8,1,(68u+r0),((r3>>0)&255u),4731369u);
r0=LD(u32,4,(108u+r4),4731372u);
ST(u32,4,(4u+r0),r5,4731376u);
ST(u32,4,(0u+r0),r7,4731379u);
r1=LD(u32,4,(92u+r4),4731381u);
ST(u32,4,(0u+X->fs),r1,4731385u);
{u32 x=LD(u32,4,r4,4731392u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4731393u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4731394u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4731395u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4731399u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f483210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4731408u:goto L483210;
case 4731457u:goto L483241;
case 4731492u:goto L483264;
case 4731510u:goto L483276;
case 4731533u:goto L48328d;
case 4731542u:goto L483296;
case 4731550u:goto L48329e;
case 4731555u:goto L4832a3;
case 4731564u:goto L4832ac;
case 4731568u:goto L4832b0;
case 4731579u:goto L4832bb;
case 4731588u:goto L4832c4;
case 4731591u:goto L4832c7;
case 4731603u:goto L4832d3;
case 4731608u:goto L4832d8;
case 4731612u:goto L4832dc;
case 4731616u:goto L4832e0;
case 4731619u:goto L4832e3;
case 4731626u:goto L4832ea;
case 4731632u:goto L4832f0;
case 4731636u:goto L4832f4;
case 4731643u:goto L4832fb;
case 4731647u:goto L4832ff;
case 4731649u:goto L483301;
case 4731657u:goto L483309;
case 4731663u:goto L48330f;
case 4731670u:goto L483316;
case 4731677u:goto L48331d;
case 4731686u:goto L483326;
case 4731698u:goto L483332;
case 4731702u:goto L483336;
case 4731711u:goto L48333f;
case 4731714u:goto L483342;
case 4731728u:goto L483350;
case 4731740u:goto L48335c;
case 4731745u:goto L483361;
case 4731752u:goto L483368;
case 4731756u:goto L48336c;
case 4731759u:goto L48336f;
case 4731781u:goto L483385;
case 4731792u:goto L483390;
case 4731804u:goto L48339c;
case 4731808u:goto L4833a0;
case 4731817u:goto L4833a9;
case 4731823u:goto L4833af;
case 4731832u:goto L4833b8;
case 4731847u:goto L4833c7;
case 4731854u:goto L4833ce;
case 4731860u:goto L4833d4;
case 4731867u:goto L4833db;
case 4731875u:goto L4833e3;
case 4731883u:goto L4833eb;
case 4731898u:goto L4833fa;
case 4731905u:goto L483401;
case 4731928u:goto L483418;
case 4731930u:goto L48341a;
case 4731936u:goto L483420;
case 4731951u:goto L48342f;
case 4731957u:goto L483435;
case 4731963u:goto L48343b;
case 4731971u:goto L483443;
case 4731978u:goto L48344a;
case 4731982u:goto L48344e;
case 4731999u:goto L48345f;
case 4732001u:goto L483461;
case 4732008u:goto L483468;
case 4732024u:goto L483478;
case 4732030u:goto L48347e;
case 4732052u:goto L483494;
case 4732055u:goto L483497;
case 4732065u:goto L4834a1;
case 4732074u:goto L4834aa;
case 4732077u:goto L4834ad;
case 4732099u:goto L4834c3;
case 4732108u:goto L4834cc;
case 4732111u:goto L4834cf;
case 4732127u:goto L4834df;
case 4732141u:goto L4834ed;
case 4732147u:goto L4834f3;
default:goto out_flags;}
L483210:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4731408u);r4=p;}
{u32 x=7100584u,p=r4-4;ST(u32,4,p,x,4731410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4731415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731421u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4731425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4731426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4731427u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4731428u);r4=p;}
r0=LD(u32,4,(7721152u),4731429u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731436u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4731441u);
r7=LD(u32,4,(116u+r4),4731447u);
{u32 x=LD(u8,1,(69u+r7),4731451u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48328d;
L483241:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4731457u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,4731461u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4731470u);
ST(u32,4,(48u+r4),r6,4731478u);
ST(u8,1,(32u+r4),0u,4731482u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4731492u,4731487u);r4=p;pc=t;goto out;}
L483264:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4731496u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4731501u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,4731510u,4731505u);r4=p;pc=t;goto out;}
L483276:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,4731510u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4731519u);r4=p;}
ST(u32,4,(56u+r4),7231144u,4731520u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4731533u,4731528u);r4=p;pc=t;goto out;}
L48328d:steps+=2;
r6=(112u+r4);
{u32 t=4732592u,p=r4-4;ST(u32,4,p,4731542u,4731537u);r4=p;pc=t;goto out;}
L483296:steps+=3;
r0=LD(u32,4,(0u+r7),4731542u);
{u32 x=LD(u8,1,(69u+r0),4731544u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4832a3;
L48329e:steps+=2;
r5=LD(u32,4,(8u+r7),4731550u);
goto L4832bb;
L4832a3:steps+=3;
r2=LD(u32,4,(8u+r7),4731555u);
{u32 x=LD(u8,1,(69u+r2),4731558u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4832b0;
L4832ac:steps+=2;
r5=r0;
goto L4832bb;
L4832b0:steps+=4;
r1=LD(u32,4,(116u+r4),4731568u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8u+r1),4731574u);
if(!zf)goto L483326;
L4832bb:steps+=3;
{u32 x=LD(u8,1,(69u+r5),4731579u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),4731583u);
if(!zf)goto L4832c7;
L4832c4:steps+=1;
ST(u32,4,(4u+r5),r6,4731588u);
L4832c7:steps+=4;
r2=LD(u32,4,(104u+r4),4731591u);
r0=LD(u32,4,(4u+r2),4731595u);
{u32 x=LD(u32,4,(4u+r0),4731598u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4832d8;
L4832d3:steps+=2;
ST(u32,4,(4u+r0),r5,4731603u);
goto L4832e3;
L4832d8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4731608u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4832e0;
L4832dc:steps+=2;
ST(u32,4,(0u+r6),r5,4731612u);
goto L4832e3;
L4832e0:steps+=1;
ST(u32,4,(8u+r6),r5,4731616u);
L4832e3:steps+=3;
r3=LD(u32,4,(4u+r2),4731619u);
{u32 x=LD(u32,4,(0u+r3),4731622u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483301;
L4832ea:steps+=2;
{u32 x=LD(u8,1,(69u+r5),4731626u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4832f4;
L4832f0:steps+=2;
r0=r6;
goto L4832ff;
L4832f4:steps+=2;
r0=r5;
{u32 t=4732560u,p=r4-4;ST(u32,4,p,4731643u,4731638u);r4=p;pc=t;goto out;}
L4832fb:steps+=1;
r2=LD(u32,4,(104u+r4),4731643u);
L4832ff:steps+=1;
ST(u32,4,(0u+r3),r0,4731647u);
L483301:steps+=3;
r3=LD(u32,4,(4u+r2),4731649u);
{u32 x=LD(u32,4,(8u+r3),4731652u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483385;
L483309:steps+=2;
{u32 x=LD(u8,1,(69u+r5),4731657u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L483316;
L48330f:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4731665u);
goto L483385;
L483316:steps+=2;
r0=r5;
{u32 t=5647696u,p=r4-4;ST(u32,4,p,4731677u,4731672u);r4=p;pc=t;goto out;}
L48331d:steps+=3;
r2=LD(u32,4,(104u+r4),4731677u);
ST(u32,4,(8u+r3),r0,4731681u);
goto L483385;
L483326:steps+=5;
ST(u32,4,(4u+r0),r1,4731686u);
r0=LD(u32,4,(0u+r7),4731689u);
ST(u32,4,(0u+r1),r0,4731691u);
{u32 x=r1,y=(LD(u32,4,(8u+r7),4731693u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483336;
L483332:steps+=2;
r6=r1;
goto L483350;
L483336:steps+=3;
{u32 x=LD(u8,1,(69u+r5),4731702u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4731706u);
if(!zf)goto L483342;
L48333f:steps+=1;
ST(u32,4,(4u+r5),r6,4731711u);
L483342:steps+=5;
ST(u32,4,(0u+r6),r5,4731714u);
r2=LD(u32,4,(8u+r7),4731716u);
ST(u32,4,(8u+r1),r2,4731719u);
r0=LD(u32,4,(8u+r7),4731722u);
ST(u32,4,(4u+r0),r1,4731725u);
L483350:steps+=4;
r2=LD(u32,4,(104u+r4),4731728u);
r0=LD(u32,4,(4u+r2),4731732u);
{u32 x=LD(u32,4,(4u+r0),4731735u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483361;
L48335c:steps+=2;
ST(u32,4,(4u+r0),r1,4731740u);
goto L48336f;
L483361:steps+=3;
r0=LD(u32,4,(4u+r7),4731745u);
{u32 x=LD(u32,4,(0u+r0),4731748u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48336c;
L483368:steps+=2;
ST(u32,4,(0u+r0),r1,4731752u);
goto L48336f;
L48336c:steps+=1;
ST(u32,4,(8u+r0),r1,4731756u);
L48336f:steps+=7;
r0=LD(u32,4,(4u+r7),4731759u);
ST(u32,4,(4u+r1),r0,4731762u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(68u+r7),4731765u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r1),4731768u)))<<0)&255u);
ST(u8,1,(68u+r1),((r2>>0)&255u),4731771u);
r2=LD(u32,4,(104u+r4),4731774u);
ST(u8,1,(68u+r7),((r0>>0)&255u),4731778u);
L483385:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(68u+r7),4731783u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483497;
L483390:steps+=3;
r0=LD(u32,4,(4u+r2),4731792u);
{u32 x=r5,y=(LD(u32,4,(4u+r0),4731795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L483494;
L48339c:steps+=1;
r4=(0u+r4);
L4833a0:steps+=2;
{u32 x=LD(u8,1,(68u+r5),4731808u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483494;
L4833a9:steps+=3;
r1=LD(u32,4,(0u+r6),4731817u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48341a;
L4833af:steps+=3;
r1=LD(u32,4,(8u+r6),4731823u);
{u32 x=LD(u8,1,(68u+r1),4731826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4833ce;
L4833b8:steps+=5;
ST(u8,1,(68u+r1),((r3>>0)&255u),4731832u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4731835u);r4=p;}
r1=r6;
ST(u8,1,(68u+r6),0u,4731838u);
{u32 t=5632704u,p=r4-4;ST(u32,4,p,4731847u,4731842u);r4=p;pc=t;goto out;}
L4833c7:steps+=2;
r1=LD(u32,4,(8u+r6),4731847u);
r2=LD(u32,4,(104u+r4),4731850u);
L4833ce:steps+=2;
{u32 x=LD(u8,1,(69u+r1),4731854u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48344e;
L4833d4:steps+=3;
r0=LD(u32,4,(0u+r1),4731860u);
{u32 x=LD(u8,1,(68u+r0),4731862u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4833e3;
L4833db:steps+=3;
r0=LD(u32,4,(8u+r1),4731867u);
{u32 x=LD(u8,1,(68u+r0),4731870u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48344a;
L4833e3:steps+=3;
r0=LD(u32,4,(8u+r1),4731875u);
{u32 x=LD(u8,1,(68u+r0),4731878u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483401;
L4833eb:steps+=5;
r0=LD(u32,4,(0u+r1),4731883u);
ST(u8,1,(68u+r0),((r3>>0)&255u),4731885u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4731888u);r4=p;}
ST(u8,1,(68u+r1),0u,4731889u);
{u32 t=5632784u,p=r4-4;ST(u32,4,p,4731898u,4731893u);r4=p;pc=t;goto out;}
L4833fa:steps+=2;
r1=LD(u32,4,(8u+r6),4731898u);
r2=LD(u32,4,(104u+r4),4731901u);
L483401:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r6),4731905u)))<<0)&255u);
ST(u8,1,(68u+r1),((r0>>0)&255u),4731908u);
ST(u8,1,(68u+r6),((r3>>0)&255u),4731911u);
r1=LD(u32,4,(8u+r1),4731914u);
ST(u8,1,(68u+r1),((r3>>0)&255u),4731917u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4731920u);r4=p;}
r1=r6;
{u32 t=5632704u,p=r4-4;ST(u32,4,p,4731928u,4731923u);r4=p;pc=t;goto out;}
L483418:steps+=1;
goto L483494;
L48341a:steps+=2;
{u32 x=LD(u8,1,(68u+r1),4731930u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483435;
L483420:steps+=5;
ST(u8,1,(68u+r1),((r3>>0)&255u),4731936u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4731939u);r4=p;}
r1=r6;
ST(u8,1,(68u+r6),0u,4731942u);
{u32 t=5632784u,p=r4-4;ST(u32,4,p,4731951u,4731946u);r4=p;pc=t;goto out;}
L48342f:steps+=2;
r1=LD(u32,4,(0u+r6),4731951u);
r2=LD(u32,4,(104u+r4),4731953u);
L483435:steps+=2;
{u32 x=LD(u8,1,(69u+r1),4731957u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48344e;
L48343b:steps+=3;
r0=LD(u32,4,(8u+r1),4731963u);
{u32 x=LD(u8,1,(68u+r0),4731966u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483461;
L483443:steps+=3;
r0=LD(u32,4,(0u+r1),4731971u);
{u32 x=LD(u8,1,(68u+r0),4731973u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483461;
L48344a:steps+=1;
ST(u8,1,(68u+r1),0u,4731978u);
L48344e:steps+=5;
r1=LD(u32,4,(4u+r2),4731982u);
r5=r6;
{u32 x=r5,y=(LD(u32,4,(4u+r1),4731987u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4731990u);
if(!zf){if(steps>=X->end){pc=4731808u;goto out_flags;}goto L4833a0;}
L48345f:steps+=1;
goto L483494;
L483461:steps+=3;
r0=LD(u32,4,(0u+r1),4732001u);
{u32 x=LD(u8,1,(68u+r0),4732003u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48347e;
L483468:steps+=5;
r0=LD(u32,4,(8u+r1),4732008u);
ST(u8,1,(68u+r0),((r3>>0)&255u),4732011u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4732014u);r4=p;}
ST(u8,1,(68u+r1),0u,4732015u);
{u32 t=5632704u,p=r4-4;ST(u32,4,p,4732024u,4732019u);r4=p;pc=t;goto out;}
L483478:steps+=2;
r1=LD(u32,4,(0u+r6),4732024u);
r2=LD(u32,4,(104u+r4),4732026u);
L48347e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(68u+r6),4732030u)))<<0)&255u);
ST(u8,1,(68u+r1),((r0>>0)&255u),4732033u);
ST(u8,1,(68u+r6),((r3>>0)&255u),4732036u);
r1=LD(u32,4,(0u+r1),4732039u);
ST(u8,1,(68u+r1),((r3>>0)&255u),4732041u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4732044u);r4=p;}
r1=r6;
{u32 t=5632784u,p=r4-4;ST(u32,4,p,4732052u,4732047u);r4=p;pc=t;goto out;}
L483494:steps+=1;
ST(u8,1,(68u+r5),((r3>>0)&255u),4732052u);
L483497:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(64u+r7),4732060u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4834ad;
L4834a1:steps+=3;
r2=LD(u32,4,(44u+r7),4732065u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4732068u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4732074u,4732069u);r4=p;pc=t;goto out;}
L4834aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4834ad:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=15u;
ST(u32,4,(64u+r7),r3,4732084u);
ST(u32,4,(60u+r7),r6,4732087u);
ST(u8,1,(44u+r7),0u,4732090u);
{u32 x=LD(u32,4,(36u+r7),4732094u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4834cf;
L4834c3:steps+=3;
r0=LD(u32,4,(16u+r7),4732099u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732102u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4732108u,4732103u);r4=p;pc=t;goto out;}
L4834cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4834cf:steps+=5;
ST(u32,4,(36u+r7),r3,4732111u);
ST(u32,4,(32u+r7),r6,4732114u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732117u);r4=p;}
ST(u8,1,(16u+r7),0u,4732118u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4732127u,4732122u);r4=p;pc=t;goto out;}
L4834df:steps+=5;
r1=LD(u32,4,(108u+r4),4732127u);
r0=LD(u32,4,(8u+r1),4732131u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4834f3;
L4834ed:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,4732144u);
L4834f3:steps+=14;
r0=LD(u32,4,(108u+r4),4732147u);
r1=LD(u32,4,(112u+r4),4732151u);
r2=LD(u32,4,(116u+r4),4732155u);
ST(u32,4,(0u+r0),r1,4732159u);
ST(u32,4,(4u+r0),r2,4732161u);
r1=LD(u32,4,(88u+r4),4732164u);
ST(u32,4,(0u+X->fs),r1,4732168u);
{u32 x=LD(u32,4,r4,4732175u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4732176u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4732177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4732178u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4732179u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4732183u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f483520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4732192u:goto L483520;
case 4732202u:goto L48352a;
case 4732206u:goto L48352e;
case 4732212u:goto L483534;
case 4732219u:goto L48353b;
case 4732225u:goto L483541;
case 4732232u:goto L483548;
case 4732238u:goto L48354e;
default:goto out_flags;}
L483520:steps+=2;
r1=1u;
{u32 t=5533920u,p=r4-4;ST(u32,4,p,4732202u,4732197u);r4=p;pc=t;goto out;}
L48352a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L483534;
L48352e:steps+=1;
ST(u32,4,(0u+r0),0u,4732206u);
L483534:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L483541;
L48353b:steps+=1;
ST(u32,4,(0u+r1),0u,4732219u);
L483541:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48354e;
L483548:steps+=1;
ST(u32,4,(0u+r1),0u,4732232u);
L48354e:steps+=3;
ST(u8,1,(68u+r0),1u,4732238u);
ST(u8,1,(69u+r0),0u,4732242u);
{pc=LD(u32,4,r4,4732246u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f483560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4732256u:goto L483560;
case 4732309u:goto L483595;
case 4732335u:goto L4835af;
case 4732364u:goto L4835cc;
case 4732374u:goto L4835d6;
case 4732396u:goto L4835ec;
case 4732405u:goto L4835f5;
case 4732417u:goto L483601;
default:goto out_flags;}
L483560:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4732256u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4732259u);r4=p;}
{u32 x=7068993u,p=r4-4;ST(u32,4,p,x,4732261u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4732266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732272u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4732276u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4732277u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732278u);r4=p;}
r0=LD(u32,4,(7721152u),4732279u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732286u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4732290u);
ST(u32,4,(4294967280u+r5),r4,4732296u);
r1=1u;
{u32 t=5533920u,p=r4-4;ST(u32,4,p,4732309u,4732304u);r4=p;pc=t;goto out;}
L483595:steps+=8;
r6=r0;
ST(u32,4,(4294967292u+r5),0u,4732311u);
ST(u32,4,(4294967276u+r5),r6,4732318u);
ST(u32,4,(4294967272u+r5),r6,4732321u);
ST(u32,4,(4294967268u+r5),r6,4732324u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,4732329u);
if(zf)goto L4835d6;
L4835af:steps+=10;
r0=LD(u32,4,(8u+r5),4732335u);
r1=LD(u32,4,(12u+r5),4732338u);
r2=LD(u32,4,(16u+r5),4732341u);
r7=LD(u32,4,(20u+r5),4732344u);
ST(u32,4,(0u+r6),r0,4732347u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732352u);r4=p;}
ST(u32,4,(4u+r6),r1,4732353u);
ST(u32,4,(8u+r6),r2,4732356u);
{u32 t=4732704u,p=r4-4;ST(u32,4,p,4732364u,4732359u);r4=p;pc=t;goto out;}
L4835cc:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r5),4732364u)))<<0)&255u);
ST(u8,1,(68u+r6),((r1>>0)&255u),4732367u);
ST(u8,1,(69u+r6),0u,4732370u);
L4835d6:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),4732376u);
ST(u32,4,(0u+X->fs),r1,4732379u);
{u32 x=LD(u32,4,r4,4732386u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4732387u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4732388u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4732389u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4732392u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4732393u);r4+=24;goto out;}
L4835ec:steps+=3;
r2=LD(u32,4,(4294967276u+r5),4732396u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4732399u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4732405u,4732400u);r4=p;pc=t;goto out;}
L4835f5:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4732408u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4732410u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,4732417u,4732412u);r4=p;pc=t;goto out;}
L483601:steps+=1;
X->fpc=4732417u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f483610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4732432u:goto L483610;
case 4732453u:goto L483625;
case 4732464u:goto L483630;
case 4732477u:goto L48363d;
case 4732485u:goto L483645;
case 4732494u:goto L48364e;
case 4732497u:goto L483651;
case 4732512u:goto L483660;
case 4732521u:goto L483669;
case 4732524u:goto L48366c;
case 4732539u:goto L48367b;
case 4732549u:goto L483685;
case 4732550u:goto L483686;
default:goto out_flags;}
L483610:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4732432u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4732433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4732434u);r4=p;}
r6=LD(u32,4,(16u+r4),4732435u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(69u+r6),4732441u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732444u);r4=p;}
ST(u32,4,(12u+r4),r1,4732445u);
r7=r6;
if(!zf)goto L483686;
L483625:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4732453u);r4=p;}
r5=(15u+r3);
r4=(0u+r4);
L483630:steps+=4;
r0=LD(u32,4,(8u+r7),4732464u);
r1=LD(u32,4,(16u+r4),4732467u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732471u);r4=p;}
{u32 t=4732432u,p=r4-4;ST(u32,4,p,4732477u,4732472u);r4=p;pc=t;goto out;}
L48363d:steps+=3;
{u32 x=LD(u32,4,(64u+r6),4732477u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),4732481u);
if(cf)goto L483651;
L483645:steps+=3;
r1=LD(u32,4,(44u+r6),4732485u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4732488u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4732494u,4732489u);r4=p;pc=t;goto out;}
L48364e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483651:steps+=5;
ST(u32,4,(64u+r6),r5,4732497u);
ST(u32,4,(60u+r6),r3,4732500u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4732503u);
{u32 x=LD(u32,4,(36u+r6),4732506u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48366c;
L483660:steps+=3;
r2=LD(u32,4,(16u+r6),4732512u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4732515u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4732521u,4732516u);r4=p;pc=t;goto out;}
L483669:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48366c:steps+=5;
ST(u32,4,(36u+r6),r5,4732524u);
ST(u32,4,(32u+r6),r3,4732527u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4732530u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),4732531u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4732539u,4732534u);r4=p;pc=t;goto out;}
L48367b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(69u+r7),4732542u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=4732464u;goto out_flags;}goto L483630;}
L483685:steps+=1;
{u32 x=LD(u32,4,r4,4732549u);r4+=4;r5=x;}
L483686:steps+=5;
{u32 x=LD(u32,4,r4,4732550u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4732551u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4732552u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4732553u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4732554u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f483690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4732560u:goto L483690;
case 4732568u:goto L483698;
case 4732578u:goto L4836a2;
default:goto out_flags;}
L483690:steps+=3;
r1=LD(u32,4,(0u+r0),4732560u);
{u32 x=LD(u8,1,(69u+r1),4732562u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4836a2;
L483698:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4732570u);
{u32 x=LD(u8,1,(69u+r1),4732572u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4732568u;goto out_flags;}goto L483698;}
L4836a2:steps+=1;
{pc=LD(u32,4,r4,4732578u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4836b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4732592u:goto L4836b0;
case 4732597u:goto L4836b5;
case 4732602u:goto L4836ba;
case 4732611u:goto L4836c3;
case 4732616u:goto L4836c8;
case 4732625u:goto L4836d1;
case 4732633u:goto L4836d9;
case 4732640u:goto L4836e0;
case 4732650u:goto L4836ea;
case 4732654u:goto L4836ee;
case 4732663u:goto L4836f7;
case 4732671u:goto L4836ff;
case 4732685u:goto L48370d;
default:goto out_flags;}
L4836b0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4732592u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4836ba;
L4836b5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4732602u,4732597u);r4=p;pc=t;goto out;}
L4836ba:steps+=3;
r0=LD(u32,4,(4u+r6),4732602u);
{u32 x=LD(u8,1,(69u+r0),4732605u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4836c8;
L4836c3:steps+=1;
{pc=6897735u;goto out_flags;}
L4836c8:steps+=3;
r1=LD(u32,4,(8u+r0),4732616u);
{u32 x=LD(u8,1,(69u+r1),4732619u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4836ee;
L4836d1:steps+=3;
r0=LD(u32,4,(0u+r1),4732625u);
{u32 x=LD(u8,1,(69u+r0),4732627u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4836ea;
L4836d9:steps+=1;
r4=(0u+r4);
L4836e0:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),4732642u);
{u32 x=LD(u8,1,(69u+r0),4732644u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4732640u;goto out_flags;}goto L4836e0;}
L4836ea:steps+=2;
ST(u32,4,(4u+r6),r1,4732650u);
{pc=LD(u32,4,r4,4732653u);r4+=4;goto out;}
L4836ee:steps+=3;
r0=LD(u32,4,(4u+r0),4732654u);
{u32 x=LD(u8,1,(69u+r0),4732657u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48370d;
L4836f7:steps+=3;
r1=LD(u32,4,(4u+r6),4732663u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4732666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48370d;
L4836ff:steps+=5;
ST(u32,4,(4u+r6),r0,4732671u);
r2=r0;
r0=LD(u32,4,(4u+r2),4732676u);
{u32 x=LD(u8,1,(69u+r0),4732679u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4732663u;goto out_flags;}goto L4836f7;}
L48370d:steps+=2;
ST(u32,4,(4u+r6),r0,4732685u);
{pc=LD(u32,4,r4,4732688u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f483720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4732704u:goto L483720;
case 4732768u:goto L483760;
case 4732800u:goto L483780;
default:goto out_flags;}
L483720:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4732704u);r4=p;}
{u32 x=7068936u,p=r4-4;ST(u32,4,p,x,4732706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4732711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732717u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4732718u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4732719u);r4=p;}
r0=LD(u32,4,(7721152u),4732720u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732727u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4732732u);
r6=LD(u32,4,(28u+r4),4732738u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4732744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4732746u);r4=p;}
ST(u32,4,(24u+r6),15u,4732747u);
ST(u32,4,(20u+r6),r3,4732754u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732757u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4732760u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4732768u,4732763u);r4=p;pc=t;goto out;}
L483760:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4732768u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4732773u);
r0=(28u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4732780u);r4=p;}
ST(u32,4,(24u+r1),15u,4732781u);
ST(u32,4,(20u+r1),r3,4732788u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732791u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4732792u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4732800u,4732795u);r4=p;pc=t;goto out;}
L483780:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),4732802u);
ST(u32,4,(0u+X->fs),r1,4732806u);
{u32 x=LD(u32,4,r4,4732813u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4732814u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4732815u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4732819u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4837a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4732832u:goto L4837a0;
case 4732892u:goto L4837dc;
case 4732899u:goto L4837e3;
case 4732916u:goto L4837f4;
case 4732935u:goto L483807;
case 4732962u:goto L483822;
case 4732966u:goto L483826;
case 4732996u:goto L483844;
case 4733005u:goto L48384d;
case 4733018u:goto L48385a;
case 4733048u:goto L483878;
case 4733057u:goto L483881;
case 4733070u:goto L48388e;
case 4733107u:goto L4838b3;
case 4733118u:goto L4838be;
case 4733128u:goto L4838c8;
case 4733131u:goto L4838cb;
case 4733153u:goto L4838e1;
case 4733163u:goto L4838eb;
case 4733166u:goto L4838ee;
case 4733168u:goto L4838f0;
default:goto out_flags;}
L4837a0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4732832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4732838u);r4=p;}
{u32 x=7199019u,p=r4-4;ST(u32,4,p,x,4732840u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4732845u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732851u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4732855u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4732856u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4732857u);r4=p;}
r0=LD(u32,4,(7721152u),4732858u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4732865u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4732870u);
r7=r1;
r0=LD(u32,4,(8u+r5),4732878u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4732883u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4838f0;
L4837dc:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4732892u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4732899u,4732894u);r4=p;pc=t;goto out;}
L4837e3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4732904u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4732910u);
if(zf)goto L483822;
L4837f4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4732920u);
ST(u32,4,(20u+r4),r6,4732926u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4732935u,4732930u);r4=p;pc=t;goto out;}
L483807:steps+=8;
r0=LD(u32,4,(12u+r5),4732935u);
r1=LD(u32,4,(16u+r5),4732938u);
ST(u32,4,(0u+r6),7336876u,4732941u);
ST(u32,4,(8u+r6),r0,4732947u);
ST(u32,4,(12u+r6),r1,4732950u);
ST(u32,4,(16u+r6),r3,4732953u);
ST(u32,4,(20u+r4),r6,4732956u);
goto L483826;
L483822:steps+=1;
ST(u32,4,(20u+r4),r3,4732962u);
L483826:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4732966u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4732981u);
ST(u32,4,(76u+r4),r3,4732985u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4732989u);
r2=(1u+r0);
L483844:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4732996u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4732996u;goto out_flags;}goto L483844;}
L48384d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733007u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4733008u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4733018u,4733013u);r4=p;pc=t;goto out;}
L48385a:steps+=8;
r7=LD(u32,4,(8u+r5),4733018u);
ST(u32,4,(96u+r4),1u,4733021u);
r1=LD(u32,4,(0u+r7),4733029u);
r0=r1;
ST(u32,4,(52u+r4),r6,4733033u);
ST(u32,4,(48u+r4),r3,4733037u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4733041u);
r6=(1u+r0);
L483878:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4733048u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4733048u;goto out_flags;}goto L483878;}
L483881:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733059u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4733060u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4733070u,4733065u);r4=p;pc=t;goto out;}
L48388e:steps+=11;
ST(u8,1,(96u+r4),2u,4733070u);
r2=LD(u32,4,(20u+r4),4733075u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4733079u);r4=p;}
r2=LD(u32,4,(7893980u),4733080u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4733086u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733095u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4733100u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4733101u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4733107u,4733102u);r4=p;pc=t;goto out;}
L4838b3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4733112u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4838cb;
L4838be:steps+=3;
r0=LD(u32,4,(32u+r4),4733118u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733122u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4733128u,4733123u);r4=p;pc=t;goto out;}
L4838c8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4838cb:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4733131u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4733135u);
ST(u32,4,(48u+r4),r3,4733143u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4733147u);
if(cf)goto L4838ee;
L4838e1:steps+=3;
r1=LD(u32,4,(60u+r4),4733153u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4733157u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4733163u,4733158u);r4=p;pc=t;goto out;}
L4838eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4838ee:steps+=1;
r0=r7;
L4838f0:steps+=9;
r1=LD(u32,4,(88u+r4),4733168u);
ST(u32,4,(0u+X->fs),r1,4733172u);
{u32 x=LD(u32,4,r4,4733179u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4733180u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4733181u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4733182u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4733185u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4733186u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f483910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4733200u:goto L483910;
case 4733257u:goto L483949;
case 4733264u:goto L483950;
case 4733281u:goto L483961;
case 4733300u:goto L483974;
case 4733327u:goto L48398f;
case 4733331u:goto L483993;
case 4733363u:goto L4839b3;
case 4733372u:goto L4839bc;
case 4733389u:goto L4839cd;
case 4733424u:goto L4839f0;
case 4733433u:goto L4839f9;
case 4733446u:goto L483a06;
case 4733482u:goto L483a2a;
case 4733493u:goto L483a35;
case 4733503u:goto L483a3f;
case 4733506u:goto L483a42;
case 4733528u:goto L483a58;
case 4733538u:goto L483a62;
case 4733541u:goto L483a65;
case 4733544u:goto L483a68;
default:goto out_flags;}
L483910:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4733200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4733206u);r4=p;}
{u32 x=7198955u,p=r4-4;ST(u32,4,p,x,4733208u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4733213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733219u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4733223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4733224u);r4=p;}
r0=LD(u32,4,(7721152u),4733225u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733232u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4733237u);
r0=LD(u32,4,(8u+r5),4733243u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4733248u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483a68;
L483949:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4733257u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4733264u,4733259u);r4=p;pc=t;goto out;}
L483950:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4733269u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4733275u);
if(zf)goto L48398f;
L483961:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4733285u);
ST(u32,4,(12u+r4),r6,4733291u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4733300u,4733295u);r4=p;pc=t;goto out;}
L483974:steps+=8;
r0=LD(u32,4,(12u+r5),4733300u);
r1=LD(u32,4,(16u+r5),4733303u);
ST(u32,4,(0u+r6),7336888u,4733306u);
ST(u32,4,(8u+r6),r0,4733312u);
ST(u32,4,(12u+r6),r1,4733315u);
ST(u32,4,(16u+r6),r3,4733318u);
ST(u32,4,(12u+r4),r6,4733321u);
goto L483993;
L48398f:steps+=1;
ST(u32,4,(12u+r4),r3,4733327u);
L483993:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4733331u);
r0=7335488u;
ST(u32,4,(72u+r4),15u,4733344u);
ST(u32,4,(68u+r4),r3,4733352u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4733356u);
r2=(1u+r0);
L4839b3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4733363u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4733363u;goto out_flags;}goto L4839b3;}
L4839bc:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733374u);r4=p;}
{u32 x=7335488u,p=r4-4;ST(u32,4,p,x,4733375u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4733389u,4733384u);r4=p;pc=t;goto out;}
L4839cd:steps+=9;
r2=LD(u32,4,(8u+r5),4733389u);
ST(u32,4,(88u+r4),1u,4733392u);
r1=LD(u32,4,(0u+r2),4733400u);
r0=r1;
ST(u32,4,(44u+r4),15u,4733404u);
ST(u32,4,(40u+r4),r3,4733412u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4733416u);
r6=(1u+r0);

L4839f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4733424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4733424u;goto out_flags;}goto L4839f0;}
L4839f9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733435u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4733436u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4733446u,4733441u);r4=p;pc=t;goto out;}
L483a06:steps+=11;
ST(u8,1,(88u+r4),2u,4733446u);
r0=LD(u32,4,(12u+r4),4733451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733455u);r4=p;}
r0=LD(u32,4,(7893980u),4733456u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4733461u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4733470u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4733475u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733476u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4733482u,4733477u);r4=p;pc=t;goto out;}
L483a2a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4733487u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L483a42;
L483a35:steps+=3;
r1=LD(u32,4,(24u+r4),4733493u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4733497u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4733503u,4733498u);r4=p;pc=t;goto out;}
L483a3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483a42:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4733506u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4733510u);
ST(u32,4,(40u+r4),r3,4733518u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4733522u);
if(cf)goto L483a65;
L483a58:steps+=3;
r2=LD(u32,4,(52u+r4),4733528u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4733532u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4733538u,4733533u);r4=p;pc=t;goto out;}
L483a62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483a65:steps+=1;
r0=LD(u32,4,(8u+r5),4733541u);
L483a68:steps+=8;
r1=LD(u32,4,(80u+r4),4733544u);
ST(u32,4,(0u+X->fs),r1,4733548u);
{u32 x=LD(u32,4,r4,4733555u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4733556u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4733557u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4733560u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4733561u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f483a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4733568u:goto L483a80;
case 4733628u:goto L483abc;
case 4733635u:goto L483ac3;
case 4733652u:goto L483ad4;
case 4733671u:goto L483ae7;
case 4733698u:goto L483b02;
case 4733702u:goto L483b06;
case 4733732u:goto L483b24;
case 4733741u:goto L483b2d;
case 4733754u:goto L483b3a;
case 4733784u:goto L483b58;
case 4733793u:goto L483b61;
case 4733806u:goto L483b6e;
case 4733843u:goto L483b93;
case 4733854u:goto L483b9e;
case 4733864u:goto L483ba8;
case 4733867u:goto L483bab;
case 4733889u:goto L483bc1;
case 4733899u:goto L483bcb;
case 4733902u:goto L483bce;
case 4733904u:goto L483bd0;
default:goto out_flags;}
L483a80:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4733568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4733574u);r4=p;}
{u32 x=7198891u,p=r4-4;ST(u32,4,p,x,4733576u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4733581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733587u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4733591u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4733592u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4733593u);r4=p;}
r0=LD(u32,4,(7721152u),4733594u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733601u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4733606u);
r7=r1;
r0=LD(u32,4,(8u+r5),4733614u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4733619u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483bd0;
L483abc:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4733628u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4733635u,4733630u);r4=p;pc=t;goto out;}
L483ac3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4733640u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4733646u);
if(zf)goto L483b02;
L483ad4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4733656u);
ST(u32,4,(20u+r4),r6,4733662u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4733671u,4733666u);r4=p;pc=t;goto out;}
L483ae7:steps+=8;
r0=LD(u32,4,(12u+r5),4733671u);
r1=LD(u32,4,(16u+r5),4733674u);
ST(u32,4,(0u+r6),7336900u,4733677u);
ST(u32,4,(8u+r6),r0,4733683u);
ST(u32,4,(12u+r6),r1,4733686u);
ST(u32,4,(16u+r6),r3,4733689u);
ST(u32,4,(20u+r4),r6,4733692u);
goto L483b06;
L483b02:steps+=1;
ST(u32,4,(20u+r4),r3,4733698u);
L483b06:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4733702u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4733717u);
ST(u32,4,(76u+r4),r3,4733721u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4733725u);
r2=(1u+r0);
L483b24:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4733732u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4733732u;goto out_flags;}goto L483b24;}
L483b2d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733743u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4733744u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4733754u,4733749u);r4=p;pc=t;goto out;}
L483b3a:steps+=8;
r7=LD(u32,4,(8u+r5),4733754u);
ST(u32,4,(96u+r4),1u,4733757u);
r1=LD(u32,4,(0u+r7),4733765u);
r0=r1;
ST(u32,4,(52u+r4),r6,4733769u);
ST(u32,4,(48u+r4),r3,4733773u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4733777u);
r6=(1u+r0);
L483b58:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4733784u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4733784u;goto out_flags;}goto L483b58;}
L483b61:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4733796u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4733806u,4733801u);r4=p;pc=t;goto out;}
L483b6e:steps+=11;
ST(u8,1,(96u+r4),2u,4733806u);
r2=LD(u32,4,(20u+r4),4733811u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4733815u);r4=p;}
r2=LD(u32,4,(7893980u),4733816u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4733822u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733831u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4733836u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4733837u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4733843u,4733838u);r4=p;pc=t;goto out;}
L483b93:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4733848u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L483bab;
L483b9e:steps+=3;
r0=LD(u32,4,(32u+r4),4733854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733858u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4733864u,4733859u);r4=p;pc=t;goto out;}
L483ba8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483bab:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4733867u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4733871u);
ST(u32,4,(48u+r4),r3,4733879u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4733883u);
if(cf)goto L483bce;
L483bc1:steps+=3;
r1=LD(u32,4,(60u+r4),4733889u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4733893u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4733899u,4733894u);r4=p;pc=t;goto out;}
L483bcb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483bce:steps+=1;
r0=r7;
L483bd0:steps+=9;
r1=LD(u32,4,(88u+r4),4733904u);
ST(u32,4,(0u+X->fs),r1,4733908u);
{u32 x=LD(u32,4,r4,4733915u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4733916u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4733917u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4733918u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4733921u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4733922u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f483bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4733936u:goto L483bf0;
case 4733996u:goto L483c2c;
case 4734003u:goto L483c33;
case 4734020u:goto L483c44;
case 4734039u:goto L483c57;
case 4734066u:goto L483c72;
case 4734070u:goto L483c76;
case 4734100u:goto L483c94;
case 4734109u:goto L483c9d;
case 4734122u:goto L483caa;
case 4734152u:goto L483cc8;
case 4734161u:goto L483cd1;
case 4734174u:goto L483cde;
case 4734211u:goto L483d03;
case 4734222u:goto L483d0e;
case 4734232u:goto L483d18;
case 4734235u:goto L483d1b;
case 4734257u:goto L483d31;
case 4734267u:goto L483d3b;
case 4734270u:goto L483d3e;
case 4734272u:goto L483d40;
default:goto out_flags;}
L483bf0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4733936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4733942u);r4=p;}
{u32 x=7198827u,p=r4-4;ST(u32,4,p,x,4733944u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4733949u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733955u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4733959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4733960u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4733961u);r4=p;}
r0=LD(u32,4,(7721152u),4733962u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4733969u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4733974u);
r7=r1;
r0=LD(u32,4,(8u+r5),4733982u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4733987u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483d40;
L483c2c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4733996u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4734003u,4733998u);r4=p;pc=t;goto out;}
L483c33:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4734008u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4734014u);
if(zf)goto L483c72;
L483c44:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4734024u);
ST(u32,4,(20u+r4),r6,4734030u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4734039u,4734034u);r4=p;pc=t;goto out;}
L483c57:steps+=8;
r0=LD(u32,4,(12u+r5),4734039u);
r1=LD(u32,4,(16u+r5),4734042u);
ST(u32,4,(0u+r6),7336912u,4734045u);
ST(u32,4,(8u+r6),r0,4734051u);
ST(u32,4,(12u+r6),r1,4734054u);
ST(u32,4,(16u+r6),r3,4734057u);
ST(u32,4,(20u+r4),r6,4734060u);
goto L483c76;
L483c72:steps+=1;
ST(u32,4,(20u+r4),r3,4734066u);
L483c76:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4734070u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4734085u);
ST(u32,4,(76u+r4),r3,4734089u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4734093u);
r2=(1u+r0);
L483c94:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4734100u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4734100u;goto out_flags;}goto L483c94;}
L483c9d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734111u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4734112u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4734122u,4734117u);r4=p;pc=t;goto out;}
L483caa:steps+=8;
r7=LD(u32,4,(8u+r5),4734122u);
ST(u32,4,(96u+r4),1u,4734125u);
r1=LD(u32,4,(0u+r7),4734133u);
r0=r1;
ST(u32,4,(52u+r4),r6,4734137u);
ST(u32,4,(48u+r4),r3,4734141u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4734145u);
r6=(1u+r0);
L483cc8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4734152u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4734152u;goto out_flags;}goto L483cc8;}
L483cd1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4734164u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4734174u,4734169u);r4=p;pc=t;goto out;}
L483cde:steps+=11;
ST(u8,1,(96u+r4),2u,4734174u);
r2=LD(u32,4,(20u+r4),4734179u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4734183u);r4=p;}
r2=LD(u32,4,(7893980u),4734184u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4734190u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734199u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4734204u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4734205u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4734211u,4734206u);r4=p;pc=t;goto out;}
L483d03:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4734216u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L483d1b;
L483d0e:steps+=3;
r0=LD(u32,4,(32u+r4),4734222u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734226u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4734232u,4734227u);r4=p;pc=t;goto out;}
L483d18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483d1b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4734235u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4734239u);
ST(u32,4,(48u+r4),r3,4734247u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4734251u);
if(cf)goto L483d3e;
L483d31:steps+=3;
r1=LD(u32,4,(60u+r4),4734257u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4734261u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4734267u,4734262u);r4=p;pc=t;goto out;}
L483d3b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483d3e:steps+=1;
r0=r7;
L483d40:steps+=9;
r1=LD(u32,4,(88u+r4),4734272u);
ST(u32,4,(0u+X->fs),r1,4734276u);
{u32 x=LD(u32,4,r4,4734283u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4734284u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4734285u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4734286u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4734289u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4734290u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f483d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4734304u:goto L483d60;
case 4734364u:goto L483d9c;
case 4734371u:goto L483da3;
case 4734388u:goto L483db4;
case 4734407u:goto L483dc7;
case 4734434u:goto L483de2;
case 4734438u:goto L483de6;
case 4734468u:goto L483e04;
case 4734477u:goto L483e0d;
case 4734490u:goto L483e1a;
case 4734520u:goto L483e38;
case 4734529u:goto L483e41;
case 4734542u:goto L483e4e;
case 4734579u:goto L483e73;
case 4734590u:goto L483e7e;
case 4734600u:goto L483e88;
case 4734603u:goto L483e8b;
case 4734625u:goto L483ea1;
case 4734635u:goto L483eab;
case 4734638u:goto L483eae;
case 4734640u:goto L483eb0;
default:goto out_flags;}
L483d60:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4734304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4734310u);r4=p;}
{u32 x=7198763u,p=r4-4;ST(u32,4,p,x,4734312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4734317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734323u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4734327u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4734328u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4734329u);r4=p;}
r0=LD(u32,4,(7721152u),4734330u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734337u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4734342u);
r7=r1;
r0=LD(u32,4,(8u+r5),4734350u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4734355u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L483eb0;
L483d9c:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4734364u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4734371u,4734366u);r4=p;pc=t;goto out;}
L483da3:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4734376u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r3,4734382u);
if(zf)goto L483de2;
L483db4:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4734392u);
ST(u32,4,(20u+r4),r6,4734398u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4734407u,4734402u);r4=p;pc=t;goto out;}
L483dc7:steps+=8;
r0=LD(u32,4,(12u+r5),4734407u);
r1=LD(u32,4,(16u+r5),4734410u);
ST(u32,4,(0u+r6),7336924u,4734413u);
ST(u32,4,(8u+r6),r0,4734419u);
ST(u32,4,(12u+r6),r1,4734422u);
ST(u32,4,(16u+r6),r3,4734425u);
ST(u32,4,(20u+r4),r6,4734428u);
goto L483de6;
L483de2:steps+=1;
ST(u32,4,(20u+r4),r3,4734434u);
L483de6:steps+=7;
ST(u32,4,(96u+r4),4294967295u,4734438u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4734453u);
ST(u32,4,(76u+r4),r3,4734457u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4734461u);
r2=(1u+r0);
L483e04:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4734468u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4734468u;goto out_flags;}goto L483e04;}
L483e0d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734479u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4734480u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4734490u,4734485u);r4=p;pc=t;goto out;}
L483e1a:steps+=8;
r7=LD(u32,4,(8u+r5),4734490u);
ST(u32,4,(96u+r4),1u,4734493u);
r1=LD(u32,4,(0u+r7),4734501u);
r0=r1;
ST(u32,4,(52u+r4),r6,4734505u);
ST(u32,4,(48u+r4),r3,4734509u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4734513u);
r6=(1u+r0);
L483e38:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4734520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4734520u;goto out_flags;}goto L483e38;}
L483e41:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4734532u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4734542u,4734537u);r4=p;pc=t;goto out;}
L483e4e:steps+=11;
ST(u8,1,(96u+r4),2u,4734542u);
r2=LD(u32,4,(20u+r4),4734547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4734551u);r4=p;}
r2=LD(u32,4,(7893980u),4734552u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4734558u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734567u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4734572u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4734573u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4734579u,4734574u);r4=p;pc=t;goto out;}
L483e73:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4734584u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L483e8b;
L483e7e:steps+=3;
r0=LD(u32,4,(32u+r4),4734590u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734594u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4734600u,4734595u);r4=p;pc=t;goto out;}
L483e88:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483e8b:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4734603u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4734607u);
ST(u32,4,(48u+r4),r3,4734615u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4734619u);
if(cf)goto L483eae;
L483ea1:steps+=3;
r1=LD(u32,4,(60u+r4),4734625u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4734629u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4734635u,4734630u);r4=p;pc=t;goto out;}
L483eab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L483eae:steps+=1;
r0=r7;
L483eb0:steps+=9;
r1=LD(u32,4,(88u+r4),4734640u);
ST(u32,4,(0u+X->fs),r1,4734644u);
{u32 x=LD(u32,4,r4,4734651u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4734652u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4734653u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4734654u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4734657u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4734658u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f483ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4734672u:goto L483ed0;
case 4734729u:goto L483f09;
case 4734736u:goto L483f10;
case 4734753u:goto L483f21;
case 4734772u:goto L483f34;
case 4734799u:goto L483f4f;
case 4734803u:goto L483f53;
case 4734835u:goto L483f73;
case 4734844u:goto L483f7c;
case 4734861u:goto L483f8d;
case 4734896u:goto L483fb0;
case 4734905u:goto L483fb9;
case 4734918u:goto L483fc6;
case 4734954u:goto L483fea;
case 4734965u:goto L483ff5;
case 4734975u:goto L483fff;
case 4734978u:goto L484002;
case 4735000u:goto L484018;
case 4735010u:goto L484022;
case 4735013u:goto L484025;
case 4735016u:goto L484028;
default:goto out_flags;}
L483ed0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4734672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4734678u);r4=p;}
{u32 x=7198699u,p=r4-4;ST(u32,4,p,x,4734680u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4734685u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734691u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4734695u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4734696u);r4=p;}
r0=LD(u32,4,(7721152u),4734697u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734704u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4734709u);
r0=LD(u32,4,(8u+r5),4734715u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4734720u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L484028;
L483f09:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4734729u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4734736u,4734731u);r4=p;pc=t;goto out;}
L483f10:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4734741u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4734747u);
if(zf)goto L483f4f;
L483f21:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4734757u);
ST(u32,4,(12u+r4),r6,4734763u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4734772u,4734767u);r4=p;pc=t;goto out;}
L483f34:steps+=8;
r0=LD(u32,4,(12u+r5),4734772u);
r1=LD(u32,4,(16u+r5),4734775u);
ST(u32,4,(0u+r6),7336936u,4734778u);
ST(u32,4,(8u+r6),r0,4734784u);
ST(u32,4,(12u+r6),r1,4734787u);
ST(u32,4,(16u+r6),r3,4734790u);
ST(u32,4,(12u+r4),r6,4734793u);
goto L483f53;
L483f4f:steps+=1;
ST(u32,4,(12u+r4),r3,4734799u);
L483f53:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4734803u);
r0=7335596u;
ST(u32,4,(72u+r4),15u,4734816u);
ST(u32,4,(68u+r4),r3,4734824u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4734828u);
r2=(1u+r0);
L483f73:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4734835u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4734835u;goto out_flags;}goto L483f73;}
L483f7c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734846u);r4=p;}
{u32 x=7335596u,p=r4-4;ST(u32,4,p,x,4734847u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4734861u,4734856u);r4=p;pc=t;goto out;}
L483f8d:steps+=9;
r2=LD(u32,4,(8u+r5),4734861u);
ST(u32,4,(88u+r4),1u,4734864u);
r1=LD(u32,4,(0u+r2),4734872u);
r0=r1;
ST(u32,4,(44u+r4),15u,4734876u);
ST(u32,4,(40u+r4),r3,4734884u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4734888u);
r6=(1u+r0);

L483fb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4734896u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4734896u;goto out_flags;}goto L483fb0;}
L483fb9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4734908u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4734918u,4734913u);r4=p;pc=t;goto out;}
L483fc6:steps+=11;
ST(u8,1,(88u+r4),2u,4734918u);
r0=LD(u32,4,(12u+r4),4734923u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734927u);r4=p;}
r0=LD(u32,4,(7893980u),4734928u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4734933u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4734942u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4734947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4734948u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4734954u,4734949u);r4=p;pc=t;goto out;}
L483fea:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4734959u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484002;
L483ff5:steps+=3;
r1=LD(u32,4,(24u+r4),4734965u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4734969u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4734975u,4734970u);r4=p;pc=t;goto out;}
L483fff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484002:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4734978u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4734982u);
ST(u32,4,(40u+r4),r3,4734990u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4734994u);
if(cf)goto L484025;
L484018:steps+=3;
r2=LD(u32,4,(52u+r4),4735000u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4735004u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4735010u,4735005u);r4=p;pc=t;goto out;}
L484022:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484025:steps+=1;
r0=LD(u32,4,(8u+r5),4735013u);
L484028:steps+=8;
r1=LD(u32,4,(80u+r4),4735016u);
ST(u32,4,(0u+X->fs),r1,4735020u);
{u32 x=LD(u32,4,r4,4735027u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4735028u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4735029u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4735032u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4735033u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f484040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735040u:goto L484040;
case 4735097u:goto L484079;
case 4735104u:goto L484080;
case 4735121u:goto L484091;
case 4735140u:goto L4840a4;
case 4735167u:goto L4840bf;
case 4735171u:goto L4840c3;
case 4735203u:goto L4840e3;
case 4735212u:goto L4840ec;
case 4735229u:goto L4840fd;
case 4735264u:goto L484120;
case 4735273u:goto L484129;
case 4735286u:goto L484136;
case 4735322u:goto L48415a;
case 4735333u:goto L484165;
case 4735343u:goto L48416f;
case 4735346u:goto L484172;
case 4735368u:goto L484188;
case 4735378u:goto L484192;
case 4735381u:goto L484195;
case 4735384u:goto L484198;
default:goto out_flags;}
L484040:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4735040u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4735046u);r4=p;}
{u32 x=7198635u,p=r4-4;ST(u32,4,p,x,4735048u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4735053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735059u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4735063u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4735064u);r4=p;}
r0=LD(u32,4,(7721152u),4735065u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735072u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4735077u);
r0=LD(u32,4,(8u+r5),4735083u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4735088u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L484198;
L484079:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4735097u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4735104u,4735099u);r4=p;pc=t;goto out;}
L484080:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4735109u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4735115u);
if(zf)goto L4840bf;
L484091:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4735125u);
ST(u32,4,(12u+r4),r6,4735131u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4735140u,4735135u);r4=p;pc=t;goto out;}
L4840a4:steps+=8;
r0=LD(u32,4,(12u+r5),4735140u);
r1=LD(u32,4,(16u+r5),4735143u);
ST(u32,4,(0u+r6),7336948u,4735146u);
ST(u32,4,(8u+r6),r0,4735152u);
ST(u32,4,(12u+r6),r1,4735155u);
ST(u32,4,(16u+r6),r3,4735158u);
ST(u32,4,(12u+r4),r6,4735161u);
goto L4840c3;
L4840bf:steps+=1;
ST(u32,4,(12u+r4),r3,4735167u);
L4840c3:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4735171u);
r0=7303632u;
ST(u32,4,(72u+r4),15u,4735184u);
ST(u32,4,(68u+r4),r3,4735192u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4735196u);
r2=(1u+r0);
L4840e3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4735203u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4735203u;goto out_flags;}goto L4840e3;}
L4840ec:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735214u);r4=p;}
{u32 x=7303632u,p=r4-4;ST(u32,4,p,x,4735215u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4735229u,4735224u);r4=p;pc=t;goto out;}
L4840fd:steps+=9;
r2=LD(u32,4,(8u+r5),4735229u);
ST(u32,4,(88u+r4),1u,4735232u);
r1=LD(u32,4,(0u+r2),4735240u);
r0=r1;
ST(u32,4,(44u+r4),15u,4735244u);
ST(u32,4,(40u+r4),r3,4735252u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4735256u);
r6=(1u+r0);

L484120:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4735264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4735264u;goto out_flags;}goto L484120;}
L484129:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735275u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4735276u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4735286u,4735281u);r4=p;pc=t;goto out;}
L484136:steps+=11;
ST(u8,1,(88u+r4),2u,4735286u);
r0=LD(u32,4,(12u+r4),4735291u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735295u);r4=p;}
r0=LD(u32,4,(7893980u),4735296u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4735301u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4735310u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4735315u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735316u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4735322u,4735317u);r4=p;pc=t;goto out;}
L48415a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4735327u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484172;
L484165:steps+=3;
r1=LD(u32,4,(24u+r4),4735333u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4735337u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4735343u,4735338u);r4=p;pc=t;goto out;}
L48416f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484172:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4735346u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4735350u);
ST(u32,4,(40u+r4),r3,4735358u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4735362u);
if(cf)goto L484195;
L484188:steps+=3;
r2=LD(u32,4,(52u+r4),4735368u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4735372u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4735378u,4735373u);r4=p;pc=t;goto out;}
L484192:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484195:steps+=1;
r0=LD(u32,4,(8u+r5),4735381u);
L484198:steps+=8;
r1=LD(u32,4,(80u+r4),4735384u);
ST(u32,4,(0u+X->fs),r1,4735388u);
{u32 x=LD(u32,4,r4,4735395u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4735396u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4735397u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4735400u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4735401u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4841b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735408u:goto L4841b0;
case 4735465u:goto L4841e9;
case 4735472u:goto L4841f0;
case 4735489u:goto L484201;
case 4735508u:goto L484214;
case 4735535u:goto L48422f;
case 4735539u:goto L484233;
case 4735571u:goto L484253;
case 4735580u:goto L48425c;
case 4735597u:goto L48426d;
case 4735632u:goto L484290;
case 4735641u:goto L484299;
case 4735654u:goto L4842a6;
case 4735690u:goto L4842ca;
case 4735701u:goto L4842d5;
case 4735711u:goto L4842df;
case 4735714u:goto L4842e2;
case 4735736u:goto L4842f8;
case 4735746u:goto L484302;
case 4735749u:goto L484305;
case 4735752u:goto L484308;
default:goto out_flags;}
L4841b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4735408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4735414u);r4=p;}
{u32 x=7198571u,p=r4-4;ST(u32,4,p,x,4735416u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4735421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735427u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4735431u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4735432u);r4=p;}
r0=LD(u32,4,(7721152u),4735433u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735440u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4735445u);
r0=LD(u32,4,(8u+r5),4735451u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),4735456u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L484308;
L4841e9:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4735465u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4735472u,4735467u);r4=p;pc=t;goto out;}
L4841f0:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r6,4735477u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4735483u);
if(zf)goto L48422f;
L484201:steps+=4;
r1=(12u+r4);
ST(u32,4,(0u+r6),7302812u,4735493u);
ST(u32,4,(12u+r4),r6,4735499u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4735508u,4735503u);r4=p;pc=t;goto out;}
L484214:steps+=8;
r0=LD(u32,4,(12u+r5),4735508u);
r1=LD(u32,4,(16u+r5),4735511u);
ST(u32,4,(0u+r6),7336960u,4735514u);
ST(u32,4,(8u+r6),r0,4735520u);
ST(u32,4,(12u+r6),r1,4735523u);
ST(u32,4,(16u+r6),r3,4735526u);
ST(u32,4,(12u+r4),r6,4735529u);
goto L484233;
L48422f:steps+=1;
ST(u32,4,(12u+r4),r3,4735535u);
L484233:steps+=6;
ST(u32,4,(88u+r4),4294967295u,4735539u);
r0=7335620u;
ST(u32,4,(72u+r4),15u,4735552u);
ST(u32,4,(68u+r4),r3,4735560u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4735564u);
r2=(1u+r0);
L484253:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4735571u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4735571u;goto out_flags;}goto L484253;}
L48425c:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735582u);r4=p;}
{u32 x=7335620u,p=r4-4;ST(u32,4,p,x,4735583u);r4=p;}
r1=(56u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4735597u,4735592u);r4=p;pc=t;goto out;}
L48426d:steps+=9;
r2=LD(u32,4,(8u+r5),4735597u);
ST(u32,4,(88u+r4),1u,4735600u);
r1=LD(u32,4,(0u+r2),4735608u);
r0=r1;
ST(u32,4,(44u+r4),15u,4735612u);
ST(u32,4,(40u+r4),r3,4735620u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4735624u);
r6=(1u+r0);

L484290:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4735632u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4735632u;goto out_flags;}goto L484290;}
L484299:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4735644u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4735654u,4735649u);r4=p;pc=t;goto out;}
L4842a6:steps+=11;
ST(u8,1,(88u+r4),2u,4735654u);
r0=LD(u32,4,(12u+r4),4735659u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735663u);r4=p;}
r0=LD(u32,4,(7893980u),4735664u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4735669u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4735678u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4735683u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735684u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4735690u,4735685u);r4=p;pc=t;goto out;}
L4842ca:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4735695u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4842e2;
L4842d5:steps+=3;
r1=LD(u32,4,(24u+r4),4735701u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4735705u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4735711u,4735706u);r4=p;pc=t;goto out;}
L4842df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4842e2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4735714u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4735718u);
ST(u32,4,(40u+r4),r3,4735726u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4735730u);
if(cf)goto L484305;
L4842f8:steps+=3;
r2=LD(u32,4,(52u+r4),4735736u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4735740u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4735746u,4735741u);r4=p;pc=t;goto out;}
L484302:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484305:steps+=1;
r0=LD(u32,4,(8u+r5),4735749u);
L484308:steps+=8;
r1=LD(u32,4,(80u+r4),4735752u);
ST(u32,4,(0u+X->fs),r1,4735756u);
{u32 x=LD(u32,4,r4,4735763u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4735764u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4735765u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4735768u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4735769u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f484320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735776u:goto L484320;
case 4735893u:goto L484395;
default:goto out_flags;}
L484320:steps+=37;
r2=LD(u32,4,(7893980u),4735776u);
r0=LD(u32,4,(120u+r2),4735782u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(8u+r4),4735787u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4735791u);r4=p;}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4735795u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4735796u);r4=p;}
r6=LD(u32,4,(8u+r0),4735797u);
ST(u32,4,(0u+r6),1u,4735800u);
r5=LD(u32,4,(16u+r4),4735806u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r6),r1,4735812u);
r1=16u;
{u32 x=LD(u32,4,(8u+r0),4735820u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4735820u);}
r0=LD(u32,4,(120u+r2),4735823u);
{u32 x=LD(u8,1,(24u+r4),4735826u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8u+r0),4735830u);
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4735836u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4735842u);r4=p;}
{u32 x=7335736u,p=r4-4;ST(u32,4,p,x,4735844u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4735849u);r4=p;}
ST(u32,4,(8u+r6),r3,4735850u);
{u32 x=LD(u32,4,(8u+r0),4735853u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4735853u);}
r0=LD(u32,4,(120u+r2),4735856u);
r2=LD(u32,4,(8u+r0),4735859u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(40u+r4),4735864u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2),1u,4735868u);
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(8u+r2),r3,4735877u);
{u32 x=LD(u32,4,(8u+r0),4735880u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4735880u);}
r2=LD(u32,4,(0u+r5),4735883u);
r0=LD(u32,4,(32u+r2),4735886u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4735893u,4735891u);r4=p;pc=t;goto out;}
L484395:steps+=5;
{u32 x=LD(u32,4,r4,4735893u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4735894u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,4735897u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4735898u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4843a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735904u:goto L4843a0;
case 4735927u:goto L4843b7;
default:goto out_flags;}
L4843a0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4735904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4735910u);
r1=LD(u32,4,(8u+r1),4735913u);
r2=LD(u32,4,(8u+r5),4735916u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735919u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4735920u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4735921u);r4=p;}
{u32 t=4736000u,p=r4-4;ST(u32,4,p,4735927u,4735922u);r4=p;pc=t;goto out;}
L4843b7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4735932u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4735933u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4843c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735936u:goto L4843c0;
case 4735959u:goto L4843d7;
default:goto out_flags;}
L4843c0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4735936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4735942u);
r1=LD(u32,4,(8u+r1),4735945u);
r2=LD(u32,4,(8u+r5),4735948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735951u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4735952u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4735953u);r4=p;}
{u32 t=4736272u,p=r4-4;ST(u32,4,p,4735959u,4735954u);r4=p;pc=t;goto out;}
L4843d7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4735964u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4735965u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4843e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4735968u:goto L4843e0;
case 4735991u:goto L4843f7;
default:goto out_flags;}
L4843e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4735968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4735974u);
r1=LD(u32,4,(8u+r1),4735977u);
r2=LD(u32,4,(8u+r5),4735980u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4735983u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4735984u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4735985u);r4=p;}
{u32 t=4736640u,p=r4-4;ST(u32,4,p,4735991u,4735986u);r4=p;pc=t;goto out;}
L4843f7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4735996u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4735997u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f484400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4736000u:goto L484400;
case 4736092u:goto L48445c;
case 4736096u:goto L484460;
case 4736101u:goto L484465;
case 4736109u:goto L48446d;
case 4736114u:goto L484472;
case 4736118u:goto L484476;
case 4736126u:goto L48447e;
case 4736128u:goto L484480;
case 4736139u:goto L48448b;
case 4736146u:goto L484492;
case 4736148u:goto L484494;
case 4736152u:goto L484498;
case 4736167u:goto L4844a7;
case 4736176u:goto L4844b0;
case 4736185u:goto L4844b9;
case 4736198u:goto L4844c6;
case 4736213u:goto L4844d5;
case 4736220u:goto L4844dc;
case 4736230u:goto L4844e6;
case 4736233u:goto L4844e9;
case 4736262u:goto L484506;
default:goto out_flags;}
L484400:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4736000u);r4=p;}
{u32 x=7210952u,p=r4-4;ST(u32,4,p,x,4736002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4736007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736013u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4736017u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,4736024u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4736028u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4736029u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4736030u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4736031u);r4=p;}
r0=LD(u32,4,(7721152u),4736032u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736039u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4736044u);
r5=LD(u32,4,(68u+r4),4736050u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,4736056u);
ST(u32,4,(40u+r4),r3,4736064u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4736068u);
ST(u32,4,(60u+r4),r3,4736072u);
r0=LD(u32,4,(7893980u),4736076u);
r7=LD(u32,4,(120u+r0),4736081u);
r6=LD(u32,4,(12u+r7),4736084u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4736087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L484498;
L48445c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484498;
L484460:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4736096u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48446d;
L484465:steps+=3;
r6=LD(u32,4,(8u+r6),4736101u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L484494;
L48446d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4736114u,4736109u);r4=p;pc=t;goto out;}
L484472:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48447e;
L484476:steps+=3;
r6=LD(u32,4,(8u+r6),4736118u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L484480;
L48447e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L484480:steps+=4;
r0=LD(u32,4,(16u+r7),4736128u);
r1=LD(u32,4,(60u+r0),4736131u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4736134u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484494;
L48448b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4736146u,4736141u);r4=p;pc=t;goto out;}
L484492:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L484494:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4844a7;
L484498:steps+=5;
r2=LD(u32,4,(7244580u),4736152u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4736158u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4736159u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4736161u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4736167u,4736162u);r4=p;pc=t;goto out;}
L4844a7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L4844b0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4736176u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4736176u;goto out_flags;}goto L4844b0;}
L4844b9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736187u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4736188u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4736198u,4736193u);r4=p;pc=t;goto out;}
L4844c6:steps+=5;
r1=LD(u32,4,(76u+r4),4736198u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736206u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(76u+r4),4736209u),p=r4-4;ST(u32,4,p,4736213u,4736209u);r4=p;pc=t;goto out;}
L4844d5:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4736213u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4844e9;
L4844dc:steps+=3;
r2=LD(u32,4,(24u+r4),4736220u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4736224u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4736230u,4736225u);r4=p;pc=t;goto out;}
L4844e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4844e9:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4736235u);
ST(u32,4,(0u+X->fs),r1,4736239u);
{u32 x=LD(u32,4,r4,4736246u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4736247u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4736248u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4736249u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4736250u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),4736251u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4736262u,4736257u);r4=p;pc=t;goto out;}
L484506:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4736265u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f484510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4736272u:goto L484510;
case 4736364u:goto L48456c;
case 4736368u:goto L484570;
case 4736373u:goto L484575;
case 4736381u:goto L48457d;
case 4736386u:goto L484582;
case 4736390u:goto L484586;
case 4736398u:goto L48458e;
case 4736400u:goto L484590;
case 4736411u:goto L48459b;
case 4736418u:goto L4845a2;
case 4736420u:goto L4845a4;
case 4736424u:goto L4845a8;
case 4736439u:goto L4845b7;
case 4736448u:goto L4845c0;
case 4736457u:goto L4845c9;
case 4736470u:goto L4845d6;
case 4736489u:goto L4845e9;
case 4736493u:goto L4845ed;
case 4736500u:goto L4845f4;
case 4736515u:goto L484603;
case 4736526u:goto L48460e;
case 4736530u:goto L484612;
case 4736536u:goto L484618;
case 4736541u:goto L48461d;
case 4736546u:goto L484622;
case 4736553u:goto L484629;
case 4736555u:goto L48462b;
case 4736577u:goto L484641;
case 4736584u:goto L484648;
case 4736594u:goto L484652;
case 4736597u:goto L484655;
case 4736626u:goto L484672;
default:goto out_flags;}
L484510:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4736272u);r4=p;}
{u32 x=7210904u,p=r4-4;ST(u32,4,p,x,4736274u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4736279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736285u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4736289u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,4736296u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4736300u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4736301u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4736302u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4736303u);r4=p;}
r0=LD(u32,4,(7721152u),4736304u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736311u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,4736316u);
r5=LD(u32,4,(68u+r4),4736322u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),15u,4736328u);
ST(u32,4,(40u+r4),r3,4736336u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4736340u);
ST(u32,4,(60u+r4),r3,4736344u);
r0=LD(u32,4,(7893980u),4736348u);
r7=LD(u32,4,(120u+r0),4736353u);
r6=LD(u32,4,(12u+r7),4736356u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4736359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4845a8;
L48456c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4845a8;
L484570:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4736368u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48457d;
L484575:steps+=3;
r6=LD(u32,4,(8u+r6),4736373u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4845a4;
L48457d:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4736386u,4736381u);r4=p;pc=t;goto out;}
L484582:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48458e;
L484586:steps+=3;
r6=LD(u32,4,(8u+r6),4736390u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L484590;
L48458e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L484590:steps+=4;
r0=LD(u32,4,(16u+r7),4736400u);
r1=LD(u32,4,(60u+r0),4736403u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4736406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4845a4;
L48459b:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4736418u,4736413u);r4=p;pc=t;goto out;}
L4845a2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4845a4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4845b7;
L4845a8:steps+=5;
r2=LD(u32,4,(7244580u),4736424u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4736430u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4736431u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4736433u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4736439u,4736434u);r4=p;pc=t;goto out;}
L4845b7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L4845c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4736448u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4736448u;goto out_flags;}goto L4845c0;}
L4845c9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736459u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4736460u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4736470u,4736465u);r4=p;pc=t;goto out;}
L4845d6:steps+=6;
r0=LD(u32,4,(7893980u),4736470u);
r1=LD(u32,4,(120u+r0),4736475u);
r0=LD(u32,4,(12u+r1),4736478u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4736484u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4845f4;
L4845e9:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4845f4;
L4845ed:steps+=3;
r0=LD(u32,4,(0u+r0),4736493u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484603;
L4845f4:steps+=5;
r2=LD(u32,4,(7244564u),4736500u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4736506u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4736507u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4736509u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4736515u,4736510u);r4=p;pc=t;goto out;}
L484603:steps+=4;
r0=LD(u32,4,(12u+r1),4736515u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4736521u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L484629;
L48460e:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484629;
L484612:steps+=3;
r1=LD(u32,4,(0u+r0),4736530u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484629;
L484618:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L484622;
L48461d:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4736541u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484629;
L484622:steps+=2;
r0=1u;
goto L48462b;
L484629:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L48462b:steps+=8;
r2=LD(u32,4,(76u+r4),4736555u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736568u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4736569u);r4=p;}
r1=(0u+r2+(r5<<0));
{u32 t=LD(u32,4,(80u+r4),4736573u),p=r4-4;ST(u32,4,p,4736577u,4736573u);r4=p;pc=t;goto out;}
L484641:steps+=2;
{u32 x=LD(u32,4,(44u+r4),4736577u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484655;
L484648:steps+=3;
r0=LD(u32,4,(24u+r4),4736584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736588u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4736594u,4736589u);r4=p;pc=t;goto out;}
L484652:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484655:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),4736599u);
ST(u32,4,(0u+X->fs),r1,4736603u);
{u32 x=LD(u32,4,r4,4736610u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4736611u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4736612u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4736613u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4736614u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),4736615u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4736626u,4736621u);r4=p;pc=t;goto out;}
L484672:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4736629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f484680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4736640u:goto L484680;
case 4736736u:goto L4846e0;
case 4736740u:goto L4846e4;
case 4736745u:goto L4846e9;
case 4736753u:goto L4846f1;
case 4736758u:goto L4846f6;
case 4736762u:goto L4846fa;
case 4736770u:goto L484702;
case 4736772u:goto L484704;
case 4736783u:goto L48470f;
case 4736790u:goto L484716;
case 4736792u:goto L484718;
case 4736796u:goto L48471c;
case 4736810u:goto L48472a;
case 4736816u:goto L484730;
case 4736825u:goto L484739;
case 4736838u:goto L484746;
case 4736879u:goto L48476f;
case 4736883u:goto L484773;
case 4736888u:goto L484778;
case 4736896u:goto L484780;
case 4736901u:goto L484785;
case 4736905u:goto L484789;
case 4736913u:goto L484791;
case 4736915u:goto L484793;
case 4736926u:goto L48479e;
case 4736933u:goto L4847a5;
case 4736935u:goto L4847a7;
case 4736939u:goto L4847ab;
case 4736953u:goto L4847b9;
case 4736960u:goto L4847c0;
case 4736969u:goto L4847c9;
case 4736982u:goto L4847d6;
case 4737006u:goto L4847ee;
case 4737013u:goto L4847f5;
case 4737023u:goto L4847ff;
case 4737026u:goto L484802;
case 4737049u:goto L484819;
case 4737059u:goto L484823;
case 4737062u:goto L484826;
case 4737090u:goto L484842;
default:goto out_flags;}
L484680:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4736640u);r4=p;}
{u32 x=7210848u,p=r4-4;ST(u32,4,p,x,4736642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4736647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736653u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4736657u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4736664u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4736668u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4736669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4736670u);r4=p;}
r0=LD(u32,4,(7721152u),4736671u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736678u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4736683u);
r0=LD(u32,4,(100u+r4),4736689u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r0,4736695u);
ST(u32,4,(76u+r4),15u,4736699u);
ST(u32,4,(72u+r4),r3,4736707u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4736711u);
ST(u32,4,(92u+r4),r3,4736715u);
r1=LD(u32,4,(7893980u),4736719u);
r7=LD(u32,4,(120u+r1),4736725u);
r6=LD(u32,4,(12u+r7),4736728u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),4736731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L48471c;
L4846e0:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48471c;
L4846e4:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4736740u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4846f1;
L4846e9:steps+=3;
r6=LD(u32,4,(8u+r6),4736745u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L484718;
L4846f1:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4736758u,4736753u);r4=p;pc=t;goto out;}
L4846f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484702;
L4846fa:steps+=3;
r6=LD(u32,4,(8u+r6),4736762u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L484704;
L484702:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L484704:steps+=4;
r0=LD(u32,4,(16u+r7),4736772u);
r2=LD(u32,4,(60u+r0),4736775u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4736778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484718;
L48470f:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4736790u,4736785u);r4=p;pc=t;goto out;}
L484716:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L484718:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48472a;
L48471c:steps+=5;
r0=LD(u32,4,(7244580u),4736796u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736801u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4736802u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4736804u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4736810u,4736805u);r4=p;pc=t;goto out;}
L48472a:steps+=3;
r0=r6;
r2=(1u+r0);

L484730:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4736816u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4736816u;goto out_flags;}goto L484730;}
L484739:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736827u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4736828u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4736838u,4736833u);r4=p;pc=t;goto out;}
L484746:steps+=10;
ST(u32,4,(48u+r4),15u,4736838u);
ST(u32,4,(44u+r4),r3,4736846u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4736850u);
ST(u8,1,(92u+r4),1u,4736854u);
r1=LD(u32,4,(7893980u),4736859u);
r7=LD(u32,4,(120u+r1),4736865u);
r6=LD(u32,4,(12u+r7),4736868u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),4736874u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4847ab;
L48476f:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4847ab;
L484773:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4736883u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L484780;
L484778:steps+=3;
r6=LD(u32,4,(8u+r6),4736888u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4847a7;
L484780:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,4736901u,4736896u);r4=p;pc=t;goto out;}
L484785:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484791;
L484789:steps+=3;
r6=LD(u32,4,(8u+r6),4736905u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L484793;
L484791:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L484793:steps+=4;
r0=LD(u32,4,(16u+r7),4736915u);
r2=LD(u32,4,(60u+r0),4736918u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),4736921u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4847a7;
L48479e:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4736933u,4736928u);r4=p;pc=t;goto out;}
L4847a5:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4847a7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4847b9;
L4847ab:steps+=5;
r0=LD(u32,4,(7244580u),4736939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736944u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4736945u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4736947u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,4736953u,4736948u);r4=p;pc=t;goto out;}
L4847b9:steps+=3;
r0=r6;
r2=(1u+r0);
r7=r7;
L4847c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4736960u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4736960u;goto out_flags;}goto L4847c0;}
L4847c9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4736971u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4736972u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4736982u,4736977u);r4=p;pc=t;goto out;}
L4847d6:steps+=8;
r0=LD(u32,4,(108u+r4),4736982u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4736990u);r4=p;}
r1=LD(u32,4,(24u+r4),4736991u);
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4736999u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(112u+r4),4737002u),p=r4-4;ST(u32,4,p,4737006u,4737002u);r4=p;pc=t;goto out;}
L4847ee:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4737006u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484802;
L4847f5:steps+=3;
r2=LD(u32,4,(28u+r4),4737013u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4737017u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4737023u,4737018u);r4=p;pc=t;goto out;}
L4847ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484802:steps+=5;
{u32 x=LD(u32,4,(76u+r4),4737026u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4737031u);
ST(u32,4,(44u+r4),r3,4737039u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4737043u);
if(cf)goto L484826;
L484819:steps+=3;
r0=LD(u32,4,(56u+r4),4737049u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737053u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4737059u,4737054u);r4=p;pc=t;goto out;}
L484823:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484826:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),4737064u);
ST(u32,4,(0u+X->fs),r1,4737068u);
{u32 x=LD(u32,4,r4,4737075u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4737076u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4737077u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4737078u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),4737079u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4737090u,4737085u);r4=p;pc=t;goto out;}
L484842:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4737093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f484850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4737104u:goto L484850;
default:goto out_flags;}
L484850:steps+=2;
r0=LD(u32,4,(0u+r1),4737104u);
{pc=LD(u32,4,(0u+r0),4737106u);if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f484860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4737120u:goto L484860;
default:goto out_flags;}
L484860:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4719664u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f484870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4737136u:goto L484870;
default:goto out_flags;}
L484870:steps+=2;
r0=7305932u;
{pc=LD(u32,4,r4,4737141u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f484880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4737152u:goto L484880;
default:goto out_flags;}
L484880:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737152u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737152u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737156u;if(X->exec(X->cpu,5,66322884984956ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737156u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,4737159u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f484890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4737168u:goto L484890;
default:goto out_flags;}
L484890:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737168u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4737169u;if(X->exec(X->cpu,3,66391604461672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737169u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737172u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737175u;if(X->exec(X->cpu,3,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737175u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4737178u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4737179u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4848a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4737184u:goto L4848a0;
case 4737200u:goto L4848b0;
default:goto out_flags;}
L4848a0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737184u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4737185u;if(X->exec(X->cpu,3,66391604461680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737185u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737188u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737188u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737191u;if(X->exec(X->cpu,3,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737191u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4737194u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4737195u);r4+=4;goto out;}
L4848b0:steps+=2;
ST(u8,1,(74u+r1),0u,4737200u);
{pc=LD(u32,4,r4,4737204u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4848c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4737216u:goto L4848c0;
default:goto out_flags;}
L4848c0:steps+=2;
r0=7336968u;
{pc=LD(u32,4,r4,4737221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4848d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4737232u:goto L4848d0;
case 4737280u:goto L484900;
case 4737460u:goto L4849b4;
case 4737466u:goto L4849ba;
case 4737480u:goto L4849c8;
case 4737486u:goto L4849ce;
case 4737500u:goto L4849dc;
case 4737514u:goto L4849ea;
case 4737528u:goto L4849f8;
case 4737542u:goto L484a06;
case 4737556u:goto L484a14;
case 4737570u:goto L484a22;
case 4737576u:goto L484a28;
case 4737590u:goto L484a36;
case 4737604u:goto L484a44;
case 4737618u:goto L484a52;
case 4737632u:goto L484a60;
case 4737638u:goto L484a66;
case 4737644u:goto L484a6c;
case 4737658u:goto L484a7a;
case 4737672u:goto L484a88;
case 4737686u:goto L484a96;
case 4737700u:goto L484aa4;
case 4737714u:goto L484ab2;
case 4737728u:goto L484ac0;
case 4737742u:goto L484ace;
case 4737756u:goto L484adc;
case 4737770u:goto L484aea;
case 4737784u:goto L484af8;
case 4737798u:goto L484b06;
case 4737812u:goto L484b14;
case 4737846u:goto L484b36;
case 4737858u:goto L484b42;
case 4737882u:goto L484b5a;
case 4737886u:goto L484b5e;
case 4737896u:goto L484b68;
case 4737905u:goto L484b71;
case 4737929u:goto L484b89;
case 4737931u:goto L484b8b;
case 4737956u:goto L484ba4;
case 4738043u:goto L484bfb;
default:goto out_flags;}
L4848d0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4737232u);r4=p;}
{u32 x=7198504u,p=r4-4;ST(u32,4,p,x,4737234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4737239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737245u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4737249u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4737250u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4737251u);r4=p;}
r0=LD(u32,4,(7721152u),4737252u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737259u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,4737264u);
r7=LD(u32,4,(44u+r4),4737270u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4737274u);r4=p;}
{u32 t=6537600u,p=r4-4;ST(u32,4,p,4737280u,4737275u);r4=p;pc=t;goto out;}
L484900:steps+=57;
{u32 x=4740304u,p=r4-4;ST(u32,4,p,x,4737280u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737285u);r4=p;}
{u32 x=4740496u,p=r4-4;ST(u32,4,p,x,4737286u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737291u);r4=p;}
{u32 x=4740400u,p=r4-4;ST(u32,4,p,x,4737292u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737297u);r4=p;}
{u32 x=4739264u,p=r4-4;ST(u32,4,p,x,4737298u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737303u);r4=p;}
{u32 x=4739312u,p=r4-4;ST(u32,4,p,x,4737304u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737309u);r4=p;}
{u32 x=4741008u,p=r4-4;ST(u32,4,p,x,4737310u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737315u);r4=p;}
{u32 x=4740736u,p=r4-4;ST(u32,4,p,x,4737316u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737321u);r4=p;}
{u32 x=4737200u,p=r4-4;ST(u32,4,p,x,4737322u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737327u);r4=p;}
{u32 x=4766976u,p=r4-4;ST(u32,4,p,x,4737328u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737333u);r4=p;}
{u32 x=4250368u,p=r4-4;ST(u32,4,p,x,4737334u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737339u);r4=p;}
{u32 x=4737184u,p=r4-4;ST(u32,4,p,x,4737340u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737345u);r4=p;}
{u32 x=4737168u,p=r4-4;ST(u32,4,p,x,4737346u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737351u);r4=p;}
{u32 x=4250352u,p=r4-4;ST(u32,4,p,x,4737352u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737357u);r4=p;}
{u32 x=4258096u,p=r4-4;ST(u32,4,p,x,4737358u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737363u);r4=p;}
{u32 x=4258080u,p=r4-4;ST(u32,4,p,x,4737364u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737369u);r4=p;}
{u32 x=4258064u,p=r4-4;ST(u32,4,p,x,4737370u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737375u);r4=p;}
{u32 x=4739776u,p=r4-4;ST(u32,4,p,x,4737376u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737381u);r4=p;}
{u32 x=4739696u,p=r4-4;ST(u32,4,p,x,4737382u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737387u);r4=p;}
{u32 x=4739648u,p=r4-4;ST(u32,4,p,x,4737388u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737393u);r4=p;}
{u32 x=4258048u,p=r4-4;ST(u32,4,p,x,4737394u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737399u);r4=p;}
{u32 x=5137968u,p=r4-4;ST(u32,4,p,x,4737400u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737405u);r4=p;}
{u32 x=4739472u,p=r4-4;ST(u32,4,p,x,4737406u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737411u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(212u+r4),r3,4737414u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4737421u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737421u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r7),7337912u,4737423u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4737429u;if(X->exec(X->cpu,20,68040871903320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737429u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4740736u,p=r4-4;ST(u32,4,p,x,4737432u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4737437u;if(X->exec(X->cpu,20,68040871903328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737437u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4737440u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4737441u;if(X->exec(X->cpu,20,68040871903336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737441u;}LOAD_REGS;LOAD_FLAGS;
r0=(200u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4737451u;if(X->exec(X->cpu,5,68040871903344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737451u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737454u);r4=p;}
{u32 t=4748880u,p=r4-4;ST(u32,4,p,4737460u,4737455u);r4=p;pc=t;goto out;}
L4849b4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737460u);r4=p;}
{u32 t=4749552u,p=r4-4;ST(u32,4,p,4737466u,4737461u);r4=p;pc=t;goto out;}
L4849ba:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737469u);r4=p;}
r1=7303248u;
{u32 t=4749936u,p=r4-4;ST(u32,4,p,4737480u,4737475u);r4=p;pc=t;goto out;}
L4849c8:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737480u);r4=p;}
{u32 t=4750288u,p=r4-4;ST(u32,4,p,4737486u,4737481u);r4=p;pc=t;goto out;}
L4849ce:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737489u);r4=p;}
r1=7337284u;
{u32 t=4750672u,p=r4-4;ST(u32,4,p,4737500u,4737495u);r4=p;pc=t;goto out;}
L4849dc:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737503u);r4=p;}
r1=7337292u;
{u32 t=4750672u,p=r4-4;ST(u32,4,p,4737514u,4737509u);r4=p;pc=t;goto out;}
L4849ea:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737517u);r4=p;}
r1=7337304u;
{u32 t=4750672u,p=r4-4;ST(u32,4,p,4737528u,4737523u);r4=p;pc=t;goto out;}
L4849f8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737531u);r4=p;}
r1=7337316u;
{u32 t=4750672u,p=r4-4;ST(u32,4,p,4737542u,4737537u);r4=p;pc=t;goto out;}
L484a06:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737545u);r4=p;}
r1=7337324u;
{u32 t=4751024u,p=r4-4;ST(u32,4,p,4737556u,4737551u);r4=p;pc=t;goto out;}
L484a14:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737559u);r4=p;}
r1=7337332u;
{u32 t=4751024u,p=r4-4;ST(u32,4,p,4737570u,4737565u);r4=p;pc=t;goto out;}
L484a22:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737570u);r4=p;}
{u32 t=4751376u,p=r4-4;ST(u32,4,p,4737576u,4737571u);r4=p;pc=t;goto out;}
L484a28:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737579u);r4=p;}
r1=7337352u;
{u32 t=4750672u,p=r4-4;ST(u32,4,p,4737590u,4737585u);r4=p;pc=t;goto out;}
L484a36:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737593u);r4=p;}
r1=7337364u;
{u32 t=4750672u,p=r4-4;ST(u32,4,p,4737604u,4737599u);r4=p;pc=t;goto out;}
L484a44:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737607u);r4=p;}
r1=7337376u;
{u32 t=4751760u,p=r4-4;ST(u32,4,p,4737618u,4737613u);r4=p;pc=t;goto out;}
L484a52:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737621u);r4=p;}
r1=7337384u;
{u32 t=4751760u,p=r4-4;ST(u32,4,p,4737632u,4737627u);r4=p;pc=t;goto out;}
L484a60:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737632u);r4=p;}
{u32 t=4752112u,p=r4-4;ST(u32,4,p,4737638u,4737633u);r4=p;pc=t;goto out;}
L484a66:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737638u);r4=p;}
{u32 t=4752496u,p=r4-4;ST(u32,4,p,4737644u,4737639u);r4=p;pc=t;goto out;}
L484a6c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737647u);r4=p;}
r1=7337404u;
{u32 t=4752880u,p=r4-4;ST(u32,4,p,4737658u,4737653u);r4=p;pc=t;goto out;}
L484a7a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737661u);r4=p;}
r1=7337416u;
{u32 t=4752880u,p=r4-4;ST(u32,4,p,4737672u,4737667u);r4=p;pc=t;goto out;}
L484a88:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737675u);r4=p;}
r1=7337428u;
{u32 t=4751760u,p=r4-4;ST(u32,4,p,4737686u,4737681u);r4=p;pc=t;goto out;}
L484a96:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737689u);r4=p;}
r1=7337436u;
{u32 t=4751760u,p=r4-4;ST(u32,4,p,4737700u,4737695u);r4=p;pc=t;goto out;}
L484aa4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737703u);r4=p;}
r1=7337444u;
{u32 t=4749936u,p=r4-4;ST(u32,4,p,4737714u,4737709u);r4=p;pc=t;goto out;}
L484ab2:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737717u);r4=p;}
r1=7303248u;
{u32 t=4749936u,p=r4-4;ST(u32,4,p,4737728u,4737723u);r4=p;pc=t;goto out;}
L484ac0:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737731u);r4=p;}
r1=7337456u;
{u32 t=4751760u,p=r4-4;ST(u32,4,p,4737742u,4737737u);r4=p;pc=t;goto out;}
L484ace:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737745u);r4=p;}
r1=7337472u;
{u32 t=4749936u,p=r4-4;ST(u32,4,p,4737756u,4737751u);r4=p;pc=t;goto out;}
L484adc:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737759u);r4=p;}
r1=7337484u;
{u32 t=4750672u,p=r4-4;ST(u32,4,p,4737770u,4737765u);r4=p;pc=t;goto out;}
L484aea:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737773u);r4=p;}
r1=7337496u;
{u32 t=4749936u,p=r4-4;ST(u32,4,p,4737784u,4737779u);r4=p;pc=t;goto out;}
L484af8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737787u);r4=p;}
r1=7337504u;
{u32 t=4749936u,p=r4-4;ST(u32,4,p,4737798u,4737793u);r4=p;pc=t;goto out;}
L484b06:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4737801u);r4=p;}
r1=7337512u;
{u32 t=4749936u,p=r4-4;ST(u32,4,p,4737812u,4737807u);r4=p;pc=t;goto out;}
L484b14:steps+=10;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,4737812u);r4=p;}
ST(u32,4,(44u+r7),r3,4737814u);
ST(u32,4,(40u+r7),r3,4737817u);
ST(u32,4,(48u+r7),r3,4737820u);
ST(u32,4,(52u+r7),r3,4737823u);
ST(u32,4,(128u+r7),r3,4737826u);
ST(u8,1,(72u+r7),((r3>>0)&255u),4737832u);
ST(u8,1,(73u+r7),((r3>>0)&255u),4737835u);
ST(u8,1,(80u+r7),((r3>>0)&255u),4737838u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4737846u,4737841u);r4=p;pc=t;goto out;}
L484b36:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737846u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737846u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(3u+r3);
if(zf)goto L484b5a;
L484b42:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737858u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737858u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),r3,4737860u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4737862u;if(X->exec(X->cpu,20,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737862u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r0),r6,4737865u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4737868u;if(X->exec(X->cpu,20,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737868u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737871u;if(X->exec(X->cpu,5,66116726554664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737871u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737874u;if(X->exec(X->cpu,20,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737874u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737877u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737877u;}LOAD_REGS;LOAD_FLAGS;
goto L484b5e;
L484b5a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737882u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737882u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L484b5e:steps+=3;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,4737886u);r4=p;}
ST(u32,4,(84u+r7),r0,4737888u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4737896u,4737891u);r4=p;pc=t;goto out;}
L484b68:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737896u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737896u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484b89;
L484b71:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737905u;if(X->exec(X->cpu,20,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737905u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),r3,4737908u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4737910u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737910u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(4u+r0),r6,4737912u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4737915u;if(X->exec(X->cpu,20,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737915u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737918u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737918u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737921u;if(X->exec(X->cpu,20,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737921u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737924u;if(X->exec(X->cpu,20,66116726554664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737924u;}LOAD_REGS;LOAD_FLAGS;
goto L484b8b;
L484b89:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L484b8b:steps+=8;
r1=LD(u32,4,(84u+r7),4737931u);
ST(u32,4,(76u+r7),r0,4737934u);
ST(u32,4,(0u+r1),r3,4737937u);
r2=LD(u32,4,(84u+r7),4737939u);
ST(u32,4,(4u+r2),r6,4737942u);
r6=LD(u32,4,(84u+r7),4737945u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4737948u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737948u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4837664u,p=r4-4;ST(u32,4,p,4737956u,4737951u);r4=p;pc=t;goto out;}
L484ba4:steps+=29;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737956u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737956u;}LOAD_REGS;LOAD_FLAGS;
r0=1u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737963u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737963u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(74u+r7),((r0>>0)&255u),4737965u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4737968u;if(X->exec(X->cpu,3,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737968u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r7),r0,4737970u);
r0=LD(u32,4,(76u+r7),4737973u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4737976u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4737976u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737978u;if(X->exec(X->cpu,20,68040871903336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737978u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r7),r3,4737981u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4737984u;if(X->exec(X->cpu,5,68040871903320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737984u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(68u+r7),r3,4737987u);
ST(u32,4,(64u+r7),r3,4737990u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4737993u;if(X->exec(X->cpu,20,68040871903344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737993u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737996u;if(X->exec(X->cpu,5,68040871903328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737996u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4737999u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4737999u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4738001u;if(X->exec(X->cpu,5,67972152426616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4738001u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4738004u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4738004u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4738006u;if(X->exec(X->cpu,5,67972152426620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4738006u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4738009u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4738009u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4738015u;if(X->exec(X->cpu,20,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4738015u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4738018u;if(X->exec(X->cpu,5,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4738018u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(76u+r7),4738021u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4738024u;if(X->exec(X->cpu,20,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4738024u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4738027u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4738027u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4738029u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4738029u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(76u+r7),4738032u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4738035u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4738035u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4837664u,p=r4-4;ST(u32,4,p,4738043u,4738038u);r4=p;pc=t;goto out;}
L484bfb:steps+=9;
r0=r7;
r1=LD(u32,4,(28u+r4),4738045u);
ST(u32,4,(0u+X->fs),r1,4738049u);
{u32 x=LD(u32,4,r4,4738056u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4738057u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4738058u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4738059u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4738063u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
